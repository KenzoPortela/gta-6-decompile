#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/StudioShotExporter.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/network/network_1400050a0.h"
#include "americas/src/sub_story/game/peds/peds_140005d90.h"
#include "americas/src/sub_story/game/network/network_140006410.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/audio/audio_1400095a0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000c2b0.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/control/control_140019db0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/renderer/renderer_140037a50.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"
#include "americas/src/sub_story/game/audio/audio_1400461f0.h"
#include "americas/src/sub_story/game/audio/audio_140046740.h"
#include "americas/src/sub_story/game/audio/audio_140048b50.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_1400548c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140056a20.h"
#include "americas/src/sub_story/game/renderer/renderer_140056cb0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/audio/audio_1400580d0.h"
#include "americas/src/sub_story/game/audio/audio_14005a470.h"
#include "americas/src/sub_story/game/audio/audio_14005ae10.h"
#include "americas/src/sub_story/game/task/ai_1400601e0.h"
#include "americas/src/sub_story/game/system/system_14006dc20.h"
#include "americas/src/sub_story/game/audio/audio_1400738c0.h"
#include "americas/src/sub_story/game/audio/audio_1400946a0.h"
#include "americas/src/sub_story/game/system/system_1401083f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140113370.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/network/network_140118560.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/renderer/renderer_140137420.h"
#include "americas/src/sub_story/game/renderer/renderer_1401399d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14013a6f0.h"
#include "americas/src/sub_story/game/renderer/renderer_14013aae0.h"
#include "americas/src/sub_story/game/renderer/renderer_14013adf0.h"
#include "americas/src/sub_story/game/renderer/renderer_140155f70.h"
#include "americas/src/sub_story/game/audio/audio_1401a32b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401d94c0.h"
#include "americas/src/sub_story/game/peds/peds_1401e80a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140204900.h"
#include "americas/src/sub_story/game/renderer/renderer_140204a10.h"
#include "americas/src/sub_story/game/renderer/renderer_140204cb0.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/vfx/vfx_1402aa5c0.h"
#include "americas/src/sub_story/game/vfx/vfx_1402aac10.h"
#include "americas/src/sub_story/game/peds/peds_140307190.h"
#include "americas/src/sub_story/game/streaming/streaming_140313580.h"
#include "americas/src/sub_story/game/scene/scene_14031a7f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/renderer/renderer_140369a50.h"
#include "americas/src/sub_story/game/audio/audio_1403c9e80.h"
#include "americas/src/sub_story/game/renderer/renderer_140458660.h"
#include "americas/src/sub_story/game/camera/camera_1404d57c0.h"
#include "americas/src/sub_story/game/audio/audio_1404de320.h"
#include "americas/src/sub_story/game/vfx/vfx_140521ee0.h"
#include "americas/src/sub_story/game/renderer/renderer_140643cd0.h"
#include "americas/src/sub_story/game/network/network_140688af0.h"
#include "americas/src/sub_story/game/network/network_1406c9a20.h"
#include "americas/src/sub_story/game/renderer/renderer_1406e9390.h"
#include "americas/src/sub_story/game/scene/scene_14073a4f0.h"
#include "americas/src/sub_story/game/scene/scene_140742b00.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1407920b0.h"
#include "americas/src/sub_story/game/audio/audio_1407f0a60.h"
#include "americas/src/sub_story/game/audio/audio_140835770.h"
#include "americas/src/sub_story/game/scene/scene_140874e80.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/camera/camera_14097cf10.h"
#include "americas/src/sub_story/game/system/system_1409d4270.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a88b20.h"
#include "americas/src/sub_story/game/renderer/renderer_140b39840.h"
#include "americas/src/sub_story/game/renderer/renderer_140b3e560.h"
#include "americas/src/sub_story/game/peds/peds_140ba1240.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/renderer/alphaOit.h"
#include "americas/src/sub_story/game/renderer/renderer_140cd0da0.h"
#include "americas/src/sub_story/game/peds/peds_140e1ff90.h"
#include "americas/src/sub_story/game/peds/peds_140e28840.h"
#include "americas/src/sub_story/game/stats/stats_140f7f0f0.h"
#include "americas/src/sub_story/game/streaming/streaming_140fbe6f0.h"
#include "americas/src/sub_story/game/script/script_140fefe90.h"
#include "americas/src/sub_story/game/control/control_141034920.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141091cd0.h"
#include "americas/src/sub_story/game/renderer/renderer_1410bcfb0.h"
#include "americas/src/sub_story/game/renderer/renderer_1411bfff0.h"
#include "americas/src/sub_story/game/renderer/renderer_1412a4a40.h"
#include "americas/src/sub_story/game/renderer/renderer_1414e7eb0.h"
#include "americas/src/sub_story/game/renderer/renderer_1415f0d80.h"
#include "americas/src/sub_story/game/network/network_1416e0d40.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14179d200.h"
#include "americas/src/sub_story/game/renderer/renderer_1417bd7f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1419f4000.h"
#include "americas/src/sub_story/game/stats/stats_141ab0c80.h"
#include "americas/src/sub_story/game/renderer/renderer_141b78840.h"
#include "americas/src/sub_story/game/scene/scene_141b9dfb0.h"
#include "americas/src/sub_story/game/frontend/frontend_141d11c60.h"
#include "americas/src/sub_story/game/streaming/streaming_141d75520.h"
#include "americas/src/sub_story/game/network/network_141de4030.h"
#include "americas/src/sub_story/game/system/system_141e688c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141e703f0.h"
#include "americas/src/sub_story/game/streaming/streaming_141edb000.h"
#include "americas/src/sub_story/game/renderer/renderer_141f8e960.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141f90cd0.h"
#include "americas/src/sub_story/game/audio/audio_1422d33f0.h"
#include "americas/src/sub_story/game/renderer/InstanceCount.h"
#include "americas/src/sub_story/game/renderer/renderer_142493550.h"
#include "americas/src/sub_story/game/stats/stats_1425c6f10.h"
#include "americas/src/sub_story/game/system/system_1425c6f80.h"
#include "americas/src/sub_story/game/system/system_1425c6ff0.h"
#include "americas/src/sub_story/game/system/system_1425c7060.h"
#include "americas/src/sub_story/game/renderer/renderer_1425cc460.h"
#include "americas/src/sub_story/game/renderer/renderer_1425d7320.h"
#include "americas/src/sub_story/game/renderer/renderer_1425e6980.h"
#include "americas/src/sub_story/game/renderer/renderer_1425f3220.h"
#include "americas/src/sub_story/game/renderer/renderer_1425f3a40.h"
#include "americas/src/sub_story/game/renderer/ImposterExtents.h"
#include "americas/src/sub_story/game/renderer/renderer_1428df390.h"
#include "americas/src/sub_story/game/task/ai_1429260c0.h"
#include "americas/src/sub_story/game/renderer/renderer_143147120.h"
#include "americas/src/sub_story/game/animation/animation_14315ba90.h"
#include "americas/src/sub_story/game/scene/scene_14315d550.h"
#include "americas/src/sub_story/game/weapons/weapons_14315d8b0.h"
#include "americas/src/sub_story/game/animation/animation_14315da00.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1432e8450.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1432e87b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1437530f0.h"
#include "americas/src/sub_story/game/stats/stats_143d97300.h"
#include "americas/src/sub_story/game/audio/audio_1443a4a30.h"
#include "americas/src/sub_story/game/renderer/renderer_144834b30.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_144d9dcb0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f880.h"
#include "americas/src/sub_story/game/peds/peds_144da1210.h"
#include "americas/src/sub_story/game/scene/scene_144da3550.h"
#include "americas/src/sub_story/game/streaming/streaming_144da7570.h"
#include "americas/src/sub_story/game/renderer/renderer_144da8bc0.h"
#include "americas/src/sub_story/game/network/network_144dac8f0.h"
#include "americas/src/sub_story/game/renderer/renderer_144dbce00.h"
#include "americas/src/sub_story/game/audio/audio_144dd4320.h"
#include "americas/src/sub_story/game/system/system_144e2f530.h"
#include "americas/src/sub_story/game/renderer/renderer_144e6abc0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e6c030.h"
#include "americas/src/sub_story/game/renderer/renderer_144e7f410.h"
#include "americas/src/sub_story/game/scene/scene_144eda0b0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3fde0.h"
#include "americas/src/sub_story/game/network/network_144f50d60.h"
#include "americas/src/sub_story/game/camera/camera_144f8c2e0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fa7ab0.h"
#include "americas/src/sub_story/game/peds/peds_144faf600.h"
#include "americas/src/sub_story/game/system/system_144faf710.h"
#include "americas/src/sub_story/game/stats/stats_144fc2180.h"
#include "americas/src/sub_story/game/renderer/renderer_145003ee0.h"
#include "americas/src/sub_story/game/renderer/renderer_145003f30.h"
#include "americas/src/sub_story/game/renderer/renderer_14504c1b0.h"
#include "americas/src/sub_story/game/audio/audio_1451036c0.h"
#include "americas/src/sub_story/game/renderer/renderer_145178b90.h"
#include "americas/src/sub_story/game/renderer/renderer_14517acc0.h"
#include "americas/src/sub_story/game/renderer/renderer_14517acd0.h"
#include "americas/src/sub_story/game/audio/audio_1451d6fe0.h"
#include "americas/src/sub_story/game/renderer/renderer_1451faa30.h"
#include "americas/src/sub_story/game/renderer/renderer_1452151f0.h"
#include "americas/src/sub_story/game/task/ai_145220e00.h"
#include "americas/src/sub_story/game/task/ai_145220e10.h"
#include "americas/src/sub_story/game/task/ai_145224170.h"
#include "americas/src/sub_story/game/physics/physics_14525fbb0.h"
#include "americas/src/sub_story/game/control/control_145285440.h"
#include "americas/src/sub_story/game/renderer/renderer_14529c130.h"
#include "americas/src/sub_story/game/camera/camera_14529f910.h"
#include "americas/src/sub_story/game/renderer/renderer_1452b8c10.h"
#include "americas/src/sub_story/game/renderer/renderer_1452b8c20.h"
#include "americas/src/sub_story/game/renderer/renderer_1452d22e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1453f9fa0.h"
#include "americas/src/sub_story/game/camera/camera_1453ffbd0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/audio/audio_1456a38a0.h"
#include "americas/src/sub_story/game/renderer/InstanceCulling.h"
#include "americas/src/sub_story/game/streaming/streaming_145852dd0.h"
#include "americas/src/sub_story/game/weapons/weapons_1458beab0.h"
#include "americas/src/sub_story/game/weapons/weapons_145b20660.h"
#include "americas/src/sub_story/game/physics/physics_145ba45c0.h"
#include "americas/src/sub_story/game/scene/scene_145bd8fe0.h"
#include "americas/src/sub_story/game/vfx/vfx_145c26ed0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145c4f370.h"
#include "americas/src/sub_story/game/scene/scene_145cb4870.h"
#include "americas/src/sub_story/game/scene/scene_145cb59f0.h"
#include "americas/src/sub_story/game/scene/scene_145cb5aa0.h"
#include "americas/src/sub_story/game/scene/scene_145cb5b50.h"
#include "americas/src/sub_story/game/scene/scene_145cb5ed0.h"
#include "americas/src/sub_story/game/scene/scene_145cb6220.h"
#include "americas/src/sub_story/game/scene/scene_145cb66e0.h"
#include "americas/src/sub_story/game/system/system_145eb1c60.h"
#include "americas/src/sub_story/game/renderer/renderer_145eb7830.h"
#include "americas/src/sub_story/game/renderer/renderer_145eb7840.h"
#include "americas/src/sub_story/game/audio/audio_145f0b7c0.h"

void *sub_142618010(void)
{
    return *(ptr_u *)&g_147665bb0;
}

void *sub_142618020(void)
{
    return *(ptr_u *)&g_147665bb8;
}

void sub_142618030(uint8_t a1, struct s_142618030_1 *a2, uint8_t a3)
{
    void *v1;
    uint64_t v2, v3, v12, v13, v14, v15;
    struct s_142618030_36 *v4, *v5, *v11;
    uint16_t v6, v7;
    uint8_t v8;
    uint128_t v9;
    struct s_142618030_38 *v10;
    struct s_142618030_40 *v16;
    uint8_t local_ce[6];
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint8_t local_98[80];

    if (a2 == NULL) {
        a2 = (struct s_142618030_1 *)sub_14031a7f0(a1);
    }
    if (a3 == 0) {
        sub_141f90cd0();
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = (void *)*(uint64_t __seg_gs *)0x58;
    v2 = *(uint64_u *)v1 + 4776;
    v3 = sub_1451d6fe0();
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(((char *)(v1)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 1)) {
        sub_1455db994();
        v4 = ((struct s_140004430_0 *)(*(ptr_u *)v2));
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v5 = v4;
            v4 = ((struct s_140004430_0 *)(*(ptr_u *)v2));
        } else {
            v5 = v4;
        }
    } else {
        v4 = ((struct s_140004430_0 *)(*(ptr_u *)v2));
        v5 = v4;
    }
    *(uint64_u *)local_98 = v3;
    sub_1452b8c20(v4, v3 != 0, local_98, 0, 0, 0, 0, 0);
    sub_14011f850(v5);
    v6 = *(uint16_u *)&g_149c3d7e8;
    if (v5->f0x12378_16 != v6) {
        v5->f0x12378_16 = v6;
        v5->f0x12522_8 = v5->f0x12522_8 | 0x20;
    }
    v7 = *(uint16_u *)&g_149dd6f40;
    if (v5->f0x1236e_16 != v7) {
        v5->f0x1236e_16 = v7;
        v5->f0x12520_64 = ((uint32_t)(v5->f0x123ee_16 != v7) << 20) | (v5->f0x12520_64 & 0xffffffffffefffff);
    }
    v8 = *(uint8_t *)&g_14a9583d8;
    if (v5->f0x1236c_8 != v8) {
        v5->f0x1236c_8 = v8;
        v5->f0x12520_64 = ((uint32_t)(v5->f0x123ec_8 != v8) << 19) | (v5->f0x12520_64 & 0xfffffffffff7ffff);
    }
    *(v256_u *)local_98 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_98[32] = 0x3f8000003f800000;
    *(uint32_u *)&local_98[40] = 0x3f800000;
    *(v256_u *)&local_98[44] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_98[76] = 0;
    sub_1425f3220(((struct s_140d3bee0_38 *)(&local_b8)));
    local_a8 = 0;
    v9 = local_b8;
    local_c8 = v9;
    sub_1425d7680(local_98, &local_c8, &local_a8);
    v10 = (struct s_142618030_38 *)a2->f0x8_64;
    if ((uint16_t)(v10->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        v5->f0x121a4_8 = 1;
        *(uint32_u *)local_ce = 0xffffffff;
        *(uint16_u *)&local_ce[4] = 0xffff;
        sub_144dbce00(v5, 0, v10, ((struct s_140037f30_1 *)(local_ce)), 259);
        v10 = (struct s_142618030_38 *)a2->f0x8_64;
    }
    sub_140b39840(((struct s_140b39840_0 *)(local_98)), 3, ((struct s_140004430_0 *)(v10->f0x28_64)));
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v11 = ((struct s_140004430_0 *)(*(ptr_u *)v2));
    v12 = *(uint64_u *)&g_149dd6f38;
    if (v11->f0x12320_64 != v12) {
        v11->f0x12320_64 = v12;
        v11->f0x12522_8 = v11->f0x12522_8 | 0x80;
    }
    if (v11->f0x1237d_8 != 17) {
        v11->f0x1237d_8 = 17;
        v11->f0x12520_64 = ((uint32_t)(v11->f0x123fd_8 != 17) << 18) | (v11->f0x12520_64 & 0xfffffffffffbffff);
    }
    v13 = v11->f0x12190_32;
    v14 = v13 << 2;
    *(uint32_u *)(g_149ab3b80 + v14) = 1;
    *(uint32_u *)(g_149ab3be0 + v14) = 3;
    v11->f0x12530_32 = 1;
    *(uint64_u *)(g_149ab3c10 + (v13 << 3)) = ((uint64_u)(sub_14517a290(v11, 3, 24, g_149ab3bb0 + v14)));
    v15 = ((uint64_t)v11->f0x12190_32 << 3) + (uint64_t)g_149ab3c10;
    v16 = ((struct s_140125ba0_49 *)(*(ptr_u *)v15));
    v16->f0x0_64 = 0x3f800000bf800000;
    v16->f0x8_64 = 0xffffffff00000000;
    *(uint64_u *)(((char *)((void *)v16)) + 16) = 0;
    *(uint64_u *)(((char *)((void *)v16)) + 24) = 0xbf800000bf800000;
    v16->f0x20_64 = 0xffffffff00000000;
    *(ptr_u *)v15 = ((char *)((void *)v16)) + 72;
    *(uint64_u *)(((char *)((void *)v16)) + 40) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)v16)) + 48) = 0xbf8000003f800000;
    v16->f0x38_64 = 0xffffffff00000000;
    v16->f0x40_64 = 0x3f8000003f800000;
    sub_1402aacf0(v11);
    sub_141f8e960(((struct s_140b39840_0 *)(local_98)));
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    *(uint8_t *)(*(uint64_u *)v2 + 0x1237c) = 0;
    return;
}

void sub_1426183f0(void)
{
    struct s_1426183f0_33 *v1;
    struct s_1426183f0_35 *v2;
    struct s_1426183f0_37 *v3;
    uint16_t v4;
    uint64_t v5, v7, v10, v12, v19;
    struct s_1426183f0_38 *v6;
    struct s_1426183f0_39 *v8, *v9;
    void *v11, *v13, *v14, *v15, *v16, *v17, *v18, *v20, *v23;
    uint32_t v21, v22;
    uint8_t local_2a[6];
    uint32_t local_24;

    if (*(uint8_t *)&g_14a9438f4 != 1) {
        return;
    }
    if ((uint8_t)sub_1425f3a40() == 0) {
        return;
    }
    v1 = ((struct s_140118cb0_43 *)(*(ptr_u *)(*(uint64_u *)&g_14a9439c0 + ((uint64_t)*(uint32_u *)&g_14a9437b0 << 3))));
    v2 = (struct s_1426183f0_35 *)v1->f0x8_64;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v3 = ((struct s_140004430_0 *)(*(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776)));
    if (v2 != NULL) {
        if ((uint16_t)(v2->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v3->f0x121a4_8 = 1;
            *(uint32_u *)local_2a = 0xffffffff;
            *(uint16_u *)&local_2a[4] = 0xffff;
            sub_144dbce00(v3, 0, v2, ((struct s_140037f30_1 *)(local_2a)), 261);
        }
    }
    v4 = *(uint16_u *)&g_147665c84;
    if (v4 != 0) {
        v5 = (uint64_t)v3 + ((uint64_t)((uint32_t)v4 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v5 != (uint64_t)v1) {
            *(ptr_u *)v5 = v1;
            v3->f0x20_64 = v3->f0x20_64 | ((uint64_t)16 << ((uint8_t)v4 & 3));
        }
    }
    v6 = ((struct s_14005a760_32 *)(*(ptr_u *)&g_147665c90));
    v7 = v6->f0xc70_64 + (uint64_t)((*(uint32_u *)(v6->f0xc68_64 + ((uint64_t)*(uint8_t *)&g_1468ba699 << 2)) >> 15) & 0x1ff) * 24;
    v3->f0x12298_64 = v7;
    v8 = ((struct s_140004430_0 *)(*(ptr_u *)(v6->f0xc60_64 + ((uint64_t)*(uint8_t *)(v7 + 5) << 3))));
    v9 = (struct s_1426183f0_39 *)v3->f0x10_64;
    if (v9 != v8) {
        if (v8 == NULL || v9 == NULL) {
            v10 = 0x700002f0ff;
        } else {
            v11 = (void *)v9->f0xe8_64;
            if (__builtin_expect(!!(v11 == NULL), 1)) {
                v12 = 4113;
            } else {
                v13 = (void *)v8->f0xe8_64;
                if (v13 == NULL) {
                    v12 = 4113;
                } else if (*(uint64_u *)v11 != *(uint64_u *)v13) {
                    v12 = 4113;
                } else if (v8->f0x108_8 != v9->f0x108_8) {
                    v12 = 4113;
                } else {
                    v12 = 0;
                }
            }
            v14 = (void *)v9->f0xf0_64;
            if (v14 == NULL) {
                v12 = v12 | 0x2022;
            } else {
                v15 = (void *)v8->f0xf0_64;
                if (v15 == NULL) {
                    v12 = v12 | 0x2022;
                } else if (*(uint64_u *)v14 != *(uint64_u *)v15) {
                    v12 = v12 | 0x2022;
                } else if (v8->f0x109_8 != v9->f0x109_8) {
                    v12 = v12 | 0x2022;
                }
            }
            v16 = (void *)v9->f0xf8_64;
            if (v16 == NULL) {
                v12 = v12 | 0x4044;
            } else {
                v17 = (void *)v8->f0xf8_64;
                if (v17 == NULL) {
                    v12 = v12 | 0x4044;
                } else if (*(uint64_u *)v16 != *(uint64_u *)v17) {
                    v12 = v12 | 0x4044;
                } else if (v8->f0x10a_8 != v9->f0x10a_8) {
                    v12 = v12 | 0x4044;
                }
            }
            v18 = (void *)v9->f0x100_64;
            if (v18 == NULL) {
                v19 = v12 | 0x8088;
                v10 = v19 | 0x20000;
            } else {
                v20 = (void *)v8->f0x100_64;
                if (v20 == NULL) {
                    v12 = v12 | 0x8088;
                } else if (*(uint64_u *)v18 != *(uint64_u *)v20) {
                    v12 = v12 | 0x8088;
                } else if (v8->f0x10b_8 != v9->f0x10b_8) {
                    v12 = v12 | 0x8088;
                }
                v10 = v12 | 0x20000;
            }
        }
        v3->f0x10_64 = (uint64_t)v8;
        v3->f0x20_64 = v3->f0x20_64 | v10;
    }
    local_24 = 0x3ee8ba2e;
    sub_144e89080(v3, ((struct s_140121c70_1 *)(&local_24)), 1, 0);
    v21 = v2->f0x38_16;
    v22 = v2->f0x3a_16;
    v3->f0x121a4_8 = 1;
    sub_140056a20(v3, (v21 + 7) >> 3, (v22 + 7) >> 3, 1);
    if ((*(uint32_u *)v3->f0x12198_64 & 0xc000000) == 0) {
        if (__builtin_expect(!!((uint8_t)sub_144e88f60(v3) != 0), 0)) {
            v23 = (void *)v3->f0x12198_64;
            if ((*(uint32_u *)v23 & 0xe000000) != 0x2000000) {
                do {
                    sub_140037a50(v23, 0, 1);
                } while ((*(uint32_u *)v23 & 0xe000000) != 0x2000000);
                sub_140056cb0(v3, __noarg, __noarg);
                if (v2 == NULL) {
                    return;
                }
            } else {
                sub_140056cb0(v3, __noarg, __noarg);
            }
        }
    }
    if ((uint16_t)((uint32_t)v2->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        v3->f0x121a4_8 = 1;
        *(uint32_u *)local_2a = 0xffffffff;
        *(uint16_u *)&local_2a[4] = 0xffff;
        sub_144dbce00(v3, 0, v2, ((struct s_140037f30_1 *)(local_2a)), 270);
    }
    return;
}

void sub_142618720(uint8_t a1)
{
    void *v1, *v20;
    uint64_t v2, v10, v27, v28, v29, v30;
    struct s_1452b8c20_3 *v3;
    struct s_142618720_37 *v4;
    struct s_142618720_38 *v5;
    struct s_142618720_35 *v6, *v9, *v12, *v13, *v15, *v26, *v32;
    struct s_142618720_40 *v7;
    struct s_142618720_41 *v8;
    struct s_142618720_43 *v11;
    struct s_142618720_48 *v14;
    uint16_t v16, v17, v19, v21, v25;
    uint8_t v18, v22;
    struct s_142618720_58 *v23;
    struct s_142618720_59 *v24;
    struct s_142618720_61 *v31;
    uint32_t local_c8;
    uint16_t local_c4;
    uint8_t local_c0[6];
    uint8_t local_b8[80];
    uint128_t local_58;

    if (a1 == 0) {
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = (void *)*(uint64_t __seg_gs *)0x58;
    v2 = *(uint64_u *)v1 + 4776;
    sub_1452d22e0(((struct s_140004430_0 *)(*(uint64_u *)v2)), 0);
    v3 = (struct s_1452b8c20_3 *)sub_1452159a0();
    if (*(uint8_t *)(*(uint64_u *)(((char *)(v1)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v4 = ((struct s_14005a470_37 *)(*(ptr_u *)&g_147665bc0));
    if (v4 != NULL) {
        v5 = (struct s_142618720_38 *)v4->f0x8_64;
        if ((uint16_t)(v5->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v6 = ((struct s_140004430_0 *)(*(ptr_u *)v2));
            *(uint16_u *)&local_b8[4] = v4->f0x1c_16;
            *(uint32_u *)local_b8 = v4->f0x18_32;
            v6->f0x121a4_8 = 1;
            sub_144dbce00(v6, 0, v5, ((struct s_140037f30_1 *)(local_b8)), 259);
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v7 = ((struct s_14005a470_37 *)(*(ptr_u *)&g_147665bc8));
    if (v7 != NULL) {
        v8 = (struct s_142618720_41 *)v7->f0x8_64;
        if ((uint16_t)(v8->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v9 = ((struct s_140004430_0 *)(*(ptr_u *)v2));
            *(uint16_u *)&local_b8[4] = v7->f0x1c_16;
            *(uint32_u *)local_b8 = v7->f0x18_32;
            v9->f0x121a4_8 = 1;
            sub_144dbce00(v9, 0, v8, ((struct s_140037f30_1 *)(local_b8)), 261);
        }
    }
    v10 = *(uint64_u *)&g_147665bd0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_142619080(sub_144e6b090(((struct s_140004430_0 *)(*(uint64_u *)v2))), v10);
    v11 = ((struct s_1417bd7f0_167 *)(*(ptr_u *)&g_147665bc8));
    if (__builtin_expect(!!(v11 == NULL), 1)) {
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_1453fa0a0(((struct s_140004430_0 *)(*(uint64_u *)v2)));
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v12 = ((struct s_140004430_0 *)(*(ptr_u *)v2));
    *(uint64_u *)local_b8 = 0;
    sub_1452b8c20(v12, 0, local_b8, v3, 0, 0, 0, 0);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v13 = ((struct s_140004430_0 *)(*(ptr_u *)v2));
    if (v13->f0x1237b_8 != 0) {
        v13->f0x1237b_8 = 0;
        v13->f0x12524_8 = v13->f0x12524_8 | 1;
    }
    *(v256_u *)local_b8 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_b8[32] = 0x3f8000003f800000;
    *(uint32_u *)&local_b8[40] = 0x3f800000;
    *(v256_u *)&local_b8[44] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_b8[76] = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v13 = ((struct s_140004430_0 *)(*(ptr_u *)v2));
    }
    v14 = (struct s_142618720_48 *)v11->f0x8_64;
    if ((uint16_t)(v14->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        v13->f0x121a4_8 = 1;
        *(uint32_u *)local_c0 = 0xffffffff;
        *(uint16_u *)&local_c0[4] = 0xffff;
        sub_144dbce00(v13, 0, v14, ((struct s_140037f30_1 *)(local_c0)), 259);
        v14 = (struct s_142618720_48 *)v11->f0x8_64;
    }
    sub_145cb4870(v14->f0x28_64);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v15 = ((struct s_140004430_0 *)(*(ptr_u *)v2));
        v16 = v15->f0x12378_16;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v15 = ((struct s_140004430_0 *)(*(ptr_u *)v2));
            v17 = v15->f0x1236e_16;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v15 = ((struct s_140004430_0 *)(*(ptr_u *)v2));
                v18 = v15->f0x1236c_8;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                    v15 = ((struct s_140004430_0 *)(*(ptr_u *)v2));
                }
            } else {
                v18 = v15->f0x1236c_8;
            }
        } else {
            v17 = v15->f0x1236e_16;
            v18 = v15->f0x1236c_8;
        }
    } else {
        v15 = ((struct s_140004430_0 *)(*(ptr_u *)v2));
        v17 = v15->f0x1236e_16;
        v16 = v15->f0x12378_16;
        v18 = v15->f0x1236c_8;
    }
    v19 = *(uint16_u *)&g_149c3d7e8;
    if (v15->f0x12378_16 != v19) {
        v15->f0x12378_16 = v19;
        v15->f0x12522_8 = v15->f0x12522_8 | 0x20;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v15 = ((struct s_140004430_0 *)(*(ptr_u *)v2));
    }
    v20 = ((char *)((void *)v15)) + 0x12310;
    if ((v_fcmp_une32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), *(uint128_u *)v20) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
        *(uint64_u *)v20 = 0x3f8000003f800000;
        *(uint64_u *)(((char *)(v20)) + 8) = 0x3f8000003f800000;
        v15->f0x12520_64 = ((uint32_t)((v_fcmp_une32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), *(uint128_u *)(((char *)((void *)v15)) + 0x12390)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) << 26) | (v15->f0x12520_64 & 0xfffffffffbffffff);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v15 = ((struct s_140004430_0 *)(*(ptr_u *)v2));
    }
    if (v15->f0x12360_64 != -1) {
        v15->f0x12360_64 = 0xffffffffffffffff;
        v15->f0x12522_8 = v15->f0x12522_8 | 0x20;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v15 = ((struct s_140004430_0 *)(*(ptr_u *)v2));
    }
    v21 = *(uint16_u *)&g_149ab3998;
    if (v15->f0x1236e_16 != v21) {
        v15->f0x1236e_16 = v21;
        v15->f0x12520_64 = ((uint32_t)(v15->f0x123ee_16 != v21) << 20) | (v15->f0x12520_64 & 0xffffffffffefffff);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v15 = ((struct s_140004430_0 *)(*(ptr_u *)v2));
    }
    if (v15->f0x12368_32 != 255) {
        v15->f0x12368_32 = 255;
        v15->f0x12520_64 = ((uint32_t)(v15->f0x123e8_32 != 255) << 25) | (v15->f0x12520_64 & 0xfffffffffdffffff);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v15 = ((struct s_140004430_0 *)(*(ptr_u *)v2));
    }
    v22 = *(uint8_t *)&g_14a9583d8;
    if (v15->f0x1236c_8 != v22) {
        v15->f0x1236c_8 = v22;
        v15->f0x12520_64 = ((uint32_t)(v15->f0x123ec_8 != v22) << 19) | (v15->f0x12520_64 & 0xfffffffffff7ffff);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v15 = ((struct s_140004430_0 *)(*(ptr_u *)v2));
    }
    v23 = ((struct s_1401218b0_32 *)(*(ptr_u *)&g_147665bd8));
    local_c8 = v23->f0x12_32;
    local_c4 = v23->f0x16_16;
    v24 = (struct s_142618720_59 *)v23->f0x8_64;
    if (v24 != NULL) {
        if ((uint16_t)((uint32_t)v24->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v15->f0x121a4_8 = 1;
            v25 = local_c4;
            *(uint32_u *)local_c0 = local_c8;
            *(uint16_u *)&local_c0[4] = v25;
            sub_144dbce00(v15, 1, v24, ((struct s_140037f30_1 *)(local_c0)), 261);
            v23 = ((struct s_1401218b0_32 *)(*(ptr_u *)&g_147665bd8));
        }
    }
    sub_142619150(v23);
    local_58 = v_sitof32x4(v_zext16to32x4((uint64_t)v_umax16x8(v_lshr16x8((uint128_t)*(uint32_u *)(v11->f0x8_64 + 56), (uint64_t)(((uint32_t)v11->f0x12_8 >> 1) & 0xf)), u128(0x1000100010001, 0x1000100010001))));
    sub_1426191d0(local_b8, &local_58);
    sub_140b39840(((struct s_140b39840_0 *)(local_b8)), 22, 0);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v26 = ((struct s_140004430_0 *)(*(ptr_u *)v2));
    v27 = *(uint64_u *)&g_149dd6f38;
    if (v26->f0x12320_64 != v27) {
        v26->f0x12320_64 = v27;
        v26->f0x12522_8 = v26->f0x12522_8 | 0x80;
    }
    if (v26->f0x1237d_8 != 17) {
        v26->f0x1237d_8 = 17;
        v26->f0x12520_64 = ((uint32_t)(v26->f0x123fd_8 != 17) << 18) | (v26->f0x12520_64 & 0xfffffffffffbffff);
    }
    v28 = v26->f0x12190_32;
    v29 = v28 << 2;
    *(uint32_u *)(g_149ab3b80 + v29) = 1;
    *(uint32_u *)(g_149ab3be0 + v29) = 3;
    v26->f0x12530_32 = 1;
    *(uint64_u *)(g_149ab3c10 + (v28 << 3)) = ((uint64_u)(sub_14517a290(v26, 3, 24, g_149ab3bb0 + v29)));
    v30 = ((uint64_t)v26->f0x12190_32 << 3) + (uint64_t)g_149ab3c10;
    v31 = ((struct s_140124760_42 *)(*(ptr_u *)v30));
    v31->f0x0_64 = 0x3f800000bf800000;
    v31->f0x8_64 = 0xffffffff00000000;
    *(uint64_u *)(((char *)((void *)v31)) + 16) = 0;
    *(uint64_u *)(((char *)((void *)v31)) + 24) = 0xbf800000bf800000;
    v31->f0x20_64 = 0xffffffff00000000;
    *(ptr_u *)v30 = ((char *)((void *)v31)) + 72;
    *(uint64_u *)(((char *)((void *)v31)) + 40) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)v31)) + 48) = 0xbf8000003f800000;
    v31->f0x38_64 = 0xffffffff00000000;
    v31->f0x40_64 = 0x3f8000003f800000;
    sub_1402aacf0(v26);
    sub_141f8e960(((struct s_140b39840_0 *)(local_b8)));
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v32 = ((struct s_140004430_0 *)(*(ptr_u *)v2));
    if (v32->f0x1236c_8 != v18) {
        v32->f0x1236c_8 = v18;
        v32->f0x12520_64 = ((uint32_t)(v32->f0x123ec_8 != v18) << 19) | (v32->f0x12520_64 & 0xfffffffffff7ffff);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v32 = ((struct s_140004430_0 *)(*(ptr_u *)v2));
    }
    if (v32->f0x1236e_16 != v17) {
        v32->f0x1236e_16 = v17;
        v32->f0x12520_64 = ((uint32_t)(v32->f0x123ee_16 != v17) << 20) | (v32->f0x12520_64 & 0xffffffffffefffff);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v32 = ((struct s_140004430_0 *)(*(ptr_u *)v2));
    }
    if (v32->f0x12378_16 != v16) {
        v32->f0x12378_16 = v16;
        v32->f0x12522_8 = v32->f0x12522_8 | 0x20;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v32 = ((struct s_140004430_0 *)(*(ptr_u *)v2));
    }
    if (v32->f0x1237c_8 == 1) {
        v32->f0x1237c_8 = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v32 = ((struct s_140004430_0 *)(*(ptr_u *)v2));
    }
    sub_1453f9fa0(v32);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_144fa7ab0(((struct s_140004430_0 *)(*(uint64_u *)v2)));
    return;
}

void sub_142619080(void *a1, uint64_t a2)
{
    struct s_142619080_34 *v1;
    struct s_142619080_35 *v2;
    struct s_142619080_36 *v3;
    void *v4;
    uint64_t v5;

    v1 = ((struct s_142619080_34 *)(*(ptr_u *)(*(uint64_u *)(((char *)(sub_144e6b070())) + 8) + 40)));
    VCALL(a1, 26)(a1, *(uint16_u *)&g_147665c80, v1);
    VCALL(a1, 18)(a1, *(uint16_u *)&g_147665c82, a2);
    v2 = ((struct s_14005a760_32 *)(*(ptr_u *)&g_147665c90));
    v3 = (struct s_142619080_36 *)v1->f0x8_64;
    v4 = (void *)v2->f0xc68_64;
    v5 = *(uint8_t *)(v2->f0xc70_64 + (uint64_t)((*(uint32_u *)(((char *)(v4)) + ((uint64_t)*(uint8_t *)&g_1468ba698 << 2)) >> 15) & 0x1ff) * 24 + 5);
    VCALL(a1, 12)(a1, *(uint64_u *)(v2->f0xc60_64 + (v5 << 3)), v4, 2319);
    VCALL(a1, 44)(a1, ((uint32_t)v3->f0x38_16 + 7) >> 3, ((uint32_t)v3->f0x3a_16 + 7) >> 3, 1); return;
}

void sub_142619150(void *a1)
{
    uint16_t v1;
    struct s_142619150_35 *v2;
    uint64_t v3;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint16_u *)&g_1476667ec;
    if (v1 != 0) {
        v2 = ((struct s_1400095e0_35 *)(*(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776)));
        v3 = (uint64_t)v2 + ((uint64_t)((uint32_t)v1 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v3 != (uint64_t)a1) {
            *(ptr_u *)v3 = a1;
            v2->f0x20_64 = v2->f0x20_64 | ((uint64_t)16 << ((uint8_t)v1 & 3));
        }
    }
    return;
}

void sub_1426191d0(void *a1, void *a2)
{
    *(uint64_u *)a1 = *(uint64_u *)a2;
    *(uint64_u *)(((char *)(a1)) + 8) = 0;
    return;
}

uint64_t sub_1426191e0(void)
{
    struct s_144faf600_0 *v1;
    struct class_146197d60 *v2;
    struct s_141b78860_0 *v3;
    struct class_146197d60 *v4;
    struct s_141b78860_0 *v5;

    if (*(uint64_u *)&g_148d59bd8 != 0) {
        sub_141b78860(((struct s_1406eb740_2 *)(*(uint64_u *)&g_147665bd8)));
        v1 = ((struct class_1461e0350 *)(*(ptr_u *)&g_148d59bd8));
        *(uint64_u *)&g_147665bd8 = 0;
        sub_144faf600(v1);
        *(uint64_u *)&g_148d59bd8 = 0;
    }
    v2 = ((struct class_146197d60 *)(*(ptr_u *)&g_148d59c48));
    if (v2 != NULL) {
        v3 = ((struct s_1406eb740_2 *)(*(ptr_u *)&g_148d59c40));
        if (v3 != NULL) {
            sub_141b78860(v3);
        }
        sub_14529c130(v2);
        *(uint64_u *)&g_148d59c40 = 0;
        *(uint64_u *)&g_148d59c48 = 0;
    }
    v4 = ((struct class_146197d60 *)(*(ptr_u *)&g_148d59be0));
    if (v4 != NULL) {
        v5 = ((struct s_1406eb740_2 *)(*(ptr_u *)&g_148d59c38));
        if (v5 != NULL) {
            sub_141b78860(v5);
        }
        sub_14529c130(v4);
        *(uint64_u *)&g_148d59c38 = 0;
        *(uint64_u *)&g_148d59be0 = 0;
    }
    return sub_141edb000(sub_14504c1b0());
}

int32_t sub_1426192a0(void)
{
    struct s_1426192a0_32 *v1;
    uint32_t v2, v3, v6;
    uint8_t v4;
    bool v5;
    uint8_t local_1f0[317];

    sub_145eb1c60(((struct s_141de4030_0 *)(local_1f0)));
    v1 = (struct s_1426192a0_32 *)sub_14504c1b0();
    v2 = v1->f0x204_32;
    *(uint32_u *)&local_1f0[276] = v2;
    v3 = v1->f0x208_32;
    *(uint32_u *)&local_1f0[280] = v3;
    v4 = v1->f0x1e8_8;
    v5 = v4 != 0;
    *(uint32_u *)&local_1f0[308] = v5 ? v1->f0x1ec_32 : v2;
    v6 = v5 ? v1->f0x1f0_32 : v3;
    *(uint32_u *)&local_1f0[312] = v6;
    *(uint8_t *)&local_1f0[316] = v4;
    return ((int32_t (*)(FD_ANYARGS))sub_141de4030)(local_1f0, (uint8_t)v6, v4);
}

uint64_t sub_142619310(void)
{
    sub_1422d37a0();
    return sub_14011fdd0();
}

void sub_142619330(void)
{
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4816) == 0) {
        sub_143d97300(); return;
    }
    __trap("bp");
}

void sub_142619380(void)
{
    struct s_144fb0380_0 *v1;

    sub_1429261b0();
    v1 = ((struct class_1461ecdb0 *)(*(ptr_u *)&g_147666710));
    if (v1 != NULL) {
        sub_144fb0380(v1);
        *(uint64_u *)&g_147666710 = 0;
    }
    return;
}

void sub_1426193b0(uint128_t a1, void *a2)
{
    float v1, v2, v3;
    uint128_t v4, v5, v6, v7;

    v1 = as_f32((uint32_t)a1) + 1.0f;
    v2 = as_f32((uint32_t)a1) + 3.0f;
    v3 = as_f32((uint32_t)a1) + 2.0f;
    v4 = v_fadd32x4(v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(insert128(a1, as_u32(f32_fma(-2.0f, f32_round_trunc(as_f32((uint32_t)a1) * 0.5f), as_f32((uint32_t)a1))), 0, 32), insert128(a1, as_u32(f32_fma(-2.0f, f32_round_trunc(v1 * 0.5f), v1)), 0, 32), 0, 4, 2, 3), insert128(a1, as_u32(f32_fma(-2.0f, f32_round_trunc(v3 * 0.5f), v3)), 0, 32), 0, 1, 4, 3), insert128(a1, as_u32(f32_fma(-2.0f, f32_round_trunc(v2 * 0.5f), v2)), 0, 32), 0, 1, 2, 4), u128(0xbf800000bf800000, 0xbf800000bf800000));
    v5 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v4 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
    v6 = v_fmul32x4(v5, v5);
    v7 = (uint128_t)as_u32(f32_sqrt(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7)))));
    *(uint128_t *)a2 = insert128(v4, (uint64_t)v_fdiv32x4(v5, v_shuffle32x4(v7, v7, 0, 0, 0, 0)), 64, 64);
    return;
}

int32_t sub_142619480(uint32_t a1, uint32_t a2)
{
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    return *(uint8_t *)(*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4792) + 1812) != 0 ? a1 : a2;
}

int32_t sub_1426194e0(void)
{
    uint32_t v1;

    v1 = *(uint32_u *)&g_1468ba6a8;
    return sub_142619480(v1, v1);
}

void sub_1426194f0(struct s_144e2f6f0_1 *a1)
{
    sub_144e2f6f0(*(uint16_u *)&g_147666704, a1); return;
}

void sub_142619500(void)
{
    struct s_142619500_33 *v1;
    struct s_142619500_34 *v2;
    struct s_142619500_35 *v3;
    uint64_t v4;
    struct s_142619500_38 *v5, *v6, *v7, *v9;
    struct s_142619500_41 *v8;
    uint8_t local_26[6];

    v1 = (struct s_142619500_33 *)sub_140206630();
    v2 = ((struct s_140032520_39 *)(*(ptr_u *)&g_14a958670));
    v3 = (struct s_142619500_35 *)sub_140206630();
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v4 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
    if ((uint16_t)(v2->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        v5 = ((struct s_140004430_0 *)(*(ptr_u *)v4));
        v5->f0x121a4_8 = 1;
        *(uint32_u *)local_26 = 0xffffffff;
        *(uint16_u *)&local_26[4] = 0xffff;
        sub_144dbce00(v5, 0, v2, ((struct s_140037f30_1 *)(local_26)), 259);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if ((uint16_t)(v3->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        v6 = ((struct s_140004430_0 *)(*(ptr_u *)v4));
        v6->f0x121a4_8 = 1;
        *(uint32_u *)local_26 = 0xffffffff;
        *(uint16_u *)&local_26[4] = 0xffff;
        sub_144dbce00(v6, 0, v3, ((struct s_140037f30_1 *)(local_26)), 259);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if ((uint16_t)((uint32_t)v1->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        v7 = ((struct s_140004430_0 *)(*(ptr_u *)v4));
        v7->f0x121a4_8 = 1;
        *(uint32_u *)local_26 = 0xffffffff;
        *(uint16_u *)&local_26[4] = 0xffff;
        sub_144dbce00(v7, 0, v1, ((struct s_140037f30_1 *)(local_26)), 259);
    }
    if ((uint8_t)sub_1401e80a0() == 0) {
        return;
    }
    v8 = (struct s_142619500_41 *)sub_1425cf800();
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if ((uint16_t)((uint32_t)v8->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        v9 = ((struct s_140004430_0 *)(*(ptr_u *)v4));
        v9->f0x121a4_8 = 1;
        *(uint32_u *)local_26 = 0xffffffff;
        *(uint16_u *)&local_26[4] = 0xffff;
        sub_144dbce00(v9, 0, v8, ((struct s_140037f30_1 *)(local_26)), 259);
    }
    return;
}

void sub_1426196d0(float a1, uint128_t a2)
{
    uint128_t v1, v4;
    float v2, v3;
    uint128_t local_68;
    uint128_t local_58;
    uint8_t local_48[32];

    v1 = v_fmul32x4(v_sitof32x4((uint128_t)*(uint64_u *)&g_14ab5cdd8), 0x3495217d3991a2b4);
    v2 = f32_fma((float)*(int32_u *)&g_14ab5cdd4, 0.016666668f, (float)*(int32_u *)&g_14ab5cdd0) + as_f32((uint32_t)v1) + as_f32((uint32_t)v_shuffle32x4(v1, v1, 1, 1, 3, 3));
    *(v256_u *)local_48 = v256(0, 0, 0, 0);
    sub_1426193b0(insert128(a2, as_u32(as_f32((uint32_t)a2) * a1), 0, 32), local_48);
    v3 = as_f32((uint32_t)a2) * 0.041666668f * v2;
    *(uint128_t *)&local_48[16] = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(*(uint128_t *)&local_48[16], 0x3f9c28f6, 0, 4, 2, 3), (uint128_t)*(uint32_u *)&local_48[24], 0, 1, 4, 3), insert128(a2, as_u32(v3 - f32_round_trunc(v3)), 0, 32), 0, 1, 2, 4);
    v4 = *(uint128_t *)local_48;
    local_58 = *(uint128_t *)&local_48[16];
    local_68 = v4;
    sub_1437530f0(((struct s_14007c4d0_32 *)(&local_68)), ((struct s_14007c4d0_32 *)(&local_58)));
    return;
}

int8_t sub_1426197b0(uint64_t a1)
{
    return *(uint64_u *)&g_147666710 == a1;
}

int8_t sub_1426197c0(void)
{
    struct s_1426197c0_33 *v1;
    struct s_1426197c0_34 *v2;
    uint32_t v3, v5, v11, v18;
    uint64_t v4, v6, v8, v9, v10, v12, v15, v22, v24, v25;
    uint8_t v7, v13, v26;
    uint128_t v14, v16, v17, v20, v21, v23;
    struct s_1426197c0_42 *v19;
    uint8_t local_1e8[32];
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
    uint8_t local_128[96];

    v1 = (struct s_1426197c0_33 *)sub_144f50d60();
    v2 = ((struct s_1407f0a60_33 *)(*(ptr_u *)(g_1497dfe58 + (int64_t)*(int32_u *)&g_14a210d10 * 1352 + (uint64_t)v1->f0xc_32 * 24 + 528)));
    v3 = v2->f0x4a4_32;
    if (v3 - 9 > 0xfffffff7) {
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
        }
        v4 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4824;
        v5 = *(uint32_u *)v4;
        if (__builtin_expect(!!(((uint8_t)v5 & 6) != 0), 1)) {
            v6 = 92;
        } else {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v7 = *(uint32_u *)v4;
            } else {
                v7 = v5;
            }
            if ((v7 & 0x20) == 0) {
                v6 = 88;
            } else {
                v6 = 92;
            }
        }
        v8 = *(int32_u *)(g_14a210cb8 + v6);
        *(v256_u *)&local_128[64] = v256(0, 0, 0, 0);
        *(v256_u *)&local_128[32] = v256(0, 0, 0, 0);
        *(v256_u *)local_128 = v256(0, 0, 0, 0);
        sub_140047530(((struct s_140047530_0 *)(local_128)), ((struct s_140047530_1 *)(g_14a94bbb0 + v8 * 1840)));
        if (v2->f0x4a4_32 == 0) {
            return 0;
        }
        v9 = 0;
        v10 = 0;
        do {
            *(uint64_u *)local_1e8 = 0x7f7fffff7f7fffff;
            *(uint64_u *)&local_1e8[8] = 0x7f7fffff7f7fffff;
            *(uint64_u *)&local_1e8[16] = 0xff7fffffff7fffff;
            *(uint64_u *)&local_1e8[24] = 0xff7fffffff7fffff;
            sub_144f412b0(((struct s_1400016d0_33 *)(*(uint64_u *)(v2->f0x4a8_64 + v9))), local_1e8);
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v11 = *(uint32_u *)v4;
            if (((uint8_t)v11 & 6) != 0) {
                v12 = 92;
                v13 = v11;
            } else {
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                    v13 = *(uint32_u *)v4;
                } else {
                    v13 = v11;
                }
                if ((v13 & 0x20) != 0) {
                    v12 = 92;
                } else {
                    v12 = 88;
                }
            }
            v14 = *(uint32_u *)(g_1492d7940 + ((int64_t)*(int32_u *)(g_14a210cb8 + v12) << 3));
            if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
                sub_1455db994();
                v13 = *(uint32_u *)v4;
            }
            if ((v13 & 6) != 0) {
                v15 = 92;
            } else {
                if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
                    sub_1455db994();
                    v13 = *(uint32_u *)v4;
                }
                if ((v13 & 0x20) != 0) {
                    v15 = 92;
                } else {
                    v15 = 88;
                }
            }
            v16 = *(uint128_t *)local_1e8;
            v17 = *(uint128_t *)&local_1e8[16];
            v18 = *(uint32_u *)(g_14928e5c0 + ((int64_t)*(int32_u *)(g_14a210cb8 + v15) << 4));
            v19 = ((struct s_1400461f0_38 *)(*(ptr_u *)&g_14928e5e0));
            v20 = v19->f0x1d30_32;
            local_148 = v_shuffle32x4(v20, v20, 0, 0, 0, 0);
            v21 = *(uint128_t *)(((char *)((void *)v19)) + 7456);
            local_168 = 0;
            local_158 = v21;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v13 = *(uint32_u *)v4;
            }
            if ((v13 & 6) != 0) {
                v22 = 92;
            } else {
                if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
                    sub_1455db994();
                    v13 = *(uint32_u *)v4;
                }
                if ((v13 & 0x20) == 0) {
                    v22 = 88;
                } else {
                    v22 = 92;
                }
            }
            v23 = *(uint128_t *)(g_14a94bca0 + (int64_t)*(int32_u *)(g_14a210cb8 + v22) * 1840);
            v24 = ((uint64_t)(sub_144dd4320(0)));
            local_178 = v_shuffle32x4(v14, v14, 0, 0, 0, 0);
            local_1a8 = v17;
            local_198 = v16;
            local_188 = v23;
            sub_144835f10(&local_138, 0, &g_1492d7950, &local_178, v18, v24, ((uint64_t)(&local_188)), ((uint64_t)(&local_198)), ((uint64_t)(&local_1a8)), ((uint64_t)(&local_168)), ((uint64_t)(&local_158)), ((uint64_t)(&local_148)));
            if ((v_fcmp_uge32x4(0, local_138) & u128(0x8000000080000000, 0x8000000080000000)) != 0) goto continue_b26;
            local_1c8 = v17;
            local_1b8 = v16;
            v25 = sub_1403c9e80(local_128, &local_1b8, &local_1c8);
            if ((uint8_t)v25 != 0) {
                return 1;
            }
        continue_b26:
            v10 = v10 + 1;
            v9 = v9 + 32;
        } while (v10 < v2->f0x4a4_32);
        v26 = 0;
    } else {
        v26 = v3 != 0;
    }
    return v26;
}

void sub_142619ca0(uint8_t a1)
{
    *(uint8_t *)&g_147665d50 = a1;
    return;
}

void sub_142619cb0(uint64_t a1)
{
    uint16_t v1;
    uint64_t v2, v4;
    struct s_142619cb0_35 *v3;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint16_u *)&g_1476667e6;
    if (v1 != 0) {
        v2 = (uint32_t)v1 >> 2;
        v3 = ((struct s_140004430_0 *)(*(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776)));
        v4 = (uint64_t)v3 + (v2 << 3) + 64;
        if (*(uint64_u *)v4 != a1) {
            *(uint64_u *)v4 = a1;
            v3->f0x20_64 = v3->f0x20_64 | ((uint64_t)1 << ((uint8_t)v1 & 3));
            sub_144d9dcb0(v3, v1, 0);
            *(uint16_u *)(((char *)((void *)v3)) + (v2 << 1) + 0x6200) = 0;
        }
    }
    return;
}

void sub_142619d40(uint128_t a1, uint128_t a2, uint128_t a3, uint128_t a4, uint64_t a5)
{
    float v1, v2, v3, v4;
    uint8_t local_58[16];

    if (__builtin_expect(!!(*(int32_u *)&g_148013358 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
        sub_1455db8cc(&g_148013358);
        if (*(uint32_u *)&g_148013358 == -1) {
            sub_145f0b7c0();
            sub_1455db934(&g_148013358);
        }
    }
    sub_140875aa0();
    sub_1443a4a30(local_58);
    v1 = *(float_u *)local_58;
    v2 = *(float_u *)&local_58[4];
    v3 = *(float_u *)&local_58[12] - v2;
    v4 = *(float_u *)&local_58[8] - v1;
    sub_1412a4a40(insert128(a1, as_u32(f32_fma(v4, as_f32((uint32_t)a1), v1)), 0, 32), insert128(a2, as_u32(f32_fma(v3, as_f32((uint32_t)a2), v2)), 0, 32), insert128(a3, as_u32(f32_fma(v4, as_f32((uint32_t)a3), v1)), 0, 32), insert128(a4, as_u32(f32_fma(v3, as_f32((uint32_t)a4), v2)), 0, 32), a5); return;
}

int8_t sub_142619e30(struct s_142619e30_0 *a1)
{
    struct s_142619e30_32 *v1;
    uint32_t v2, v3, v4, v5, v7, v9, v10, v13, v15, v16, v17, v26, v27;
    void *v6, *v11, *v14, *v19;
    uint128_t v8, v12;
    uint64_t v18, v22, v24, v25;
    struct s_140048b50_0 *v20;
    struct s_142619e30_33 *v21;
    struct s_141d75520_0 *v23;
    uint8_t local_138[256];

    v1 = (struct s_142619e30_32 *)a1->f0x20_64;
    if (v1 == NULL) {
        return 1;
    }
    v2 = v1->f0x80_32;
    if (v2 != 3) {
        v3 = v2;
        v1->f0x80_32 = v3;
        return 1;
    }
    if (v1->f0x88_32 != 2) {
        v3 = 8;
        v1->f0x80_32 = v3;
        return 1;
    }
    if (v1->f0x98_64 == 0) {
        v3 = 8;
        v1->f0x80_32 = v3;
        return 1;
    }
    v4 = *(uint32_u *)&g_147666a28;
    if (v4 == 0) {
        v3 = 8;
        v1->f0x80_32 = v3;
        return 1;
    }
    v5 = v1->f0x8c_32;
    v6 = *(ptr_u *)&g_147666a30;
    v7 = v4 - 1;
    v8 = (uint8_t)v5 & 0x7f;
    v9 = v5 >> 7;
    for (;;) {
        v10 = v9 & v7;
        v11 = ((char *)(v6)) + (uint64_t)v10 * 2320;
        v12 = *(uint128_t *)v11;
        v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16(v8, v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v13 != 0) {
            v14 = ((char *)(v11)) + 16;
            v15 = (uint16_t)v13;
            do {
                v16 = ctz32(v15);
                if (*(uint32_u *)(((char *)(v14)) + v16 * 144) != v5) goto continue_142619eed;
                v17 = (v10 << 4) | v16;
                if (v17 == -1) {
                    v3 = 8;
                    v1->f0x80_32 = v3;
                    return 1;
                }
                v18 = (v16 & 0xf) * 144 + ((uint64_t)v6 + (uint64_t)(v17 >> 4) * 2320) + 136;
                if (*(uint64_u *)v18 == 0) {
                    v3 = 8;
                    v1->f0x80_32 = v3;
                    return 1;
                }
                v19 = ((char *)((void *)v1)) + 8;
                sub_1414e7eb0(local_138, 256, ((void *)(sub_140f83c30(v19))), 0x100000, 0, ((uint64_t)("StudioShotExporter")));
                v20 = (struct s_140048b50_0 *)sub_141d75520(((struct s_14097cfe0_0 *)(sub_140643cd0())), local_138, ((void *)(&g_14678d1bb)));
                v21 = (struct s_142619e30_33 *)v1->f0x98_64;
                v22 = sub_14249ab60(((struct s_14249ab60_0 *)(v21)), v20, v21->f0x38_64);
                if (v20 != NULL) {
                    sub_140048b50(v20);
                }
                if (v22 == 0) {
                    v3 = 8;
                    v1->f0x80_32 = v3;
                    return 1;
                }
                v23 = (struct s_141d75520_0 *)sub_140643cd0();
                v24 = sub_141d75520(v23, ((void *)(*(uint64_u *)v18)), ((void *)("png")));
                if (v24 == 0) {
                    v3 = 8;
                    v1->f0x80_32 = v3;
                    return 1;
                }
                v25 = sub_144da7db0(((struct s_140006410_0 *)(v24)), ((void *)(sub_140f83c30(v19))), (uint32_t)v22);
                v26 = ((uint64_t)((uint32_t)sub_140048b50(((struct s_140006410_0 *)(v24))) != 0) << 1) + 6;
                v3 = v22 == (uint64_t)(int32_t)v25 ? v26 : 8;
                v1->f0x80_32 = v3;
                return 1;
            continue_142619eed:
                v27 = (v15 - 1) & v15;
                v15 = v27;
            } while (v15 != 0);
        }
        if (movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0)) != 0) {
            v3 = 8;
            break;
        }
        v9 = v10 + 1;
    }
    v1->f0x80_32 = v3;
    return 1;
}

void sub_14261a040(void *a1, uint32_t a2)
{
    uint32_t v1, v4, v6, v7, v10, v12, v13, v14, v16;
    uint64_t v2, v15;
    void *v3, *v8, *v11;
    uint128_t v5, v9;

    v1 = *(uint32_u *)&g_147666a28;
    if (v1 == 0) {
        v2 = 0;
        *(uint64_u *)a1 = v2;
        return;
    }
    v3 = *(ptr_u *)&g_147666a30;
    v4 = v1 - 1;
    v5 = (uint8_t)a2 & 0x7f;
    v6 = a2 >> 7;
    for (;;) {
        v7 = v6 & v4;
        v8 = ((char *)(v3)) + (uint64_t)v7 * 2320;
        v9 = *(uint128_t *)v8;
        v10 = movemask8x16(v_eq8x16(v9, v_shuffle8x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v10 != 0) {
            v11 = ((char *)(v8)) + 16;
            v12 = (uint16_t)v10;
            do {
                v13 = ctz32(v12);
                if (*(uint32_u *)(((char *)(v11)) + v13 * 144) != a2) goto continue_14261a0af;
                v14 = (v7 << 4) | v13;
                if (v14 == -1) {
                    v2 = 0;
                    *(uint64_u *)a1 = v2;
                    return;
                }
                v15 = (v13 & 0xf) * 144 + ((uint64_t)v3 + (uint64_t)(v14 >> 4) * 2320);
                if (*(uint64_u *)(v15 + 144) == 0) {
                    v2 = 0;
                    *(uint64_u *)a1 = v2;
                    return;
                }
                v2 = *(uint64_u *)(v15 + 128);
                *(uint64_u *)a1 = v2;
                return;
            continue_14261a0af:
                v16 = (v12 - 1) & v12;
                v12 = v16;
            } while (v12 != 0);
        }
        if (movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0)) != 0) {
            v2 = 0;
            *(uint64_u *)a1 = v2;
            return;
        }
        v6 = v7 + 1;
    }
}

void sub_14261a110(struct s_141e703f0_0 *a1, void *a2)
{
    uint8_t local_40[32];
    uint8_t local_20[32];

    if (a1 != NULL) {
        *(ptr_u *)local_20 = ((char *)(a2)) + 152;
        *(ptr_u *)&local_20[16] = (void *)sub_1401167b0;
        *(ptr_u *)&local_20[8] = (void *)sub_145b20660;
        *(ptr_u *)&local_20[24] = (void *)sub_140004380;
        *(ptr_u *)local_40 = ((char *)(a2)) + 144;
        *(ptr_u *)&local_40[16] = (void *)sub_1401167b0;
        *(ptr_u *)&local_40[8] = (void *)sub_145ba45c0;
        *(ptr_u *)&local_40[24] = (void *)sub_140004380;
        sub_145c4f370(a1, 1, 0, 0, 0, 33, ((uint64_t)(local_40)), ((uint64_t)(local_20)));
    }
    return;
}

void sub_14261a1b0(struct s_14261a1b0_0 *a1, void *a2)
{
    struct s_14261a1b0_32 *v1;
    int32_t v2, v3, v4, v6, v7, v10, v13, v15;
    void *v5, *v8, *v14;
    uint64_t v9, v11, v12, v16, v17, v18;
    uint32_t local_824;
    uint64_t local_820;
    uint64_t local_818;
    uint64_t local_810;
    uint8_t local_808[16];
    uint8_t local_7f8[16];
    uint8_t local_7e8[32];
    uint8_t local_7c8[32];
    uint8_t local_7a8[32];
    uint8_t local_788[352];
    uint8_t local_508[1202];

    if (a1 == NULL) {
        return;
    }
    v1 = (struct s_14261a1b0_32 *)sub_14261a530(a1->f0x9c_32);
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x2e0_32;
    *(uint128_t *)local_788 = 0;
    v3 = v1->f0x304_32;
    if (v3 == 0) {
        sub_1432e8450(local_808, v2, ((struct s_1400095e0_32 *)(local_788)), 0);
        v4 = *(uint32_u *)local_808;
    } else {
        local_818 = (uint64_t)a2;
        v5 = (void *)sub_144d9c140(4, (uint64_t)v3 << 2);
        v6 = v1->f0x304_32;
        *(ptr_u *)&local_788[8] = v5;
        *(uint32_u *)local_788 = v3;
        if (v6 == 0) {
            v7 = v2;
        } else {
            v8 = (void *)v1->f0x308_64;
            local_824 = v2;
            local_820 = (uint64_t)a1;
            local_810 = (uint64_t)v8;
            v9 = 0;
            v10 = v3;
            v11 = (uint64_t)v6 << 3;
            do {
                v12 = v10;
                v13 = *(uint32_u *)(*(uint64_u *)(((char *)(v8)) + (v9 << 3)) + 32);
                if (v9 != v12) {
                    v14 = v5;
                } else {
                    v15 = (v10 < 2 ? 1 : v10 >> 1) + v10;
                    v14 = (void *)sub_144d9c140(4, (uint64_t)v15 << 2);
                    if (v10 != 0) {
                        memcpy(v14, v5, v12 << 2);
                    }
                    if (v5 != NULL) {
                        sub_144d9c130(((uint64_t)(v5)));
                    }
                    v8 = (void *)local_810;
                    *(ptr_u *)&local_788[8] = v14;
                    *(uint32_u *)local_788 = v15;
                    v12 = v15;
                    v5 = v14;
                }
                v16 = v9 + 1;
                *(uint32_u *)&local_788[4] = v16;
                *(uint32_u *)(((char *)(v14)) + (v9 << 2)) = v13;
                v9 = v16;
                v10 = v12;
                v11 = v11 - 8;
            } while (v11 != 0);
            v7 = local_824;
            v5 = *(ptr_u *)&local_788[8];
            a1 = (struct s_14261a1b0_0 *)local_820;
        }
        sub_1432e8450(local_808, v7, ((struct s_1400095e0_32 *)(local_788)), 0);
        v4 = *(uint32_u *)local_808;
        a2 = (void *)local_818;
        if (v5 != NULL) {
            sub_144d9c130(((uint64_t)(v5)));
        }
    }
    if (v4 == 0) {
        return;
    }
    sub_145285ab0(((struct s_145285ab0_0 *)(local_788)));
    *(uint16_u *)&local_508[1200] = 25;
    *(uint32_u *)&local_508[944] = *(uint32_u *)(a1->f0x20_64 + 92);
    *(uint64_u *)&local_508[976] = 0x3f800000;
    *(uint64_u *)&local_508[984] = 0;
    *(uint32_u *)local_808 = v4;
    *(ptr_u *)&local_808[8] = ((char *)(a2)) + 144;
    *(uint32_u *)local_7f8 = v4;
    *(ptr_u *)&local_7f8[8] = ((char *)(a2)) + 152;
    *(ptr_u *)local_7a8 = local_7f8;
    *(ptr_u *)&local_7a8[8] = (void *)sub_14261a5a0;
    *(ptr_u *)&local_7a8[16] = (void *)sub_1408d04c0;
    *(ptr_u *)&local_7a8[24] = (void *)sub_140004380;
    *(ptr_u *)local_7c8 = local_808;
    *(ptr_u *)&local_7c8[8] = (void *)sub_14261a5c0;
    *(uint64_u *)&local_508[992] = 0x3f80000000000000;
    *(uint64_u *)&local_508[1000] = 0;
    *(ptr_u *)&local_7c8[16] = (void *)sub_1408d04c0;
    *(ptr_u *)&local_7c8[24] = (void *)sub_140004380;
    *(uint64_u *)&local_508[1008] = 0;
    *(uint64_u *)&local_508[1016] = 0x3f800000;
    *(uint128_t *)&local_508[1024] = 0;
    *(uint32_u *)&local_508[948] = 4;
    *(uint16_u *)&local_508[1040] = 256;
    *(uint16_u *)&local_508[1045] = 257;
    *(uint16_u *)&local_508[964] = 7;
    *(uint8_t *)&local_508[1120] = 33;
    *(uint8_t *)&local_508[1092] = 0;
    *(uint8_t *)&local_788[152] = 0;
    *(uint32_u *)&local_788[288] = v4;
    *(v256_u *)local_7e8 = v256(0, 0, 0, 0);
    sub_1407920b0(local_7c8, local_7a8, ((struct s_140792150_2 *)(local_788)), local_7e8);
    *(uint64_u *)&local_508[208] = 22;
    sub_1452858a0(((struct s_14002cd70_41 *)(local_508)));
    *(uint64_u *)&local_788[344] = 16;
    *(uint32_u *)&local_788[324] = 0;
    v17 = *(uint64_u *)&local_788[328];
    if (v17 != 0) {
        sub_144d9c130(v17);
    }
    *(uint32_u *)&local_788[320] = 0;
    *(uint64_u *)&local_788[328] = 0;
    sub_145224170(((struct s_140275110_33 *)(*(uint64_u *)&local_788[304])));
    *(uint32_u *)&local_788[204] = 0;
    v18 = *(uint64_u *)&local_788[208];
    if (v18 != 0) {
        sub_144d9c130(v18);
    }
    return;
}

void *sub_14261a530(uint32_t a1)
{
    uint64_t v1, v5;
    uint32_t v2;
    int8_t v3;
    uint16_t v4;

    v1 = (uint64_t)((a1 >> 17) & 0x1f) * 568;
    v2 = *(uint32_u *)(g_14abbf3c4 + v1);
    if (v2 != 0) {
        v3 = *(uint8_t *)(g_14abbf428 + v1);
        if (v3 != 255) {
            v4 = *(uint16_u *)(*(uint64_u *)(g_14abbf3d0 + v1) + ((uint64_t)(v2 * (a1 & 0x1ffff) + v3) << 1));
            if (v4 != 0xffff) {
                v5 = *(uint64_u *)(g_14abbf3e0 + v1) + ((uint32_t)v3 << 4);
                return (void *)(v4 * *(uint64_u *)(v5 + 8) + *(uint64_u *)v5);
            }
        }
    }
    return NULL;
}

uint64_t sub_14261a5a0(struct s_14261a5a0_0 *a1)
{
    sub_145b20670(((struct s_1426081c0_32 *)(*(uint64_u *)a1->f0x8_64)));
    return sub_1432e87b0(a1->f0x0_32);
}

uint64_t sub_14261a5c0(struct s_14261a5c0_0 *a1, uint64_t a2, struct s_145ba45d0_1 *a3)
{
    sub_145ba45d0(((struct s_14002cc50_32 *)(*(uint64_u *)a1->f0x8_64)), a3);
    return sub_1432e87b0(a1->f0x0_32);
}

void sub_14261a5f0(uint16_t a1)
{
    uint32_t v1, v3, v4, v5, v11;
    void *v2, *v10;
    uint64_t v6, v7, v8, v9;

    v1 = *(uint32_u *)&g_147669010;
    v3 = v1 << 4;
    v2 = *(ptr_u *)&g_147669018;
    if (__builtin_expect(!!(v3 == 0), 0)) {
        v4 = 0;
    } else {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v4 >> 4) * 2448 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    }
    v6 = (uint64_t)(v1 & 0xfffffff) * 2448;
    v7 = (uint64_t)(v4 >> 4) * 2448 + (v4 & 0xf) * 152;
    if (__builtin_expect(!!(v7 == v6), 0)) {
        return;
    }
    v8 = v6 + 16;
    v9 = v7 + 16;
    do {
        v10 = ((char *)(v2)) + v9;
        if (__builtin_expect(!!(*(uint16_u *)(((char *)(v10)) + 144) == a1), 0)) {
            *(uint8_t *)(((char *)(v10)) + 146) = 1;
        }
        if (v4 == v3) {
            v11 = v3;
            goto continue_b15;
        }
        v11 = v4 + 1;
        for (;;) {
            if (v11 >= v3) {
                if (__builtin_expect(!!(v11 == v3), 1)) {
                    v11 = v3;
                    break;
                }
            } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v11 >> 4) * 2448 + (v11 & 0xf)))) break;
            v11 = v11 + 1;
        }
    continue_b15:
        v9 = (uint64_t)(v11 >> 4) * 2448 + (v11 & 0xf) * 152 + 16;
        v4 = v11;
    } while (v9 != v8);
    return;
}

int32_t sub_14261a710(void *a1)
{
    uint64_t v1, v2, v5, v6, v7, v9, v10, v13, v14, v15;
    uint32_t v3, v8, v12;
    uint128_t v4;
    void *v11;
    uint8_t local_c8[16];
    uint8_t local_b8[16];
    uint8_t local_a8[64];
    uint8_t local_68[48];

    sub_1426080d0(((struct class_14670d520 *)(local_b8)), *(uint32_u *)a1);
    if ((uint8_t)sub_144da3550(*(uint64_u *)&local_b8[8]) == 0) {
        ((struct class_14670d520 *)((struct class_14670d520 *)local_c8))->ctor_2();
        *(uint64_u *)&local_a8[8] = 0;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
            *(uint64_u *)&local_a8[16] = 0;
        }
        *(uint32_u *)&local_a8[24] = 0;
        sub_14525fbb0(&local_a8[28]);
        *(uint32_u *)&local_a8[44] = 0;
        *(uint64_u *)&local_a8[36] = 0;
        v1 = *(uint64_u *)&local_a8[16] | 1;
        *(uint64_u *)&local_a8[16] = v1;
        v3 = *(uint32_u *)&local_a8[12];
        v2 = *(uint64_u *)&local_a8[4];
        *(uint32_u *)local_a8 = *(uint32_u *)a1;
        *(uint64_u *)&local_68[4] = v2;
        *(uint32_u *)&local_68[12] = v3;
        v4 = *(uint128_u *)&local_a8[24];
        *(uint32_u *)local_68 = *(uint32_u *)local_a8;
        v5 = *(uint64_u *)&local_a8[40];
        *(uint64_u *)&local_68[16] = v1;
        *(uint64_u *)&local_68[40] = v5;
        *(uint128_u *)&local_68[24] = v4;
        ((struct class_14670d520 *)((struct class_14670d520 *)local_c8))->vf2(((struct s_14007d080_36 *)(local_68)));
        sub_140522190(((struct class_14670d520 *)(local_c8)));
        v6 = sub_144da3550(*(uint64_u *)&local_c8[8]);
        if ((uint8_t)v6 == 0) {
            return v6;
        }
        *(uint64_u *)local_a8 = 0x3f800000;
        *(uint64_u *)&local_a8[8] = 0;
        *(uint64_u *)&local_a8[24] = 0;
        *(uint64_u *)&local_a8[16] = 0x3f80000000000000;
        *(uint64_u *)&local_a8[32] = 0;
        *(uint64_u *)&local_a8[40] = 0x3f800000;
        *(uint128_t *)&local_a8[48] = 0;
        sub_140e2c600(((struct class_14670d520 *)(local_c8)), ((struct s_140118050_0 *)(local_a8)));
        sub_1405222d0(((struct class_14670d520 *)(local_c8)));
        v7 = *(uint64_u *)&local_c8[8];
        sub_14261a920(((struct s_140c10c20_0 *)(&g_147669030)), ((struct s_1400155c0_1 *)(local_a8)), a1);
        v8 = *(uint32_u *)&local_a8[12];
        if (*(uint8_t *)&local_a8[16] == 0) {
            v9 = v8 >> 4;
            v10 = v8 & 0xf;
            v11 = *(ptr_u *)local_a8;
        } else {
            v11 = *(ptr_u *)local_a8;
            v12 = *(uint32_u *)a1;
            v10 = v8 & 0xf;
            v9 = v8 >> 4;
            v13 = v9 * 208 + (uint64_t)v11 + v10 * 12;
            *(uint32_u *)(v13 + 16) = v12;
            ((void * (*)(FD_ANYARGS))sub_14525fbb0)(v13 + 20, (uint8_t)v12);
        }
        *(uint64_u *)(((char *)(v11)) + v9 * 208 + v10 * 12 + 20) = v7;
        v6 = (uint32_t)v6;
    } else {
        v14 = sub_1451036c0(((struct class_14670d520 *)(local_b8)));
        if (__builtin_expect(!!((uint8_t)v14 != 0), 0)) {
            v6 = (v14 & 0xffffffffffffff00) | 1;
        } else {
            ((void (*)(FD_ANYARGS))sub_1405222d0)(local_b8,   &v15);
            v6 = (v15 & 0xffffffffffffff00) | 1;
        }
    }
    return v6;
}

void sub_14261a920(struct s_14261a920_0 *a1, struct s_14261a920_1 *a2, void *a3)
{
    uint32_t v1, v3, v4, v5, v6, v8, v11, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24,
        v26, v27, v28, v29, v46, v47, v51;
    void *v2, *v9, *v12, *v25, *v40, *v41, *v43, *v44, *v45, *v49, *v53;
    uint8_t v7;
    uint128_t v10, v50;
    uint64_t v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v42, v48, v52;

    for (;;) {
        v1 = a1->f0x0_32;
        v2 = (void *)a1->f0x8_64;
        if (v1 == 0) {
            v3 = 0;
            v4 = 0;
        } else {
            v5 = *(uint32_u *)a3;
            v6 = v1 - 1;
            v7 = (uint8_t)v5 & 0x7f;
            v8 = (v5 >> 7) & v6;
            for (;;) {
                v9 = ((char *)(v2)) + (uint64_t)v8 * 208;
                v10 = *(uint128_t *)v9;
                v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16((uint128_t)v7, (uint128_t)v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v11 != 0) {
                    v12 = ((char *)(v9)) + 16;
                    v13 = (uint16_t)v11;
                    do {
                        v14 = ctz32(v13);
                        if (*(uint32_u *)(((char *)(v12)) + (uint64_t)v14 * 12) != v5) goto continue_14261a9c2;
                        v15 = v1 << 4;
                        v16 = v14 | (v8 << 4);
                        if (v16 == v15) {
                            v17 = v15;
                        } else {
                            v18 = v16;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v18 >> 4) * 208 + (v18 & 0xf)))) {
                                    v17 = v18;
                                    goto L_b30;
                                }
                                v19 = v18 + 1;
                                v18 = v19;
                            } while (v15 != v18);
                            v17 = v15;
                        }
                    L_b30:
                        a2->f0x8_32 = v15;
                        a2->f0xc_32 = v17;
                        a2->f0x10_8 = 0;
                        a2->f0x0_64 = (uint64_t)v2;
                        return;
                    continue_14261a9c2:
                        v20 = (v13 - 1) & v13;
                        v13 = v20;
                    } while (v13 != 0);
                }
                v21 = movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0));
                if (v21 != 0) break;
                v8 = (v8 + 1) & v6;
            }
            v22 = a1->f0x4_32;
            if (v22 != v1 * 1392 / 100) {
                v23 = ctz32(v21);
                *(uint8_t *)(((char *)(v9)) + v23) = v7;
                a1->f0x4_32 = a1->f0x4_32 + 1;
                v24 = (v8 << 4) | v23;
                v26 = a1->f0x0_32 << 4;
                v25 = (void *)a1->f0x8_64;
                if (v24 == v26) {
                    v27 = v24;
                } else {
                    v27 = v24;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v25)) + (uint64_t)(v27 >> 4) * 208 + (v27 & 0xf)))) break;
                        v28 = v27 + 1;
                        if (v26 == v28) {
                            v27 = v26;
                            break;
                        }
                        v27 = v28;
                    }
                }
                a2->f0x0_64 = (uint64_t)v25;
                a2->f0x8_32 = v26;
                a2->f0xc_32 = v27;
                a2->f0x10_8 = 1;
                break;
            }
            v3 = v22;
            v4 = v1;
        }
        v29 = v3 << 1;
        v30 = mulhi_u64((uint64_t)(v29 < 17 ? 16 : v29) * 100 + 86, 0x2f149902f149903) - 1;
        v31 = (v30 >> 1) | v30;
        v32 = (v31 >> 2) | v31;
        v33 = (v32 >> 4) | v32;
        v34 = (v33 >> 8) | v33;
        v35 = ((v34 >> 16) | v34) + 1;
        v36 = (v35 >> 4) * 208;
        v37 = sub_144d9c140(16, v36);
        a1->f0x8_64 = v37;
        a1->f0x0_32 = (uint32_t)(v35 >> 4);
        v38 = 0;
        do {
            *(uint64_u *)(v37 + v38) = 0x8080808080808080;
            *(uint64_u *)(((char *)((void *)(v37 + v38))) + 8) = 0x8080808080808080;
            v38 = v38 + 208;
        } while (v36 != v38);
        if (v4 != 0) {
            v39 = (uint64_t)v4 * 208 + (uint64_t)v2;
            v40 = v2;
            do {
                v41 = ((char *)(v40)) + 16;
                v42 = 0;
                do {
                    v43 = ((char *)(v40)) + v42;
                    if (sub_overflow_s8(0, *(uint8_t *)v43)) goto continue_b20;
                    v44 = (void *)a1->f0x8_64;
                    v45 = ((char *)(v41)) + v42 * 12;
                    v46 = *(uint32_u *)v45;
                    v47 = a1->f0x0_32 - 1;
                    v48 = (v46 >> 7) & v47;
                    for (;;) {
                        v49 = ((char *)(v44)) + v48 * 208;
                        v50 = *(uint128_t *)v49;
                        v51 = movemask8x16(v_select8x16(v50, v_neg8x16(v50), v50) & v_ne8x16(v50, 0));
                        if (v51 != 0) break;
                        v48 = ((uint32_t)v48 + 1) & v47;
                    }
                    v52 = ctz32(v51);
                    *(uint8_t *)(((char *)(v49)) + v52) = (uint8_t)v46 & 0x7f;
                    v53 = ((char *)(v49)) + v52 * 12;
                    *(uint32_u *)(((char *)(v53)) + 24) = *(uint32_u *)(((char *)(v45)) + 8);
                    *(uint64_u *)(((char *)(v53)) + 16) = *(uint64_u *)v45;
                    *(uint8_t *)v43 = 128;
                continue_b20:
                    v42 = v42 + 1;
                } while (v42 != 16);
                v40 = ((char *)(v40)) + 208;
            } while ((uint64_t)v40 != v39);
        }
        if (v2 != NULL) {
            sub_144d9c130(((uint64_t)(v2)));
        }
    }
    return;
}

int32_t sub_14261ac20(void *a1, struct s_14261ac20_1 *a2)
{
    uint32_t v1;
    uint64_t v2;
    uint8_t local_38[16];
    uint8_t local_28[16];

    if (a2 == NULL) {
        return 0;
    }
    sub_1426080d0(((struct class_14670d520 *)(local_38)), *(uint32_u *)a1);
    if ((uint8_t)sub_144da3550(*(uint64_u *)&local_38[8]) == 0) {
        if ((uint8_t)sub_14261a710(a1) == 0) {
            return 0;
        }
        sub_1426080d0(((struct class_14670d520 *)(local_28)), *(uint32_u *)a1);
        *(uint64_u *)&local_38[8] = *(uint64_u *)&local_28[8];
    }
    ((struct class_14670d520 *)((struct class_14670d520 *)local_38))->vf0();
    sub_1405222d0(((struct class_14670d520 *)(local_38)));
    v1 = ((uint64_t)local_38 & 0xffffffffffffff00) | 1;
    if (a2->f0x30_8 != 3) {
        return v1;
    }
    ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "focusPed",   &v2);
    sub_140522a80(((struct class_14670d520 *)(local_38)), (uint32_t)v2, ((struct s_1400016d0_33 *)(a2)), 0, 0);
    return v1;
}

void sub_14261acd0(uint32_t a1)
{
    uint8_t local_18[16];

    sub_1426080d0(((struct class_14670d520 *)(local_18)), a1);
    if ((uint8_t)sub_1451036c0(((struct class_14670d520 *)(local_18))) != 0) {
        if ((uint8_t)sub_144eda480(((struct class_14670d520 *)(local_18))) == 0) {
            sub_140e26350(((struct class_14670d520 *)(local_18)));
        }
    }
    return;
}

void sub_14261ad10(uint32_t a1)
{
    uint8_t local_18[16];

    sub_1426080d0(((struct class_14670d520 *)(local_18)), a1);
    if ((uint8_t)sub_144eda480(((struct class_14670d520 *)(local_18))) != 0) {
        sub_14315ba90(((struct s_140014c20_0 *)(local_18)), (__clobbered_rdx & 0xffffffffffffff00) | 1);
    }
    return;
}

void sub_14261ad50(uint32_t a1)
{
    void *v1;
    uint128_t v2, v3, v4, v6;
    uint64_t v5;
    uint8_t local_58[16];
    uint8_t local_48[64];

    sub_1426080d0(((struct class_14670d520 *)(local_58)), a1);
    if ((uint8_t)sub_1451036c0(((struct class_14670d520 *)(local_58))) != 0) {
        if ((uint8_t)sub_144eda480(((struct class_14670d520 *)(local_58))) != 0) {
            v1 = (void *)sub_140a88b20(((struct class_14670d520 *)(local_58)), 0xba5d8488);
            if (v1 != NULL) {
                v2 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
                *(uint128_t *)local_48 = *(uint128_t *)&g_147666b10;
                v3 = *(uint128_t *)&g_147666b40;
                v4 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v2), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v2, v2), v3));
                v5 = v_truncsats32to16x4(v_ftosi_rtz32x4(v4));
                *(uint128_t *)&local_48[48] = v_shuffle32x4(v_shuffle32x4(v3, v_fmuladd32x4(v_fneg32x4(v4), u128(0x4200000042000000, 0x4200000042000000), v3), 4, 5, 2, 3), ((uint128_t)v5 << 64) | v5, 0, 1, 2, 4);
                v6 = v_shuffle32x4(0, *(uint128_u *)&g_147666b30, 4, 5, 6, 3);
                *(uint128_t *)&local_48[16] = v_shuffle32x4(0, *(uint128_u *)&g_147666b20, 4, 5, 6, 3);
                *(uint128_t *)&local_48[32] = v6;
                VCALL(v1, 46)(v1, local_48, 1, 1, 0);
            }
        }
    }
    return;
}

void sub_14261ae50(uint32_t a1)
{
    uint8_t local_18[16];

    sub_1426080d0(((struct class_14670d520 *)(local_18)), a1);
    if ((uint8_t)sub_1451036c0(((struct class_14670d520 *)(local_18))) != 0) {
        sub_140313580(((struct s_140014c20_0 *)(local_18)));
    }
    return;
}

void sub_14261ae90(uint32_t a1, struct s_14261ae90_1 *a2)
{
    uint32_t v1;
    void *v2, *v7, *v9, *v11;
    uint64_t v3, v4;
    struct s_14261ae90_32 *v5;
    struct s_144d9f880_0 *v6;
    struct s_144d9f880_0 *v8;
    struct s_144d9f880_0 *v10;
    struct s_144d9f880_0 *v12;
    uint8_t local_38[16];

    sub_1426080d0(((struct class_14670d520 *)(local_38)), a1);
    if ((uint8_t)sub_144eda480(((struct class_14670d520 *)(local_38))) == 0) {
        return;
    }
    v1 = a2->f0xc_32;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a2->f0x10_64;
    v3 = (uint64_t)v1 << 3;
    v4 = 0;
    do {
        v5 = ((struct s_14261ae90_32 *)(*(ptr_u *)(((char *)(v2)) + v4)));
        v6 = (struct s_144d9f880_0 *)VCALL(v5, 1)(v5);
        v7 = *(ptr_u *)&g_1468bae58;
        if ((uint8_t)sub_144d9f880(v6, v7) == 0) {
            v8 = (struct s_144d9f880_0 *)VCALL(v5, 1)(v5, v7);
            v9 = *(ptr_u *)&g_1468baf58;
            if ((uint8_t)sub_144d9f880(v8, v9) == 0) {
                v10 = (struct s_144d9f880_0 *)VCALL(v5, 1)(v5, v9);
                v11 = *(ptr_u *)&g_1468bafd8;
                if ((uint8_t)sub_144d9f880(v10, v11) == 0) {
                    v12 = (struct s_144d9f880_0 *)VCALL(v5, 1)(v5, v11);
                    if ((uint8_t)sub_144d9f880(v12, ((void *)(*(uint64_u *)&g_1468baed8))) != 0) {
                        sub_140242080(((struct class_14670d520 *)(local_38)), v5->f0x8_32, v5->f0xc_32, 0);
                    }
                } else {
                    sub_1416e2820(((struct class_14670d520 *)(local_38)), v5->f0x8_32, v5->f0xc_32, 0);
                }
            } else {
                sub_14315d550(((struct class_14670d520 *)(local_38)), v5->f0x8_32, (__clobbered_r8 & 0xffffffffffffff00) | v5->f0xc_8, 0);
            }
        } else {
            sub_14315da00(((struct class_14670d520 *)(local_38)), v5->f0x8_32, v5->f0xc_32, 0, 0);
        }
        v4 = v4 + 8;
    } while (v3 != v4);
    return;
}

int32_t sub_14261afc0(uint32_t a1)
{
    uint64_t v1;
    uint8_t local_18[16];

    sub_1426080d0(((struct class_14670d520 *)(local_18)), a1);
    if ((uint8_t)sub_1451036c0(((struct class_14670d520 *)(local_18))) != 0) {
        if ((uint8_t)sub_144eda480(((struct class_14670d520 *)(local_18))) != 0) {
            v1 = sub_14315d8b0(((struct s_140014c20_0 *)(local_18)), 0xc9c842ef);
            return v1;
        }
    }
    return 0;
}

int8_t sub_14261b010(void)
{
    struct s_14261b010_32 *v1;
    uint64_t v2;

    v1 = ((struct s_1404de4a0_35 *)(*(ptr_u *)&g_14875b5a0));
    if (v1 != NULL) {
        v2 = sub_145220e10();
        if ((uint8_t)v2 != 0) {
            return v1->f0x568_32 != 0;
        }
    }
    return 0;
}

void *sub_14261b040(void)
{
    void *v1;

    v1 = *(ptr_u *)&g_14875b5a0;
    if (v1 != NULL) {
        *(uint8_t *)v1 = 1;
    }
    return v1;
}

void sub_14261b050(void)
{
    struct s_14261b050_32 *v1;
    uint128_t local_98;
    uint8_t local_88[16];
    uint8_t local_78[16];
    uint8_t local_68[16];
    uint8_t local_58[48];

    sub_145cb5ed0();
    sub_145cb6220();
    v1 = (struct s_14261b050_32 *)sub_1406c9a20();
    if (v1 != NULL) {
        if (v1->f0x78_32 == 3) {
            v1->f0x7c_32 = 3;
        }
    }
    sub_144e6c030(local_58, local_88, local_78, local_68, ((uint64_t)(&g_147669050)));
    local_98 = *(uint128_t *)local_58;
    sub_145004850(&local_98);
    sub_145004c30(local_88, local_78, local_68);
    *(uint64_u *)&local_58[32] = 0x3e99999a3f733333;
    *(v256_u *)local_58 = *(v256_t *)&g_14615fcc0;
    *(uint64_u *)&local_58[40] = 0x106463db851ec;
    sub_141034a30(local_58);
    return;
}

void sub_14261b120(uint64_t a1, uint64_t a2)
{
    struct s_14261b120_34 *v1;
    struct s_14261b120_35 *v2;
    struct s_14261b120_36 *v3;
    struct s_14261b120_37 *v4;
    uint64_t v5, v9, v11;
    uint8_t v6, v10;
    uint32_t v7;
    void *v8;
    struct s_14261b120_42 *v12;
    uint64_t local_70;
    uint8_t local_68[8];

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        a2 = __clobbered_rdx;
    }
    v1 = ((struct s_14261b120_34 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
    v2 = ((struct s_1401218b0_32 *)(*(ptr_u *)&g_148d42248));
    v3 = (struct s_14261b120_36 *)v1->f0x12a8_64;
    v1->f0x7c8_8 = 1;
    if (v2 != NULL) {
        v4 = (struct s_14261b120_37 *)v2->f0x8_64;
        if ((uint16_t)(v4->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_68[4] = v2->f0x16_16;
            *(uint32_u *)local_68 = v2->f0x12_32;
            v3->f0x121a4_8 = 1;
            sub_144dbce00(v3, 1, v4, ((struct s_140037f30_1 *)(local_68)), 261);
            a2 = __clobbered_rdx;
        }
    }
    sub_145003ee0(((struct s_140031a00_35 *)(&g_147669050)), a2);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v5 = v1->f0x12a8_64 + 0x126e2;
    v6 = *(uint8_t *)v5;
    *(uint8_t *)v5 = 1;
    sub_1452d22e0(v3, 0);
    v7 = *(uint32_u *)&g_147669780;
    *(uint32_u *)local_68 = v7;
    *(uint32_u *)&local_68[4] = v7;
    sub_145004770(((struct s_140089a50_32 *)(local_68)));
    sub_145cb59f0();
    v8 = ((char *)((void *)v3)) + 0x12338;
    if ((((uint128_t)*(uint64_u *)&g_147669778 ^ (uint128_t)v3->f0x12348_64) | (*(uint128_u *)&g_147669768 ^ *(uint128_u *)v8)) != 0) {
        v3->f0x12348_64 = *(uint64_u *)&g_147669778;
        *(uint128_u *)v8 = *(uint128_u *)&g_147669768;
        v3->f0x12520_64 = ((uint32_t)((((uint128_t)v3->f0x12348_64 ^ (uint128_t)v3->f0x123c8_64) | (*(uint128_u *)v8 ^ *(uint128_u *)(((char *)((void *)v3)) + 0x123b8))) != 0) << 27) | (v3->f0x12520_64 & 0xfffffffff7ffffff);
    }
    sub_145215dc0();
    sub_1456a38a0(35, 0, 1);
    sub_145005a60();
    sub_14013aae0();
    sub_1456a38a0(35, 3, 1);
    sub_14013a6f0();
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v9 = v1->f0x12a8_64 + 0x1237c;
    if (*(uint8_t *)v9 == 1) {
        *(uint8_t *)v9 = 0;
    }
    sub_145cb5aa0();
    if ((((uint128_t)*(uint64_u *)&g_147669778 ^ (uint128_t)v3->f0x12348_64) | (*(uint128_u *)&g_147669768 ^ *(uint128_u *)v8)) != 0) {
        v3->f0x12348_64 = *(uint64_u *)&g_147669778;
        *(uint128_u *)v8 = *(uint128_u *)&g_147669768;
        v3->f0x12520_64 = ((uint32_t)((((uint128_t)v3->f0x12348_64 ^ (uint128_t)v3->f0x123c8_64) | (*(uint128_u *)v8 ^ *(uint128_u *)(((char *)((void *)v3)) + 0x123b8))) != 0) << 27) | (v3->f0x12520_64 & 0xfffffffff7ffffff);
    }
    sub_14013adf0();
    local_70 = (uint64_t)"deferred";
    sub_144dac8f0(local_68, &local_70, 64);
    sub_1419f4000(local_68, ((void *)("_draw")), 64);
    v10 = (uint8_t)sub_1415f2230(local_68);
    sub_1451faa30(v10);
    sub_1456a38a0(35, 2, 1);
    sub_144f8c2e0();
    sub_1401399d0();
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v11 = v1->f0x12a8_64 + 0x1237c;
    if (*(uint8_t *)v11 == 1) {
        *(uint8_t *)v11 = 0;
    }
    sub_144fa7ab0(v3);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    *(uint8_t *)(v1->f0x12a8_64 + 0x126e2) = v6;
    sub_145003ee0(0, __noarg);
    v12 = ((struct s_140032520_39 *)(*(ptr_u *)&g_148d42240));
    if (v12 != NULL) {
        if ((uint16_t)(v12->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v3->f0x121a4_8 = 1;
            *(uint32_u *)local_68 = 0xffffffff;
            *(uint16_u *)&local_68[4] = 0xffff;
            sub_144dbce00(v3, 0, v12, ((struct s_140037f30_1 *)(local_68)), 259);
        }
    }
    v1->f0x7c8_8 = 0;
    sub_145cb5b50();
    return;
}

void sub_14261b500(uint64_t a1, uint64_t a2)
{
    void *v1, *v9, *v18;
    struct s_14261b500_34 *v2;
    struct s_14261b500_35 *v3, *v8;
    uint8_t v4, v11;
    uint32_t v5;
    struct s_1452b8c20_3 *v6;
    uint64_t v7, v12, v13, v16, v17, v19;
    uint16_t v10, v14, v15, v21, v23;
    struct s_14261b500_38 *v20;
    struct s_14261b500_39 *v22;
    struct s_14261b500_40 *v24;
    struct s_14261b500_41 *v25;
    uint8_t local_40[8];

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        a2 = __clobbered_rdx;
    }
    v1 = (void *)*(uint64_t __seg_gs *)0x58;
    v2 = ((struct s_14261b120_34 *)(*(ptr_u *)v1));
    v2->f0x7c8_8 = 1;
    v3 = (struct s_14261b500_35 *)v2->f0x12a8_64;
    sub_145003ee0(((struct s_140031a00_35 *)(&g_147669050)), a2);
    v3->f0x126e2_8 = 1;
    v4 = v3->f0x126e2_8;
    sub_1452d22e0(v3, 32);
    v5 = *(uint32_u *)&g_147669780;
    *(uint32_u *)local_40 = v5;
    *(uint32_u *)&local_40[4] = v5;
    sub_145004770(((struct s_140089a50_32 *)(local_40)));
    v6 = ((struct s_140032520_50 *)(*(ptr_u *)&g_14766b1d8));
    v7 = *(uint64_u *)&g_14766b210;
    if (*(uint8_t *)(*(uint64_u *)(((char *)(v1)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v8 = (struct s_14261b500_35 *)v2->f0x12a8_64;
    *(uint64_u *)local_40 = v7;
    sub_1452b8c20(v8, v7 != 0, local_40, v6, 0, 0, 0, 0);
    v9 = ((char *)((void *)v3)) + 0x12338;
    if ((((uint128_t)*(uint64_u *)&g_147669778 ^ (uint128_t)v3->f0x12348_64) | (*(uint128_u *)&g_147669768 ^ *(uint128_u *)v9)) != 0) {
        v3->f0x12348_64 = *(uint64_u *)&g_147669778;
        *(uint128_u *)v9 = *(uint128_u *)&g_147669768;
        v3->f0x12520_64 = ((uint32_t)((((uint128_t)v3->f0x12348_64 ^ (uint128_t)v3->f0x123c8_64) | (*(uint128_u *)v9 ^ *(uint128_u *)(((char *)((void *)v3)) + 0x123b8))) != 0) << 27) | (v3->f0x12520_64 & 0xfffffffff7ffffff);
    }
    sub_1451faa30(*(uint32_u *)&g_1468bba48);
    v10 = *(uint16_u *)&g_14766b3da;
    if (__builtin_expect(!!(v3->f0x1236e_16 != v10), 0)) {
        v3->f0x1236e_16 = v10;
        v3->f0x12520_64 = ((uint32_t)(v3->f0x123ee_16 != v10) << 20) | (v3->f0x12520_64 & 0xffffffffffefffff);
    }
    v11 = *(uint8_t *)&g_14766b3dc;
    if (v3->f0x1236c_8 != v11) {
        v3->f0x1236c_8 = v11;
        v12 = v3->f0x12520_64;
        if (__builtin_expect(!!(v3->f0x123ec_8 == v11), 0)) {
            v13 = v12 & 0xfffffffffff7ffff;
        } else {
            v13 = v12 | 0x80000;
        }
        v3->f0x12520_64 = v13;
    }
    v14 = *(uint16_u *)&g_14766b3d8;
    if (__builtin_expect(!!(v3->f0x12378_16 != v14), 0)) {
        v3->f0x12378_16 = v14;
        v3->f0x12522_8 = v3->f0x12522_8 | 0x20;
    }
    v15 = *(uint16_u *)&g_14766b298;
    if (v15 != 0) {
        v16 = (uint32_t)v15 >> 2;
        v17 = (uint64_t)v3 + (v16 << 3) + 0x5540;
        if (*(uint64_u *)v17 != (uint64_t)&g_14766b248) {
            *(ptr_u *)v17 = (void *)&g_14766b248;
            v3->f0x20_64 = v3->f0x20_64 | ((uint64_t)4096 << ((uint8_t)v15 & 3));
            sub_144da8e20(v3, v15, 0);
            *(uint16_u *)(((char *)((void *)v3)) + (v16 << 1) + 0x70c0) = 0;
        }
    }
    v18 = ((char *)((void *)v3)) + 0x12310;
    if ((v_fcmp_une32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), *(uint128_u *)v18) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
        *(uint64_u *)v18 = 0x3f8000003f800000;
        *(uint64_u *)(((char *)(v18)) + 8) = 0x3f8000003f800000;
        v3->f0x12520_64 = ((uint32_t)((v_fcmp_une32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), *(uint128_u *)(((char *)((void *)v3)) + 0x12390)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) << 26) | (v3->f0x12520_64 & 0xfffffffffbffffff);
    }
    if (v3->f0x12360_64 != -1) {
        v3->f0x12360_64 = 0xffffffffffffffff;
        v3->f0x12522_8 = v3->f0x12522_8 | 0x20;
    }
    sub_1456a38a0(10, 1, 1);
    sub_144f8c2e0();
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v19 = v2->f0x12a8_64 + 0x1237c;
    if (*(uint8_t *)v19 == 1) {
        *(uint8_t *)v19 = 0;
    }
    sub_144fa7ab0(v3);
    v3->f0x126e2_8 = v4;
    sub_145003ee0(0, __noarg);
    v20 = ((struct s_14005a470_37 *)(*(ptr_u *)&g_14766b210));
    v2->f0x7c8_8 = 0;
    v21 = *(uint16_u *)&g_14a943ab8;
    v22 = (struct s_14261b500_39 *)v20->f0x8_64;
    if ((uint16_t)(v22->f0x12_16 - 1) >= v21) {
        v23 = v21;
    } else {
        *(uint16_u *)&local_40[4] = v20->f0x1c_16;
        *(uint32_u *)local_40 = v20->f0x18_32;
        v3->f0x121a4_8 = 1;
        sub_144dbce00(v3, 0, v22, ((struct s_140037f30_1 *)(local_40)), 259);
        v23 = *(uint16_u *)&g_14a943ab8;
    }
    v24 = ((struct s_14005a470_37 *)(*(ptr_u *)&g_14766b1d8));
    v25 = (struct s_14261b500_41 *)v24->f0x8_64;
    if ((uint16_t)(v25->f0x12_16 - 1) < v23) {
        *(uint16_u *)&local_40[4] = v24->f0x1c_16;
        *(uint32_u *)local_40 = v24->f0x18_32;
        v3->f0x121a4_8 = 1;
        sub_144dbce00(v3, 0, v25, ((struct s_140037f30_1 *)(local_40)), 259);
    }
    return;
}

void sub_14261b910(void)
{
    struct s_14261b910_33 *v1;
    struct s_14261b910_34 *v2;
    struct s_14261b910_37 *v3;
    int32_t v4;
    uint32_t v5, v6;
    struct s_14261c030_0 *v7;
    struct s_14261b910_38 *v8;
    uint8_t local_68[6];
    uint8_t local_60[56];

    v1 = (struct s_14261b910_33 *)sub_1406c9a20();
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_14261b910_34 *)v1->f0x70_64;
    if (v2 == NULL) {
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v3 = ((struct s_140004430_0 *)(*(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776)));
    sub_1452d22e0(v3, 61);
    sub_1411bfff0(((struct s_1411bfff0_0 *)(local_60)), ((void *)(*(uint64_u *)&g_14766b220)), ((void *)(*(uint64_u *)&g_14766b230)), 0, 0);
    ((struct class_14639cab0 *)((struct class_14639cab0 *)local_60))->vf43(((void *)(*(uint64_u *)&g_14766b210)));
    sub_14261ba80(((struct s_14261ba80_0 *)(local_60)));
    sub_1428e4ba0(((struct s_1407a0610_0 *)(local_60)));
    v4 = f32_to_i32_trunc(as_f32((uint32_t)as_u128(log2f(*(float_u *)&g_147669780 / *(float_u *)&g_147669790))));
    if (v4 >= 2) {
        v5 = 1;
        do {
            sub_14261c5e0(((struct s_14261c5e0_0 *)(local_60)), (uint32_t)f32_to_i64_trunc(*(float_u *)&g_147669780) >> ((uint8_t)v5 & 0x1f));
            sub_1428e4ba0(((struct s_1407a0610_0 *)(local_60)));
            v6 = v5 + 1;
            v5 = v6;
        } while ((uint32_t)v4 != v5);
    }
    v7 = ((struct s_14261c030_0 *)(*(ptr_u *)&local_60[48]));
    if (v7 == NULL) {
        v7 = ((struct s_14261c030_0 *)(*(ptr_u *)local_60));
    }
    sub_14261c030(v7, v2);
    v8 = (struct s_14261b910_38 *)v2->f0x8_64;
    if ((uint16_t)(v8->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        *(uint16_u *)&local_68[4] = v2->f0x1c_16;
        *(uint32_u *)local_68 = v2->f0x18_32;
        v3->f0x121a4_8 = 1;
        sub_144dbce00(v3, 0, v8, ((struct s_140037f30_1 *)(local_68)), 259);
    }
    sub_144fa7ab0(v3);
    return;
}

void sub_14261ba80(struct s_14261ba80_0 *a1)
{
    void *v1, *v6, *v18;
    uint64_t v2, v3, v9, v10, v15, v16, v22, v23, v25, v26, v28, v29, v31, v32;
    struct s_14261ba80_35 *v4, *v5;
    uint32_t v7, v27;
    uint16_t v8, v14, v24, v30;
    struct s_14261ba80_37 *v11;
    struct s_14261ba80_39 *v12;
    struct s_14261ba80_40 *v13;
    struct s_14261ba80_41 *v17;
    struct s_14261ba80_42 *v19;
    uint8_t v20, v21;
    uint8_t local_30[8];

    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 1)) {
        sub_1455db994();
        v1 = (void *)*(uint64_t __seg_gs *)0x58;
        v2 = a1->f0x18_64;
        v3 = *(uint64_u *)v1 + 4776;
        v4 = ((struct s_140004430_0 *)(*(ptr_u *)v3));
        if (*(uint8_t *)(*(uint64_u *)(((char *)(v1)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v5 = v4;
            v4 = ((struct s_140004430_0 *)(*(ptr_u *)v3));
        } else {
            v5 = v4;
        }
    } else {
        v3 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
        v4 = ((struct s_140004430_0 *)(*(ptr_u *)v3));
        v2 = a1->f0x18_64;
        v5 = v4;
    }
    *(uint64_u *)local_30 = v2;
    sub_1452b8c20(v4, v2 != 0, local_30, 0, 0, 0, 0, 0);
    v6 = ((char *)((void *)v5)) + 0x12338;
    if ((((uint128_t)*(uint64_u *)&g_147669778 ^ (uint128_t)v5->f0x12348_64) | (*(uint128_u *)&g_147669768 ^ *(uint128_u *)v6)) != 0) {
        v5->f0x12348_64 = *(uint64_u *)&g_147669778;
        *(uint128_u *)v6 = *(uint128_u *)&g_147669768;
        v5->f0x12520_64 = ((uint32_t)((((uint128_t)v5->f0x12348_64 ^ (uint128_t)v5->f0x123c8_64) | (*(uint128_u *)v6 ^ *(uint128_u *)(((char *)((void *)v5)) + 0x123b8))) != 0) << 27) | (v5->f0x12520_64 & 0xfffffffff7ffffff);
    }
    v7 = *(uint32_u *)&g_147669780;
    *(uint32_u *)local_30 = v7;
    *(uint32_u *)&local_30[4] = v7;
    sub_145004770(((struct s_140089a50_32 *)(local_30)));
    v8 = *(uint16_u *)&g_14766b298;
    if (v8 != 0) {
        v9 = (uint32_t)v8 >> 2;
        v10 = (uint64_t)v5 + (v9 << 3) + 0x5540;
        if (*(uint64_u *)v10 != (uint64_t)&g_14766b248) {
            *(ptr_u *)v10 = (void *)&g_14766b248;
            v5->f0x20_64 = v5->f0x20_64 | ((uint64_t)4096 << ((uint8_t)v8 & 3));
            sub_144da8e20(v5, v8, 0);
            *(uint16_u *)(((char *)((void *)v5)) + (v9 << 1) + 0x70c0) = 0;
        }
    }
    v11 = (struct s_14261ba80_37 *)a1->f0x30_64;
    if (v11 == NULL) {
        v11 = (struct s_14261ba80_37 *)a1->f0x0_64;
    }
    v12 = ((struct s_1401218b0_32 *)(*(ptr_u *)(v11->f0x8_64 + 40)));
    v13 = (struct s_14261ba80_40 *)v12->f0x8_64;
    if ((v13->f0x10_16 & 0x1f80) != 2432) {
        if ((uint16_t)(v13->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) goto L_b18;
        v5->f0x121a4_8 = 1;
        *(uint32_u *)local_30 = 0xffffffff;
        *(uint16_u *)&local_30[4] = 0xffff;
    } else {
        if ((uint16_t)(v13->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) goto L_b18;
        *(uint16_u *)&local_30[4] = v12->f0x16_16;
        *(uint32_u *)local_30 = v12->f0x12_32;
        v5->f0x121a4_8 = 1;
    }
    sub_144dbce00(v5, 0, v13, ((struct s_140037f30_1 *)(local_30)), 259);
L_b18:
    v14 = *(uint16_u *)&g_14766b29a;
    if (v14 != 0) {
        v15 = (uint32_t)v14 >> 2;
        v16 = (uint64_t)v5 + (v15 << 3) + 64;
        if (*(uint64_u *)v16 != (uint64_t)v12) {
            *(ptr_u *)v16 = v12;
            v5->f0x20_64 = v5->f0x20_64 | ((uint64_t)1 << ((uint8_t)v14 & 3));
            sub_144d9dcb0(v5, v14, 0);
            *(uint16_u *)(((char *)((void *)v5)) + (v15 << 1) + 0x6200) = 0;
        }
    }
    v17 = ((struct s_1402aa5c0_1 *)(*(ptr_u *)&g_14766b240));
    sub_14517acd0(((void *)(v17->f0xc68_64)), ((void *)(v17->f0xc70_64)), v5, ((struct s_140032520_35 *)(*(uint64_u *)&g_14766b3b0)), *(uint8_t *)&g_1468bba46, 0);
    if (v5->f0x12320_64 != 0) {
        v5->f0x12320_64 = 0;
        v5->f0x12522_8 = v5->f0x12522_8 | 0x80;
    }
    if (v5->f0x12530_32 != 0) {
        *(v256_t *)(((char *)((void *)v5)) + 0x12500) = v256(0, 0, 0, 0);
        *(v256_t *)(((char *)((void *)v5)) + 0x124e0) = v256(0, 0, 0, 0);
        *(v256_t *)(((char *)((void *)v5)) + 0x124c0) = v256(0, 0, 0, 0);
        *(v256_t *)(((char *)((void *)v5)) + 0x124a0) = v256(0, 0, 0, 0);
        *(v256_t *)(((char *)((void *)v5)) + 0x12480) = v256(0, 0, 0, 0);
        *(v256_t *)(((char *)((void *)v5)) + 0x12460) = v256(0, 0, 0, 0);
        *(v256_t *)(((char *)((void *)v5)) + 0x12440) = v256(0, 0, 0, 0);
        *(v256_t *)(((char *)((void *)v5)) + 0x12420) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v5)) + 0x12538) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v5)) + 0x12558) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v5)) + 0x12578) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v5)) + 0x12598) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v5)) + 0x125b8) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v5)) + 0x125d8) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v5)) + 0x125f8) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v5)) + 0x12618) = v256(0, 0, 0, 0);
        v5->f0x12523_8 = v5->f0x12523_8 | 0x20;
    }
    v5->f0x12530_32 = 0;
    sub_14517acc0(v5, 3, 0);
    if (__builtin_expect(!!((*(uint32_u *)v5->f0x12198_64 & 0xc000000) == 0), 0)) {
        if ((uint8_t)sub_144e88f60(v5) != 0) {
            v18 = (void *)v5->f0x12198_64;
            while ((*(uint32_u *)v18 & 0xe000000) != 0x2000000) {
                sub_140037a50(v18, 0, 1);
            }
            sub_140056cb0(v5, __noarg, __noarg);
        }
    }
    v19 = (struct s_14261ba80_42 *)v5->f0x12748_64;
    if (v19 != NULL) {
        v20 = v19->f0xa_8;
        if ((v20 & 0xf) != 0) {
            if ((v20 & 1) != 0) {
                v21 = v5->f0x12750_8;
                if (v5->f0x1236c_8 != v21) {
                    v5->f0x1236c_8 = v21;
                    v22 = v5->f0x12520_64;
                    if (__builtin_expect(!!(v5->f0x123ec_8 == v21), 0)) {
                        v23 = v22 & 0xfffffffffff7ffff;
                    } else {
                        v23 = v22 | 0x80000;
                    }
                    v5->f0x12520_64 = v23;
                }
            }
            if ((v20 & 2) != 0) {
                v24 = v5->f0x12752_16;
                if (v5->f0x1236e_16 != v24) {
                    v5->f0x1236e_16 = v24;
                    v25 = v5->f0x12520_64;
                    if (__builtin_expect(!!(v5->f0x123ee_16 == v24), 0)) {
                        v26 = v25 & 0xffffffffffefffff;
                    } else {
                        v26 = v25 | 0x100000;
                    }
                    v5->f0x12520_64 = v26;
                }
            }
            if ((v20 & 8) != 0) {
                v27 = v5->f0x12758_32;
                if (v5->f0x12368_32 != v27) {
                    v5->f0x12368_32 = v27;
                    v28 = v5->f0x12520_64;
                    if (v5->f0x123e8_32 == v27) {
                        v29 = v28 & 0xfffffffffdffffff;
                    } else {
                        v29 = v28 | 0x2000000;
                    }
                    v5->f0x12520_64 = v29;
                }
            }
            if ((v20 & 4) != 0) {
                v30 = v5->f0x12754_16;
                if (v5->f0x12378_16 != v30) {
                    v5->f0x12378_16 = v30;
                    v5->f0x12522_8 = v5->f0x12522_8 | 0x20;
                }
            }
        }
    }
    v5->f0x12748_64 = 0;
    if (v5->f0x12330_64 != 0) {
        v5->f0x12330_64 = 0;
        v31 = v5->f0x12520_64;
        v5->f0x12520_64 = v5->f0x123b0_64 == 0 ? v31 & 0xfffffff37f46ffff : v31 | 0x480b90000;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v32 = *(uint64_u *)v3 + 0x1237c;
    if (*(uint8_t *)v32 == 1) {
        *(uint8_t *)v32 = 0;
    }
    return;
}

void sub_14261c030(struct s_14261c030_0 *a1, void *a2)
{
    void *v1, *v6, *v16;
    uint64_t v2, v8, v9, v13, v14, v20, v21, v23, v24, v26, v27, v29, v30;
    struct s_14261c030_35 *v3, *v4;
    uint32_t v5, v25;
    uint16_t v7, v12, v22, v28;
    struct s_14261c030_38 *v10;
    struct s_14261c030_39 *v11;
    struct s_14261c030_40 *v15;
    struct s_14261c030_41 *v17;
    uint8_t v18, v19;
    uint8_t local_40[24];

    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 1)) {
        sub_1455db994();
        v1 = (void *)*(uint64_t __seg_gs *)0x58;
        v2 = *(uint64_u *)v1 + 4776;
        v3 = ((struct s_140004430_0 *)(*(ptr_u *)v2));
        if (*(uint8_t *)(*(uint64_u *)(((char *)(v1)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v4 = v3;
            v3 = ((struct s_140004430_0 *)(*(ptr_u *)v2));
        } else {
            v4 = v3;
        }
    } else {
        v2 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
        v3 = ((struct s_140004430_0 *)(*(ptr_u *)v2));
        v4 = v3;
    }
    *(ptr_u *)local_40 = a2;
    sub_1452b8c20(v3, 1, local_40, 0, 0, 0, 0, 0);
    v5 = *(uint32_u *)&g_147669790;
    *(uint64_u *)local_40 = 0;
    *(uint32_u *)&local_40[8] = v5;
    *(uint32_u *)&local_40[12] = v5;
    *(uint64_u *)&local_40[16] = 0x3f80000000000000;
    v6 = ((char *)((void *)v4)) + 0x12338;
    if ((((uint128_t)*(uint64_u *)&local_40[16] ^ (uint128_t)v4->f0x12348_64) | (*(uint128_u *)local_40 ^ *(uint128_u *)v6)) != 0) {
        v4->f0x12348_64 = *(uint64_u *)&local_40[16];
        *(uint128_u *)v6 = *(uint128_u *)local_40;
        v4->f0x12520_64 = ((uint32_t)((((uint128_t)v4->f0x12348_64 ^ (uint128_t)v4->f0x123c8_64) | (*(uint128_u *)v6 ^ *(uint128_u *)(((char *)((void *)v4)) + 0x123b8))) != 0) << 27) | (v4->f0x12520_64 & 0xfffffffff7ffffff);
    }
    *(uint32_u *)local_40 = v5;
    *(uint32_u *)&local_40[4] = v5;
    sub_145004770(((struct s_140089a50_32 *)(local_40)));
    v7 = *(uint16_u *)&g_14766b298;
    if (v7 != 0) {
        v8 = (uint32_t)v7 >> 2;
        v9 = (uint64_t)v4 + (v8 << 3) + 0x5540;
        if (*(uint64_u *)v9 != (uint64_t)&g_14766b248) {
            *(ptr_u *)v9 = (void *)&g_14766b248;
            v4->f0x20_64 = v4->f0x20_64 | ((uint64_t)4096 << ((uint8_t)v7 & 3));
            sub_144da8e20(v4, v7, 0);
            *(uint16_u *)(((char *)((void *)v4)) + (v8 << 1) + 0x70c0) = 0;
        }
    }
    v10 = ((struct s_1401218b0_32 *)(*(ptr_u *)(a1->f0x8_64 + 40)));
    v11 = (struct s_14261c030_39 *)v10->f0x8_64;
    if ((v11->f0x10_16 & 0x1f80) != 2432) {
        if ((uint16_t)(v11->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) goto L_b16;
        v4->f0x121a4_8 = 1;
        *(uint32_u *)local_40 = 0xffffffff;
        *(uint16_u *)&local_40[4] = 0xffff;
    } else {
        if ((uint16_t)(v11->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) goto L_b16;
        *(uint16_u *)&local_40[4] = v10->f0x16_16;
        *(uint32_u *)local_40 = v10->f0x12_32;
        v4->f0x121a4_8 = 1;
    }
    sub_144dbce00(v4, 0, v11, ((struct s_140037f30_1 *)(local_40)), 259);
L_b16:
    v12 = *(uint16_u *)&g_14766b29a;
    if (v12 != 0) {
        v13 = (uint32_t)v12 >> 2;
        v14 = (uint64_t)v4 + (v13 << 3) + 64;
        if (*(uint64_u *)v14 != (uint64_t)v10) {
            *(ptr_u *)v14 = v10;
            v4->f0x20_64 = v4->f0x20_64 | ((uint64_t)1 << ((uint8_t)v12 & 3));
            sub_144d9dcb0(v4, v12, 0);
            *(uint16_u *)(((char *)((void *)v4)) + (v13 << 1) + 0x6200) = 0;
        }
    }
    v15 = ((struct s_1402aa5c0_1 *)(*(ptr_u *)&g_14766b240));
    sub_14517acd0(((void *)(v15->f0xc68_64)), ((void *)(v15->f0xc70_64)), v4, ((struct s_140032520_35 *)(*(uint64_u *)&g_14766b3d0)), *(uint8_t *)&g_1468bba46, 2);
    if (v4->f0x12320_64 != 0) {
        v4->f0x12320_64 = 0;
        v4->f0x12522_8 = v4->f0x12522_8 | 0x80;
    }
    if (v4->f0x12530_32 != 0) {
        *(v256_t *)(((char *)((void *)v4)) + 0x12500) = v256(0, 0, 0, 0);
        *(v256_t *)(((char *)((void *)v4)) + 0x124e0) = v256(0, 0, 0, 0);
        *(v256_t *)(((char *)((void *)v4)) + 0x124c0) = v256(0, 0, 0, 0);
        *(v256_t *)(((char *)((void *)v4)) + 0x124a0) = v256(0, 0, 0, 0);
        *(v256_t *)(((char *)((void *)v4)) + 0x12480) = v256(0, 0, 0, 0);
        *(v256_t *)(((char *)((void *)v4)) + 0x12460) = v256(0, 0, 0, 0);
        *(v256_t *)(((char *)((void *)v4)) + 0x12440) = v256(0, 0, 0, 0);
        *(v256_t *)(((char *)((void *)v4)) + 0x12420) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v4)) + 0x12538) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v4)) + 0x12558) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v4)) + 0x12578) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v4)) + 0x12598) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v4)) + 0x125b8) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v4)) + 0x125d8) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v4)) + 0x125f8) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v4)) + 0x12618) = v256(0, 0, 0, 0);
        v4->f0x12523_8 = v4->f0x12523_8 | 0x20;
    }
    v4->f0x12530_32 = 0;
    sub_14517acc0(v4, 3, 0);
    if (__builtin_expect(!!((*(uint32_u *)v4->f0x12198_64 & 0xc000000) == 0), 0)) {
        if ((uint8_t)sub_144e88f60(v4) != 0) {
            v16 = (void *)v4->f0x12198_64;
            while ((*(uint32_u *)v16 & 0xe000000) != 0x2000000) {
                sub_140037a50(v16, 0, 1);
            }
            sub_140056cb0(v4, __noarg, __noarg);
        }
    }
    v17 = (struct s_14261c030_41 *)v4->f0x12748_64;
    if (v17 != NULL) {
        v18 = v17->f0xa_8;
        if ((v18 & 0xf) != 0) {
            if ((v18 & 1) != 0) {
                v19 = v4->f0x12750_8;
                if (v4->f0x1236c_8 != v19) {
                    v4->f0x1236c_8 = v19;
                    v20 = v4->f0x12520_64;
                    if (__builtin_expect(!!(v4->f0x123ec_8 == v19), 0)) {
                        v21 = v20 & 0xfffffffffff7ffff;
                    } else {
                        v21 = v20 | 0x80000;
                    }
                    v4->f0x12520_64 = v21;
                }
            }
            if ((v18 & 2) != 0) {
                v22 = v4->f0x12752_16;
                if (v4->f0x1236e_16 != v22) {
                    v4->f0x1236e_16 = v22;
                    v23 = v4->f0x12520_64;
                    if (__builtin_expect(!!(v4->f0x123ee_16 == v22), 0)) {
                        v24 = v23 & 0xffffffffffefffff;
                    } else {
                        v24 = v23 | 0x100000;
                    }
                    v4->f0x12520_64 = v24;
                }
            }
            if ((v18 & 8) != 0) {
                v25 = v4->f0x12758_32;
                if (v4->f0x12368_32 != v25) {
                    v4->f0x12368_32 = v25;
                    v26 = v4->f0x12520_64;
                    if (v4->f0x123e8_32 == v25) {
                        v27 = v26 & 0xfffffffffdffffff;
                    } else {
                        v27 = v26 | 0x2000000;
                    }
                    v4->f0x12520_64 = v27;
                }
            }
            if ((v18 & 4) != 0) {
                v28 = v4->f0x12754_16;
                if (v4->f0x12378_16 != v28) {
                    v4->f0x12378_16 = v28;
                    v4->f0x12522_8 = v4->f0x12522_8 | 0x20;
                }
            }
        }
    }
    v4->f0x12748_64 = 0;
    if (v4->f0x12330_64 != 0) {
        v4->f0x12330_64 = 0;
        v29 = v4->f0x12520_64;
        v4->f0x12520_64 = v4->f0x123b0_64 == 0 ? v29 & 0xfffffff37f46ffff : v29 | 0x480b90000;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v30 = *(uint64_u *)v2 + 0x1237c;
    if (*(uint8_t *)v30 == 1) {
        *(uint8_t *)v30 = 0;
    }
    return;
}

void sub_14261c5e0(struct s_14261c5e0_0 *a1, int32_t a2)
{
    void *v1, *v7, *v18;
    uint64_t v2, v3, v9, v10, v15, v16, v22, v23, v25, v26, v28, v29, v31, v32;
    struct s_14261c5e0_35 *v4, *v5;
    float v6;
    uint16_t v8, v14, v24, v30;
    struct s_14261c5e0_37 *v11;
    struct s_14261c5e0_39 *v12;
    struct s_14261c5e0_40 *v13;
    struct s_14261c5e0_41 *v17;
    struct s_14261c5e0_42 *v19;
    uint8_t v20, v21;
    uint32_t v27;
    uint8_t local_48[24];

    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 1)) {
        sub_1455db994();
        v1 = (void *)*(uint64_t __seg_gs *)0x58;
        v2 = a1->f0x18_64;
        v3 = *(uint64_u *)v1 + 4776;
        v4 = ((struct s_140004430_0 *)(*(ptr_u *)v3));
        if (*(uint8_t *)(*(uint64_u *)(((char *)(v1)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v5 = v4;
            v4 = ((struct s_140004430_0 *)(*(ptr_u *)v3));
        } else {
            v5 = v4;
        }
    } else {
        v3 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
        v4 = ((struct s_140004430_0 *)(*(ptr_u *)v3));
        v2 = a1->f0x18_64;
        v5 = v4;
    }
    *(uint64_u *)local_48 = v2;
    sub_1452b8c20(v4, v2 != 0, local_48, 0, 0, 0, 0, 0);
    v6 = (float)a2;
    *(uint64_u *)local_48 = 0;
    *(float_u *)&local_48[8] = v6;
    *(float_u *)&local_48[12] = v6;
    *(uint64_u *)&local_48[16] = 0x3f80000000000000;
    v7 = ((char *)((void *)v5)) + 0x12338;
    if ((((uint128_t)*(uint64_u *)&local_48[16] ^ (uint128_t)v5->f0x12348_64) | (*(uint128_u *)local_48 ^ *(uint128_u *)v7)) != 0) {
        v5->f0x12348_64 = *(uint64_u *)&local_48[16];
        *(uint128_u *)v7 = *(uint128_u *)local_48;
        v5->f0x12520_64 = ((uint32_t)((((uint128_t)v5->f0x12348_64 ^ (uint128_t)v5->f0x123c8_64) | (*(uint128_u *)v7 ^ *(uint128_u *)(((char *)((void *)v5)) + 0x123b8))) != 0) << 27) | (v5->f0x12520_64 & 0xfffffffff7ffffff);
    }
    v8 = *(uint16_u *)&g_14766b298;
    if (v8 != 0) {
        v9 = (uint32_t)v8 >> 2;
        v10 = (uint64_t)v5 + (v9 << 3) + 0x5540;
        if (*(uint64_u *)v10 != (uint64_t)&g_14766b248) {
            *(ptr_u *)v10 = (void *)&g_14766b248;
            v5->f0x20_64 = v5->f0x20_64 | ((uint64_t)4096 << ((uint8_t)v8 & 3));
            sub_144da8e20(v5, v8, 0);
            *(uint16_u *)(((char *)((void *)v5)) + (v9 << 1) + 0x70c0) = 0;
        }
    }
    v11 = (struct s_14261c5e0_37 *)a1->f0x30_64;
    if (v11 == NULL) {
        v11 = (struct s_14261c5e0_37 *)a1->f0x0_64;
    }
    v12 = ((struct s_1401218b0_32 *)(*(ptr_u *)(v11->f0x8_64 + 40)));
    v13 = (struct s_14261c5e0_40 *)v12->f0x8_64;
    if ((v13->f0x10_16 & 0x1f80) != 2432) {
        if ((uint16_t)(v13->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) goto L_b18;
        v5->f0x121a4_8 = 1;
        *(uint32_u *)local_48 = 0xffffffff;
        *(uint16_u *)&local_48[4] = 0xffff;
    } else {
        if ((uint16_t)(v13->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) goto L_b18;
        *(uint16_u *)&local_48[4] = v12->f0x16_16;
        *(uint32_u *)local_48 = v12->f0x12_32;
        v5->f0x121a4_8 = 1;
    }
    sub_144dbce00(v5, 0, v13, ((struct s_140037f30_1 *)(local_48)), 259);
L_b18:
    v14 = *(uint16_u *)&g_14766b29a;
    if (v14 != 0) {
        v15 = (uint32_t)v14 >> 2;
        v16 = (uint64_t)v5 + (v15 << 3) + 64;
        if (*(uint64_u *)v16 != (uint64_t)v12) {
            *(ptr_u *)v16 = v12;
            v5->f0x20_64 = v5->f0x20_64 | ((uint64_t)1 << ((uint8_t)v14 & 3));
            sub_144d9dcb0(v5, v14, 0);
            *(uint16_u *)(((char *)((void *)v5)) + (v15 << 1) + 0x6200) = 0;
        }
    }
    v17 = ((struct s_1402aa5c0_1 *)(*(ptr_u *)&g_14766b240));
    sub_14517acd0(((void *)(v17->f0xc68_64)), ((void *)(v17->f0xc70_64)), v5, ((struct s_140032520_35 *)(*(uint64_u *)&g_14766b3c0)), *(uint8_t *)&g_1468bba46, 1);
    if (v5->f0x12320_64 != 0) {
        v5->f0x12320_64 = 0;
        v5->f0x12522_8 = v5->f0x12522_8 | 0x80;
    }
    if (v5->f0x12530_32 != 0) {
        *(v256_t *)(((char *)((void *)v5)) + 0x12500) = v256(0, 0, 0, 0);
        *(v256_t *)(((char *)((void *)v5)) + 0x124e0) = v256(0, 0, 0, 0);
        *(v256_t *)(((char *)((void *)v5)) + 0x124c0) = v256(0, 0, 0, 0);
        *(v256_t *)(((char *)((void *)v5)) + 0x124a0) = v256(0, 0, 0, 0);
        *(v256_t *)(((char *)((void *)v5)) + 0x12480) = v256(0, 0, 0, 0);
        *(v256_t *)(((char *)((void *)v5)) + 0x12460) = v256(0, 0, 0, 0);
        *(v256_t *)(((char *)((void *)v5)) + 0x12440) = v256(0, 0, 0, 0);
        *(v256_t *)(((char *)((void *)v5)) + 0x12420) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v5)) + 0x12538) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v5)) + 0x12558) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v5)) + 0x12578) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v5)) + 0x12598) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v5)) + 0x125b8) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v5)) + 0x125d8) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v5)) + 0x125f8) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v5)) + 0x12618) = v256(0, 0, 0, 0);
        v5->f0x12523_8 = v5->f0x12523_8 | 0x20;
    }
    v5->f0x12530_32 = 0;
    sub_14517acc0(v5, 3, 0);
    if (__builtin_expect(!!((*(uint32_u *)v5->f0x12198_64 & 0xc000000) == 0), 0)) {
        if ((uint8_t)sub_144e88f60(v5) != 0) {
            v18 = (void *)v5->f0x12198_64;
            while ((*(uint32_u *)v18 & 0xe000000) != 0x2000000) {
                sub_140037a50(v18, 0, 1);
            }
            sub_140056cb0(v5, __noarg, __noarg);
        }
    }
    v19 = (struct s_14261c5e0_42 *)v5->f0x12748_64;
    if (v19 != NULL) {
        v20 = v19->f0xa_8;
        if ((v20 & 0xf) != 0) {
            if ((v20 & 1) != 0) {
                v21 = v5->f0x12750_8;
                if (v5->f0x1236c_8 != v21) {
                    v5->f0x1236c_8 = v21;
                    v22 = v5->f0x12520_64;
                    if (__builtin_expect(!!(v5->f0x123ec_8 == v21), 0)) {
                        v23 = v22 & 0xfffffffffff7ffff;
                    } else {
                        v23 = v22 | 0x80000;
                    }
                    v5->f0x12520_64 = v23;
                }
            }
            if (__builtin_expect(!!((v20 & 2) != 0), 0)) {
                v24 = v5->f0x12752_16;
                if (v5->f0x1236e_16 != v24) {
                    v5->f0x1236e_16 = v24;
                    v25 = v5->f0x12520_64;
                    if (__builtin_expect(!!(v5->f0x123ee_16 == v24), 1)) {
                        v26 = v25 & 0xffffffffffefffff;
                    } else {
                        v26 = v25 | 0x100000;
                    }
                    v5->f0x12520_64 = v26;
                }
            }
            if ((v20 & 8) != 0) {
                v27 = v5->f0x12758_32;
                if (v5->f0x12368_32 != v27) {
                    v5->f0x12368_32 = v27;
                    v28 = v5->f0x12520_64;
                    if (__builtin_expect(!!(v5->f0x123e8_32 == v27), 0)) {
                        v29 = v28 & 0xfffffffffdffffff;
                    } else {
                        v29 = v28 | 0x2000000;
                    }
                    v5->f0x12520_64 = v29;
                }
            }
            if ((v20 & 4) != 0) {
                v30 = v5->f0x12754_16;
                if (v5->f0x12378_16 != v30) {
                    v5->f0x12378_16 = v30;
                    v5->f0x12522_8 = v5->f0x12522_8 | 0x20;
                }
            }
        }
    }
    v5->f0x12748_64 = 0;
    if (v5->f0x12330_64 != 0) {
        v5->f0x12330_64 = 0;
        v31 = v5->f0x12520_64;
        v5->f0x12520_64 = v5->f0x123b0_64 == 0 ? v31 & 0xfffffff37f46ffff : v31 | 0x480b90000;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v32 = *(uint64_u *)v3 + 0x1237c;
    if (*(uint8_t *)v32 == 1) {
        *(uint8_t *)v32 = 0;
    }
    return;
}

void sub_14261cb90(void)
{
    *(uint8_t *)&g_1476b9254 = 1;
    return;
}

void sub_14261cba0(void *a1, int32_t a2)
{
    struct s_14261cba0_32 *v1;
    struct s_14261cba0_33 *v2, *v3, *v5;
    void *v4;
    struct s_14261cba0_34 *v6;
    uint8_t v7, v8;
    uint64_t v9, v10, v12, v13, v15, v16, v18;
    uint16_t v11, v17;
    uint32_t v14;
    uint32_t local_24;

    v1 = ((struct s_1402aa5c0_1 *)(*(ptr_u *)&g_14766b240));
    sub_14517acd0(((void *)(v1->f0xc68_64)), ((void *)(v1->f0xc70_64)), ((struct s_140004430_0 *)(*(uint64_u *)a1)), ((struct s_140032520_35 *)(*(uint64_u *)(g_14766b2c0 + ((int64_t)a2 << 3)))), *(uint8_t *)&g_1468bba45, a2);
    v2 = ((struct s_140004430_0 *)(*(ptr_u *)a1));
    local_24 = a2;
    sub_144da1210(((struct s_14005d3e0_34 *)(v2)), ((struct s_140121c70_1 *)(&local_24)), 1, 0);
    v3 = ((struct s_140004430_0 *)(*(ptr_u *)a1));
    if (v3->f0x12320_64 != 0) {
        v3->f0x12320_64 = 0;
        v3->f0x12522_8 = v3->f0x12522_8 | 0x80;
    }
    if (v3->f0x12530_32 != 0) {
        *(v256_t *)(((char *)((void *)v3)) + 0x12500) = v256(0, 0, 0, 0);
        *(v256_t *)(((char *)((void *)v3)) + 0x124e0) = v256(0, 0, 0, 0);
        *(v256_t *)(((char *)((void *)v3)) + 0x124c0) = v256(0, 0, 0, 0);
        *(v256_t *)(((char *)((void *)v3)) + 0x124a0) = v256(0, 0, 0, 0);
        *(v256_t *)(((char *)((void *)v3)) + 0x12480) = v256(0, 0, 0, 0);
        *(v256_t *)(((char *)((void *)v3)) + 0x12460) = v256(0, 0, 0, 0);
        *(v256_t *)(((char *)((void *)v3)) + 0x12440) = v256(0, 0, 0, 0);
        *(v256_t *)(((char *)((void *)v3)) + 0x12420) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v3)) + 0x12538) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v3)) + 0x12558) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v3)) + 0x12578) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v3)) + 0x12598) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v3)) + 0x125b8) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v3)) + 0x125d8) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v3)) + 0x125f8) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v3)) + 0x12618) = v256(0, 0, 0, 0);
        v3->f0x12523_8 = v3->f0x12523_8 | 0x20;
    }
    v3->f0x12530_32 = 0;
    sub_14517acc0(v3, 3, 0);
    if (__builtin_expect(!!((*(uint32_u *)v3->f0x12198_64 & 0xc000000) == 0), 0)) {
        if ((uint8_t)sub_144e88f60(v3) != 0) {
            v4 = (void *)v3->f0x12198_64;
            while ((*(uint32_u *)v4 & 0xe000000) != 0x2000000) {
                sub_140037a50(v4, 0, 1);
            }
            sub_140056cb0(v3, __noarg, __noarg);
        }
    }
    v5 = ((struct s_140004430_0 *)(*(ptr_u *)a1));
    v6 = (struct s_14261cba0_34 *)v5->f0x12748_64;
    if (v6 != NULL) {
        v7 = v6->f0xa_8;
        if ((v7 & 0xf) != 0) {
            if ((v7 & 1) != 0) {
                v8 = v5->f0x12750_8;
                if (__builtin_expect(!!(v5->f0x1236c_8 != v8), 0)) {
                    v5->f0x1236c_8 = v8;
                    v9 = v5->f0x12520_64;
                    if (__builtin_expect(!!(v5->f0x123ec_8 == v8), 0)) {
                        v10 = v9 & 0xfffffffffff7ffff;
                    } else {
                        v10 = v9 | 0x80000;
                    }
                    v5->f0x12520_64 = v10;
                }
            }
            if ((v7 & 2) != 0) {
                v11 = v5->f0x12752_16;
                if (v5->f0x1236e_16 != v11) {
                    v5->f0x1236e_16 = v11;
                    v12 = v5->f0x12520_64;
                    if (__builtin_expect(!!(v5->f0x123ee_16 == v11), 0)) {
                        v13 = v12 & 0xffffffffffefffff;
                    } else {
                        v13 = v12 | 0x100000;
                    }
                    v5->f0x12520_64 = v13;
                }
            }
            if (__builtin_expect(!!((v7 & 8) != 0), 1)) {
                v14 = v5->f0x12758_32;
                if (v5->f0x12368_32 != v14) {
                    v5->f0x12368_32 = v14;
                    v15 = v5->f0x12520_64;
                    if (__builtin_expect(!!(v5->f0x123e8_32 == v14), 0)) {
                        v16 = v15 & 0xfffffffffdffffff;
                    } else {
                        v16 = v15 | 0x2000000;
                    }
                    v5->f0x12520_64 = v16;
                }
            }
            if ((v7 & 4) != 0) {
                v17 = v5->f0x12754_16;
                if (v5->f0x12378_16 != v17) {
                    v5->f0x12378_16 = v17;
                    v5->f0x12522_8 = v5->f0x12522_8 | 0x20;
                }
            }
        }
    }
    v5->f0x12748_64 = 0;
    if (v5->f0x12330_64 != 0) {
        v5->f0x12330_64 = 0;
        v18 = v5->f0x12520_64;
        v5->f0x12520_64 = v5->f0x123b0_64 == 0 ? v18 & 0xfffffff37f46ffff : v18 | 0x480b90000;
    }
    return;
}

int8_t sub_14261cec0(struct s_14261cec0_0 *a1, uint32_t a2)
{
    struct s_14261cec0_32 *v1, *v16, *v17;
    uint32_t v2, v4, v6, v7, v10, v12, v13, v14, v18, v19, v21, v23, v24, v27, v29, v30, v31, v34, v37,
        v38, v40, v42, v43, v46, v48, v49, v50, v51, v52, v54, v56, v57, v60, v62, v63, v64, v67, v68,
        v69, v70, v71, v72, v74, v76, v77, v80, v82, v83, v85;
    void *v3, *v8, *v11, *v20, *v25, *v28, *v35, *v39, *v44, *v47, *v53, *v58, *v61, *v66, *v73, *v78,
        *v81;
    uint128_t v5, v9, v22, v26, v41, v45, v55, v59, v75, v79;
    bool v15, v84;
    uint64_t v32, v33, v36, v65;
    uint128_t local_48;
    uint128_t local_38;

    v1 = (struct s_14261cec0_32 *)a1->f0x58_64;
    if (v1 == NULL) {
        if (a1->f0x568_32 != 0) {
            return 0;
        }
        v2 = a1->f0x8_32;
        if (v2 == 0) {
            return 0;
        }
        v3 = (void *)a1->f0x10_64;
        v4 = v2 - 1;
        v5 = (uint8_t)a2 & 0x7f;
        v6 = a2 >> 7;
        for (;;) {
            v7 = v6 & v4;
            v8 = ((char *)(v3)) + (uint64_t)v7 * 336;
            v9 = *(uint128_t *)v8;
            v10 = movemask8x16(v_eq8x16(v9, v_shuffle8x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v10 != 0) {
                v11 = ((char *)(v8)) + 16;
                v12 = (uint16_t)v10;
                do {
                    v13 = ctz32(v12);
                    if (*(uint32_u *)(((char *)(v11)) + (uint64_t)v13 * 20) != a2) goto continue_14261cfcd;
                    v14 = (v7 << 4) | v13;
                    v15 = v14 == -1;
                    v16 = (struct s_14261cec0_32 *)((v15 ? 0 : (uint64_t)v3 + (uint64_t)(v14 >> 4) * 336 + (uint64_t)(v13 & 0xf) * 20 + 16) + 4);
                    v17 = v14 != -1 ? v16 : NULL;
                    if (v15) {
                        return 0;
                    }
                    v18 = a1->f0x18_32;
                    if (v18 == 0) {
                        return 0;
                    }
                    v19 = *(uint32_u *)v16;
                    v20 = (void *)a1->f0x20_64;
                    v21 = v18 - 1;
                    v22 = (uint8_t)v19 & 0x7f;
                    v23 = v19 >> 7;
                    for (;;) {
                        v24 = v23 & v21;
                        v25 = ((char *)(v20)) + (uint64_t)v24 * 6416;
                        v26 = *(uint128_t *)v25;
                        v27 = movemask8x16(v_eq8x16(v26, v_shuffle8x16(v22, v22, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v27 != 0) {
                            v28 = ((char *)(v25)) + 16;
                            v29 = (uint16_t)v27;
                            do {
                                v30 = ctz32(v29);
                                if (*(uint32_u *)(((char *)(v28)) + (uint64_t)v30 * 400) != v19) goto continue_14261d0df;
                                v31 = (v24 << 4) | v30;
                                v32 = (uint64_t)(v30 & 0xf) * 400 + ((uint64_t)v20 + (uint64_t)(v31 >> 4) * 6416);
                                v33 = v31 != -1 ? v32 + 16 : 0;
                                if (v31 == -1) {
                                    return 0;
                                }
                                v34 = *(uint32_u *)(v32 + 28);
                                if (v34 >= 9) {
                                    return 0;
                                }
                                if ((uint8_t)sub_145852eb0(*(uint32_u *)(v33 + 12)) == 0) {
                                    return 0;
                                }
                                if (v34 != 0) {
                                    v35 = (void *)(v32 + 48);
                                    v36 = v34 * 48;
                                    do {
                                        if ((uint8_t)sub_14261a710(v35) == 0) {
                                            return 0;
                                        }
                                        v35 = ((char *)(v35)) + 48;
                                        v36 = v36 - 48;
                                    } while (v36 != 0);
                                }
                                v37 = a1->f0x48_32;
                                if (v37 == 0) {
                                    return 0;
                                }
                                v38 = v17->f0xc_32;
                                v39 = (void *)a1->f0x50_64;
                                v40 = v37 - 1;
                                v41 = (uint8_t)v38 & 0x7f;
                                v42 = v38 >> 7;
                                for (;;) {
                                    v43 = v42 & v40;
                                    v44 = ((char *)(v39)) + (uint64_t)v43 * 528;
                                    v45 = *(uint128_t *)v44;
                                    v46 = movemask8x16(v_eq8x16(v45, v_shuffle8x16(v41, v41, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                    if (v46 != 0) {
                                        v47 = ((char *)(v44)) + 16;
                                        v48 = (uint16_t)v46;
                                        do {
                                            v49 = ctz32(v48);
                                            if (*(uint32_u *)(((char *)(v47)) + (v49 << 5)) != v38) goto continue_14261d1de;
                                            v50 = (v43 << 4) | v49;
                                            if (v50 == -1) {
                                                return 0;
                                            }
                                            if ((uint8_t)sub_145eb7840(((struct s_145eb7840_0 *)(((char *)(v39)) + (uint64_t)(v50 >> 4) * 528 + ((v49 & 0xf) << 5) + 24))) == 0) {
                                                return 0;
                                            }
                                            v51 = a1->f0x38_32;
                                            if (v51 == 0) {
                                                return 0;
                                            }
                                            v52 = v17->f0x8_32;
                                            v53 = (void *)a1->f0x40_64;
                                            v54 = v51 - 1;
                                            v55 = (uint8_t)v52 & 0x7f;
                                            v56 = v52 >> 7;
                                            for (;;) {
                                                v57 = v56 & v54;
                                                v58 = ((char *)(v53)) + (uint64_t)v57 * 784;
                                                v59 = *(uint128_t *)v58;
                                                v60 = movemask8x16(v_eq8x16(v59, v_shuffle8x16(v55, v55, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                                if (v60 != 0) {
                                                    v61 = ((char *)(v58)) + 16;
                                                    v62 = (uint16_t)v60;
                                                    do {
                                                        v63 = ctz32(v62);
                                                        if (*(uint32_u *)(((char *)(v61)) + v63 * 48) != v52) goto continue_14261d296;
                                                        v64 = (v57 << 4) | v63;
                                                        v65 = v64 != -1 ? (v63 & 0xf) * 48 + ((uint64_t)v53 + (uint64_t)(v64 >> 4) * 784) + 16 : 0;
                                                        if (v64 == -1) {
                                                            return 0;
                                                        }
                                                        v66 = (void *)(v65 + 16);
                                                        local_48 = *(uint128_t *)v66;
                                                        if ((uint8_t)sub_145eb7830(&local_48) == 0) {
                                                            return 0;
                                                        }
                                                        local_38 = *(uint128_t *)v66;
                                                        sub_145cb66e0(&local_38);
                                                        a1->f0x58_64 = (uint64_t)v17;
                                                        return 1;
                                                    continue_14261d296:
                                                        v67 = (v62 - 1) & v62;
                                                        v62 = v67;
                                                    } while (v62 != 0);
                                                }
                                                if (movemask8x16(v_select8x16(v59, v_neg8x16(v59), v59) & v_ne8x16(v59, 0)) != 0) {
                                                    return 0;
                                                }
                                                v56 = v57 + 1;
                                            }
                                        continue_14261d1de:
                                            v68 = (v48 - 1) & v48;
                                            v48 = v68;
                                        } while (v48 != 0);
                                    }
                                    if (movemask8x16(v_select8x16(v45, v_neg8x16(v45), v45) & v_ne8x16(v45, 0)) != 0) {
                                        return 0;
                                    }
                                    v42 = v43 + 1;
                                }
                            continue_14261d0df:
                                v69 = (v29 - 1) & v29;
                                v29 = v69;
                            } while (v29 != 0);
                        }
                        if (movemask8x16(v_select8x16(v26, v_neg8x16(v26), v26) & v_ne8x16(v26, 0)) != 0) {
                            return 0;
                        }
                        v23 = v24 + 1;
                    }
                continue_14261cfcd:
                    v70 = (v12 - 1) & v12;
                    v12 = v70;
                } while (v12 != 0);
            }
            if (movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0)) != 0) break;
            v6 = v7 + 1;
        }
    } else {
        v71 = a1->f0x8_32;
        if (v71 == 0) {
            v72 = 0xffffffff;
            v73 = (void *)a1->f0x10_64;
        } else {
            v73 = (void *)a1->f0x10_64;
            v74 = v71 - 1;
            v75 = (uint8_t)a2 & 0x7f;
            v76 = a2 >> 7;
            for (;;) {
                v77 = v76 & v74;
                v78 = ((char *)(v73)) + (uint64_t)v77 * 336;
                v79 = *(uint128_t *)v78;
                v80 = movemask8x16(v_eq8x16(v79, v_shuffle8x16(v75, v75, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v80 != 0) {
                    v81 = ((char *)(v78)) + 16;
                    v82 = (uint16_t)v80;
                    do {
                        v83 = ctz32(v82);
                        if (*(uint32_u *)(((char *)(v81)) + (uint64_t)v83 * 20) == a2) {
                            v72 = v83 | (v77 << 4);
                            v84 = v72 == -1;
                            if ((uint64_t)v1 == (v84 ? 0 : (v84 ? 0 : (uint64_t)(v72 >> 4) * 336 + (uint64_t)v73 + (uint64_t)(v72 & 0xf) * 20 + 16) + 4)) {
                                return 1;
                            }
                            return 0;
                        }
                        v85 = (v82 - 1) & v82;
                        v82 = v85;
                    } while (v82 != 0);
                }
                if (movemask8x16(v_select8x16(v79, v_neg8x16(v79), v79) & v_ne8x16(v79, 0)) != 0) {
                    v72 = 0xffffffff;
                    break;
                }
                v76 = v77 + 1;
            }
        }
        v84 = v72 == -1;
        if ((uint64_t)v1 == (v84 ? 0 : (v84 ? 0 : (uint64_t)(v72 >> 4) * 336 + (uint64_t)v73 + (uint64_t)(v72 & 0xf) * 20 + 16) + 4)) {
            return 1;
        }
    }
    return 0;
}

int32_t sub_14261d330(struct s_14261d330_0 *a1, struct s_14261d330_1 *a2, struct s_14261d330_2 *a3)
{
    void *v1, *v4, *v9, *v12, *v18, *v26, *v27, *v28, *v29, *v34, *v36;
    uint32_t v2, v3, v5, v7, v8, v11, v13, v14, v15, v19, v21, v24, v25, v31, v32, v40;
    uint128_t v6, v10;
    uint8_t v16, v35;
    uint64_t v17, v22, v30, v37, v38, v39;
    uint32_t v20, v33;
    struct s_14261d330_32 *v23;

    v1 = (void *)a1->f0x58_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = a1->f0x18_32;
    if (v2 == 0) {
        return 0;
    }
    v3 = *(uint32_u *)v1;
    v4 = (void *)a1->f0x20_64;
    v5 = v2 - 1;
    v6 = (uint8_t)v3 & 0x7f;
    v7 = v3 >> 7;
    for (;;) {
        v8 = v7 & v5;
        v9 = ((char *)(v4)) + (uint64_t)v8 * 6416;
        v10 = *(uint128_t *)v9;
        v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16(v6, v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v11 != 0) {
            v12 = ((char *)(v9)) + 16;
            v13 = (uint16_t)v11;
            do {
                v14 = ctz32(v13);
                if (*(uint32_u *)(((char *)(v12)) + (uint64_t)v14 * 400) != v3) goto continue_14261d3b1;
                v15 = (v8 << 4) | v14;
                if (__builtin_expect(!!(v15 == -1), 1)) {
                    return 0;
                }
                v16 = a2->f0x8_8;
                v17 = (uint64_t)(v14 & 0xf) * 400 + ((uint64_t)v4 + (uint64_t)(v15 >> 4) * 6416);
                v18 = (void *)(v17 + 16);
                if (*(uint32_u *)(v17 + 28) <= v16) {
                    return 0;
                }
                v19 = *(uint32_u *)(((char *)(v18)) + ((uint32_t)((uint64_t)v16 * 3) << 4) + 32);
                if (v19 == 0) {
                    return 0;
                }
                v20 = a1->f0x568_32;
                if (v20 == 8) {
                    return 0;
                }
                v21 = a2->f0x4_32;
                v22 = (uint64_t)v21 & 0x1ffff;
                if (v22 == 0x1ffff) {
                    return 0;
                }
                v23 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v21 >> 17) & 0x1f) << 3))));
                if (v23 == NULL) {
                    return 0;
                }
                v24 = *(uint32_u *)(v23->f0x28_64 + (v22 << 2));
                if (((v24 >> 17) & 0x3ff) != v21 >> 22) {
                    return 0;
                }
                v25 = v23->f0x30_32;
                if ((v24 & v25) != v25) {
                    return 0;
                }
                v26 = (void *)v23->f0x0_64;
                if (v26 == NULL) {
                    return 0;
                }
                v27 = ((char *)(v26)) + (uint32_t)v22 * v23->f0x8_32;
                v28 = ((char *)(v27)) + 48;
                if ((*(uint8_t *)v28 & 0xfe) != 2) {
                    return 0;
                }
                v29 = ((char *)((void *)a1)) + 96;
                if (v20 >= 1) {
                    v30 = a1->f0x564_32 + 1;
                    v31 = v20;
                    do {
                        if (*(uint32_u *)(((char *)(v29)) + (int64_t)(int32_t)((uint32_t)v30 - (((int32_t)v30 > -1 ? (uint32_t)v30 : (uint32_t)(v30 + 7)) & 0xfffffff8)) * 160 + 16) == v21) {
                            return 0;
                        }
                        v30 = (uint32_t)v30 + 1;
                        v31 = v31 - 1;
                    } while (v31 != 0);
                }
                v32 = a1->f0x560_32;
                v33 = v32 != 7 ? v32 + 1 : 0;
                a1->f0x560_32 = v33;
                a1->f0x568_32 = v20 + 1;
                v34 = ((char *)(v29)) + (int64_t)v33 * 160;
                sub_1456fec70(((struct s_1456fec20_0 *)(v34)));
                *(uint32_u *)(((char *)(v34)) + 8) = a2->f0x0_32;
                *(uint32_u *)(((char *)(v34)) + 16) = a2->f0x4_32;
                *(uint32_u *)(((char *)(v34)) + 20) = v19;
                v35 = *(uint8_t *)v28;
                if (v35 == 3) {
                    sub_14261a110(((struct s_1400016d0_33 *)(v27)), v34);
                } else if (v35 == 2) {
                    sub_14261a1b0(((struct s_14261a1b0_0 *)(v27)), v34);
                }
                sub_1458beab0(((struct s_1426081c0_32 *)(v34)), 1);
                v36 = ((char *)(v34)) + 128;
                v37 = *(uint64_u *)v36;
                if (v37 != 0) {
                    ((fn_t)v37)(((uint64_t)v34 + 47) & 0xfffffffffffffff0);
                }
                v38 = a3->f0x0_64;
                if (!(v38 == 0)) {
                    ((fn_t)a3->f0x10_64)(((uint64_t)v34 + 47) & 0xfffffffffffffff0, v38);
                    *(uint64_u *)(((char *)(v34)) + 112) = a3->f0x8_64;
                    *(uint64_u *)(((char *)(v34)) + 120) = a3->f0x10_64;
                    *(uint64_u *)v36 = a3->f0x18_64;
                } else {
                    v39 = a3->f0x8_64;
                    if (v39 == 0) {
                        *(uint128_u *)(((char *)(v34)) + 112) = 0;
                    } else {
                        *(uint64_u *)(((uint64_t)v34 + 47) & 0xfffffffffffffff0) = v39;
                        *(ptr_u *)(((char *)(v34)) + 112) = (void *)sub_140204af0;
                        *(ptr_u *)(((char *)(v34)) + 120) = (void *)sub_145220e00;
                    }
                    *(uint64_u *)v36 = 0;
                }
                *(uint32_u *)(((char *)(v34)) + 136) = a2->f0x8_8;
                return 1;
            continue_14261d3b1:
                v40 = (v13 - 1) & v13;
                v13 = v40;
            } while (v13 != 0);
        }
        if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) break;
        v7 = v8 + 1;
    }
    return 0;
}

uint64_t sub_14261d640(void)
{
    uint64_t v1;

    sub_145c26ed0();
    v1 = sub_1456fea90(((struct class_14655b9b0 *)(sub_14504c1b0())));
    *(uint32_u *)&g_14766b108 = v1;
    return sub_145708710((uint32_t)v1);
}

int8_t sub_14261d670(uint32_t a1)
{
    struct s_14261d670_32 *v1;
    uint32_t v2, v4, v6, v7, v10, v12, v13, v14;
    void *v3, *v8, *v11;
    uint128_t v5, v9;

    v1 = ((struct s_140005d90_32 *)(*(ptr_u *)&g_14875b5a0));
    v2 = v1->f0x8_32;
    if (v2 == 0) {
        return 0;
    }
    v3 = (void *)v1->f0x10_64;
    v4 = v2 - 1;
    v5 = (uint8_t)a1 & 0x7f;
    v6 = a1 >> 7;
    for (;;) {
        v7 = v6 & v4;
        v8 = ((char *)(v3)) + (uint64_t)v7 * 336;
        v9 = *(uint128_t *)v8;
        v10 = movemask8x16(v_eq8x16(v9, v_shuffle8x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (__builtin_expect(!!(v10 != 0), 0)) {
            v11 = ((char *)(v8)) + 16;
            v12 = (uint16_t)v10;
            do {
                v13 = ctz32(v12);
                if (*(uint32_u *)(((char *)(v11)) + (uint64_t)v13 * 20) == a1) {
                    return (v13 | (v7 << 4)) != -1;
                }
                v14 = (v12 - 1) & v12;
                v12 = v14;
            } while (v12 != 0);
        }
        if (movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0)) != 0) break;
        v6 = v7 + 1;
    }
    return 0;
}

void sub_14261d700(void *a1, uint32_t a2)
{
    sub_14261a040(a1, a2); return;
}

int8_t sub_14261d710(uint32_t a1)
{
    return sub_14261cec0(((struct s_14261cec0_0 *)(*(uint64_u *)&g_14875b5a0)), a1);
}

int32_t sub_14261d720(uint32_t a1, uint32_t a2, uint8_t a3)
{
    struct s_14261d330_0 *v1;
    uint8_t local_2d[1];
    uint8_t local_2c[9];
    uint8_t local_20[32];

    *(uint32_u *)local_2c = a1;
    v1 = ((struct s_14261d330_0 *)(*(ptr_u *)&g_14875b5a0));
    *(uint32_u *)&local_2c[4] = a2;
    *(uint8_t *)&local_2c[8] = a3;
    *(ptr_u *)local_20 = local_2d;
    *(ptr_u *)&local_20[16] = (void *)sub_140004380;
    *(ptr_u *)&local_20[8] = (void *)sub_14261d780;
    *(ptr_u *)&local_20[24] = (void *)sub_140004380;
    return sub_14261d330(v1, ((struct s_1400601e0_33 *)(local_2c)), ((struct s_1400548c0_2 *)(local_20)));
}

void sub_14261d780(uint64_t a1, uint32_t a2, uint32_t a3, uint64_t a4)
{
    uint32_t v1;
    struct class_1462b0740 *v2;
    uint8_t local_d8[181];

    if (a3 < 4) {
        return;
    }
    if (a3 == 8) {
        v1 = 2;
    } else if (a3 != 7) {
        v1 = 0;
    } else {
        v1 = 1;
    }
    ((struct class_146209880 *)((struct class_146209880 *)local_d8))->ctor();
    v2 = ((struct class_1462b0740 *)(*(ptr_u *)&g_14ab6c898));
    *(ptr_u *)local_d8 = (void *)&g_146203020;
    *(uint64_u *)&local_d8[160] = a4;
    *(uint32_u *)&local_d8[168] = 0;
    *(uint32_u *)&local_d8[172] = a2;
    *(uint32_u *)&local_d8[176] = v1;
    *(uint8_t *)&local_d8[180] = a4 != 0;
    *(uint32_u *)&local_d8[16] = 0x434a4bcc;
    if (__builtin_expect(!!(v2 == NULL), 0)) {
        sub_145bd9220();
        v2 = ((struct class_1462b0740 *)(*(ptr_u *)&g_14ab6c898));
    }
    ((struct class_1462b0740 *)(v2))->vf1(((struct s_1401b3190_35 *)(local_d8)), 0);
    ((struct class_146209880 *)((struct class_146209880 *)local_d8))->dtor();
    return;
}

void class_1462b0790::sub_14261d840(int32_t a2)
{
    uint64_t v1, v5, v6;
    uint16_t v2, v4;
    void *v3, *v7;

    v1 = (uint64_t)this + ((uint64_t)(uint32_t)a2 << 1) + 84;
    v2 = *(uint16_u *)v1;
    v3 = *(ptr_u *)(((char *)((void *)this)) + ((uint32_t)v2 << 4) + 16);
    if (v3 == NULL) {
        v4 = v2;
    } else {
        VCALL(v3, 0)(v3, 1);
        v4 = *(uint16_u *)v1;
    }
    v5 = (int64_t)(int32_t)this->f0x5c_32 - 1;
    if ((int32_t)v5 > a2) {
        v6 = a2;
        do {
            v7 = ((char *)((void *)this)) + (v6 << 1);
            v6 = v6 + 1;
            *(uint16_u *)(((char *)(v7)) + 84) = *(uint16_u *)(((char *)(v7)) + 86);
        } while (v5 != v6);
    }
    this->f0x5c_32 = v5;
    *(uint16_u *)(((char *)((void *)this)) + ((uint64_t)v4 << 1) + 74) = this->f0x48_16;
    this->f0x48_16 = v4;
    return;
}

void class_1462b0790::sub_14261d8c0(void *a2)
{
    uint32_t v1;
    void *v2, *v8, *v11;
    uint32_t v3;
    uint64_t v4, v5, v6, v10;
    uint16_t v7, v9;

    v1 = this->f0x5c_32;
    if (v1 < 1) {
        return;
    }
    v2 = ((char *)((void *)this)) + 8;
    v3 = 0;
    v4 = (uint32_t)v1;
    do {
        v5 = (uint64_t)this + ((uint64_t)v3 << 1) + 84;
        v6 = *(uint64_u *)(((char *)(v2)) + ((uint32_t)*(uint16_u *)v5 << 4) + 8);
        if (v6 != 0) {
            if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 11))(a2, v6)   != 0) {
                v7 = *(uint16_u *)v5;
                v8 = *(ptr_u *)(((char *)(v2)) + ((uint32_t)v7 << 4) + 8);
                if (v8 == NULL) {
                    v9 = v7;
                } else {
                    VCALL(v8, 0)(v8, 1);
                    v9 = *(uint16_u *)v5;
                }
                v4 = (int64_t)(int32_t)this->f0x5c_32 - 1;
                if ((int32_t)v4 > (int32_t)v3) {
                    v10 = (int32_t)v3;
                    do {
                        v11 = ((char *)((void *)this)) + (v10 << 1);
                        v10 = v10 + 1;
                        *(uint16_u *)(((char *)(v11)) + 84) = *(uint16_u *)(((char *)(v11)) + 86);
                    } while (v4 != v10);
                }
                this->f0x5c_32 = v4;
                *(uint16_u *)(((char *)((void *)this)) + ((uint64_t)v9 << 1) + 74) = this->f0x48_16;
                this->f0x48_16 = v9;
                continue;
            }
            v4 = this->f0x5c_32;
        }
        v3 = v3 + 1;
    } while ((int32_t)v3 < (int32_t)v4);
    return;
}

void class_1462b0790::sub_14261d980()
{
    uint32_t v1;
    void *v2, *v8, *v11;
    uint32_t v3;
    uint64_t v4, v5, v10;
    struct s_14261d980_32 *v6;
    uint16_t v7, v9;

    v1 = this->f0x5c_32;
    if (v1 < 1) {
        return;
    }
    v2 = ((char *)((void *)this)) + 8;
    v3 = 0;
    v4 = (uint32_t)v1;
    do {
        v5 = (uint64_t)this + ((uint64_t)v3 << 1) + 84;
        v6 = ((struct s_140459560_33 *)(*(ptr_u *)(((char *)(v2)) + ((uint32_t)*(uint16_u *)v5 << 4) + 8)));
        if (v6 != NULL) {
            if ((v6->f0x20_8 & 2) == 0) {
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v6, 8))(v6)   != 0) {
                    v7 = *(uint16_u *)v5;
                    v8 = *(ptr_u *)(((char *)(v2)) + ((uint32_t)v7 << 4) + 8);
                    if (v8 == NULL) {
                        v9 = v7;
                    } else {
                        VCALL(v8, 0)(v8, 1);
                        v9 = *(uint16_u *)v5;
                    }
                    v4 = (int64_t)(int32_t)this->f0x5c_32 - 1;
                    if ((int32_t)v4 > (int32_t)v3) {
                        v10 = (int32_t)v3;
                        do {
                            v11 = ((char *)((void *)this)) + (v10 << 1);
                            v10 = v10 + 1;
                            *(uint16_u *)(((char *)(v11)) + 84) = *(uint16_u *)(((char *)(v11)) + 86);
                        } while (v4 != v10);
                    }
                    this->f0x5c_32 = v4;
                    *(uint16_u *)(((char *)((void *)this)) + ((uint64_t)v9 << 1) + 74) = this->f0x48_16;
                    this->f0x48_16 = v9;
                    continue;
                }
                v4 = this->f0x5c_32;
            }
        }
        v3 = v3 + 1;
    } while ((int32_t)v3 < (int32_t)v4);
    return;
}

int8_t sub_14261da40(struct s_14261da40_0 *a1, struct s_14261da40_1 *a2)
{
    if (a2->f0x10_32 != a1->f0x10_32) {
        return 0;
    }
    return (((uint128_t)a2->f0xb0_64 ^ (uint128_t)a1->f0xb0_64) | (*(uint128_u *)(((char *)((void *)a2)) + 160) ^ *(uint128_u *)(((char *)((void *)a1)) + 160))) == 0;
}

int32_t sub_14261da80(struct s_14261da80_0 *a1, struct s_14261da80_1 *a2, uint32_t a3)
{
    uint32_t v1;

    if (a2 == NULL) {
        return 1;
    }
    if (a3 != 24) {
        v1 = 2;
    } else {
        a2->f0x10_64 = a1->f0xb0_64;
        *(uint128_u *)a2 = *(uint128_u *)(((char *)((void *)a1)) + 160);
        v1 = 0;
    }
    return v1;
}

void *sub_14261dab0(void)
{
    return *(ptr_u *)&g_14766b4f8;
}

void sub_14261dac0(void)
{
    void *v1;
    uint64_t v2, v12, v13;
    struct s_14261dac0_35 *v3;
    struct s_14261dac0_37 *v4;
    struct s_14261dac0_38 *v5;
    uint8_t v6, v11;
    uint32_t v7, v8;
    struct s_14261dac0_39 *v9;
    struct s_14261dac0_40 *v10;
    uint8_t local_20[6];

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = (void *)*(uint64_t __seg_gs *)0x58;
    v2 = *(uint64_u *)v1 + 4776;
    sub_140369a50(((struct s_140004430_0 *)(*(uint64_u *)v2)), 81);
    if (*(uint8_t *)(*(uint64_u *)(((char *)(v1)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v3 = ((struct s_140004430_0 *)(*(ptr_u *)v2));
    sub_1425e9410(((struct s_140cc2d30_0 *)(&g_14766b450)));
    v4 = ((struct s_14261dac0_37 *)(*(ptr_u *)&g_148d41f80));
    v5 = (struct s_14261dac0_38 *)v4->f0x8_64;
    v6 = (v4->f0x12_8 >> 1) & 0xf;
    v7 = lshr32((uint32_t)v5->f0x38_16, v6);
    v8 = lshr32((uint32_t)v5->f0x3a_16, v6);
    sub_1425e9a60(((struct s_140cc2d30_0 *)(&g_14766b450)), v5->f0x28_64, (v7 + 3 + (v7 == 0)) >> 2, (v8 + 3 + (v8 == 0)) >> 2);
    v9 = (struct s_14261dac0_39 *)sub_142618010();
    if (v9 != NULL) {
        v10 = (struct s_14261dac0_40 *)v9->f0x8_64;
        if ((uint16_t)((uint32_t)v10->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_20[4] = v9->f0x1c_16;
            *(uint32_u *)local_20 = v9->f0x18_32;
            v3->f0x121a4_8 = 1;
            sub_144dbce00(v3, 0, v10, ((struct s_140037f30_1 *)(local_20)), 259);
        }
    }
    v11 = *(uint8_t *)&g_14766b581;
    sub_1425ebe90(&g_14766b450, *(uint64_u *)(*(uint64_u *)(((char *)(sub_142618010())) + 8) + 40), v11);
    sub_1425ec920(&g_14766b450, v11);
    v12 = *(uint64_u *)&g_148d41f58;
    v13 = ((uint64_t)(sub_1452b8c10()));
    sub_1425ed190(0, ((struct s_1425ed190_1 *)(&g_14766b450)), *(uint64_u *)(*(uint64_u *)(((char *)(sub_142618010())) + 8) + 40), v13, v12);
    return;
}
