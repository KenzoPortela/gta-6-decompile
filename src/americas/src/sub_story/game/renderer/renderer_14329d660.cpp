#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14329d660.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/streaming/streaming_140006b10.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000dce0.h"
#include "americas/src/sub_story/game/control/control_140019db0.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/control/control_14001b8c0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/renderer/renderer_140031a00.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/renderer/renderer_140037a50.h"
#include "americas/src/sub_story/game/physics/physics_140038430.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_14003eee0.h"
#include "americas/src/sub_story/game/audio/audio_140040480.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140051bc0.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/renderer/renderer_140056a20.h"
#include "americas/src/sub_story/game/renderer/renderer_140056cb0.h"
#include "americas/src/sub_story/game/audio/audio_14005a470.h"
#include "americas/src/sub_story/game/task/ai_14005bce0.h"
#include "americas/src/sub_story/game/renderer/renderer_140064010.h"
#include "americas/src/sub_story/game/physics/physics_140069d60.h"
#include "americas/src/sub_story/game/control/control_14006e840.h"
#include "americas/src/sub_story/game/scene/scene_1400715f0.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400aea90.h"
#include "americas/src/sub_story/game/renderer/bumpTexture.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bc200.h"
#include "americas/src/sub_story/game/physics/physics_1400c4de0.h"
#include "americas/src/sub_story/game/script/script_1400c75d0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/network/network_1400f8e20.h"
#include "americas/src/sub_story/game/renderer/renderer_140113370.h"
#include "americas/src/sub_story/game/network/network_140118560.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/system/system_140129960.h"
#include "americas/src/sub_story/game/renderer/renderer_1401399d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14013a6f0.h"
#include "americas/src/sub_story/game/audio/audio_14013b5a0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/network/network_140176260.h"
#include "americas/src/sub_story/game/script/script_140194570.h"
#include "americas/src/sub_story/game/peds/peds_1401a7a70.h"
#include "americas/src/sub_story/game/renderer/renderer_140204cb0.h"
#include "americas/src/sub_story/game/peds/peds_14020ab20.h"
#include "americas/src/sub_story/game/vfx/vfx_1402aa5c0.h"
#include "americas/src/sub_story/game/vfx/vfx_1402aac10.h"
#include "americas/src/sub_story/game/system/system_140324f20.h"
#include "americas/src/sub_story/game/renderer/renderer_14032b490.h"
#include "americas/src/sub_story/game/scene/scene_1403446d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140369a50.h"
#include "americas/src/sub_story/game/renderer/renderer_140369a80.h"
#include "americas/src/sub_story/game/script/script_14044a730.h"
#include "americas/src/sub_story/game/stats/stats_1404ed900.h"
#include "americas/src/sub_story/game/renderer/renderer_1404f40b0.h"
#include "americas/src/sub_story/game/vfx/vfx_14051ab40.h"
#include "americas/src/sub_story/game/audio/audio_140633750.h"
#include "americas/src/sub_story/game/renderer/renderer_140633770.h"
#include "americas/src/sub_story/game/renderer/renderer_140651480.h"
#include "americas/src/sub_story/game/physics/physics_140655590.h"
#include "americas/src/sub_story/game/task/ai_140691190.h"
#include "americas/src/sub_story/game/task/ai_1406a8870.h"
#include "americas/src/sub_story/game/system/system_1406b9a20.h"
#include "americas/src/sub_story/game/renderer/renderer_1406e9390.h"
#include "americas/src/sub_story/game/scene/scene_1406ee1d0.h"
#include "americas/src/sub_story/game/peds/peds_1407c9260.h"
#include "americas/src/sub_story/game/peds/peds_1407ca390.h"
#include "americas/src/sub_story/game/audio/audio_140878980.h"
#include "americas/src/sub_story/game/script/script_14088cec0.h"
#include "americas/src/sub_story/game/streaming/streaming_14094cc20.h"
#include "americas/src/sub_story/game/peds/peds_140a03eb0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140a1fec0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a8c420.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a8cf50.h"
#include "americas/src/sub_story/game/peds/peds_140b43950.h"
#include "americas/src/sub_story/game/streaming/streaming_140c63a70.h"
#include "americas/src/sub_story/game/renderer/alphaOit.h"
#include "americas/src/sub_story/game/control/control_140d02b40.h"
#include "americas/src/sub_story/game/peds/peds_140e28840.h"
#include "americas/src/sub_story/game/peds/peds_140e43150.h"
#include "americas/src/sub_story/game/task/ai_140fdf4b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1410d46a0.h"
#include "americas/src/sub_story/game/audio/outlineStyleFlags.h"
#include "americas/src/sub_story/game/audio/audio_1411a2940.h"
#include "americas/src/sub_story/game/audio/audio_1411a36d0.h"
#include "americas/src/sub_story/game/audio/audio_1411c0020.h"
#include "americas/src/sub_story/game/peds/peds_14143e790.h"
#include "americas/src/sub_story/game/network/network_1414799f0.h"
#include "americas/src/sub_story/game/script/script_1414a06c0.h"
#include "americas/src/sub_story/game/renderer/FoamTrails.h"
#include "americas/src/sub_story/game/renderer/renderer_1415f0d80.h"
#include "americas/src/sub_story/game/network/network_14162dda0.h"
#include "americas/src/sub_story/game/renderer/renderer_141648db0.h"
#include "americas/src/sub_story/game/network/network_1416e7390.h"
#include "americas/src/sub_story/game/renderer/renderer_1417bd7f0.h"
#include "americas/src/sub_story/game/renderer/renderer_141818dc0.h"
#include "americas/src/sub_story/game/network/network_141b66df0.h"
#include "americas/src/sub_story/game/renderer/renderer_141b78840.h"
#include "americas/src/sub_story/game/system/system_141fc7d90.h"
#include "americas/src/sub_story/game/system/system_142475570.h"
#include "americas/src/sub_story/game/system/system_142475780.h"
#include "americas/src/sub_story/game/renderer/InstanceCount.h"
#include "americas/src/sub_story/game/renderer/renderer_142493550.h"
#include "americas/src/sub_story/game/physics/physics_1424e35d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1425cc460.h"
#include "americas/src/sub_story/game/renderer/renderer_1425d4260.h"
#include "americas/src/sub_story/game/renderer/renderer_1425d4270.h"
#include "americas/src/sub_story/game/renderer/renderer_1425f4560.h"
#include "americas/src/sub_story/game/peds/peds_1427fb870.h"
#include "americas/src/sub_story/game/peds/peds_1428049d0.h"
#include "americas/src/sub_story/game/peds/peds_14280ecf0.h"
#include "americas/src/sub_story/game/peds/peds_1428125a0.h"
#include "americas/src/sub_story/game/renderer/renderer_14286fd60.h"
#include "americas/src/sub_story/game/renderer/renderer_1428eae60.h"
#include "americas/src/sub_story/game/renderer/renderer_1428eb540.h"
#include "americas/src/sub_story/game/renderer/renderer_1428eb560.h"
#include "americas/src/sub_story/game/renderer/renderer_1428eb580.h"
#include "americas/src/sub_story/game/renderer/renderer_1428ebc50.h"
#include "americas/src/sub_story/game/renderer/renderer_1428ebc70.h"
#include "americas/src/sub_story/game/animation/animation_142b7c3a0.h"
#include "americas/src/sub_story/game/animation/animation_142b7ec30.h"
#include "americas/src/sub_story/game/animation/animation_142b7ec60.h"
#include "americas/src/sub_story/game/animation/animation_142b808e0.h"
#include "americas/src/sub_story/game/animation/animation_142b870a0.h"
#include "americas/src/sub_story/game/scene/scene_142e61740.h"
#include "americas/src/sub_story/game/frontend/frontend_143250400.h"
#include "americas/src/sub_story/game/renderer/renderer_143253de0.h"
#include "americas/src/sub_story/game/renderer/renderer_14326ef00.h"
#include "americas/src/sub_story/game/scene/scene_1432eeae0.h"
#include "americas/src/sub_story/game/renderer/renderer_14337b5b0.h"
#include "americas/src/sub_story/game/physics/physics_14338e560.h"
#include "americas/src/sub_story/game/task/ai_143626e20.h"
#include "americas/src/sub_story/game/renderer/renderer_143743760.h"
#include "americas/src/sub_story/game/renderer/renderer_1437437a0.h"
#include "americas/src/sub_story/game/renderer/vehicleNoDeformationOnly.h"
#include "americas/src/sub_story/game/renderer/renderer_1439d08b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1439dd080.h"
#include "americas/src/sub_story/game/renderer/renderer_1439f1830.h"
#include "americas/src/sub_story/game/audio/audio_1443c6eb0.h"
#include "americas/src/sub_story/game/network/network_144d978c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/renderer/renderer_144d9dcb0.h"
#include "americas/src/sub_story/game/renderer/renderer_144d9efb0.h"
#include "americas/src/sub_story/game/renderer/renderer_144da8bc0.h"
#include "americas/src/sub_story/game/renderer/renderer_144dbce00.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd12a0.h"
#include "americas/src/sub_story/game/system/system_144de6230.h"
#include "americas/src/sub_story/game/system/system_144e35310.h"
#include "americas/src/sub_story/game/renderer/renderer_144e3cdd0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e51210.h"
#include "americas/src/sub_story/game/audio/audio_144e55600.h"
#include "americas/src/sub_story/game/renderer/renderer_144e55d80.h"
#include "americas/src/sub_story/game/renderer/renderer_144e6abc0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e7bd10.h"
#include "americas/src/sub_story/game/renderer/renderer_144e7f410.h"
#include "americas/src/sub_story/game/audio/audio_144e929d0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e96e50.h"
#include "americas/src/sub_story/game/peds/peds_144eaa5a0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/renderer/renderer_144ed7e40.h"
#include "americas/src/sub_story/game/audio/audio_144f29860.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3fde0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f54050.h"
#include "americas/src/sub_story/game/camera/camera_144f8c2e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f998c0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/renderer/renderer_144fa7ab0.h"
#include "americas/src/sub_story/game/peds/peds_144faf600.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb4f10.h"
#include "americas/src/sub_story/game/physics/physics_144fc69b0.h"
#include "americas/src/sub_story/game/physics/physics_144fc6a50.h"
#include "americas/src/sub_story/game/renderer/renderer_144fc6c00.h"
#include "americas/src/sub_story/game/physics/physics_144fcc320.h"
#include "americas/src/sub_story/game/renderer/renderer_144ff02e0.h"
#include "americas/src/sub_story/game/renderer/renderer_144ff03c0.h"
#include "americas/src/sub_story/game/renderer/renderer_144ff4760.h"
#include "americas/src/sub_story/game/renderer/renderer_144ff4a70.h"
#include "americas/src/sub_story/game/renderer/renderer_145003ee0.h"
#include "americas/src/sub_story/game/renderer/renderer_145003f30.h"
#include "americas/src/sub_story/game/renderer/renderer_14504c1b0.h"
#include "americas/src/sub_story/game/peds/peds_1450705c0.h"
#include "americas/src/sub_story/game/task/ai_145072460.h"
#include "americas/src/sub_story/game/renderer/renderer_1450a5da0.h"
#include "americas/src/sub_story/game/physics/physics_1450a5e80.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"
#include "americas/src/sub_story/game/task/ai_1450e52e0.h"
#include "americas/src/sub_story/game/camera/camera_14515d910.h"
#include "americas/src/sub_story/game/renderer/renderer_145178b90.h"
#include "americas/src/sub_story/game/renderer/renderer_14517acc0.h"
#include "americas/src/sub_story/game/renderer/renderer_14517acd0.h"
#include "americas/src/sub_story/game/audio/audio_1451da8c0.h"
#include "americas/src/sub_story/game/audio/audio_1451e6420.h"
#include "americas/src/sub_story/game/renderer/renderer_1451faa30.h"
#include "americas/src/sub_story/game/scene/scene_1451fccf0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452151f0.h"
#include "americas/src/sub_story/game/task/ai_145252bd0.h"
#include "americas/src/sub_story/game/peds/peds_14526a080.h"
#include "americas/src/sub_story/game/peds/peds_145270d90.h"
#include "americas/src/sub_story/game/renderer/renderer_14529c130.h"
#include "americas/src/sub_story/game/renderer/renderer_1452d22e0.h"
#include "americas/src/sub_story/game/task/ai_1452ef740.h"
#include "americas/src/sub_story/game/task/ai_1452f71a0.h"
#include "americas/src/sub_story/game/scene/scene_1452f8e30.h"
#include "americas/src/sub_story/game/scene/scene_1453830b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1454793f0.h"
#include "americas/src/sub_story/game/audio/audio_14558e1b0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/renderer/InstanceCulling.h"
#include "americas/src/sub_story/game/renderer/renderer_14593bd40.h"

int32_t class_1463de070::vf11()
{
    uint8_t v1, v2, v3, v4, v5, v8, v9, v11, v12;
    uint128_t v6;
    uint64_t v7, v10, v13, v14, v15, v16, v17;

    ((struct class_1463dd810 *)((struct class_1463dd810 *)this))->vf11();
    v1 = *(uint8_t *)&g_148528161;
    v2 = *(uint8_t *)&g_148528160;
    v3 = 1;
    if (v1 != 1) {
        v4 = *(uint8_t *)&g_148528162;
        v5 = v4;
        if (__builtin_expect(!!((v2 & 1) == 0 && (v4 & 1) == 0 && *(uint8_t *)&g_148528163 == 0 && *(uint8_t *)&g_148528164 == 0 && *(uint8_t *)&g_148528165 == 0), 1)) {
            v3 = *(uint8_t *)(g_148528168 + *(uint32_u *)&g_148528240) == 0 ? (uint32_t)*(uint8_t *)&g_148528166 : 1;
        }
    } else {
        v5 = *(uint8_t *)&g_148528162;
    }
    v6 = *(uint128_u *)&g_148528148;
    v7 = (int64_t)*(int32_u *)&g_14a210d10 * 56;
    v8 = *(uint8_t *)&g_148528275;
    *(uint8_t *)(g_148528179 + v7) = v1;
    *(uint8_t *)(g_148528178 + v7) = v2;
    *(uint8_t *)(g_14852817a + v7) = v5;
    v9 = *(uint8_t *)&g_148528164;
    v10 = *(uint32_u *)&g_148528240;
    *(uint8_t *)(g_14852817b + v7) = *(uint8_t *)&g_148528163;
    *(uint8_t *)(g_14852817c + v7) = v9;
    v11 = *(uint8_t *)(g_148528168 + v10);
    v12 = *(uint8_t *)&g_148528166;
    *(uint8_t *)(g_14852817d + v7) = *(uint8_t *)&g_148528165;
    v13 = *(uint64_u *)&g_148528278;
    *(uint8_t *)(g_14852817e + v7) = v11;
    *(uint8_t *)(g_14852817f + v7) = v12;
    v14 = *(uint64_u *)&g_148528158;
    v15 = v7 + (uint64_t)g_148528180;
    *(uint8_t *)v15 = v3;
    *(uint8_t *)(g_148528182 + v7) = v8;
    *(uint64_u *)(g_148528184 + v7) = v13;
    *(uint128_u *)(g_14852818c + v7) = v6;
    *(uint64_u *)(g_14852819c + v7) = v14;
    v16 = ((uint64_t)(sub_144e6b070()));
    v17 = v7 + (uint64_t)g_148528170;
    *(uint64_u *)v17 = v16;
    *(uint8_t *)(g_148528181 + v7) = (uint8_t)sub_145073a20();
    *(uint32_u *)(g_1485281a4 + v7) = (uint32_t)sub_1428ebc60();
    if (*(uint8_t *)v15 == 1) {
        *(uint64_u *)v17 = *(uint64_u *)&g_1487598d0;
    }
    *(uint8_t *)&g_148528275 = 0;
    *(uint64_u *)&g_148528278 = 0;
    *(uint8_t *)&g_148528146 = 0;
    *(uint128_u *)&g_148528148 = 0;
    *(uint64_u *)&g_148528158 = 0;
    this->f0x752_8 = v3;
    return 0;
}

struct s_14032b530_0 *class_1463de070::vf13()
{
    return (struct s_144ff03c0_16 *)sub_144ff02e0(((struct class_1463dd760 *)(this)), 60, ((uint64_t)(sub_14329d910)), 0, 0);
}

void class_1463de070::vf16()
{
    uint32_t v1, v5, v8, v9, v11;
    void *v2, *v3, *v10;
    uint64_t v4, v6;
    struct s_14329d820_32 *v7;

    v1 = *(uint32_u *)&g_148528370;
    v2 = *(ptr_u *)&g_148528378;
    if (v1 != 0) {
        v3 = v2;
        v4 = 0;
        while (*(uint64_u *)v3 == 0) {
            v4 = v4 + 1;
            v3 = ((char *)(v3)) + 16;
            if (v1 == v4) {
                return;
            }
        }
    } else {
        v4 = 0;
    }
    if (__builtin_expect(!!((uint32_t)v4 == v1), 0)) {
        return;
    }
    for (;;) {
        v5 = *(uint32_u *)(((char *)(v2)) + ((uint64_t)(uint32_t)v4 << 4) + 8);
        v6 = (uint64_t)v5 & 0x1ffff;
        if (__builtin_expect(!!(v6 != 0x1ffff), 0)) {
            v7 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v5 >> 17) & 0x1f) << 3))));
            if (v7 != NULL) {
                v8 = *(uint32_u *)(v7->f0x28_64 + (v6 << 2));
                if (((v8 >> 17) & 0x3ff) == v5 >> 22) {
                    v9 = v7->f0x30_32;
                    if ((v8 & v9) == v9) {
                        v10 = (void *)v7->f0x0_64;
                        if (v10 != NULL) {
                            sub_1452ef740(((struct s_1400016d0_33 *)(((char *)(v10)) + (uint32_t)v6 * v7->f0x8_32)), (uint64_t)1 << (this->f0xc_8 & 0x3f));
                        }
                    }
                }
            }
        }
        for (;;) {
            v11 = (uint32_t)v4 + 1;
            if (__builtin_expect(!!(v11 >= v1), 0)) {
                if (v11 == v1) {
                    return;
                }
                v4 = v11;
            } else {
                if (*(uint64_u *)(((char *)(v2)) + ((uint64_t)v11 << 4)) != 0) break;
                v4 = v11;
            }
        }
        v4 = v11;
    }
}

int8_t sub_14329d910(struct s_14329d920_0 *a1)
{
    return sub_14329d920(a1);
}

int8_t sub_14329d920(struct s_14329d920_0 *a1)
{
    struct s_14329d920_33 *v1, *v16, *v25, *v27, *v29, *v31, *v33, *v35, *v37, *v39, *v41, *v43, *v45,
        *v47, *v49, *v51, *v53, *v55, *v57, *v59, *v62, *v64, *v66, *v68, *v70, *v72, *v74, *v77, *v79,
        *v86, *v90, *v92, *v94, *v106, *v107, *v112, *v114, *v130, *v131, *v137, *v157, *v159, *v162;
    uint64_t v2, v3, v5, v10, v11, v12, v13, v14, v15, v21, v22, v23, v24, v75, v80, v82, v93, v99, v103,
        v104, v118, v119, v121, v122, v124, v125, v127, v133, v135, v139, v141, v142, v144;
    uint32_t v4, v81, v98, v108, v123, v132, v138;
    uint8_t v6, v7, v8, v9, v83, v95, v97, v100, v102, v110, v116, v117, v134, v158;
    uint16_t v17, v18, v19, v26, v30, v34, v38, v42, v46, v50, v54, v58, v63, v67, v71, v76, v78, v85,
        v88, v91, v120, v126, v156;
    void *v20, *v28, *v32, *v36, *v40, *v44, *v48, *v52, *v56, *v60, *v61, *v65, *v69, *v73, *v87, *v89,
        *v113, *v140, *v143;
    struct s_1450a5da0_3 *v84;
    bool v96, v154;
    struct s_14329d920_119 *v101;
    struct s_1450a5da0_3 *v105;
    struct s_14329d920_123 *v109;
    struct s_14517acd0_3 *v111;
    struct s_14329d920_127 *v115;
    struct s_14329d920_131 *v128;
    struct s_14329d920_132 *v129;
    struct s_1450a5da0_3 *v136;
    uint128_t v145, v146, v151;
    float v147, v148, v149, v150, v152, v153, v155;
    struct s_14329d920_143 *v160;
    struct s_14329d920_144 *v161;
    uint16_t local_162;
    uint32_t local_160;
    uint32_t local_15c;
    uint8_t local_158[47];
    uint32_t local_124;
    uint32_t local_120;
    uint32_t local_11c;
    uint32_t local_118;
    uint32_t local_114;
    uint32_t local_110;
    uint32_t local_10c;
    uint8_t local_108[77];

    sub_140369a80(a1, 60, 1);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = (struct s_14329d920_33 *)*(uint64_t __seg_gs *)0x58;
    v2 = v1->f0x0_64 + 4776;
    sub_140369a50(((struct s_140004430_0 *)(*(uint64_u *)v2)), 131);
    if (*(uint8_t *)(*(uint64_u *)(((char *)((void *)v1)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_1452d22e0(((struct s_140004430_0 *)(*(uint64_u *)v2)), 17);
    sub_145215520();
    sub_1437517b0(0);
    sub_145215a80();
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v3 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4824;
    v4 = *(uint32_u *)v3;
    if (__builtin_expect(!!(((uint8_t)v4 & 6) != 0), 1)) {
        v5 = 92;
        v6 = v4;
    } else {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v6 = *(uint32_u *)v3;
        } else {
            v6 = v4;
        }
        if ((v6 & 0x20) != 0) {
            v5 = 92;
        } else {
            v5 = 88;
        }
    }
    v7 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
    if (__builtin_expect(!!(*(uint8_t *)(g_148528180 + (int64_t)*(int32_u *)(g_14a210cb8 + v5) * 56) != 0), 1)) {
        v8 = v7;
        v9 = 1;
    } else {
        if (v7 == 0) {
            sub_1455db994();
            v6 = *(uint32_u *)v3;
        }
        if ((v6 & 6) != 0) {
            v10 = 92;
        } else {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v6 = *(uint32_u *)v3;
            }
            if ((v6 & 0x20) != 0) {
                v10 = 92;
            } else {
                v10 = 88;
            }
        }
        v8 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
        v9 = *(uint8_t *)(g_14852817e + (int64_t)*(int32_u *)(g_14a210cb8 + v10) * 56);
    }
    v11 = ((uint64_t)(sub_144e6b070()));
    if (__builtin_expect(!!(v8 == 0), 0)) {
        sub_1455db994();
        v6 = *(uint32_u *)v3;
    }
    if ((v6 & 6) != 0) {
        v12 = 92;
    } else {
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
            v6 = *(uint32_u *)v3;
        }
        if ((v6 & 0x20) == 0) {
            v12 = 88;
        } else {
            v12 = 92;
        }
    }
    if (v11 != *(uint64_u *)(g_148528170 + (int64_t)*(int32_u *)(g_14a210cb8 + v12) * 56)) {
        sub_1432a0180(((struct s_140124760_0 *)(sub_144e6b070())));
    }
    if (v9 == 0) {
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
        }
        sub_144fa7ab0(((struct s_140004430_0 *)(*(uint64_u *)v2)));
    } else {
        sub_1432a02e0(((struct s_140031a00_35 *)(((char *)((void *)a1)) + 1968)));
        ((uint64_t (*)(FD_ANYARGS))sub_1451da8c0)(1.0f, 0);
        sub_144e55600(0.0);
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
        }
        if ((*(uint8_t *)v3 & 6) == 0) {
            if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
                sub_1455db994();
            }
        }
        sub_1432a0410();
        sub_1451faa30(*(uint32_u *)&g_148527e64);
        v13 = a1->f0xc_32;
        v14 = *(int32_u *)&g_14a210d14;
        v15 = sub_1450e52e0(((void *)(*(uint64_u *)(*(uint64_u *)&g_149c3b740 + 1312))), 60);
        sub_144fc6c00();
        sub_144ed7e40(3);
        sub_144ff4a70(((struct s_144ff4a70_0 *)(local_108)));
        *(ptr_u *)&local_108[8] = (void *)sub_145383100;
        sub_1400c4de0(0);
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v16 = ((struct s_14329d920_33 *)(*(ptr_u *)v2));
        v17 = v16->f0x1236e_16;
        v18 = *(uint16_u *)&g_148528110;
        local_162 = v17;
        if (v17 != v18) {
            v16->f0x1236e_16 = v18;
            v16->f0x12520_64 = ((uint32_t)(v16->f0x123ee_16 != v18) << 20) | (v16->f0x12520_64 & 0xffffffffffefffff);
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v16 = ((struct s_14329d920_33 *)(*(ptr_u *)v2));
        }
        v19 = *(uint16_u *)&g_149c3d7e8;
        if (v16->f0x12378_16 != v19) {
            v16->f0x12378_16 = v19;
            v16->f0x12522_8 = v16->f0x12522_8 | 0x20;
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v16 = ((struct s_14329d920_33 *)(*(ptr_u *)v2));
        }
        v20 = ((char *)((void *)v16)) + 0x12310;
        if ((v_fcmp_une32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), *(uint128_u *)v20) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
            *(uint64_u *)v20 = 0x3f8000003f800000;
            *(uint64_u *)(((char *)(v20)) + 8) = 0x3f8000003f800000;
            v16->f0x12520_64 = ((uint32_t)((v_fcmp_une32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), *(uint128_u *)(((char *)((void *)v16)) + 0x12390)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) << 26) | (v16->f0x12520_64 & 0xfffffffffbffffff);
        }
        v21 = v14 * 1352;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v16 = ((struct s_14329d920_33 *)(*(ptr_u *)v2));
        }
        v22 = v21 + 0x1497e0060;
        if (v16->f0x12360_64 != -1) {
            v16->f0x12360_64 = 0xffffffffffffffff;
            v16->f0x12522_8 = v16->f0x12522_8 | 0x20;
        }
        v23 = (uint32_t)v15;
        v24 = v22 + v13 * 24 + 8;
        sub_144ff4760(((struct s_14000bb80_33 *)(*(uint64_u *)v24)), 0, 16, v23, 1, 0xffffffff, ((uint64_t)(local_108)), 0);
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v25 = ((struct s_14329d920_33 *)(*(ptr_u *)v2));
        if (v25->f0x12360_64 != -1) {
            v25->f0x12360_64 = 0xffffffffffffffff;
            v25->f0x12522_8 = v25->f0x12522_8 | 0x20;
        }
        sub_144e55d80(1.0f);
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v26 = *(uint16_u *)&g_149c3d7e8;
        v27 = ((struct s_14329d920_33 *)(*(ptr_u *)v2));
        if (v27->f0x12378_16 != v26) {
            v27->f0x12378_16 = v26;
            v27->f0x12522_8 = v27->f0x12522_8 | 0x20;
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v27 = ((struct s_14329d920_33 *)(*(ptr_u *)v2));
        }
        v28 = ((char *)((void *)v27)) + 0x12310;
        if ((v_fcmp_une32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), *(uint128_u *)v28) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
            *(uint64_u *)v28 = 0x3f8000003f800000;
            *(uint64_u *)(((char *)(v28)) + 8) = 0x3f8000003f800000;
            v27->f0x12520_64 = ((uint32_t)((v_fcmp_une32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), *(uint128_u *)(((char *)((void *)v27)) + 0x12390)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) << 26) | (v27->f0x12520_64 & 0xfffffffffbffffff);
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v27 = ((struct s_14329d920_33 *)(*(ptr_u *)v2));
        }
        if (v27->f0x12360_64 != -1) {
            v27->f0x12360_64 = 0xffffffffffffffff;
            v27->f0x12522_8 = v27->f0x12522_8 | 0x20;
        }
        sub_144ff4760(((struct s_14000bb80_33 *)(*(uint64_u *)v24 + 288)), 0, 16, v23, 1, 0xffffffff, ((uint64_t)(local_108)), 0);
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v29 = ((struct s_14329d920_33 *)(*(ptr_u *)v2));
        if (v29->f0x12360_64 != -1) {
            v29->f0x12360_64 = 0xffffffffffffffff;
            v29->f0x12522_8 = v29->f0x12522_8 | 0x20;
        }
        sub_144e55d80(1.0f);
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v30 = *(uint16_u *)&g_149c3d7e8;
        v31 = ((struct s_14329d920_33 *)(*(ptr_u *)v2));
        if (v31->f0x12378_16 != v30) {
            v31->f0x12378_16 = v30;
            v31->f0x12522_8 = v31->f0x12522_8 | 0x20;
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v31 = ((struct s_14329d920_33 *)(*(ptr_u *)v2));
        }
        v32 = ((char *)((void *)v31)) + 0x12310;
        if ((v_fcmp_une32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), *(uint128_u *)v32) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
            *(uint64_u *)v32 = 0x3f8000003f800000;
            *(uint64_u *)(((char *)(v32)) + 8) = 0x3f8000003f800000;
            v31->f0x12520_64 = ((uint32_t)((v_fcmp_une32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), *(uint128_u *)(((char *)((void *)v31)) + 0x12390)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) << 26) | (v31->f0x12520_64 & 0xfffffffffbffffff);
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v31 = ((struct s_14329d920_33 *)(*(ptr_u *)v2));
        }
        if (v31->f0x12360_64 != -1) {
            v31->f0x12360_64 = 0xffffffffffffffff;
            v31->f0x12522_8 = v31->f0x12522_8 | 0x20;
        }
        sub_144ff4760(((struct s_14000bb80_33 *)(*(uint64_u *)v24 + 288)), 3, 1, v23, 1, 0xffffffff, ((uint64_t)(local_108)), 0);
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v33 = ((struct s_14329d920_33 *)(*(ptr_u *)v2));
        if (v33->f0x12360_64 != -1) {
            v33->f0x12360_64 = 0xffffffffffffffff;
            v33->f0x12522_8 = v33->f0x12522_8 | 0x20;
        }
        sub_144e55d80(1.0f);
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v34 = *(uint16_u *)&g_149c3d7e8;
        v35 = ((struct s_14329d920_33 *)(*(ptr_u *)v2));
        if (v35->f0x12378_16 != v34) {
            v35->f0x12378_16 = v34;
            v35->f0x12522_8 = v35->f0x12522_8 | 0x20;
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v35 = ((struct s_14329d920_33 *)(*(ptr_u *)v2));
        }
        v36 = ((char *)((void *)v35)) + 0x12310;
        if ((v_fcmp_une32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), *(uint128_u *)v36) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
            *(uint64_u *)v36 = 0x3f8000003f800000;
            *(uint64_u *)(((char *)(v36)) + 8) = 0x3f8000003f800000;
            v35->f0x12520_64 = ((uint32_t)((v_fcmp_une32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), *(uint128_u *)(((char *)((void *)v35)) + 0x12390)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) << 26) | (v35->f0x12520_64 & 0xfffffffffbffffff);
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v35 = ((struct s_14329d920_33 *)(*(ptr_u *)v2));
        }
        if (v35->f0x12360_64 != -1) {
            v35->f0x12360_64 = 0xffffffffffffffff;
            v35->f0x12522_8 = v35->f0x12522_8 | 0x20;
        }
        sub_144ff4760(((struct s_14000bb80_33 *)(*(uint64_u *)v24 + 48)), 0, 16, v23, 1, 0xffffffff, ((uint64_t)(local_108)), 0);
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v37 = ((struct s_14329d920_33 *)(*(ptr_u *)v2));
        if (v37->f0x12360_64 != -1) {
            v37->f0x12360_64 = 0xffffffffffffffff;
            v37->f0x12522_8 = v37->f0x12522_8 | 0x20;
        }
        sub_144e55d80(1.0f);
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v38 = *(uint16_u *)&g_149c3d7e8;
        v39 = ((struct s_14329d920_33 *)(*(ptr_u *)v2));
        if (v39->f0x12378_16 != v38) {
            v39->f0x12378_16 = v38;
            v39->f0x12522_8 = v39->f0x12522_8 | 0x20;
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v39 = ((struct s_14329d920_33 *)(*(ptr_u *)v2));
        }
        v40 = ((char *)((void *)v39)) + 0x12310;
        if ((v_fcmp_une32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), *(uint128_u *)v40) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
            *(uint64_u *)v40 = 0x3f8000003f800000;
            *(uint64_u *)(((char *)(v40)) + 8) = 0x3f8000003f800000;
            v39->f0x12520_64 = ((uint32_t)((v_fcmp_une32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), *(uint128_u *)(((char *)((void *)v39)) + 0x12390)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) << 26) | (v39->f0x12520_64 & 0xfffffffffbffffff);
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v39 = ((struct s_14329d920_33 *)(*(ptr_u *)v2));
        }
        if (v39->f0x12360_64 != -1) {
            v39->f0x12360_64 = 0xffffffffffffffff;
            v39->f0x12522_8 = v39->f0x12522_8 | 0x20;
        }
        sub_144ff4760(((struct s_14000bb80_33 *)(*(uint64_u *)v24 + 96)), 3, 16, v23, 1, 0xffffffff, ((uint64_t)(local_108)), 0);
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v41 = ((struct s_14329d920_33 *)(*(ptr_u *)v2));
        if (v41->f0x12360_64 != -1) {
            v41->f0x12360_64 = 0xffffffffffffffff;
            v41->f0x12522_8 = v41->f0x12522_8 | 0x20;
        }
        sub_144e55d80(1.0f);
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v42 = *(uint16_u *)&g_149c3d7e8;
        v43 = ((struct s_14329d920_33 *)(*(ptr_u *)v2));
        if (v43->f0x12378_16 != v42) {
            v43->f0x12378_16 = v42;
            v43->f0x12522_8 = v43->f0x12522_8 | 0x20;
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v43 = ((struct s_14329d920_33 *)(*(ptr_u *)v2));
        }
        v44 = ((char *)((void *)v43)) + 0x12310;
        if ((v_fcmp_une32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), *(uint128_u *)v44) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
            *(uint64_u *)v44 = 0x3f8000003f800000;
            *(uint64_u *)(((char *)(v44)) + 8) = 0x3f8000003f800000;
            v43->f0x12520_64 = ((uint32_t)((v_fcmp_une32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), *(uint128_u *)(((char *)((void *)v43)) + 0x12390)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) << 26) | (v43->f0x12520_64 & 0xfffffffffbffffff);
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v43 = ((struct s_14329d920_33 *)(*(ptr_u *)v2));
        }
        if (v43->f0x12360_64 != -1) {
            v43->f0x12360_64 = 0xffffffffffffffff;
            v43->f0x12522_8 = v43->f0x12522_8 | 0x20;
        }
        sub_144ff4760(((struct s_14000bb80_33 *)(*(uint64_u *)v24 + 192)), 0, 16, v23, 1, 0xffffffff, ((uint64_t)(local_108)), 0);
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v45 = ((struct s_14329d920_33 *)(*(ptr_u *)v2));
        if (v45->f0x12360_64 != -1) {
            v45->f0x12360_64 = 0xffffffffffffffff;
            v45->f0x12522_8 = v45->f0x12522_8 | 0x20;
        }
        sub_144e55d80(1.0f);
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v46 = *(uint16_u *)&g_149c3d7e8;
        v47 = ((struct s_14329d920_33 *)(*(ptr_u *)v2));
        if (v47->f0x12378_16 != v46) {
            v47->f0x12378_16 = v46;
            v47->f0x12522_8 = v47->f0x12522_8 | 0x20;
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v47 = ((struct s_14329d920_33 *)(*(ptr_u *)v2));
        }
        v48 = ((char *)((void *)v47)) + 0x12310;
        if ((v_fcmp_une32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), *(uint128_u *)v48) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
            *(uint64_u *)v48 = 0x3f8000003f800000;
            *(uint64_u *)(((char *)(v48)) + 8) = 0x3f8000003f800000;
            v47->f0x12520_64 = ((uint32_t)((v_fcmp_une32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), *(uint128_u *)(((char *)((void *)v47)) + 0x12390)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) << 26) | (v47->f0x12520_64 & 0xfffffffffbffffff);
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v47 = ((struct s_14329d920_33 *)(*(ptr_u *)v2));
        }
        if (v47->f0x12360_64 != -1) {
            v47->f0x12360_64 = 0xffffffffffffffff;
            v47->f0x12522_8 = v47->f0x12522_8 | 0x20;
        }
        sub_1432a04f0();
        sub_144ff4760(((struct s_14000bb80_33 *)(*(uint64_u *)v24 + 336)), 0, 16, v23, 1, 0xffffffff, ((uint64_t)(local_108)), 0);
        sub_1432a0540();
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v49 = ((struct s_14329d920_33 *)(*(ptr_u *)v2));
        if (v49->f0x12360_64 != -1) {
            v49->f0x12360_64 = 0xffffffffffffffff;
            v49->f0x12522_8 = v49->f0x12522_8 | 0x20;
        }
        sub_144e55d80(1.0f);
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v50 = *(uint16_u *)&g_149c3d7e8;
        v51 = ((struct s_14329d920_33 *)(*(ptr_u *)v2));
        if (v51->f0x12378_16 != v50) {
            v51->f0x12378_16 = v50;
            v51->f0x12522_8 = v51->f0x12522_8 | 0x20;
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v51 = ((struct s_14329d920_33 *)(*(ptr_u *)v2));
        }
        v52 = ((char *)((void *)v51)) + 0x12310;
        if ((v_fcmp_une32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), *(uint128_u *)v52) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
            *(uint64_u *)v52 = 0x3f8000003f800000;
            *(uint64_u *)(((char *)(v52)) + 8) = 0x3f8000003f800000;
            v51->f0x12520_64 = ((uint32_t)((v_fcmp_une32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), *(uint128_u *)(((char *)((void *)v51)) + 0x12390)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) << 26) | (v51->f0x12520_64 & 0xfffffffffbffffff);
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v51 = ((struct s_14329d920_33 *)(*(ptr_u *)v2));
        }
        if (v51->f0x12360_64 != -1) {
            v51->f0x12360_64 = 0xffffffffffffffff;
            v51->f0x12522_8 = v51->f0x12522_8 | 0x20;
        }
        sub_144ff4760(((struct s_14000bb80_33 *)(*(uint64_u *)v24 + 192)), 3, 16, v23, 1, 0xffffffff, ((uint64_t)(local_108)), 0);
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v53 = ((struct s_14329d920_33 *)(*(ptr_u *)v2));
        if (v53->f0x12360_64 != -1) {
            v53->f0x12360_64 = 0xffffffffffffffff;
            v53->f0x12522_8 = v53->f0x12522_8 | 0x20;
        }
        sub_144e55d80(1.0f);
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v54 = *(uint16_u *)&g_149c3d7e8;
        v55 = ((struct s_14329d920_33 *)(*(ptr_u *)v2));
        if (v55->f0x12378_16 != v54) {
            v55->f0x12378_16 = v54;
            v55->f0x12522_8 = v55->f0x12522_8 | 0x20;
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v55 = ((struct s_14329d920_33 *)(*(ptr_u *)v2));
        }
        v56 = ((char *)((void *)v55)) + 0x12310;
        if ((v_fcmp_une32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), *(uint128_u *)v56) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
            *(uint64_u *)v56 = 0x3f8000003f800000;
            *(uint64_u *)(((char *)(v56)) + 8) = 0x3f8000003f800000;
            v55->f0x12520_64 = ((uint32_t)((v_fcmp_une32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), *(uint128_u *)(((char *)((void *)v55)) + 0x12390)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) << 26) | (v55->f0x12520_64 & 0xfffffffffbffffff);
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v55 = ((struct s_14329d920_33 *)(*(ptr_u *)v2));
        }
        if (v55->f0x12360_64 != -1) {
            v55->f0x12360_64 = 0xffffffffffffffff;
            v55->f0x12522_8 = v55->f0x12522_8 | 0x20;
        }
        sub_144ff4760(((struct s_14000bb80_33 *)(*(uint64_u *)v24 + 144)), 2, 16, v23, 1, 0xffffffff, ((uint64_t)(local_108)), 0);
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v57 = ((struct s_14329d920_33 *)(*(ptr_u *)v2));
        if (v57->f0x12360_64 != -1) {
            v57->f0x12360_64 = 0xffffffffffffffff;
            v57->f0x12522_8 = v57->f0x12522_8 | 0x20;
        }
        sub_144e55d80(1.0f);
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v58 = *(uint16_u *)&g_149c3d7e8;
        v59 = ((struct s_14329d920_33 *)(*(ptr_u *)v2));
        if (v59->f0x12378_16 != v58) {
            v59->f0x12378_16 = v58;
            v59->f0x12522_8 = v59->f0x12522_8 | 0x20;
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v59 = ((struct s_14329d920_33 *)(*(ptr_u *)v2));
        }
        v60 = ((char *)((void *)v59)) + 0x12310;
        if ((v_fcmp_une32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), *(uint128_u *)v60) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
            *(uint64_u *)v60 = 0x3f8000003f800000;
            *(uint64_u *)(((char *)(v60)) + 8) = 0x3f8000003f800000;
            v59->f0x12520_64 = ((uint32_t)((v_fcmp_une32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), *(uint128_u *)(((char *)((void *)v59)) + 0x12390)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) << 26) | (v59->f0x12520_64 & 0xfffffffffbffffff);
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v59 = ((struct s_14329d920_33 *)(*(ptr_u *)v2));
        }
        if (v59->f0x12360_64 != -1) {
            v59->f0x12360_64 = 0xffffffffffffffff;
            v59->f0x12522_8 = v59->f0x12522_8 | 0x20;
        }
        v61 = (void *)(*(uint64_u *)v24 + 192);
        *(uint8_t *)&local_108[76] = 1;
        sub_144ff4760(((struct s_14000bb80_33 *)(v61)), 2, 16, v23, 1, 0xffffffff, ((uint64_t)(local_108)), 0);
        *(uint8_t *)&local_108[76] = 0;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v62 = ((struct s_14329d920_33 *)(*(ptr_u *)v2));
        if (v62->f0x12360_64 != -1) {
            v62->f0x12360_64 = 0xffffffffffffffff;
            v62->f0x12522_8 = v62->f0x12522_8 | 0x20;
        }
        sub_144e55d80(1.0f);
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v63 = *(uint16_u *)&g_149c3d7e8;
        v64 = ((struct s_14329d920_33 *)(*(ptr_u *)v2));
        if (v64->f0x12378_16 != v63) {
            v64->f0x12378_16 = v63;
            v64->f0x12522_8 = v64->f0x12522_8 | 0x20;
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v64 = ((struct s_14329d920_33 *)(*(ptr_u *)v2));
        }
        v65 = ((char *)((void *)v64)) + 0x12310;
        if ((v_fcmp_une32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), *(uint128_u *)v65) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
            *(uint64_u *)v65 = 0x3f8000003f800000;
            *(uint64_u *)(((char *)(v65)) + 8) = 0x3f8000003f800000;
            v64->f0x12520_64 = ((uint32_t)((v_fcmp_une32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), *(uint128_u *)(((char *)((void *)v64)) + 0x12390)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) << 26) | (v64->f0x12520_64 & 0xfffffffffbffffff);
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v64 = ((struct s_14329d920_33 *)(*(ptr_u *)v2));
        }
        if (v64->f0x12360_64 != -1) {
            v64->f0x12360_64 = 0xffffffffffffffff;
            v64->f0x12522_8 = v64->f0x12522_8 | 0x20;
        }
        sub_144ff4760(((struct s_14000bb80_33 *)(*(uint64_u *)v24 + 288)), 2, 16, v23, 1, 0xffffffff, ((uint64_t)(local_108)), 0);
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v66 = ((struct s_14329d920_33 *)(*(ptr_u *)v2));
        if (v66->f0x12360_64 != -1) {
            v66->f0x12360_64 = 0xffffffffffffffff;
            v66->f0x12522_8 = v66->f0x12522_8 | 0x20;
        }
        sub_144e55d80(1.0f);
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v67 = *(uint16_u *)&g_149c3d7e8;
        v68 = ((struct s_14329d920_33 *)(*(ptr_u *)v2));
        if (v68->f0x12378_16 != v67) {
            v68->f0x12378_16 = v67;
            v68->f0x12522_8 = v68->f0x12522_8 | 0x20;
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v68 = ((struct s_14329d920_33 *)(*(ptr_u *)v2));
        }
        v69 = ((char *)((void *)v68)) + 0x12310;
        if ((v_fcmp_une32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), *(uint128_u *)v69) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
            *(uint64_u *)v69 = 0x3f8000003f800000;
            *(uint64_u *)(((char *)(v69)) + 8) = 0x3f8000003f800000;
            v68->f0x12520_64 = ((uint32_t)((v_fcmp_une32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), *(uint128_u *)(((char *)((void *)v68)) + 0x12390)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) << 26) | (v68->f0x12520_64 & 0xfffffffffbffffff);
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v68 = ((struct s_14329d920_33 *)(*(ptr_u *)v2));
        }
        if (v68->f0x12360_64 != -1) {
            v68->f0x12360_64 = 0xffffffffffffffff;
            v68->f0x12522_8 = v68->f0x12522_8 | 0x20;
        }
        sub_1432a04f0();
        sub_144ff4760(((struct s_14000bb80_33 *)(*(uint64_u *)v24 + 336)), 2, 16, v23, 1, 0xffffffff, ((uint64_t)(local_108)), 0);
        sub_1432a0540();
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v70 = ((struct s_14329d920_33 *)(*(ptr_u *)v2));
        if (v70->f0x12360_64 != -1) {
            v70->f0x12360_64 = 0xffffffffffffffff;
            v70->f0x12522_8 = v70->f0x12522_8 | 0x20;
        }
        sub_144e55d80(1.0f);
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v71 = *(uint16_u *)&g_149c3d7e8;
        v72 = ((struct s_14329d920_33 *)(*(ptr_u *)v2));
        if (v72->f0x12378_16 != v71) {
            v72->f0x12378_16 = v71;
            v72->f0x12522_8 = v72->f0x12522_8 | 0x20;
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v72 = ((struct s_14329d920_33 *)(*(ptr_u *)v2));
        }
        v73 = ((char *)((void *)v72)) + 0x12310;
        if ((v_fcmp_une32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), *(uint128_u *)v73) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
            *(uint64_u *)v73 = 0x3f8000003f800000;
            *(uint64_u *)(((char *)(v73)) + 8) = 0x3f8000003f800000;
            v72->f0x12520_64 = ((uint32_t)((v_fcmp_une32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), *(uint128_u *)(((char *)((void *)v72)) + 0x12390)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) << 26) | (v72->f0x12520_64 & 0xfffffffffbffffff);
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v72 = ((struct s_14329d920_33 *)(*(ptr_u *)v2));
        }
        if (v72->f0x12360_64 != -1) {
            v72->f0x12360_64 = 0xffffffffffffffff;
            v72->f0x12522_8 = v72->f0x12522_8 | 0x20;
        }
        v74 = (struct s_14329d920_33 *)*(uint64_t __seg_gs *)0x58;
        v75 = v74->f0x0_64 + 2416;
        *(uint8_t *)v75 = 1;
        if (*(uint8_t *)(*(uint64_u *)(((char *)((void *)v74)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v72 = ((struct s_14329d920_33 *)(*(ptr_u *)v2));
        }
        v76 = *(uint16_u *)&g_148528112;
        if (v72->f0x1236e_16 != v76) {
            v72->f0x1236e_16 = v76;
            v72->f0x12520_64 = ((uint32_t)(v72->f0x123ee_16 != v76) << 20) | (v72->f0x12520_64 & 0xffffffffffefffff);
        }
        *(ptr_u *)local_108 = (void *)sub_1432a0550;
        sub_1437517b0(2);
        sub_144ff4760(((struct s_14000bb80_33 *)(*(uint64_u *)v24 + 240)), 1, 16, v23, 1, 0xffffffff, ((uint64_t)(local_108)), 0);
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v77 = ((struct s_14329d920_33 *)(*(ptr_u *)v2));
        if (v77->f0x12360_64 != -1) {
            v77->f0x12360_64 = 0xffffffffffffffff;
            v77->f0x12522_8 = v77->f0x12522_8 | 0x20;
        }
        sub_144e55d80(1.0f);
        sub_1437517b0(0);
        *(uint64_u *)local_108 = 0;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v78 = *(uint16_u *)&g_148528110;
        v79 = ((struct s_14329d920_33 *)(*(ptr_u *)v2));
        if (v79->f0x1236e_16 != v78) {
            v79->f0x1236e_16 = v78;
            v79->f0x12520_64 = ((uint32_t)(v79->f0x123ee_16 != v78) << 20) | (v79->f0x12520_64 & 0xffffffffffefffff);
        }
        *(uint8_t *)v75 = 0;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v79 = ((struct s_14329d920_33 *)(*(ptr_u *)v2));
        }
        sub_144fa7ab0(((struct s_140004430_0 *)(v79)));
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v80 = *(uint64_u *)v2 + 0x1237c;
        if (*(uint8_t *)v80 == 1) {
            *(uint8_t *)v80 = 0;
        }
        *(uint64_u *)local_158 = *(uint64_u *)&g_149188c38;
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
        }
        v81 = *(uint32_u *)v3;
        if (((uint8_t)v81 & 6) != 0) {
            v82 = 92;
        } else {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v83 = *(uint32_u *)v3;
            } else {
                v83 = v81;
            }
            if ((v83 & 0x20) == 0) {
                v82 = 88;
            } else {
                v82 = 92;
            }
        }
        v84 = ((struct s_140032520_50 *)(*(ptr_u *)(g_148528170 + (int64_t)*(int32_u *)(g_14a210cb8 + v82) * 56)));
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        sub_1450a5da0(((struct s_140004430_0 *)(*(uint64_u *)v2)), 1, local_158, v84, 0, 0, 0, 0);
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 1)) {
            sub_1455db994();
        }
        sub_1452d22e0(((struct s_140004430_0 *)(*(uint64_u *)v2)), 26);
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v85 = *(uint16_u *)&g_149c3d7e8;
        v86 = ((struct s_14329d920_33 *)(*(ptr_u *)v2));
        if (v86->f0x12378_16 != v85) {
            v86->f0x12378_16 = v85;
            v86->f0x12522_8 = v86->f0x12522_8 | 0x20;
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v86 = ((struct s_14329d920_33 *)(*(ptr_u *)v2));
        }
        v87 = ((char *)((void *)v86)) + 0x12310;
        if ((v_fcmp_une32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), *(uint128_u *)v87) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
            *(uint64_u *)v87 = 0x3f8000003f800000;
            *(uint64_u *)(((char *)(v87)) + 8) = 0x3f8000003f800000;
            v86->f0x12520_64 = ((uint32_t)((v_fcmp_une32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), *(uint128_u *)(((char *)((void *)v86)) + 0x12390)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) << 26) | (v86->f0x12520_64 & 0xfffffffffbffffff);
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v86 = ((struct s_14329d920_33 *)(*(ptr_u *)v2));
        }
        v88 = *(uint16_u *)&g_14909ebc0;
        if (v86->f0x1236e_16 != v88) {
            v86->f0x1236e_16 = v88;
            v86->f0x12520_64 = ((uint32_t)(v86->f0x123ee_16 != v88) << 20) | (v86->f0x12520_64 & 0xffffffffffefffff);
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v86 = ((struct s_14329d920_33 *)(*(ptr_u *)v2));
        }
        if (v86->f0x12360_64 != -1) {
            v86->f0x12360_64 = 0xffffffffffffffff;
            v86->f0x12522_8 = v86->f0x12522_8 | 0x20;
        }
        v89 = (void *)(*(uint64_u *)v24 + 240);
        *(ptr_u *)local_108 = (void *)sub_1432a0560;
        sub_144ff4760(((struct s_14000bb80_33 *)(v89)), 1, 16, v23, 1, 0xffffffff, ((uint64_t)(local_108)), 0);
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v90 = ((struct s_14329d920_33 *)(*(ptr_u *)v2));
        if (v90->f0x12360_64 != -1) {
            v90->f0x12360_64 = 0xffffffffffffffff;
            v90->f0x12522_8 = v90->f0x12522_8 | 0x20;
        }
        sub_144e55d80(1.0f);
        *(uint64_u *)local_108 = 0;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        sub_144fa7ab0(((struct s_140004430_0 *)(*(uint64_u *)v2)));
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v91 = *(uint16_u *)&g_148758aec;
        v92 = ((struct s_14329d920_33 *)(*(ptr_u *)v2));
        if (v92->f0x12378_16 != v91) {
            v92->f0x12378_16 = v91;
            v92->f0x12522_8 = v92->f0x12522_8 | 0x20;
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v92 = ((struct s_14329d920_33 *)(*(ptr_u *)v2));
        }
        sub_1452d22e0(((struct s_140004430_0 *)(v92)), 37);
        sub_1439dd080();
        sub_14338ea70();
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        sub_144fa7ab0(((struct s_140004430_0 *)(*(uint64_u *)v2)));
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v93 = *(uint64_u *)v2 + 0x1237c;
        if (*(uint8_t *)v93 == 1) {
            *(uint8_t *)v93 = 0;
        }
        v94 = (struct s_14329d920_33 *)*(uint64_t __seg_gs *)0x58;
        v95 = *(uint8_t *)(*(uint64_u *)(((char *)((void *)v94)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
        v96 = *(uint32_u *)&g_1485283a4 == 0;
        if (v96) {
            v97 = v95;
        } else {
            if (v95 == 0) {
                sub_1455db994();
            }
            v98 = *(uint32_u *)v3;
            if (((uint8_t)v98 & 6) != 0) {
                v99 = 92;
                v100 = v98;
            } else {
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                    v100 = *(uint32_u *)v3;
                } else {
                    v100 = v98;
                }
                if ((v100 & 0x20) != 0) {
                    v99 = 92;
                } else {
                    v99 = 88;
                }
            }
            v101 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
            v102 = v101->f0x8_8;
            if (*(uint8_t *)(g_148528181 + (int64_t)*(int32_u *)(g_14a210cb8 + v99) * 56) != 0) {
                v97 = v102;
            } else {
                if (v102 == 0) {
                    sub_1455db994();
                    v100 = *(uint32_u *)v3;
                }
                if ((v100 & 6) != 0) {
                    v103 = 92;
                } else {
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                        v100 = *(uint32_u *)v3;
                    }
                    if ((v100 & 0x20) == 0) {
                        v103 = 88;
                    } else {
                        v103 = 92;
                    }
                }
                v104 = *(uint64_u *)&g_148527eb0;
                v105 = ((struct s_140032520_50 *)(*(ptr_u *)(g_148528170 + (int64_t)*(int32_u *)(g_14a210cb8 + v103) * 56)));
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                v106 = ((struct s_14329d920_33 *)(*(ptr_u *)v2));
                *(uint64_u *)local_158 = v104;
                sub_1450a5da0(((struct s_140004430_0 *)(v106)), v104 != 0, local_158, v105, 1, 0, 0, 0);
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                v107 = ((struct s_14329d920_33 *)(*(ptr_u *)v2));
                v108 = v107->f0x12368_32;
                if (v108 != 8) {
                    v107->f0x12368_32 = 8;
                    v107->f0x12520_64 = ((uint32_t)(v107->f0x123e8_32 != 8) << 25) | (v107->f0x12520_64 & 0xfffffffffdffffff);
                }
                v109 = ((struct s_1402aa5c0_1 *)(*(ptr_u *)&g_1485280b8));
                v110 = *(uint8_t *)&g_1485280e3;
                v111 = ((struct s_140032520_35 *)(*(ptr_u *)&g_148528358));
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                    v107 = ((struct s_14329d920_33 *)(*(ptr_u *)v2));
                }
                sub_14517acd0(((void *)(v109->f0xc68_64)), ((void *)(v109->f0xc70_64)), ((struct s_140004430_0 *)(v107)), v111, v110, 0);
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                v112 = ((struct s_14329d920_33 *)(*(ptr_u *)v2));
                if (v112->f0x12320_64 != 0) {
                    v112->f0x12320_64 = 0;
                    v112->f0x12522_8 = v112->f0x12522_8 | 0x80;
                }
                if (v112->f0x12530_32 != 0) {
                    *(v256_t *)(((char *)((void *)v112)) + 0x12500) = v256(0, 0, 0, 0);
                    *(v256_t *)(((char *)((void *)v112)) + 0x124e0) = v256(0, 0, 0, 0);
                    *(v256_t *)(((char *)((void *)v112)) + 0x124c0) = v256(0, 0, 0, 0);
                    *(v256_t *)(((char *)((void *)v112)) + 0x124a0) = v256(0, 0, 0, 0);
                    *(v256_t *)(((char *)((void *)v112)) + 0x12480) = v256(0, 0, 0, 0);
                    *(v256_t *)(((char *)((void *)v112)) + 0x12460) = v256(0, 0, 0, 0);
                    *(v256_t *)(((char *)((void *)v112)) + 0x12440) = v256(0, 0, 0, 0);
                    *(v256_t *)(((char *)((void *)v112)) + 0x12420) = v256(0, 0, 0, 0);
                    *(v256_u *)(((char *)((void *)v112)) + 0x12538) = v256(0, 0, 0, 0);
                    *(v256_u *)(((char *)((void *)v112)) + 0x12558) = v256(0, 0, 0, 0);
                    *(v256_u *)(((char *)((void *)v112)) + 0x12578) = v256(0, 0, 0, 0);
                    *(v256_u *)(((char *)((void *)v112)) + 0x12598) = v256(0, 0, 0, 0);
                    *(v256_u *)(((char *)((void *)v112)) + 0x125b8) = v256(0, 0, 0, 0);
                    *(v256_u *)(((char *)((void *)v112)) + 0x125d8) = v256(0, 0, 0, 0);
                    *(v256_u *)(((char *)((void *)v112)) + 0x125f8) = v256(0, 0, 0, 0);
                    *(v256_u *)(((char *)((void *)v112)) + 0x12618) = v256(0, 0, 0, 0);
                    v112->f0x12523_8 = v112->f0x12523_8 | 0x20;
                }
                v112->f0x12530_32 = 0;
                sub_14517acc0(((struct s_140004430_0 *)(v112)), 3, 0);
                if ((*(uint32_u *)v112->f0x12198_64 & 0xc000000) == 0) {
                    if ((uint8_t)sub_144e88f60(v112) != 0) {
                        v113 = (void *)v112->f0x12198_64;
                        while ((*(uint32_u *)v113 & 0xe000000) != 0x2000000) {
                            sub_140037a50(v113, 0, 1);
                        }
                        sub_140056cb0(v112, __noarg, __noarg);
                    }
                }
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                v114 = ((struct s_14329d920_33 *)(*(ptr_u *)v2));
                v115 = (struct s_14329d920_127 *)v114->f0x12748_64;
                if (v115 != NULL) {
                    v116 = v115->f0xa_8;
                    if ((v116 & 0xf) != 0) {
                        if ((v116 & 1) != 0) {
                            v117 = v114->f0x12750_8;
                            if (v114->f0x1236c_8 != v117) {
                                v114->f0x1236c_8 = v117;
                                v118 = v114->f0x12520_64;
                                if (v114->f0x123ec_8 == v117) {
                                    v119 = v118 & 0xfffffffffff7ffff;
                                } else {
                                    v119 = v118 | 0x80000;
                                }
                                v114->f0x12520_64 = v119;
                            }
                        }
                        if ((v116 & 2) != 0) {
                            v120 = v114->f0x12752_16;
                            if (v114->f0x1236e_16 != v120) {
                                v114->f0x1236e_16 = v120;
                                v121 = v114->f0x12520_64;
                                if (v114->f0x123ee_16 == v120) {
                                    v122 = v121 & 0xffffffffffefffff;
                                } else {
                                    v122 = v121 | 0x100000;
                                }
                                v114->f0x12520_64 = v122;
                            }
                        }
                        if ((v116 & 8) != 0) {
                            v123 = v114->f0x12758_32;
                            if (v114->f0x12368_32 != v123) {
                                v114->f0x12368_32 = v123;
                                v124 = v114->f0x12520_64;
                                if (v114->f0x123e8_32 == v123) {
                                    v125 = v124 & 0xfffffffffdffffff;
                                } else {
                                    v125 = v124 | 0x2000000;
                                }
                                v114->f0x12520_64 = v125;
                            }
                        }
                        if ((v116 & 4) != 0) {
                            v126 = v114->f0x12754_16;
                            if (v114->f0x12378_16 != v126) {
                                v114->f0x12378_16 = v126;
                                v114->f0x12522_8 = v114->f0x12522_8 | 0x20;
                            }
                        }
                    }
                }
                v114->f0x12748_64 = 0;
                if (v114->f0x12330_64 != 0) {
                    v114->f0x12330_64 = 0;
                    v127 = v114->f0x12520_64;
                    v114->f0x12520_64 = v114->f0x123b0_64 == 0 ? v127 & 0xfffffff37f46ffff : v127 | 0x480b90000;
                }
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                    v114 = ((struct s_14329d920_33 *)(*(ptr_u *)v2));
                }
                if (v114->f0x12368_32 != v108) {
                    v114->f0x12368_32 = v108;
                    v114->f0x12520_64 = ((uint32_t)(v114->f0x123e8_32 != v108) << 25) | (v114->f0x12520_64 & 0xfffffffffdffffff);
                }
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                    v114 = ((struct s_14329d920_33 *)(*(ptr_u *)v2));
                }
                if (v114->f0x1237c_8 == 1) {
                    v114->f0x1237c_8 = 0;
                }
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                v128 = ((struct s_14005a470_37 *)(*(ptr_u *)&g_148527eb0));
                v129 = (struct s_14329d920_132 *)v128->f0x8_64;
                if ((uint16_t)(v129->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                    v130 = ((struct s_14329d920_33 *)(*(ptr_u *)v2));
                    *(uint16_u *)&local_158[4] = v128->f0x1c_16;
                    *(uint32_u *)local_158 = v128->f0x18_32;
                    v130->f0x121a4_8 = 1;
                    sub_144dbce00(((struct s_140004430_0 *)(v130)), 0, v129, ((struct s_140037f30_1 *)(local_158)), 259);
                }
                v131 = (struct s_14329d920_33 *)*(uint64_t __seg_gs *)0x58;
                v97 = *(uint8_t *)(*(uint64_u *)(((char *)((void *)v131)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
            }
        }
        if (v97 == 0) {
            sub_1455db994();
        }
        sub_1452d22e0(((struct s_140004430_0 *)(*(uint64_u *)v2)), 18);
        if (!v96) {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v132 = *(uint32_u *)v3;
            if (((uint8_t)v132 & 6) != 0) {
                v133 = 92;
            } else {
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                    v134 = *(uint32_u *)v3;
                } else {
                    v134 = v132;
                }
                if ((v134 & 0x20) == 0) {
                    v133 = 88;
                } else {
                    v133 = 92;
                }
            }
            v135 = *(uint64_u *)&g_148527e80;
            v136 = ((struct s_140032520_50 *)(*(ptr_u *)(g_148528170 + (int64_t)*(int32_u *)(g_14a210cb8 + v133) * 56)));
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v137 = ((struct s_14329d920_33 *)(*(ptr_u *)v2));
            *(uint64_u *)local_158 = v135;
            sub_1450a5da0(((struct s_140004430_0 *)(v137)), v135 != 0, local_158, v136, 0, 0, 0, 0);
            sub_1437517b0(1);
            v138 = *(uint32_u *)&g_1485283a4;
            v139 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 2417;
            *(uint8_t *)v139 = 1;
            if (v138 != 0) {
                v140 = *(ptr_u *)&g_1485283a8;
                v141 = (uint64_t)v138 << 3;
                v142 = 0;
                do {
                    v143 = *(ptr_u *)(((char *)(v140)) + v142);
                    if (v143 != NULL) {
                        *(uint8_t *)&local_158[9] = (*(uint8_t *)&local_158[9] & 0xc0) | 8;
                        *(uint16_u *)&local_158[10] = 0xffff;
                        *(uint64_u *)&local_158[28] = 0xffffffff00000000;
                        *(uint32_u *)&local_158[36] = 0xffffffff;
                        *(uint16_u *)&local_158[40] = 256;
                        *(uint8_t *)&local_158[42] = 1;
                        *(uint32_u *)&local_158[43] = 0;
                        *(uint8_t *)&local_158[8] = 255;
                        *(uint64_u *)local_158 = 60;
                        *(uint64_u *)&local_158[12] = 1;
                        *(uint64_u *)&local_158[20] = 0x10100000001;
                        VCALL(v143, 6)(v143, local_158);
                    }
                    v142 = v142 + 8;
                } while (v141 != v142);
            }
            *(uint8_t *)v139 = 0;
            sub_1437517b0(0);
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v144 = *(uint64_u *)v2 + 0x1237c;
            if (*(uint8_t *)v144 == 1) {
                *(uint8_t *)v144 = 0;
            }
        }
        sub_1400c4de0(1);
        sub_144f8c2e0();
        sub_1428ebc90(local_158, &local_10c, &local_110, &local_114, ((uint64_t)(&local_118)));
        v145 = sub_1432a0570(local_110);
        sub_1428ebd50(&local_15c, &local_160, &local_11c, &local_120, ((uint64_t)(&local_124)));
        v146 = sub_1432a0570(local_11c);
        v147 = f32_max_x86(0.0f, as_f32(local_118));
        v148 = as_f32(local_114);
        v149 = as_f32(local_10c);
        v150 = f32_max_x86(0.0f, as_f32(local_124));
        v151 = ~(uint128_t)(uint32_t)-(int32_t)(v148 < 0.0f) & (uint128_t)as_u32(f32_min_x86(v147, v148));
        v152 = as_f32(local_120);
        v153 = as_f32((uint32_t)(~(uint128_t)(uint32_t)-(int32_t)(v152 < 0.0f) & (uint128_t)as_u32(f32_min_x86(v150, v152))));
        v154 = !(v149 > 0.0f);
        if (v154 || !(v147 > 0.0f)) {
            if (!v96) {
                if (as_f32(local_160) > 0.0f && v150 > 0.0f) {
                    sub_1432a05b0(*(uint64_u *)&g_1487598d0, insert128(v151, as_u32(f32_min_x86(as_f32((uint32_t)v151), v153)), 0, 32), f32_max_x86(v147, v150));
                }
            }
        } else {
            sub_1432a05b0(*(uint64_u *)&g_1487598d0, insert128(v151, as_u32(f32_min_x86(as_f32((uint32_t)v151), v153)), 0, 32), f32_max_x86(v147, v150));
        }
        if (!v154) {
            sub_1432a0b30(*(uint64_u *)&g_149188c38, *(uint64_u *)&g_148527e70, *(uint64_u *)&g_148527e68, *(uint64_u *)&g_148527e78, *(uint32_u *)local_158, v149, (uint32_t)v145, (uint32_t)v151, v147);
        }
        if (!v96) {
            v155 = as_f32(local_160);
            if (v155 > 0.0f) {
                sub_1432a0b30(*(uint64_u *)&g_148527e80, *(uint64_u *)&g_148527e88, 0, 0, local_15c, v155, (uint32_t)v146, v153, v150);
            }
            sub_1432a2350(((struct s_140124760_0 *)(*(uint64_u *)&g_148527e80)), *(uint64_u *)&g_149188c38, *(uint16_u *)&g_149ab399a);
        }
        sub_1432a2960();
        sub_1432a2b50();
        sub_1432a2c10();
        sub_1432a2cd0();
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        sub_144fa7ab0(((struct s_140004430_0 *)(*(uint64_u *)v2)));
        sub_1432a2d40(__noarg);
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v156 = local_162;
        v157 = ((struct s_14329d920_33 *)(*(ptr_u *)v2));
        if (v157->f0x1236e_16 != v156) {
            v157->f0x1236e_16 = v156;
            v157->f0x12520_64 = ((uint32_t)(v157->f0x123ee_16 != v156) << 20) | (v157->f0x12520_64 & 0xffffffffffefffff);
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v157 = ((struct s_14329d920_33 *)(*(ptr_u *)v2));
        }
        v158 = *(uint8_t *)&g_149c3d7e4;
        if (v157->f0x1236c_8 != v158) {
            v157->f0x1236c_8 = v158;
            v157->f0x12520_64 = ((uint32_t)(v157->f0x123ec_8 != v158) << 19) | (v157->f0x12520_64 & 0xfffffffffff7ffff);
        }
        v159 = (struct s_14329d920_33 *)*(uint64_t __seg_gs *)0x58;
        if (*(uint8_t *)(*(uint64_u *)(((char *)((void *)v159)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v157 = ((struct s_14329d920_33 *)(*(ptr_u *)v2));
            v159 = (struct s_14329d920_33 *)__clobbered_rdx;
        }
        if (v157->f0x1237c_8 == 1) {
            v157->f0x1237c_8 = 0;
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v159 = (struct s_14329d920_33 *)__clobbered_rdx;
        }
        v160 = ((struct s_14005a470_37 *)(*(ptr_u *)&g_149188c40));
        v161 = (struct s_14329d920_144 *)v160->f0x8_64;
        if ((uint16_t)(v161->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v162 = ((struct s_14329d920_33 *)(*(ptr_u *)v2));
            *(uint16_u *)&local_158[4] = v160->f0x1c_16;
            *(uint32_u *)local_158 = v160->f0x18_32;
            v162->f0x121a4_8 = 1;
            sub_144dbce00(((struct s_140004430_0 *)(v162)), 0, v161, ((struct s_140037f30_1 *)(local_158)), 259);
            v159 = (struct s_14329d920_33 *)__clobbered_rdx;
        }
        sub_145003ee0(0, ((uint64_t)(v159)));
    }
    return sub_145004160();
}

void sub_1432a0180(struct s_1432a0180_0 *a1)
{
    struct s_1432a0180_34 *v1;
    struct s_1432a0180_35 *v2;
    struct s_1432a0180_36 *v3;
    uint64_t v4, v5, v7;
    struct s_1450a5da0_3 *v6;
    uint8_t local_38[24];

    sub_1425f4560(a1, ((struct s_140032520_50 *)(*(uint64_u *)&g_1487598d0)));
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = ((struct s_1400313f0_36 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
    if (a1 != NULL) {
        v2 = (struct s_1432a0180_35 *)a1->f0x8_64;
        if ((uint16_t)(v2->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v3 = (struct s_1432a0180_36 *)v1->f0x12a8_64;
            *(uint16_u *)&local_38[4] = a1->f0x1c_16;
            *(uint32_u *)local_38 = a1->f0x18_32;
            v3->f0x121a4_8 = 1;
            sub_144dbce00(v3, 0, v2, ((struct s_140037f30_1 *)(local_38)), 259);
        }
    }
    v4 = *(uint64_u *)&g_148527e68;
    v5 = *(uint64_u *)&g_148527e80;
    v6 = ((struct s_140032520_50 *)(*(ptr_u *)&g_1487598d0));
    *(uint64_u *)local_38 = *(uint64_u *)&g_149188c38;
    *(uint64_u *)&local_38[8] = v4;
    *(uint64_u *)&local_38[16] = v5;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_1450a5da0(((struct s_140004430_0 *)(v1->f0x12a8_64)), 3, local_38, v6, 1, 0, 1, 0);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v7 = v1->f0x12a8_64 + 0x1237c;
    if (*(uint8_t *)v7 == 1) {
        *(uint8_t *)v7 = 0;
    }
    *(uint8_t *)(g_1485281e0 + ((uint64_t)*(uint32_u *)&g_148528240 ^ 1) * 48) = 1;
    return;
}

void sub_1432a02e0(struct s_145003f30_0 *a1)
{
    uint64_t v1, v2, v4;
    uint32_t v3;
    uint8_t v5;
    struct s_1450a5da0_3 *v6;
    uint8_t local_28[16];

    *(uint64_u *)local_28 = *(uint64_u *)&g_149188c38;
    v1 = *(uint64_u *)&g_148527e68;
    *(uint64_u *)&local_28[8] = v1;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v2 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4824;
    v3 = *(uint32_u *)v2;
    if (__builtin_expect(!!(((uint8_t)v3 & 6) != 0), 0)) {
        v4 = 92;
    } else {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v5 = *(uint32_u *)v2;
        } else {
            v5 = v3;
        }
        if ((v5 & 0x20) == 0) {
            v4 = 88;
        } else {
            v4 = 92;
        }
    }
    v6 = ((struct s_140032520_50 *)(*(ptr_u *)(g_148528170 + (int64_t)*(int32_u *)(g_14a210cb8 + v4) * 56)));
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        ((void (*)(FD_ANYARGS))sub_1455db994)(112);
    }
    sub_1450a5da0(((struct s_140004430_0 *)(*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776))), 2, local_28, v6, 0, 0, 0, 0);
    sub_145003ee0(a1, __noarg); return;
}

void sub_1432a0410(void)
{
    uint16_t v1, v6;
    struct s_1432a0410_35 *v2;
    uint8_t v3;
    uint64_t v4, v5;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint16_u *)&g_148528292;
    v2 = ((struct s_1406eea00_36 *)(*(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776)));
    if (__builtin_expect(!!(v2->f0x1236e_16 != v1), 0)) {
        v2->f0x1236e_16 = v1;
        v2->f0x12520_64 = ((uint32_t)(v2->f0x123ee_16 != v1) << 20) | (v2->f0x12520_64 & 0xffffffffffefffff);
    }
    v3 = *(uint8_t *)&g_148528294;
    if (__builtin_expect(!!(v2->f0x1236c_8 != v3), 0)) {
        v2->f0x1236c_8 = v3;
        v4 = v2->f0x12520_64;
        if (v2->f0x123ec_8 == v3) {
            v5 = v4 & 0xfffffffffff7ffff;
        } else {
            v5 = v4 | 0x80000;
        }
        v2->f0x12520_64 = v5;
    }
    v6 = *(uint16_u *)&g_148528290;
    if (v2->f0x12378_16 != v6) {
        v2->f0x12378_16 = v6;
        v2->f0x12522_8 = v2->f0x12522_8 | 0x20;
    }
    return;
}

void sub_1432a04f0(void)
{
    *(uint8_t *)&g_148528280 = 1;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    *(uint64_u *)&g_148528288 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4632);
    sub_144d978c0(); return;
}

void sub_1432a0540(void)
{
    sub_1443c6eb0(*(uint64_u *)&g_148528288); return;
}

int8_t sub_1432a0550(uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    return *(uint8_t *)(a7 + 312) != 22;
}

int8_t sub_1432a0560(uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    return *(uint8_t *)(a7 + 312) == 22;
}

float sub_1432a0570(uint128_t a1)
{
    float v1;

    if (!(0.0f > as_f32((uint32_t)a1))) {
        v1 = f32_min_x86(1.0f, as_f32((uint32_t)a1)) * 9.0f;
    } else {
        v1 = f32_max_x86(as_f32((uint32_t)a1), -1.0f);
    }
    return v1 + 1.0f;
}

void sub_1432a05b0(uint64_t a1, float a2, float a3)
{
    void *v1, *v35, *v37, *v38, *v39, *v40, *v41, *v42, *v44, *v45;
    uint64_t v2, v3, v12, v13, v14, v20, v25, v29, v31, v34, v36, v43;
    bool v4;
    struct s_1432a05b0_34 *v5;
    struct s_1432a05b0_35 *v6;
    struct s_1432a05b0_36 *v7;
    struct s_1432a05b0_38 *v8, *v16;
    struct s_1432a05b0_39 *v9, *v11, *v15, *v19, *v24, *v30;
    uint16_t v10, v17, v18, v23, v26, v27;
    uint128_t v21, v22;
    struct s_1432a05b0_44 *v28;
    struct s_1432a05b0_46 *v32, *v33;
    uint32_t local_d8;
    uint16_t local_d4;
    uint64_t local_d0;
    uint8_t local_c8[80];

    v1 = (void *)*(uint64_t __seg_gs *)0x58;
    local_d0 = a1;
    v2 = *(uint64_u *)v1 + 4776;
    v3 = 0;
    do {
        v4 = v3 == 0;
        if (__builtin_expect(!!(v4), 0)) {
            v5 = (struct s_1432a05b0_34 *)local_d0;
        } else {
            v5 = ((struct s_140118cb0_43 *)(*(ptr_u *)(g_148527f78 + (v3 << 3))));
        }
        v6 = (struct s_1432a05b0_35 *)v5->f0x8_64;
        v7 = ((struct s_1401218b0_32 *)(*(ptr_u *)(g_148527fb0 + (v3 << 3))));
        v8 = (struct s_1432a05b0_38 *)v7->f0x8_64;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        if ((uint16_t)(v6->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v9 = ((struct s_140004430_0 *)(*(ptr_u *)v2));
            v9->f0x121a4_8 = 1;
            *(uint32_u *)local_c8 = 0xffffffff;
            *(uint16_u *)&local_c8[4] = 0xffff;
            sub_144dbce00(v9, 0, v6, ((struct s_140037f30_1 *)(local_c8)), 259);
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v10 = *(uint16_u *)&g_1485280f0;
        if (v10 != 0) {
            v11 = ((struct s_140004430_0 *)(*(ptr_u *)v2));
            v12 = v6->f0x28_64;
            v13 = (uint32_t)v10 >> 2;
            v14 = (uint64_t)v11 + (v13 << 3) + 64;
            if (*(uint64_u *)v14 != v12) {
                *(uint64_u *)v14 = v12;
                v11->f0x20_64 = v11->f0x20_64 | ((uint64_t)1 << ((uint8_t)v10 & 3));
                sub_144d9dcb0(v11, v10, 0);
                *(uint16_u *)(((char *)((void *)v11)) + (v13 << 1) + 0x6200) = 0;
            }
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v15 = ((struct s_140004430_0 *)(*(ptr_u *)v2));
        local_d4 = v7->f0x16_16;
        local_d8 = v7->f0x12_32;
        v16 = (struct s_1432a05b0_38 *)v7->f0x8_64;
        if (v16 != NULL && (uint16_t)(v16->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v15->f0x121a4_8 = 1;
            v17 = local_d4;
            *(uint32_u *)local_c8 = local_d8;
            *(uint16_u *)&local_c8[4] = v17;
            sub_144dbce00(v15, 1, v16, ((struct s_140037f30_1 *)(local_c8)), 261);
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v18 = *(uint16_u *)&g_148528100;
        if (v18 != 0) {
            v19 = ((struct s_140004430_0 *)(*(ptr_u *)v2));
            v20 = (uint64_t)v19 + ((uint64_t)((uint32_t)v18 >> 2) << 3) + 0x39c0;
            if (*(uint64_u *)v20 != (uint64_t)v7) {
                *(ptr_u *)v20 = v7;
                v19->f0x20_64 = v19->f0x20_64 | ((uint64_t)16 << ((uint8_t)v18 & 3));
            }
        }
        *(uint64_u *)&local_c8[68] = 0;
        *(uint32_u *)&local_c8[76] = 0;
        v21 = v_sitof32x4(v_zext16to32x4((uint64_t)v6->f0x38_32));
        *(uint128_u *)local_c8 = insert128(v21, (uint64_t)v_fdiv32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v21), 64, 64);
        v22 = v_sitof32x4(v_zext16to32x4((uint64_t)v8->f0x38_32));
        *(uint128_u *)&local_c8[16] = insert128(v22, (uint64_t)v_fdiv32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v22), 64, 64);
        *(float_u *)&local_c8[56] = a2;
        *(float_u *)&local_c8[60] = a3;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v23 = *(uint16_u *)&g_1485280e6;
        if (v23 != 0) {
            v24 = ((struct s_140004430_0 *)(*(ptr_u *)v2));
            v25 = (uint32_t)v23 >> 2;
            sub_144da8e20(v24, v23, sub_144e3d460(v24, v23, local_c8, 80));
            *(uint16_u *)(((char *)((void *)v24)) + (v25 << 1) + 0x70c0) = 0;
        }
        v27 = v8->f0x3a_16;
        v26 = v8->f0x38_16;
        v28 = ((struct s_1432a05b0_43 *)(*(ptr_u *)&g_1485280b8));
        v29 = *(uint8_t *)&g_1485280e1;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v30 = ((struct s_140004430_0 *)(*(ptr_u *)v2));
        v31 = v28->f0xc70_64 + (uint64_t)(((*(uint32_u *)(v28->f0xc68_64 + (v29 << 2)) >> 15) & 0x1ff) + v4) * 24;
        v30->f0x12298_64 = v31;
        v32 = ((struct s_140004430_0 *)(*(ptr_u *)(v28->f0xc60_64 + ((uint64_t)*(uint8_t *)(v31 + 5) << 3))));
        v33 = (struct s_1432a05b0_46 *)v30->f0x10_64;
        if (v33 != v32) {
            if (v32 == NULL || v33 == NULL) {
                v34 = 0x700002f0ff;
            } else {
                v35 = (void *)v33->f0xe8_64;
                if (v35 == NULL) {
                    v36 = 4113;
                } else {
                    v37 = (void *)v32->f0xe8_64;
                    if (v37 == NULL) {
                        v36 = 4113;
                    } else if (*(uint64_u *)v35 != *(uint64_u *)v37) {
                        v36 = 4113;
                    } else if (v32->f0x108_8 != v33->f0x108_8) {
                        v36 = 4113;
                    } else {
                        v36 = 0;
                    }
                }
                v38 = (void *)v33->f0xf0_64;
                if (v38 == NULL) {
                    v36 = v36 | 0x2022;
                } else {
                    v39 = (void *)v32->f0xf0_64;
                    if (v39 == NULL) {
                        v36 = v36 | 0x2022;
                    } else if (*(uint64_u *)v38 != *(uint64_u *)v39) {
                        v36 = v36 | 0x2022;
                    } else if (v32->f0x109_8 != v33->f0x109_8) {
                        v36 = v36 | 0x2022;
                    }
                }
                v40 = (void *)v33->f0xf8_64;
                if (v40 == NULL) {
                    v36 = v36 | 0x4044;
                } else {
                    v41 = (void *)v32->f0xf8_64;
                    if (v41 == NULL) {
                        v36 = v36 | 0x4044;
                    } else if (*(uint64_u *)v40 != *(uint64_u *)v41) {
                        v36 = v36 | 0x4044;
                    } else if (v32->f0x10a_8 != v33->f0x10a_8) {
                        v36 = v36 | 0x4044;
                    }
                }
                v42 = (void *)v33->f0x100_64;
                if (v42 == NULL) {
                    v43 = v36 | 0x8088;
                    v34 = v43 | 0x20000;
                } else {
                    v44 = (void *)v32->f0x100_64;
                    if (v44 == NULL) {
                        v36 = v36 | 0x8088;
                    } else if (*(uint64_u *)v42 != *(uint64_u *)v44) {
                        v36 = v36 | 0x8088;
                    } else if (v32->f0x10b_8 != v33->f0x10b_8) {
                        v36 = v36 | 0x8088;
                    }
                    v34 = v36 | 0x20000;
                }
            }
            v30->f0x10_64 = (uint64_t)v32;
            v30->f0x20_64 = v30->f0x20_64 | v34;
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v30 = ((struct s_140004430_0 *)(*(ptr_u *)v2));
        }
        v30->f0x121a4_8 = 1;
        sub_140056a20(v30, ((uint32_t)v26 + 7) >> 3, ((uint32_t)v27 + 7) >> 3, 1);
        if ((*(uint32_u *)v30->f0x12198_64 & 0xc000000) == 0) {
            if ((uint8_t)sub_144e88f60(v30) != 0) {
                v45 = (void *)v30->f0x12198_64;
                while ((*(uint32_u *)v45 & 0xe000000) != 0x2000000) {
                    sub_140037a50(v45, 0, 1);
                }
                sub_140056cb0(v30, __noarg, __noarg);
            }
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        *(uint64_u *)(*(uint64_u *)v2 + 0x12748) = 0;
        v3 = v3 + 1;
    } while (v3 != 5);
    return;
}

void sub_1432a0b30(uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint32_t a5, uint32_t a6, uint32_t a7, uint32_t a8, uint32_t a9)
{
    uint128_t xmm1;
    float v1, v26, v31, v35, v36, v37, v38, v39, v43, v44, v49;
    struct s_1432a0b30_35 *v2;
    struct s_1432a0b30_36 *v3;
    struct s_1432a0b30_37 *v4;
    struct s_1432a0b30_38 *v5;
    uint8_t v6, v7, v30, v62, v85, v90, v91, v156, v166, v167;
    struct s_1432a0b30_40 *v8;
    struct s_1432a0b30_41 *v9;
    struct s_1432a0b30_42 *v10;
    struct s_1432a0b30_43 *v11;
    struct s_1432a0b30_44 *v12;
    struct s_1432a0b30_45 *v13;
    struct s_1432a0b30_46 *v14;
    uint16_t v15, v21, v67, v72, v79, v94, v100, v118, v123, v130, v136, v143, v149, v164, v171;
    struct s_1432a0b30_49 *v16;
    uint64_t v17, v18, v20, v22, v24, v25, v27, v29, v32, v42, v46, v52, v68, v73, v75, v76, v80, v82,
        v83, v92, v93, v95, v96, v98, v99, v101, v102, v103, v107, v108, v109, v119, v124, v126, v127,
        v132, v137, v139, v140, v145, v152, v153, v154, v174, v176, v179, v181, v188;
    struct s_1432a0b30_50 *v19;
    struct s_1432a0b30_52 *v23;
    uint32_t v28, v34, v45, v50, v51, v58, v59, v60, v61, v63, v64, v66, v97, v112, v113, v114, v115,
        v116, v117, v157, v158, v159, v160;
    struct s_1432a0b30_58 *v33;
    uint128_t v40, v56, v65, v110;
    int32_t v41;
    struct s_1432a0b30_60 *v47, *v53;
    struct s_1432a0b30_61 *v48, *v54;
    struct s_1432a0b30_63 *v55;
    struct s_1432a0b30_64 *v57, *v70;
    struct s_140006b10_0 *v69;
    struct s_1432a0b30_67 *v71;
    struct s_1432a0b30_69 *v74;
    struct s_1432a0b30_71 *v77;
    struct s_1432a0b30_72 *v78;
    struct s_1432a0b30_74 *v81;
    struct s_1432a0b30_75 *v84;
    struct s_1432a0b30_78 *v86;
    void *v87, *v180, *v182, *v183, *v184, *v185, *v186, *v187, *v189, *v190;
    struct s_1432a0b30_80 *v88;
    struct s_1432a0b30_81 *v89;
    struct s_1432a0b30_83 *v104;
    struct s_1432a0b30_84 *v105, *v106;
    struct s_1432a0b30_85 *v111, *v121, *v128, *v155;
    struct s_140006b10_0 *v120;
    struct s_1432a0b30_88 *v122;
    struct s_1432a0b30_90 *v125;
    struct s_1432a0b30_92 *v129;
    struct s_1432a0b30_94 *v131;
    struct s_1432a0b30_96 *v133;
    struct s_1432a0b30_97 *v134;
    struct s_1432a0b30_98 *v135;
    struct s_1432a0b30_100 *v138;
    struct s_1432a0b30_102 *v141;
    struct s_1432a0b30_103 *v142;
    struct s_1432a0b30_105 *v144;
    struct s_1432a0b30_107 *v146;
    struct s_1432a0b30_108 *v147;
    struct s_1432a0b30_109 *v148;
    struct s_1432a0b30_111 *v150;
    struct s_1432a0b30_112 *v151;
    struct s_1432a0b30_115 *v161;
    struct s_1432a0b30_116 *v162;
    struct s_1432a0b30_117 *v163;
    struct s_1432a0b30_118 *v165;
    struct s_1432a0b30_119 *v168;
    struct s_1432a0b30_120 *v169;
    struct s_1432a0b30_121 *v170;
    struct s_1432a0b30_122 *v172;
    struct s_1432a0b30_123 *v173;
    struct s_1432a0b30_124 *v175;
    struct s_1432a0b30_125 *v177, *v178;
    uint64_t v191;
    uint64_t local_1a8;
    uint8_t local_1a0[6];
    uint8_t local_198[64];
    uint8_t local_158[112];

    v1 = as_f32(a6);
    *(uint64_u *)&local_158[104] = a4;
    *(uint64_u *)&local_198[24] = a3;
    *(uint64_u *)&local_158[96] = a2;
    *(uint64_u *)&local_198[32] = a1;
    if (0.0f >= v1) {
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        xmm1 = __clobbered_xmm1;
    }
    local_1a8 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
    v2 = ((struct s_140032520_39 *)(*(ptr_u *)(*(uint64_u *)&local_198[32] + 8)));
    if ((uint16_t)(v2->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        v3 = ((struct s_1432a0b30_36 *)(*(ptr_u *)&local_198[32]));
        v4 = ((struct s_140004430_0 *)(*(ptr_u *)local_1a8));
        *(uint16_u *)&local_158[4] = v3->f0x1c_16;
        *(uint32_u *)local_158 = v3->f0x18_32;
        v4->f0x121a4_8 = 1;
        sub_144dbce00(v4, 0, v2, ((struct s_140037f30_1 *)(local_158)), 259);
        xmm1 = __clobbered_xmm1;
    }
    v5 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
    v6 = v5->f0x8_8;
    if (*(uint64_u *)&local_198[24] == 0) {
        v7 = v6;
    } else {
        if (v6 == 0) {
            sub_1455db994();
            xmm1 = __clobbered_xmm1;
        }
        v8 = ((struct s_140032520_39 *)(*(ptr_u *)(*(uint64_u *)&local_198[24] + 8)));
        if ((uint16_t)(v8->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v9 = ((struct s_1432a0b30_36 *)(*(ptr_u *)&local_198[24]));
            v10 = ((struct s_140004430_0 *)(*(ptr_u *)local_1a8));
            *(uint16_u *)&local_158[4] = v9->f0x1c_16;
            *(uint32_u *)local_158 = v9->f0x18_32;
            v10->f0x121a4_8 = 1;
            sub_144dbce00(v10, 0, v8, ((struct s_140037f30_1 *)(local_158)), 259);
            xmm1 = __clobbered_xmm1;
        }
        v11 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
        v7 = v11->f0x8_8;
    }
    if (v7 == 0) {
        sub_1455db994();
        xmm1 = __clobbered_xmm1;
    }
    v12 = ((struct s_14005a470_37 *)(*(ptr_u *)&g_1487598d0));
    v13 = (struct s_1432a0b30_45 *)v12->f0x8_64;
    if ((uint16_t)(v13->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        v14 = ((struct s_140004430_0 *)(*(ptr_u *)local_1a8));
        *(uint16_u *)&local_158[4] = v12->f0x1c_16;
        *(uint32_u *)local_158 = v12->f0x18_32;
        v14->f0x121a4_8 = 1;
        sub_144dbce00(v14, 0, v13, ((struct s_140037f30_1 *)(local_158)), 259);
        xmm1 = __clobbered_xmm1;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        xmm1 = __clobbered_xmm1;
    }
    v15 = *(uint16_u *)&g_1485280f0;
    v16 = ((struct s_14002eb40_36 *)(*(ptr_u *)(*(uint64_u *)&g_1487598d0 + 8)));
    if (v16 == NULL) {
        v17 = 0;
    } else {
        v17 = v16->f0x28_64;
    }
    if (v15 != 0) {
        v18 = (uint32_t)v15 >> 2;
        v19 = ((struct s_140004430_0 *)(*(ptr_u *)local_1a8));
        v20 = (uint64_t)v19 + (v18 << 3) + 64;
        if (*(uint64_u *)v20 != v17) {
            *(uint64_u *)v20 = v17;
            v19->f0x20_64 = v19->f0x20_64 | ((uint64_t)1 << ((uint8_t)v15 & 3));
            sub_144d9dcb0(v19, v15, 0);
            *(uint16_u *)(((char *)((void *)v19)) + (v18 << 1) + 0x6200) = 0;
            xmm1 = __clobbered_xmm1;
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        xmm1 = __clobbered_xmm1;
    }
    v21 = *(uint16_u *)&g_1485280f6;
    if (v21 != 0) {
        v22 = (uint32_t)v21 >> 2;
        v23 = ((struct s_140004430_0 *)(*(ptr_u *)local_1a8));
        v24 = *(uint64_u *)g_148527eb8;
        v25 = (uint64_t)v23 + (v22 << 3) + 64;
        if (*(uint64_u *)v25 != v24) {
            *(uint64_u *)v25 = v24;
            v23->f0x20_64 = v23->f0x20_64 | ((uint64_t)1 << ((uint8_t)v21 & 3));
            sub_144d9dcb0(v23, v21, 0);
            *(uint16_u *)(((char *)((void *)v23)) + (v22 << 1) + 0x6200) = 0;
            xmm1 = __clobbered_xmm1;
        }
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        xmm1 = __clobbered_xmm1;
    }
    v26 = as_f32(a5);
    v27 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4824;
    v28 = *(uint32_u *)v27;
    if (__builtin_expect(!!(((uint8_t)v28 & 6) != 0), 1)) {
        v29 = 92;
        v30 = v28;
    } else {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v30 = *(uint32_u *)v27;
            xmm1 = __clobbered_xmm1;
        } else {
            v30 = v28;
        }
        if ((v30 & 0x20) != 0) {
            v29 = 92;
        } else {
            v29 = 88;
        }
    }
    v31 = v26 * *(float_u *)(g_1485281a4 + (int64_t)*(int32_u *)(g_14a210cb8 + v29) * 56);
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v30 = *(uint32_u *)v27;
        xmm1 = __clobbered_xmm1;
    }
    if ((v30 & 6) != 0) {
        v32 = 92;
    } else {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v30 = *(uint32_u *)v27;
            xmm1 = __clobbered_xmm1;
        }
        if ((v30 & 0x20) == 0) {
            v32 = 88;
        } else {
            v32 = 92;
        }
    }
    v33 = ((struct s_1432a0b30_58 *)(*(ptr_u *)&local_198[32]));
    v34 = (uint32_t)*(uint16_u *)(v33->f0x8_64 + 58) >> ((v33->f0x12_8 >> 1) & 0xf);
    v35 = (float)(int32_t)(v34 + (v34 == 0)) * 0.00069444446f;
    v36 = v35 * (v1 * *(float_u *)(g_1485281a4 + (int64_t)*(int32_u *)(g_14a210cb8 + v32) * 56));
    v37 = as_f32((uint32_t)(~insert128(xmm1, (uint32_t)-(int32_t)(v36 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v36)), 0, 32)));
    v38 = f32_max_x86(0.0f, v37);
    if (0.0625f >= v38) {
        v39 = v38 * 16.0f;
    } else {
        v40 = log2f(v38);
        v39 = as_f32((uint32_t)v40) + 5.0f;
    }
    v41 = f32_to_i32_trunc(f32_round_ceil(v39));
    v42 = *(uint64_u *)&local_198[24] != 0 ? (uint64_t)&g_1485282e0 : (uint64_t)&g_1485282d8;
    if (v41 < 1) {
        return;
    }
    v43 = v35 * v31;
    v44 = as_f32(a9);
    v45 = a7;
    v46 = *(uint64_u *)v42;
    v47 = ((struct s_14005a470_37 *)(*(ptr_u *)&local_198[24]));
    v48 = ((struct s_140124760_0 *)(*(ptr_u *)&local_198[32]));
    *(uint64_u *)&local_198[40] = (uint32_t)v41;
    v49 = f32_min_x86(v37, v43);
    v50 = -(int32_t)(v43 < 0.0f);
    v51 = a8;
    *(uint64_u *)&local_198[56] = v46;
    *(uint64_u *)&local_158[88] = 8 - (uint64_t)(v47 == NULL);
    *(uint64_u *)&local_198[48] = (uint32_t)v41;
    v52 = 0;
    do {
        if (*(uint64_u *)&local_198[24] == 0) {
            v53 = NULL;
        } else {
            v53 = ((struct s_14005a470_37 *)(*(ptr_u *)(g_148527f20 + (v52 << 3))));
        }
        v54 = ((struct s_140124760_0 *)(*(ptr_u *)(g_148527ec0 + (v52 << 3))));
        *(ptr_u *)local_198 = v54;
        *(ptr_u *)&local_198[8] = v53;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v55 = ((struct s_140004430_0 *)(*(ptr_u *)local_1a8));
        sub_144fc6a50(v55, 2 - (uint32_t)(v53 == NULL), local_198, 1);
        sub_144fc69b0(v55, 0, 1, 0);
        v55->f0x1237c_8 = 1;
        v55->f0x12522_8 = v55->f0x12522_8 | 0x40;
        v55->f0x121a4_8 = 1;
        sub_1450a5e80(v55, 0, 0, 0, 255);
        *(uint64_u *)&local_158[68] = 0;
        *(uint32_u *)&local_158[76] = 0;
        *(v256_u *)local_158 = v256(0, 0, 0, 0);
        v56 = v_sitof32x4(v_zext16to32x4((uint64_t)v_umax16x8(v_lshr16x8((uint128_t)*(uint32_u *)(v48->f0x8_64 + 56), (uint64_t)(((uint32_t)v48->f0x12_8 >> 1) & 0xf)), u128(0x1000100010001, 0x1000100010001))));
        *(uint128_t *)local_158 = insert128(v56, (uint64_t)v_fdiv32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v56), 64, 64);
        v57 = (struct s_1432a0b30_64 *)v54->f0x8_64;
        v58 = v57->f0x38_16;
        v59 = v58 >> ((v54->f0x12_8 >> 1) & 0xf);
        *(float_u *)&local_158[16] = (float)(int32_t)(v59 + (v59 == 0));
        v60 = v57->f0x3a_16;
        v61 = v60 >> ((v54->f0x12_8 >> 1) & 0xf);
        *(float_u *)&local_158[20] = (float)(int32_t)(v61 + (v61 == 0));
        v62 = (v54->f0x12_8 >> 1) & 0xf;
        v63 = lshr32(v58, v62);
        *(float_u *)&local_158[24] = 1.0f / (float)(int32_t)(v63 + (v63 == 0));
        v64 = v60 >> ((v54->f0x12_8 >> 1) & 0xf);
        *(float_u *)&local_158[28] = 1.0f / (float)(int32_t)(v64 + (v64 == 0));
        *(uint32_u *)&local_158[40] = v52;
        *(float_u *)&local_158[44] = v39;
        *(uint32_u *)&local_158[48] = 5;
        ((void (*)(FD_ANYARGS))sub_1428ebc70)((uint32_t)v52, v62,   &v65);
        *(uint32_u *)&local_158[52] = v65;
        v66 = ~v50 & as_u32(v49);
        *(uint32_u *)&local_158[32] = v66;
        *(float_u *)&local_158[36] = v37;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v67 = *(uint16_u *)&g_1485280e6;
        if (__builtin_expect(!!(v67 != 0), 1)) {
            v68 = (uint32_t)v67 >> 2;
            v69 = ((struct s_140004430_0 *)(*(ptr_u *)local_1a8));
            sub_144da8e20(v69, v67, sub_144e3d460(v69, v67, local_158, 80));
            *(uint16_u *)(((char *)((void *)v69)) + (v68 << 1) + 0x70c0) = 0;
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v70 = (struct s_1432a0b30_64 *)v48->f0x8_64;
        if ((uint16_t)(v70->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v71 = ((struct s_140004430_0 *)(*(ptr_u *)local_1a8));
            *(uint16_u *)&local_1a0[4] = v48->f0x1c_16;
            *(uint32_u *)local_1a0 = v48->f0x18_32;
            v71->f0x121a4_8 = 1;
            sub_144dbce00(v71, 0, v70, ((struct s_140037f30_1 *)(local_1a0)), 259);
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v72 = *(uint16_u *)&g_1485280f8;
        if (v72 != 0) {
            v73 = (uint32_t)v72 >> 2;
            v74 = ((struct s_140004430_0 *)(*(ptr_u *)local_1a8));
            v75 = *(uint64_u *)(v48->f0x8_64 + 40);
            v76 = (uint64_t)v74 + (v73 << 3) + 64;
            if (*(uint64_u *)v76 != v75) {
                *(uint64_u *)v76 = v75;
                v74->f0x20_64 = v74->f0x20_64 | ((uint64_t)1 << ((uint8_t)v72 & 3));
                sub_144d9dcb0(v74, v72, 0);
                *(uint16_u *)(((char *)((void *)v74)) + (v73 << 1) + 0x6200) = 0;
            }
        }
        if (*(uint64_u *)&local_198[24] != 0) {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v77 = (struct s_1432a0b30_71 *)v47->f0x8_64;
            if ((uint16_t)(v77->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                v78 = ((struct s_140004430_0 *)(*(ptr_u *)local_1a8));
                *(uint16_u *)&local_1a0[4] = v47->f0x1c_16;
                *(uint32_u *)local_1a0 = v47->f0x18_32;
                v78->f0x121a4_8 = 1;
                sub_144dbce00(v78, 0, v77, ((struct s_140037f30_1 *)(local_1a0)), 259);
            }
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v79 = *(uint16_u *)&g_1485280fa;
            if (v79 != 0) {
                v80 = (uint32_t)v79 >> 2;
                v81 = ((struct s_140004430_0 *)(*(ptr_u *)local_1a8));
                v82 = *(uint64_u *)(v47->f0x8_64 + 40);
                v83 = (uint64_t)v81 + (v80 << 3) + 64;
                if (*(uint64_u *)v83 != v82) {
                    *(uint64_u *)v83 = v82;
                    v81->f0x20_64 = v81->f0x20_64 | ((uint64_t)1 << ((uint8_t)v79 & 3));
                    sub_144d9dcb0(v81, v79, 0);
                    *(uint16_u *)(((char *)((void *)v81)) + (v80 << 1) + 0x6200) = 0;
                }
            }
        }
        v84 = ((struct s_1402aa5c0_1 *)(*(ptr_u *)&g_1485280b8));
        v85 = *(uint8_t *)(g_1485280d8 + *(uint64_u *)&local_158[88]);
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            ((void (*)(FD_ANYARGS))sub_1455db994)(216);
        }
        sub_14517acd0(((void *)(v84->f0xc68_64)), ((void *)(v84->f0xc70_64)), ((struct s_140004430_0 *)(*(uint64_u *)local_1a8)), ((struct s_140032520_35 *)(*(uint64_u *)&local_198[56])), v85, 0);
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v86 = ((struct s_140004430_0 *)(*(ptr_u *)local_1a8));
        if (v86->f0x12320_64 != 0) {
            v86->f0x12320_64 = 0;
            v86->f0x12522_8 = v86->f0x12522_8 | 0x80;
        }
        if (v86->f0x12530_32 != 0) {
            *(v256_t *)(((char *)((void *)v86)) + 0x12500) = v256(0, 0, 0, 0);
            *(v256_t *)(((char *)((void *)v86)) + 0x124e0) = v256(0, 0, 0, 0);
            *(v256_t *)(((char *)((void *)v86)) + 0x124c0) = v256(0, 0, 0, 0);
            *(v256_t *)(((char *)((void *)v86)) + 0x124a0) = v256(0, 0, 0, 0);
            *(v256_t *)(((char *)((void *)v86)) + 0x12480) = v256(0, 0, 0, 0);
            *(v256_t *)(((char *)((void *)v86)) + 0x12460) = v256(0, 0, 0, 0);
            *(v256_t *)(((char *)((void *)v86)) + 0x12440) = v256(0, 0, 0, 0);
            *(v256_t *)(((char *)((void *)v86)) + 0x12420) = v256(0, 0, 0, 0);
            *(v256_u *)(((char *)((void *)v86)) + 0x12538) = v256(0, 0, 0, 0);
            *(v256_u *)(((char *)((void *)v86)) + 0x12558) = v256(0, 0, 0, 0);
            *(v256_u *)(((char *)((void *)v86)) + 0x12578) = v256(0, 0, 0, 0);
            *(v256_u *)(((char *)((void *)v86)) + 0x12598) = v256(0, 0, 0, 0);
            *(v256_u *)(((char *)((void *)v86)) + 0x125b8) = v256(0, 0, 0, 0);
            *(v256_u *)(((char *)((void *)v86)) + 0x125d8) = v256(0, 0, 0, 0);
            *(v256_u *)(((char *)((void *)v86)) + 0x125f8) = v256(0, 0, 0, 0);
            *(v256_u *)(((char *)((void *)v86)) + 0x12618) = v256(0, 0, 0, 0);
            v86->f0x12523_8 = v86->f0x12523_8 | 0x20;
        }
        v86->f0x12530_32 = 0;
        sub_14517acc0(v86, 3, 0);
        if ((*(uint32_u *)v86->f0x12198_64 & 0xc000000) == 0) {
            if (__builtin_expect(!!((uint8_t)sub_144e88f60(v86) != 0), 0)) {
                v87 = (void *)v86->f0x12198_64;
                while ((*(uint32_u *)v87 & 0xe000000) != 0x2000000) {
                    sub_140037a50(v87, 0, 1);
                }
                sub_140056cb0(v86, __noarg, __noarg);
            }
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v88 = ((struct s_140004430_0 *)(*(ptr_u *)local_1a8));
        v89 = (struct s_1432a0b30_81 *)v88->f0x12748_64;
        if (v89 != NULL) {
            v90 = v89->f0xa_8;
            if ((v90 & 0xf) != 0) {
                if ((v90 & 1) != 0) {
                    v91 = v88->f0x12750_8;
                    if (v88->f0x1236c_8 != v91) {
                        v88->f0x1236c_8 = v91;
                        v92 = v88->f0x12520_64;
                        if (__builtin_expect(!!(v88->f0x123ec_8 == v91), 0)) {
                            v93 = v92 & 0xfffffffffff7ffff;
                        } else {
                            v93 = v92 | 0x80000;
                        }
                        v88->f0x12520_64 = v93;
                    }
                }
                if (__builtin_expect(!!((v90 & 2) != 0), 0)) {
                    v94 = v88->f0x12752_16;
                    if (v88->f0x1236e_16 != v94) {
                        v88->f0x1236e_16 = v94;
                        v95 = v88->f0x12520_64;
                        if (__builtin_expect(!!(v88->f0x123ee_16 == v94), 0)) {
                            v96 = v95 & 0xffffffffffefffff;
                        } else {
                            v96 = v95 | 0x100000;
                        }
                        v88->f0x12520_64 = v96;
                    }
                }
                if ((v90 & 8) != 0) {
                    v97 = v88->f0x12758_32;
                    if (v88->f0x12368_32 != v97) {
                        v88->f0x12368_32 = v97;
                        v98 = v88->f0x12520_64;
                        if (__builtin_expect(!!(v88->f0x123e8_32 == v97), 0)) {
                            v99 = v98 & 0xfffffffffdffffff;
                        } else {
                            v99 = v98 | 0x2000000;
                        }
                        v88->f0x12520_64 = v99;
                    }
                }
                if ((v90 & 4) != 0) {
                    v100 = v88->f0x12754_16;
                    if (v88->f0x12378_16 != v100) {
                        v88->f0x12378_16 = v100;
                        v88->f0x12522_8 = v88->f0x12522_8 | 0x20;
                    }
                }
            }
        }
        v88->f0x12748_64 = 0;
        if (v88->f0x12330_64 != 0) {
            v88->f0x12330_64 = 0;
            v101 = v88->f0x12520_64;
            v88->f0x12520_64 = v88->f0x123b0_64 == 0 ? v101 & 0xfffffff37f46ffff : v101 | 0x480b90000;
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v88 = ((struct s_140004430_0 *)(*(ptr_u *)local_1a8));
        }
        v88->f0x1237c_8 = 0;
        sub_144fc6a50(v88, 0, 0, 0);
        sub_144fc69b0(v88, 0, 0, 0);
        v52 = v52 + 1;
        v48 = v54;
        v47 = v53;
    } while (v52 != *(uint64_u *)&local_198[48]);
    v102 = (uint32_t)*(uint64_u *)&local_198[40] - 1;
    v103 = v102 << 3;
    v104 = ((struct s_14005a470_37 *)(*(ptr_u *)(g_148527f20 + v103)));
    v105 = ((struct s_140124760_0 *)(*(ptr_u *)(g_148527ec0 + v103)));
    *(uint32_u *)&local_198[48] = (uint32_t)(v44 > 0.0f) + 1;
    do {
        *(ptr_u *)&local_198[56] = v104;
        if (v102 == 0) {
            v106 = ((struct s_140124760_0 *)(*(ptr_u *)&local_198[32]));
            v104 = ((struct s_14005a470_37 *)(*(ptr_u *)&local_198[24]));
            v107 = *(uint64_u *)&local_158[96];
            v108 = *(uint64_u *)&local_158[104];
        } else {
            v109 = v102 << 3;
            v106 = ((struct s_140124760_0 *)(*(ptr_u *)(g_148527eb8 + v109)));
            v104 = ((struct s_14005a470_37 *)(*(ptr_u *)(g_148527f18 + v109)));
            v107 = *(uint64_u *)(g_148527ee8 + v109);
            v108 = *(uint64_u *)(g_148527f48 + v109);
        }
        *(uint64_u *)&local_158[68] = 0;
        *(uint32_u *)&local_158[76] = 0;
        *(uint64_u *)&local_198[40] = v102;
        *(v256_u *)local_158 = v256(0, 0, 0, 0);
        v110 = v_sitof32x4(v_zext16to32x4((uint64_t)v_umax16x8(v_lshr16x8((uint128_t)*(uint32_u *)(v105->f0x8_64 + 56), (uint64_t)(((uint32_t)v105->f0x12_8 >> 1) & 0xf)), u128(0x1000100010001, 0x1000100010001))));
        *(uint128_t *)local_158 = insert128(v110, (uint64_t)v_fdiv32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v110), 64, 64);
        v111 = (struct s_1432a0b30_85 *)v106->f0x8_64;
        v112 = v111->f0x38_16;
        v113 = v112 >> ((v106->f0x12_8 >> 1) & 0xf);
        *(float_u *)&local_158[16] = (float)(int32_t)(v113 + (v113 == 0));
        v114 = v111->f0x3a_16;
        v115 = v114 >> ((v106->f0x12_8 >> 1) & 0xf);
        *(float_u *)&local_158[20] = (float)(int32_t)(v115 + (v115 == 0));
        v116 = v112 >> ((v106->f0x12_8 >> 1) & 0xf);
        *(float_u *)&local_158[24] = 1.0f / (float)(int32_t)(v116 + (v116 == 0));
        v117 = v114 >> ((v106->f0x12_8 >> 1) & 0xf);
        *(float_u *)&local_158[28] = 1.0f / (float)(int32_t)(v117 + (v117 == 0));
        *(uint32_u *)&local_158[32] = v66;
        *(float_u *)&local_158[36] = v37;
        *(uint32_u *)&local_158[40] = v102;
        *(float_u *)&local_158[44] = v39;
        *(uint32_u *)&local_158[48] = 5;
        *(uint32_u *)&local_158[56] = v51;
        *(float_u *)&local_158[60] = v44;
        *(uint32_u *)&local_158[64] = v45;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v118 = *(uint16_u *)&g_1485280e6;
        if (v118 != 0) {
            v119 = (uint32_t)v118 >> 2;
            v120 = ((struct s_140004430_0 *)(*(ptr_u *)local_1a8));
            sub_144da8e20(v120, v118, sub_144e3d460(v120, v118, local_158, 80));
            *(uint16_u *)(((char *)((void *)v120)) + (v119 << 1) + 0x70c0) = 0;
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v121 = (struct s_1432a0b30_85 *)v105->f0x8_64;
        if ((uint16_t)(v121->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v122 = ((struct s_140004430_0 *)(*(ptr_u *)local_1a8));
            *(uint16_u *)&local_198[4] = v105->f0x1c_16;
            *(uint32_u *)local_198 = v105->f0x18_32;
            v122->f0x121a4_8 = 1;
            sub_144dbce00(v122, 0, v121, ((struct s_140037f30_1 *)(local_198)), 259);
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v123 = *(uint16_u *)&g_1485280f8;
        if (v123 != 0) {
            v124 = (uint32_t)v123 >> 2;
            v125 = ((struct s_140004430_0 *)(*(ptr_u *)local_1a8));
            v126 = *(uint64_u *)(v105->f0x8_64 + 40);
            v127 = (uint64_t)v125 + (v124 << 3) + 64;
            if (*(uint64_u *)v127 != v126) {
                *(uint64_u *)v127 = v126;
                v125->f0x20_64 = v125->f0x20_64 | ((uint64_t)1 << ((uint8_t)v123 & 3));
                sub_144d9dcb0(v125, v123, 0);
                *(uint16_u *)(((char *)((void *)v125)) + (v124 << 1) + 0x6200) = 0;
            }
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v128 = (struct s_1432a0b30_85 *)v106->f0x8_64;
        if ((uint16_t)(v128->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v129 = ((struct s_140004430_0 *)(*(ptr_u *)local_1a8));
            *(uint16_u *)&local_198[4] = v106->f0x1c_16;
            *(uint32_u *)local_198 = v106->f0x18_32;
            v129->f0x121a4_8 = 1;
            sub_144dbce00(v129, 1, v128, ((struct s_140037f30_1 *)(local_198)), 261);
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v130 = *(uint16_u *)&g_1485280fc;
        if (v130 != 0) {
            v131 = ((struct s_1400095e0_35 *)(*(ptr_u *)local_1a8));
            v132 = (uint64_t)v131 + ((uint64_t)((uint32_t)v130 >> 2) << 3) + 0x39c0;
            if (*(uint64_u *)v132 != v107) {
                *(uint64_u *)v132 = v107;
                v131->f0x20_64 = v131->f0x20_64 | ((uint64_t)16 << ((uint8_t)v130 & 3));
            }
        }
        if (*(uint64_u *)&local_198[24] != 0) {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v133 = ((struct s_14005a470_37 *)(*(ptr_u *)&local_198[56]));
            v134 = (struct s_1432a0b30_97 *)v133->f0x8_64;
            if ((uint16_t)(v134->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                v135 = ((struct s_140004430_0 *)(*(ptr_u *)local_1a8));
                *(uint16_u *)&local_198[4] = v133->f0x1c_16;
                *(uint32_u *)local_198 = v133->f0x18_32;
                v135->f0x121a4_8 = 1;
                sub_144dbce00(v135, 0, v134, ((struct s_140037f30_1 *)(local_198)), 259);
            }
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v136 = *(uint16_u *)&g_1485280fa;
            if (v136 != 0) {
                v137 = (uint32_t)v136 >> 2;
                v138 = ((struct s_140004430_0 *)(*(ptr_u *)local_1a8));
                v139 = *(uint64_u *)(v133->f0x8_64 + 40);
                v140 = (uint64_t)v138 + (v137 << 3) + 64;
                if (*(uint64_u *)v140 != v139) {
                    *(uint64_u *)v140 = v139;
                    v138->f0x20_64 = v138->f0x20_64 | ((uint64_t)1 << ((uint8_t)v136 & 3));
                    sub_144d9dcb0(v138, v136, 0);
                    *(uint16_u *)(((char *)((void *)v138)) + (v137 << 1) + 0x6200) = 0;
                }
            }
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            if (v104 != NULL) {
                v141 = (struct s_1432a0b30_102 *)v104->f0x8_64;
                if ((uint16_t)(v141->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                    v142 = ((struct s_140004430_0 *)(*(ptr_u *)local_1a8));
                    *(uint16_u *)&local_198[4] = v104->f0x1c_16;
                    *(uint32_u *)local_198 = v104->f0x18_32;
                    v142->f0x121a4_8 = 1;
                    sub_144dbce00(v142, 1, v141, ((struct s_140037f30_1 *)(local_198)), 261);
                }
            }
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v143 = *(uint16_u *)&g_1485280fe;
            if (v143 != 0) {
                v144 = ((struct s_1400095e0_35 *)(*(ptr_u *)local_1a8));
                v145 = (uint64_t)v144 + ((uint64_t)((uint32_t)v143 >> 2) << 3) + 0x39c0;
                if (*(uint64_u *)v145 != v108) {
                    *(uint64_u *)v145 = v108;
                    v144->f0x20_64 = v144->f0x20_64 | ((uint64_t)16 << ((uint8_t)v143 & 3));
                }
            }
        }
        if (v44 > 0.0f) {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v146 = ((struct s_14005a470_37 *)(*(ptr_u *)(g_148527f80 + (*(uint64_u *)&local_198[40] << 3))));
            v147 = (struct s_1432a0b30_108 *)v146->f0x8_64;
            if ((uint16_t)(v147->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                v148 = ((struct s_140004430_0 *)(*(ptr_u *)local_1a8));
                *(uint16_u *)&local_198[4] = v146->f0x1c_16;
                *(uint32_u *)local_198 = v146->f0x18_32;
                v148->f0x121a4_8 = 1;
                sub_144dbce00(v148, 0, v147, ((struct s_140037f30_1 *)(local_198)), 259);
            }
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v149 = *(uint16_u *)&g_1485280f0;
            v150 = ((struct s_140004430_0 *)(*(ptr_u *)local_1a8));
            v151 = ((struct s_1432a0b30_112 *)(*(ptr_u *)(g_148527f80 + (*(uint64_u *)&local_198[40] << 3))));
            if (v151 == NULL) {
                v152 = 0;
            } else {
                v152 = *(uint64_u *)(v151->f0x8_64 + 40);
            }
            if (v149 != 0) {
                v153 = (uint32_t)v149 >> 2;
                v154 = (uint64_t)v150 + (v153 << 3) + 64;
                if (*(uint64_u *)v154 != v152) {
                    *(uint64_u *)v154 = v152;
                    v150->f0x20_64 = v150->f0x20_64 | ((uint64_t)1 << ((uint8_t)v149 & 3));
                    sub_144d9dcb0(v150, v149, 0);
                    *(uint16_u *)(((char *)((void *)v150)) + (v153 << 1) + 0x6200) = 0;
                }
            }
        }
        v155 = (struct s_1432a0b30_85 *)v106->f0x8_64;
        v156 = (v106->f0x12_8 >> 1) & 0xf;
        v157 = lshr32((uint32_t)v155->f0x38_16, v156);
        v158 = lshr32((uint32_t)v155->f0x3a_16, v156);
        v159 = v157 + 7 + (v157 == 0);
        v160 = v158 + 7 + (v158 == 0);
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v161 = ((struct s_1401218b0_32 *)(*(ptr_u *)&g_148527e70));
        v162 = ((struct s_140004430_0 *)(*(ptr_u *)local_1a8));
        *(uint16_u *)&local_1a0[4] = v161->f0x16_16;
        *(uint32_u *)local_1a0 = v161->f0x12_32;
        v163 = (struct s_1432a0b30_117 *)v161->f0x8_64;
        if (v163 != NULL && (uint16_t)(v163->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v162->f0x121a4_8 = 1;
            v164 = *(uint16_u *)&local_1a0[4];
            *(uint32_u *)local_198 = *(uint32_u *)local_1a0;
            *(uint16_u *)&local_198[4] = v164;
            sub_144dbce00(v162, 1, v163, ((struct s_140037f30_1 *)(local_198)), 261);
        }
        v165 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
        v166 = v165->f0x8_8;
        if (*(uint64_u *)&local_198[24] == 0) {
            v167 = v166;
        } else {
            if (v166 == 0) {
                sub_1455db994();
            }
            v168 = ((struct s_1401218b0_32 *)(*(ptr_u *)&g_148527e78));
            v169 = ((struct s_140004430_0 *)(*(ptr_u *)local_1a8));
            *(uint16_u *)&local_1a0[4] = v168->f0x16_16;
            *(uint32_u *)local_1a0 = v168->f0x12_32;
            v170 = (struct s_1432a0b30_121 *)v168->f0x8_64;
            if (v170 != NULL && (uint16_t)(v170->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                v169->f0x121a4_8 = 1;
                v171 = *(uint16_u *)&local_1a0[4];
                *(uint32_u *)local_198 = *(uint32_u *)local_1a0;
                *(uint16_u *)&local_198[4] = v171;
                sub_144dbce00(v169, 1, v170, ((struct s_140037f30_1 *)(local_198)), 261);
            }
            v172 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
            v167 = v172->f0x8_8;
        }
        v173 = ((struct s_14005a760_32 *)(*(ptr_u *)&g_1485280b8));
        v174 = *(uint8_t *)(g_1485280d8 + *(uint64_u *)&local_158[88]);
        if (v167 == 0) {
            sub_1455db994();
        }
        v175 = ((struct s_140004430_0 *)(*(ptr_u *)local_1a8));
        v176 = v173->f0xc70_64 + (uint64_t)(((*(uint32_u *)(v173->f0xc68_64 + (v174 << 2)) >> 15) & 0x1ff) + *(uint32_u *)&local_198[48]) * 24;
        v175->f0x12298_64 = v176;
        v177 = ((struct s_140004430_0 *)(*(ptr_u *)(v173->f0xc60_64 + ((uint64_t)*(uint8_t *)(v176 + 5) << 3))));
        v178 = (struct s_1432a0b30_125 *)v175->f0x10_64;
        if (v178 != v177) {
            if (v177 == NULL || v178 == NULL) {
                v179 = 0x700002f0ff;
            } else {
                v180 = (void *)v178->f0xe8_64;
                if (__builtin_expect(!!(v180 == NULL), 1)) {
                    v181 = 4113;
                } else {
                    v182 = (void *)v177->f0xe8_64;
                    if (v182 == NULL) {
                        v181 = 4113;
                    } else if (*(uint64_u *)v180 != *(uint64_u *)v182) {
                        v181 = 4113;
                    } else if (v177->f0x108_8 != v178->f0x108_8) {
                        v181 = 4113;
                    } else {
                        v181 = 0;
                    }
                }
                v183 = (void *)v178->f0xf0_64;
                if (v183 == NULL) {
                    v181 = v181 | 0x2022;
                } else {
                    v184 = (void *)v177->f0xf0_64;
                    if (v184 == NULL) {
                        v181 = v181 | 0x2022;
                    } else if (*(uint64_u *)v183 != *(uint64_u *)v184) {
                        v181 = v181 | 0x2022;
                    } else if (v177->f0x109_8 != v178->f0x109_8) {
                        v181 = v181 | 0x2022;
                    }
                }
                v185 = (void *)v178->f0xf8_64;
                if (v185 == NULL) {
                    v181 = v181 | 0x4044;
                } else {
                    v186 = (void *)v177->f0xf8_64;
                    if (v186 == NULL) {
                        v181 = v181 | 0x4044;
                    } else if (*(uint64_u *)v185 != *(uint64_u *)v186) {
                        v181 = v181 | 0x4044;
                    } else if (v177->f0x10a_8 != v178->f0x10a_8) {
                        v181 = v181 | 0x4044;
                    }
                }
                v187 = (void *)v178->f0x100_64;
                if (v187 == NULL) {
                    v188 = v181 | 0x8088;
                    v179 = v188 | 0x20000;
                } else {
                    v189 = (void *)v177->f0x100_64;
                    if (v189 == NULL) {
                        v181 = v181 | 0x8088;
                    } else if (*(uint64_u *)v187 != *(uint64_u *)v189) {
                        v181 = v181 | 0x8088;
                    } else if (v177->f0x10b_8 != v178->f0x10b_8) {
                        v181 = v181 | 0x8088;
                    }
                    v179 = v181 | 0x20000;
                }
            }
            v175->f0x10_64 = (uint64_t)v177;
            v175->f0x20_64 = v175->f0x20_64 | v179;
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v175 = ((struct s_140004430_0 *)(*(ptr_u *)local_1a8));
        }
        v175->f0x121a4_8 = 1;
        sub_140056a20(v175, v159 >> 3, v160 >> 3, 1);
        if ((*(uint32_u *)v175->f0x12198_64 & 0xc000000) != 0) goto continue_b217;
        if ((uint8_t)sub_144e88f60(v175) == 0) goto continue_b217;
        v190 = (void *)v175->f0x12198_64;
        while ((*(uint32_u *)v190 & 0xe000000) != 0x2000000) {
            sub_140037a50(v190, 0, 1);
        }
        sub_140056cb0(v175, __noarg, __noarg);
    continue_b217:
        v191 = *(uint64_u *)&local_198[40];
        v105 = v106;
        v102 = v191 - 1;
    } while (v191 > 0);
    return;
}

void sub_1432a2350(struct s_1432a2350_0 *a1, uint64_t a2, uint16_t a3)
{
    void *v1;
    struct s_1432a2350_34 *v2;
    struct s_1432a2350_37 *v3;
    struct s_1432a2350_35 *v4, *v6, *v9, *v13, *v18, *v24;
    uint16_t v5, v8, v15, v30, v36;
    uint64_t v7, v10, v11, v12, v19, v20, v21, v22, v28, v29, v31, v32, v34, v35;
    uint8_t v14, v17, v26, v27;
    struct s_1454793f0_0 *v16;
    struct s_1432a2350_45 *v23;
    struct s_1432a2350_47 *v25;
    uint32_t v33;
    uint8_t local_b0[6];
    uint8_t local_a8[80];

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = (void *)*(uint64_t __seg_gs *)0x58;
    v2 = ((struct s_1400313f0_36 *)(*(ptr_u *)v1));
    *(uint64_u *)local_a8 = a2;
    sub_1450a5da0(((struct s_140004430_0 *)(v2->f0x12a8_64)), a2 != 0, local_a8, 0, 0, 0, 0, 0);
    *(v256_u *)local_a8 = v256(0, 0, 0, 0);
    *(v256_u *)&local_a8[48] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_a8[32] = 0x3f8000003f800000;
    *(uint64_u *)&local_a8[40] = 0x3f8000003f800000;
    if (*(uint8_t *)(*(uint64_u *)(((char *)(v1)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v3 = (struct s_1432a2350_37 *)a1->f0x8_64;
    if ((uint16_t)(v3->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        v4 = (struct s_1432a2350_35 *)v2->f0x12a8_64;
        *(uint16_u *)&local_b0[4] = a1->f0x1c_16;
        *(uint32_u *)local_b0 = a1->f0x18_32;
        v4->f0x121a4_8 = 1;
        sub_144dbce00(v4, 0, v3, ((struct s_140037f30_1 *)(local_b0)), 259);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v5 = *(uint16_u *)&g_148528144;
    if (v5 != 0) {
        v6 = (struct s_1432a2350_35 *)v2->f0x12a8_64;
        v7 = (uint32_t)v5 >> 2;
        sub_144da8e20(v6, v5, sub_144e3d460(v6, v5, local_a8, 96));
        *(uint16_u *)(((char *)((void *)v6)) + (v7 << 1) + 0x70c0) = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v8 = *(uint16_u *)&g_148528142;
    if (v8 != 0) {
        v9 = (struct s_1432a2350_35 *)v2->f0x12a8_64;
        v10 = (uint32_t)v8 >> 2;
        v11 = *(uint64_u *)(a1->f0x8_64 + 40);
        v12 = (uint64_t)v9 + (v10 << 3) + 64;
        if (*(uint64_u *)v12 != v11) {
            *(uint64_u *)v12 = v11;
            v9->f0x20_64 = v9->f0x20_64 | ((uint64_t)1 << ((uint8_t)v8 & 3));
            sub_144d9dcb0(v9, v8, 0);
            *(uint16_u *)(((char *)((void *)v9)) + (v10 << 1) + 0x6200) = 0;
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v13 = (struct s_1432a2350_35 *)v2->f0x12a8_64;
    v14 = *(uint8_t *)&g_14a9583d8;
    if (v13->f0x1236c_8 != v14) {
        v13->f0x1236c_8 = v14;
        v13->f0x12520_64 = ((uint32_t)(v13->f0x123ec_8 != v14) << 19) | (v13->f0x12520_64 & 0xfffffffffff7ffff);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v13 = (struct s_1432a2350_35 *)v2->f0x12a8_64;
    }
    v15 = *(uint16_u *)&g_149dd6f40;
    if (v13->f0x1236e_16 != v15) {
        v13->f0x1236e_16 = v15;
        v13->f0x12520_64 = ((uint32_t)(v13->f0x123ee_16 != v15) << 20) | (v13->f0x12520_64 & 0xffffffffffefffff);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v13 = (struct s_1432a2350_35 *)v2->f0x12a8_64;
    }
    if (v13->f0x12378_16 != a3) {
        v13->f0x12378_16 = a3;
        v13->f0x12522_8 = v13->f0x12522_8 | 0x20;
    }
    v16 = ((struct s_1414a06d0_50 *)(*(ptr_u *)&g_148528138));
    v17 = *(uint8_t *)&g_148528140;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v13 = (struct s_1432a2350_35 *)v2->f0x12a8_64;
    }
    sub_1454793f0(v16, v13, v17, 0);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v18 = (struct s_1432a2350_35 *)v2->f0x12a8_64;
    v19 = *(uint64_u *)&g_149dd6f38;
    if (v18->f0x12320_64 != v19) {
        v18->f0x12320_64 = v19;
        v18->f0x12522_8 = v18->f0x12522_8 | 0x80;
    }
    if (v18->f0x1237d_8 != 17) {
        v18->f0x1237d_8 = 17;
        v18->f0x12520_64 = ((uint32_t)(v18->f0x123fd_8 != 17) << 18) | (v18->f0x12520_64 & 0xfffffffffffbffff);
    }
    v20 = v18->f0x12190_32;
    v21 = v20 << 2;
    *(uint32_u *)(g_149ab3b80 + v21) = 1;
    *(uint32_u *)(g_149ab3be0 + v21) = 3;
    v18->f0x12530_32 = 1;
    *(uint64_u *)(g_149ab3c10 + (v20 << 3)) = ((uint64_u)(sub_14517a290(v18, 3, 24, g_149ab3bb0 + v21)));
    v22 = ((uint64_t)v18->f0x12190_32 << 3) + (uint64_t)g_149ab3c10;
    v23 = ((struct s_140125ba0_49 *)(*(ptr_u *)v22));
    v23->f0x0_64 = 0x3f800000bf800000;
    v23->f0x8_64 = 0xffffffff00000000;
    *(uint64_u *)(((char *)((void *)v23)) + 16) = 0;
    *(uint64_u *)(((char *)((void *)v23)) + 24) = 0xbf800000bf800000;
    v23->f0x20_64 = 0xffffffff00000000;
    *(ptr_u *)v22 = ((char *)((void *)v23)) + 72;
    *(uint64_u *)(((char *)((void *)v23)) + 40) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)v23)) + 48) = 0xbf8000003f800000;
    v23->f0x38_64 = 0xffffffff00000000;
    v23->f0x40_64 = 0x3f8000003f800000;
    sub_1402aacf0(v18);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v24 = (struct s_1432a2350_35 *)v2->f0x12a8_64;
    v25 = (struct s_1432a2350_47 *)v24->f0x12748_64;
    if (v25 != NULL) {
        v26 = v25->f0xa_8;
        if ((v26 & 0xf) != 0) {
            if (__builtin_expect(!!((v26 & 1) != 0), 0)) {
                v27 = v24->f0x12750_8;
                if (v24->f0x1236c_8 != v27) {
                    v24->f0x1236c_8 = v27;
                    v28 = v24->f0x12520_64;
                    if (__builtin_expect(!!(v24->f0x123ec_8 == v27), 0)) {
                        v29 = v28 & 0xfffffffffff7ffff;
                    } else {
                        v29 = v28 | 0x80000;
                    }
                    v24->f0x12520_64 = v29;
                }
            }
            if (__builtin_expect(!!((v26 & 2) != 0), 0)) {
                v30 = v24->f0x12752_16;
                if (__builtin_expect(!!(v24->f0x1236e_16 != v30), 1)) {
                    v24->f0x1236e_16 = v30;
                    v31 = v24->f0x12520_64;
                    if (__builtin_expect(!!(v24->f0x123ee_16 == v30), 0)) {
                        v32 = v31 & 0xffffffffffefffff;
                    } else {
                        v32 = v31 | 0x100000;
                    }
                    v24->f0x12520_64 = v32;
                }
            }
            if (__builtin_expect(!!((v26 & 8) != 0), 0)) {
                v33 = v24->f0x12758_32;
                if (v24->f0x12368_32 != v33) {
                    v24->f0x12368_32 = v33;
                    v34 = v24->f0x12520_64;
                    if (__builtin_expect(!!(v24->f0x123e8_32 == v33), 0)) {
                        v35 = v34 & 0xfffffffffdffffff;
                    } else {
                        v35 = v34 | 0x2000000;
                    }
                    v24->f0x12520_64 = v35;
                }
            }
            if ((v26 & 4) != 0) {
                v36 = v24->f0x12754_16;
                if (v24->f0x12378_16 != v36) {
                    v24->f0x12378_16 = v36;
                    v24->f0x12522_8 = v24->f0x12522_8 | 0x20;
                }
            }
        }
    }
    v24->f0x12748_64 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v24 = (struct s_1432a2350_35 *)v2->f0x12a8_64;
    }
    if (v24->f0x1237c_8 == 1) {
        v24->f0x1237c_8 = 0;
    }
    return;
}

void sub_1432a2960(void)
{
    uint64_t v1, v3, v5, v6, v8, v10, v12, v14, v17;
    struct s_145003f30_0 *v2;
    struct s_1450a5da0_3 *v4;
    uint32_t v7, v13, v15;
    void *v9, *v11;
    bool v16;
    uint8_t local_38[16];

    v1 = ((uint64_t)*(uint32_u *)&g_148528240 ^ 1) * 48;
    if (*(uint32_u *)(g_1485281f4 + v1) == 0) {
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v2 = ((struct s_140031a00_35 *)(*(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4792)));
    if (v2 == NULL) {
        return;
    }
    v3 = *(uint64_u *)&g_148527e68;
    v4 = ((struct s_140032520_50 *)(*(ptr_u *)&g_1487598d0));
    v5 = v1 + (uint64_t)g_1485281f0;
    *(uint64_u *)local_38 = *(uint64_u *)&g_149188c38;
    *(uint64_u *)&local_38[8] = v3;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v6 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
    sub_1450a5da0(((struct s_140004430_0 *)(*(uint64_u *)v6)), 2, local_38, v4, 0, 0, 0, 0);
    sub_145003ee0(v2, __noarg);
    v7 = *(uint32_u *)v5;
    v8 = v1 + (uint64_t)g_1485281f8;
    v9 = *(ptr_u *)v8;
    if (v7 == 0) {
        v10 = 0;
    } else {
        v11 = v9;
        v10 = 0;
        while (*(uint64_u *)v11 == 0) {
            v10 = v10 + 1;
            if (v7 == v10) goto L_b26;
            v11 = ((char *)(v11)) + 80;
        }
    }
    if ((uint32_t)v10 != v7) {
        for (;;) {
            v12 = (uint64_t)v9 + (uint64_t)(uint32_t)v10 * 80;
            if (*(uint64_u *)v12 != 0) break;
            v13 = (uint32_t)v10 + 1;
            if (v7 == v13) goto L_b26;
            v10 = v13;
        }
        if ((uint32_t)v10 != v7) {
            do {
                sub_1432a2d50(*(uint64_u *)v12);
                if ((uint32_t)v10 == v7) {
                    v14 = v7;
                    v15 = v7;
                    goto continue_b25;
                }
                v15 = (uint32_t)v10 + 1;
                for (;;) {
                    v16 = v15 == v7;
                    if (v15 >= v7) {
                        if (v16) break;
                    } else {
                        v14 = v15;
                        if (*(uint64_u *)(((char *)(v9)) + v14 * 80) != 0) goto continue_b25;
                    }
                    v15 = v15 + 1;
                }
                v14 = v7;
                v15 = v7;
            continue_b25:
                v12 = v14 * 80 + (uint64_t)v9;
                v10 = v15;
            } while (v12 != (uint64_t)*(uint32_u *)v5 * 80 + *(uint64_u *)v8);
        }
    }
L_b26:
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v17 = *(uint64_u *)v6 + 0x1237c;
    if (*(uint8_t *)v17 == 1) {
        *(uint8_t *)v17 = 0;
    }
    return;
}

void sub_1432a2b50(void)
{
    uint64_t v1, v4;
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
            v4 = 88;
            if (*(uint8_t *)(g_14852817c + (int64_t)*(int32_u *)(g_14a210cb8 + v4) * 56) != 1) {
                return;
            }
            sub_14337b5b0(*(uint64_u *)&g_148527e68, ((struct s_140032520_50 *)(*(uint64_u *)&g_1487598d0))); return;
        }
    }
    v4 = 92;
    if (*(uint8_t *)(g_14852817c + (int64_t)*(int32_u *)(g_14a210cb8 + v4) * 56) != 1) {
        return;
    }
    sub_14337b5b0(*(uint64_u *)&g_148527e68, ((struct s_140032520_50 *)(*(uint64_u *)&g_1487598d0))); return;
}

void sub_1432a2c10(void)
{
    uint64_t v1, v4;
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
            v4 = 88;
            if (*(uint8_t *)(g_148528179 + (int64_t)*(int32_u *)(g_14a210cb8 + v4) * 56) != 1) {
                return;
            }
            sub_1439d08b0(*(uint64_u *)&g_149188c38, ((struct s_140032520_50 *)(*(uint64_u *)&g_1487598d0))); return;
        }
    }
    v4 = 92;
    if (*(uint8_t *)(g_148528179 + (int64_t)*(int32_u *)(g_14a210cb8 + v4) * 56) != 1) {
        return;
    }
    sub_1439d08b0(*(uint64_u *)&g_149188c38, ((struct s_140032520_50 *)(*(uint64_u *)&g_1487598d0))); return;
}

void sub_1432a2cd0(void)
{
    uint64_t v1, v4;
    struct s_1432a2cd0_32 *v2;
    void *v3;

    v1 = (int64_t)*(int32_u *)&g_14a210d14 * 73296;
    if (*(uint8_t *)(g_14919aa78 + v1) != 1) {
        return;
    }
    v2 = ((struct s_140194570_16 *)(*(ptr_u *)&g_149e24e70));
    v3 = ((char *)((void *)&g_14919aa38)) + v1;
    if ((uint8_t)sub_140633770() == 0) {
        v4 = 0;
    } else {
        v4 = *(uint64_u *)&g_149188c38;
    }
    sub_1428eae60(v2->f0x1b8_32, v4, v3); return;
}

void sub_1432a2d40(uint64_t a1)
{
    sub_1439f1830((a1 & 0xffffffffffffff00) | 1); return;
}

void sub_1432a2d50(uint64_t a1)
{
    struct s_1432a4c40_3 *v1;
    uint64_t v2, v5, v6, v7, v8, v9, v12, v13, v18, v22, v30, v31, v34, v35, v39, v54, v58, v69, v72,
        v79, v80, v82, v83, v85, v86, v88, v96, v106, v109, v116, v117, v119, v120, v122, v123, v125,
        v126;
    uint32_t v3, v4, v17, v24, v25, v26, v27, v28, v32, v33, v37, v40, v42, v43, v44, v45, v65, v66, v84,
        v102, v103, v121;
    uint8_t v10, v60, v64, v77, v78, v90, v92, v101, v114, v115;
    void *v11, *v14, *v15, *v16, *v20, *v21, *v29, *v36, *v41, *v74, *v89, *v98, *v111;
    struct s_1432a2d50_36 *v19, *v95, *v97, *v105, *v108, *v112;
    uint16_t v23, v67, v81, v87, v94, v104, v118, v124;
    struct s_1432a6c00_0 *v38;
    struct s_1432a2d50_47 *v46, *v47, *v48, *v49, *v50, *v51, *v52, *v53, *v55, *v56, *v57;
    struct s_1432a2d50_53 *v59;
    struct s_14517acd0_3 *v61;
    struct s_1432a2d50_56 *v62;
    struct s_1432a2d50_57 *v63;
    struct s_1432a2d50_55 *v68, *v71, *v75;
    struct s_1432a2d50_60 *v70;
    struct s_1432a2d50_62 *v73;
    struct s_1432a2d50_65 *v76;
    struct s_1432a2d50_37 *v91;
    struct s_14517acd0_3 *v93;
    struct s_1432a2d50_39 *v99;
    struct s_1432a2d50_40 *v100;
    struct s_1432a2d50_43 *v107;
    struct s_1432a2d50_45 *v110;
    struct s_1432a2d50_52 *v113;
    uint8_t local_20b8[32];
    uint64_t local_2098;
    uint32_t local_2090;
    uint32_t local_208c;
    uint32_t local_2088;
    uint32_t local_2084;
    uint32_t local_2080;
    uint32_t local_207c;
    uint32_t local_2078;
    uint32_t local_2074;
    uint64_t local_2070;
    uint64_t local_2068;
    uint64_t local_2060;
    uint8_t local_2058[4228];
    uint8_t local_fc8[3972];

    __chkstk();
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = ((struct s_14044a730_32 *)(*(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4792)));
    if (__builtin_expect(!!(v1 == NULL || a1 == 0), 0)) {
        return;
    }
    v2 = ((uint64_t)*(uint32_u *)&g_148528240 ^ 1) * 48;
    v3 = *(uint32_u *)(g_1485281f0 + v2);
    if (__builtin_expect(!!(v3 == 0), 0)) {
        return;
    }
    v4 = v3 - 1;
    v5 = *(uint64_u *)(g_1485281f8 + v2);
    v6 = ((a1 >> 33) ^ a1) * 0xff51afd7ed558ccd;
    v7 = ((v6 >> 33) ^ v6) * 0xc4ceb9fe1a85ec53;
    v8 = ((uint32_t)(v7 >> 33) ^ (uint32_t)v7) & v4;
    v9 = *(uint64_u *)(v5 + v8 * 80);
    if (((v9 == a1) | (v9 == 0)) != 0) {
        v10 = v9 != 0;
    } else {
        v11 = (void *)(v5 + 80);
        do {
            v8 = ((uint32_t)((v8 * 80 + (uint64_t)v11 - v5) >> 4) * 0xcccccccd) & v4;
            v12 = v8 * 80;
            v13 = *(uint64_u *)(v5 + v12);
            v10 = v13 != 0;
        } while (v13 != 0 && v13 != a1);
    }
    if (v10 == 0) {
        return;
    }
    v14 = (void *)(v5 + v8 * 80);
    v15 = ((char *)(v14)) + 72;
    if (*(uint16_u *)v15 == 0) {
        return;
    }
    v16 = ((char *)(v14)) + 16;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v17 = (uint32_t)*(uint8_t *)(((char *)(v14)) + 18) | 0x10;
    v18 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
    v19 = ((struct s_140004430_0 *)(*(ptr_u *)v18));
    if (v19->f0x12368_32 != v17) {
        v19->f0x12368_32 = v17;
        v19->f0x12520_64 = ((uint32_t)(v19->f0x123e8_32 != v17) << 25) | (v19->f0x12520_64 & 0xfffffffffdffffff);
    }
    v20 = ((char *)(v14)) + 32;
    *(v256_u *)&local_fc8[88] = v256(0, 0, 0, 0);
    *(v256_u *)&local_fc8[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_fc8[32] = v256(0, 0, 0, 0);
    *(v256_u *)local_fc8 = v256(0, 0, 0, 0);
    *(v256_u *)&local_fc8[188] = v256(0, 0, 0, 0);
    *(v256_u *)&local_fc8[124] = v256(0, 0, 0, 0);
    *(v256_u *)&local_fc8[156] = v256(0, 0, 0, 0);
    *(v256_u *)&local_fc8[212] = v256(0, 0, 0, 0);
    *(v256_u *)&local_fc8[312] = v256(0, 0, 0, 0);
    *(v256_u *)&local_fc8[248] = v256(0, 0, 0, 0);
    *(v256_u *)&local_fc8[280] = v256(0, 0, 0, 0);
    *(v256_u *)&local_fc8[336] = v256(0, 0, 0, 0);
    *(v256_u *)&local_fc8[436] = v256(0, 0, 0, 0);
    *(v256_u *)&local_fc8[372] = v256(0, 0, 0, 0);
    *(v256_u *)&local_fc8[404] = v256(0, 0, 0, 0);
    *(v256_u *)&local_fc8[460] = v256(0, 0, 0, 0);
    *(v256_u *)&local_fc8[584] = v256(0, 0, 0, 0);
    *(v256_u *)&local_fc8[560] = v256(0, 0, 0, 0);
    *(v256_u *)&local_fc8[528] = v256(0, 0, 0, 0);
    *(v256_u *)&local_fc8[496] = v256(0, 0, 0, 0);
    *(v256_u *)&local_fc8[708] = v256(0, 0, 0, 0);
    *(v256_u *)&local_fc8[684] = v256(0, 0, 0, 0);
    *(v256_u *)&local_fc8[652] = v256(0, 0, 0, 0);
    *(v256_u *)&local_fc8[620] = v256(0, 0, 0, 0);
    *(v256_u *)&local_fc8[808] = v256(0, 0, 0, 0);
    *(v256_u *)&local_fc8[744] = v256(0, 0, 0, 0);
    *(v256_u *)&local_fc8[776] = v256(0, 0, 0, 0);
    *(v256_u *)&local_fc8[832] = v256(0, 0, 0, 0);
    *(v256_u *)&local_fc8[932] = v256(0, 0, 0, 0);
    *(v256_u *)&local_fc8[868] = v256(0, 0, 0, 0);
    *(v256_u *)&local_fc8[900] = v256(0, 0, 0, 0);
    *(v256_u *)&local_fc8[956] = v256(0, 0, 0, 0);
    *(v256_u *)&local_fc8[1056] = v256(0, 0, 0, 0);
    *(v256_u *)&local_fc8[992] = v256(0, 0, 0, 0);
    *(v256_u *)&local_fc8[1024] = v256(0, 0, 0, 0);
    *(v256_u *)&local_fc8[1080] = v256(0, 0, 0, 0);
    *(v256_u *)&local_fc8[1204] = v256(0, 0, 0, 0);
    *(v256_u *)&local_fc8[1180] = v256(0, 0, 0, 0);
    *(v256_u *)&local_fc8[1148] = v256(0, 0, 0, 0);
    *(v256_u *)&local_fc8[1116] = v256(0, 0, 0, 0);
    *(v256_u *)&local_fc8[1328] = v256(0, 0, 0, 0);
    *(v256_u *)&local_fc8[1304] = v256(0, 0, 0, 0);
    *(v256_u *)&local_fc8[1272] = v256(0, 0, 0, 0);
    *(v256_u *)&local_fc8[1240] = v256(0, 0, 0, 0);
    *(v256_u *)&local_fc8[1452] = v256(0, 0, 0, 0);
    *(v256_u *)&local_fc8[1428] = v256(0, 0, 0, 0);
    *(v256_u *)&local_fc8[1396] = v256(0, 0, 0, 0);
    *(v256_u *)&local_fc8[1364] = v256(0, 0, 0, 0);
    *(v256_u *)&local_fc8[1576] = v256(0, 0, 0, 0);
    *(v256_u *)&local_fc8[1552] = v256(0, 0, 0, 0);
    *(v256_u *)&local_fc8[1520] = v256(0, 0, 0, 0);
    *(v256_u *)&local_fc8[1488] = v256(0, 0, 0, 0);
    *(v256_u *)&local_fc8[1700] = v256(0, 0, 0, 0);
    *(v256_u *)&local_fc8[1676] = v256(0, 0, 0, 0);
    *(v256_u *)&local_fc8[1644] = v256(0, 0, 0, 0);
    *(v256_u *)&local_fc8[1612] = v256(0, 0, 0, 0);
    *(v256_u *)&local_fc8[1824] = v256(0, 0, 0, 0);
    *(v256_u *)&local_fc8[1800] = v256(0, 0, 0, 0);
    *(v256_u *)&local_fc8[1768] = v256(0, 0, 0, 0);
    *(v256_u *)&local_fc8[1736] = v256(0, 0, 0, 0);
    *(v256_u *)&local_fc8[1948] = v256(0, 0, 0, 0);
    *(v256_u *)&local_fc8[1924] = v256(0, 0, 0, 0);
    *(v256_u *)&local_fc8[1892] = v256(0, 0, 0, 0);
    *(v256_u *)&local_fc8[1860] = v256(0, 0, 0, 0);
    *(v256_u *)&local_fc8[2072] = v256(0, 0, 0, 0);
    *(v256_u *)&local_fc8[2048] = v256(0, 0, 0, 0);
    *(v256_u *)&local_fc8[2016] = v256(0, 0, 0, 0);
    *(v256_u *)&local_fc8[1984] = v256(0, 0, 0, 0);
    *(v256_u *)&local_fc8[2196] = v256(0, 0, 0, 0);
    *(v256_u *)&local_fc8[2172] = v256(0, 0, 0, 0);
    *(v256_u *)&local_fc8[2140] = v256(0, 0, 0, 0);
    *(v256_u *)&local_fc8[2108] = v256(0, 0, 0, 0);
    *(v256_u *)&local_fc8[2320] = v256(0, 0, 0, 0);
    *(v256_u *)&local_fc8[2296] = v256(0, 0, 0, 0);
    *(v256_u *)&local_fc8[2264] = v256(0, 0, 0, 0);
    *(v256_u *)&local_fc8[2232] = v256(0, 0, 0, 0);
    *(v256_u *)&local_fc8[2444] = v256(0, 0, 0, 0);
    *(v256_u *)&local_fc8[2420] = v256(0, 0, 0, 0);
    *(v256_u *)&local_fc8[2388] = v256(0, 0, 0, 0);
    *(v256_u *)&local_fc8[2356] = v256(0, 0, 0, 0);
    *(v256_u *)&local_fc8[2568] = v256(0, 0, 0, 0);
    *(v256_u *)&local_fc8[2544] = v256(0, 0, 0, 0);
    *(v256_u *)&local_fc8[2512] = v256(0, 0, 0, 0);
    *(v256_u *)&local_fc8[2480] = v256(0, 0, 0, 0);
    *(v256_u *)&local_fc8[2692] = v256(0, 0, 0, 0);
    *(v256_u *)&local_fc8[2668] = v256(0, 0, 0, 0);
    *(v256_u *)&local_fc8[2636] = v256(0, 0, 0, 0);
    *(v256_u *)&local_fc8[2604] = v256(0, 0, 0, 0);
    *(v256_u *)&local_fc8[2816] = v256(0, 0, 0, 0);
    *(v256_u *)&local_fc8[2792] = v256(0, 0, 0, 0);
    *(v256_u *)&local_fc8[2760] = v256(0, 0, 0, 0);
    *(v256_u *)&local_fc8[2728] = v256(0, 0, 0, 0);
    *(v256_u *)&local_fc8[2940] = v256(0, 0, 0, 0);
    *(v256_u *)&local_fc8[2916] = v256(0, 0, 0, 0);
    *(v256_u *)&local_fc8[2884] = v256(0, 0, 0, 0);
    *(v256_u *)&local_fc8[2852] = v256(0, 0, 0, 0);
    *(v256_u *)&local_fc8[3064] = v256(0, 0, 0, 0);
    *(v256_u *)&local_fc8[3040] = v256(0, 0, 0, 0);
    *(v256_u *)&local_fc8[3008] = v256(0, 0, 0, 0);
    *(v256_u *)&local_fc8[2976] = v256(0, 0, 0, 0);
    *(v256_u *)&local_fc8[3188] = v256(0, 0, 0, 0);
    *(v256_u *)&local_fc8[3164] = v256(0, 0, 0, 0);
    *(v256_u *)&local_fc8[3132] = v256(0, 0, 0, 0);
    *(v256_u *)&local_fc8[3100] = v256(0, 0, 0, 0);
    *(v256_u *)&local_fc8[3312] = v256(0, 0, 0, 0);
    *(v256_u *)&local_fc8[3288] = v256(0, 0, 0, 0);
    *(v256_u *)&local_fc8[3256] = v256(0, 0, 0, 0);
    *(v256_u *)&local_fc8[3224] = v256(0, 0, 0, 0);
    *(v256_u *)&local_fc8[3436] = v256(0, 0, 0, 0);
    *(v256_u *)&local_fc8[3412] = v256(0, 0, 0, 0);
    *(v256_u *)&local_fc8[3380] = v256(0, 0, 0, 0);
    *(v256_u *)&local_fc8[3348] = v256(0, 0, 0, 0);
    *(v256_u *)&local_fc8[3560] = v256(0, 0, 0, 0);
    *(v256_u *)&local_fc8[3536] = v256(0, 0, 0, 0);
    *(v256_u *)&local_fc8[3504] = v256(0, 0, 0, 0);
    *(v256_u *)&local_fc8[3472] = v256(0, 0, 0, 0);
    *(v256_u *)&local_fc8[3684] = v256(0, 0, 0, 0);
    *(v256_u *)&local_fc8[3660] = v256(0, 0, 0, 0);
    *(v256_u *)&local_fc8[3628] = v256(0, 0, 0, 0);
    *(v256_u *)&local_fc8[3596] = v256(0, 0, 0, 0);
    *(v256_u *)&local_fc8[3808] = v256(0, 0, 0, 0);
    *(v256_u *)&local_fc8[3784] = v256(0, 0, 0, 0);
    *(v256_u *)&local_fc8[3752] = v256(0, 0, 0, 0);
    *(v256_u *)&local_fc8[3720] = v256(0, 0, 0, 0);
    *(v256_u *)&local_fc8[3932] = v256(0, 0, 0, 0);
    *(v256_u *)&local_fc8[3908] = v256(0, 0, 0, 0);
    *(v256_u *)&local_fc8[3876] = v256(0, 0, 0, 0);
    *(v256_u *)&local_fc8[3844] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_fc8[3968] = 0;
    v21 = ((char *)(v14)) + 64;
    v22 = sub_1432a4c40(((void *)(*(uint64_u *)v21)), *(uint16_u *)v15, ((struct s_141b66df0_0 *)(local_fc8)), v1, ((uint64_t)(v20)));
    if (*(uint8_t *)v16 != 1) {
        local_2060 = (uint64_t)v20;
        v23 = *(uint16_u *)v15;
        local_2070 = v18;
        local_2074 = v22;
        if (__builtin_expect(!!(v23 == 0), 0)) {
            local_2080 = 0xffffffff;
            local_2084 = 0xffffffff;
            local_2088 = 0xffffffff;
            v24 = 0xffffffff;
            v25 = 0xffffffff;
            v26 = 0xffffffff;
            v27 = 0xffffffff;
            v28 = 0;
            v29 = NULL;
        } else {
            local_2088 = 0xffffffff;
            local_2084 = 0xffffffff;
            local_2080 = 0xffffffff;
            v30 = 160;
            v31 = 0;
            v26 = 0xffffffff;
            v27 = 0xffffffff;
            v28 = 0;
            v32 = 0;
            v25 = 0xffffffff;
            v24 = 0xffffffff;
            v29 = NULL;
            do {
                v33 = (uint32_t)*(uint8_t *)(*(uint64_u *)v21 + v30) - 2;
                if (v33 > 6) goto continue_b57;
                switch ((uint64_t)v33) {
                case 0:
                    v34 = v28;
                    if (__builtin_expect(!!(v28 == v32), 1)) {
                        local_2078 = v25;
                        local_207c = v24;
                        local_2090 = v26;
                        local_208c = v27;
                        v35 = (v28 < 2 ? 1 : v28 >> 1) + v28;
                        local_2068 = v35;
                        v36 = (void *)sub_144d9c140(4, v35 << 2);
                        if (v28 != 0) {
                            memcpy(v36, v29, v34 << 2);
                        }
                        if (v29 != NULL) {
                            sub_144d9c130(((uint64_t)(v29)));
                        }
                        v29 = v36;
                        v26 = local_2090;
                        v27 = local_208c;
                        v32 = local_2068;
                        v25 = local_2078;
                        v24 = local_207c;
                    }
                    *(uint32_u *)(((char *)(v29)) + (v34 << 2)) = v31;
                    v28 = v28 + 1;
                    break;
                case 1:
                    local_2088 = v31;
                    break;
                case 2:
                    v27 = v26 != -1 ? (uint32_t)v31 : v27;
                    v26 = v26 == -1 ? (uint32_t)v31 : v26;
                    break;
                case 3:
                    v24 = v31;
                    break;
                case 4:
                    v25 = v31;
                    break;
                case 5:
                    local_2084 = v31;
                    break;
                case 6:
                    local_2080 = v31;
                    break;
                default:
                    __unreachable();
                }
            continue_b57:
                v31 = v31 + 1;
                v30 = v30 + 192;
            } while (v23 != v31);
        }
        v37 = local_2074;
        v38 = (struct s_1432a6c00_0 *)local_2060;
        local_2090 = v26;
        local_208c = v27;
        if (v28 != 0) {
            v39 = 0;
            do {
                sub_1432a55e0(((struct s_1432a55e0_0 *)((uint64_t)*(uint32_u *)(((char *)(v29)) + (v39 << 2)) * 192 + *(uint64_u *)v21)), v38);
                v39 = v39 + 1;
            } while (v28 != v39);
        }
        v40 = local_2088;
        v41 = (void *)local_2070;
        v42 = local_2080;
        v43 = local_2084;
        v44 = local_208c;
        v45 = local_2090;
        if (v40 != -1 || v45 != -1 || v44 != -1 || v24 != -1 || v25 != -1 || v43 != -1 || v42 != -1) {
            if (v40 == -1) {
                v46 = NULL;
            } else {
                v46 = (struct s_1432a2d50_47 *)((uint64_t)v40 * 192 + *(uint64_u *)v21);
            }
            if (v45 == -1) {
                v47 = NULL;
            } else {
                v47 = (struct s_1432a2d50_47 *)((uint64_t)v45 * 192 + *(uint64_u *)v21);
            }
            if (v44 == -1) {
                v48 = NULL;
            } else {
                v48 = (struct s_1432a2d50_47 *)((uint64_t)v44 * 192 + *(uint64_u *)v21);
            }
            if (v24 == -1) {
                v49 = NULL;
            } else {
                v49 = (struct s_1432a2d50_47 *)((uint64_t)v24 * 192 + *(uint64_u *)v21);
            }
            if (v25 == -1) {
                v50 = NULL;
            } else {
                v50 = (struct s_1432a2d50_47 *)((uint64_t)v25 * 192 + *(uint64_u *)v21);
            }
            if (v43 == -1) {
                v51 = NULL;
            } else {
                v51 = (struct s_1432a2d50_47 *)((uint64_t)v43 * 192 + *(uint64_u *)v21);
            }
            if (v42 == -1) {
                v52 = NULL;
            } else {
                v52 = (struct s_1432a2d50_47 *)((uint64_t)v42 * 192 + *(uint64_u *)v21);
            }
            if (v46 != NULL) {
                v53 = v46;
            } else if (v47 != NULL) {
                v53 = v47;
            } else if (v48 != NULL) {
                v53 = v48;
            } else if (v49 != NULL) {
                v53 = v49;
            } else if (v50 != NULL) {
                v53 = v50;
            } else if (v51 != NULL) {
                v53 = v51;
            } else {
                if (v52 == NULL) {
                    local_2098 = (uint64_t)v38;
                    *(v256_u *)local_20b8 = v256(0, 0, 0, 0);
                    v54 = 0;
                    v55 = NULL;
                    v56 = NULL;
                    v57 = NULL;
                    sub_1432a5970(v54, ((struct s_1432a5970_1 *)(v55)), ((struct s_1432a5970_1 *)(v56)), ((struct s_1432a5970_1 *)(v57)), *(uint64_u *)local_20b8, *(uint64_u *)&local_20b8[8], *(uint64_u *)&local_20b8[16], *(uint64_u *)&local_20b8[24], local_2098);
                    goto L_b129;
                }
                v53 = v52;
            }
            v58 = v53->f0xa8_64;
            local_2098 = (uint64_t)v38;
            *(ptr_u *)&local_20b8[24] = v52;
            *(ptr_u *)&local_20b8[16] = v51;
            *(ptr_u *)&local_20b8[8] = v50;
            *(ptr_u *)local_20b8 = v49;
            sub_1432a5970(v58, ((struct s_1432a5970_1 *)(v46)), ((struct s_1432a5970_1 *)(v47)), ((struct s_1432a5970_1 *)(v48)), *(uint64_u *)local_20b8, *(uint64_u *)&local_20b8[8], *(uint64_u *)&local_20b8[16], *(uint64_u *)&local_20b8[24], local_2098);
        }
    L_b129:
        if (__builtin_expect(!!(v37 != 0 && *(uint8_t *)(((char *)(v14)) + 17) != 0), 1)) {
            v59 = ((struct s_1402aa5c0_1 *)(*(ptr_u *)&g_1485280b8));
            v60 = *(uint8_t *)&g_1485280dc;
            v61 = ((struct s_140032520_35 *)(*(ptr_u *)&g_1485282f8));
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            sub_14517acd0(((void *)(v59->f0xc68_64)), ((void *)(v59->f0xc70_64)), ((struct s_140004430_0 *)(*(uint64_u *)v41)), v61, v60, 0);
            v62 = ((struct s_1432a2d50_56 *)(*(ptr_u *)&g_149188c38));
            *(v256_u *)&local_2058[96] = v256(0, 0, 0, 0);
            *(v256_u *)&local_2058[64] = v256(0, 0, 0, 0);
            *(v256_u *)&local_2058[32] = v256(0, 0, 0, 0);
            *(v256_u *)local_2058 = v256(0, 0, 0, 0);
            *(v256_u *)&local_2058[132] = v256(0, 0, 0, 0);
            *(v256_u *)&local_2058[164] = v256(0, 0, 0, 0);
            *(v256_u *)&local_2058[196] = v256(0, 0, 0, 0);
            *(v256_u *)&local_2058[228] = v256(0, 0, 0, 0);
            *(v256_u *)&local_2058[264] = v256(0, 0, 0, 0);
            *(v256_u *)&local_2058[296] = v256(0, 0, 0, 0);
            *(v256_u *)&local_2058[328] = v256(0, 0, 0, 0);
            *(v256_u *)&local_2058[360] = v256(0, 0, 0, 0);
            *(v256_u *)&local_2058[396] = v256(0, 0, 0, 0);
            *(v256_u *)&local_2058[428] = v256(0, 0, 0, 0);
            *(v256_u *)&local_2058[460] = v256(0, 0, 0, 0);
            *(v256_u *)&local_2058[492] = v256(0, 0, 0, 0);
            *(v256_u *)&local_2058[624] = v256(0, 0, 0, 0);
            *(v256_u *)&local_2058[592] = v256(0, 0, 0, 0);
            *(v256_u *)&local_2058[560] = v256(0, 0, 0, 0);
            *(v256_u *)&local_2058[528] = v256(0, 0, 0, 0);
            *(v256_u *)&local_2058[756] = v256(0, 0, 0, 0);
            *(v256_u *)&local_2058[724] = v256(0, 0, 0, 0);
            *(v256_u *)&local_2058[692] = v256(0, 0, 0, 0);
            *(v256_u *)&local_2058[660] = v256(0, 0, 0, 0);
            *(v256_u *)&local_2058[792] = v256(0, 0, 0, 0);
            *(v256_u *)&local_2058[824] = v256(0, 0, 0, 0);
            *(v256_u *)&local_2058[856] = v256(0, 0, 0, 0);
            *(v256_u *)&local_2058[888] = v256(0, 0, 0, 0);
            *(v256_u *)&local_2058[924] = v256(0, 0, 0, 0);
            *(v256_u *)&local_2058[956] = v256(0, 0, 0, 0);
            *(v256_u *)&local_2058[988] = v256(0, 0, 0, 0);
            *(v256_u *)&local_2058[1020] = v256(0, 0, 0, 0);
            *(v256_u *)&local_2058[1056] = v256(0, 0, 0, 0);
            *(v256_u *)&local_2058[1088] = v256(0, 0, 0, 0);
            *(v256_u *)&local_2058[1120] = v256(0, 0, 0, 0);
            *(v256_u *)&local_2058[1152] = v256(0, 0, 0, 0);
            *(v256_u *)&local_2058[1284] = v256(0, 0, 0, 0);
            *(v256_u *)&local_2058[1252] = v256(0, 0, 0, 0);
            *(v256_u *)&local_2058[1220] = v256(0, 0, 0, 0);
            *(v256_u *)&local_2058[1188] = v256(0, 0, 0, 0);
            *(v256_u *)&local_2058[1416] = v256(0, 0, 0, 0);
            *(v256_u *)&local_2058[1384] = v256(0, 0, 0, 0);
            *(v256_u *)&local_2058[1352] = v256(0, 0, 0, 0);
            *(v256_u *)&local_2058[1320] = v256(0, 0, 0, 0);
            *(v256_u *)&local_2058[1548] = v256(0, 0, 0, 0);
            *(v256_u *)&local_2058[1516] = v256(0, 0, 0, 0);
            *(v256_u *)&local_2058[1484] = v256(0, 0, 0, 0);
            *(v256_u *)&local_2058[1452] = v256(0, 0, 0, 0);
            *(v256_u *)&local_2058[1680] = v256(0, 0, 0, 0);
            *(v256_u *)&local_2058[1648] = v256(0, 0, 0, 0);
            *(v256_u *)&local_2058[1616] = v256(0, 0, 0, 0);
            *(v256_u *)&local_2058[1584] = v256(0, 0, 0, 0);
            *(v256_u *)&local_2058[1812] = v256(0, 0, 0, 0);
            *(v256_u *)&local_2058[1780] = v256(0, 0, 0, 0);
            *(v256_u *)&local_2058[1748] = v256(0, 0, 0, 0);
            *(v256_u *)&local_2058[1716] = v256(0, 0, 0, 0);
            *(v256_u *)&local_2058[1944] = v256(0, 0, 0, 0);
            *(v256_u *)&local_2058[1912] = v256(0, 0, 0, 0);
            *(v256_u *)&local_2058[1880] = v256(0, 0, 0, 0);
            *(v256_u *)&local_2058[1848] = v256(0, 0, 0, 0);
            *(v256_u *)&local_2058[2076] = v256(0, 0, 0, 0);
            *(v256_u *)&local_2058[2044] = v256(0, 0, 0, 0);
            *(v256_u *)&local_2058[2012] = v256(0, 0, 0, 0);
            *(v256_u *)&local_2058[1980] = v256(0, 0, 0, 0);
            *(v256_u *)&local_2058[2208] = v256(0, 0, 0, 0);
            *(v256_u *)&local_2058[2176] = v256(0, 0, 0, 0);
            *(v256_u *)&local_2058[2144] = v256(0, 0, 0, 0);
            *(v256_u *)&local_2058[2112] = v256(0, 0, 0, 0);
            *(v256_u *)&local_2058[2340] = v256(0, 0, 0, 0);
            *(v256_u *)&local_2058[2308] = v256(0, 0, 0, 0);
            *(v256_u *)&local_2058[2276] = v256(0, 0, 0, 0);
            *(v256_u *)&local_2058[2244] = v256(0, 0, 0, 0);
            *(v256_u *)&local_2058[2472] = v256(0, 0, 0, 0);
            *(v256_u *)&local_2058[2440] = v256(0, 0, 0, 0);
            *(v256_u *)&local_2058[2408] = v256(0, 0, 0, 0);
            *(v256_u *)&local_2058[2376] = v256(0, 0, 0, 0);
            *(v256_u *)&local_2058[2604] = v256(0, 0, 0, 0);
            *(v256_u *)&local_2058[2572] = v256(0, 0, 0, 0);
            *(v256_u *)&local_2058[2540] = v256(0, 0, 0, 0);
            *(v256_u *)&local_2058[2508] = v256(0, 0, 0, 0);
            *(v256_u *)&local_2058[2736] = v256(0, 0, 0, 0);
            *(v256_u *)&local_2058[2704] = v256(0, 0, 0, 0);
            *(v256_u *)&local_2058[2672] = v256(0, 0, 0, 0);
            *(v256_u *)&local_2058[2640] = v256(0, 0, 0, 0);
            *(v256_u *)&local_2058[2868] = v256(0, 0, 0, 0);
            *(v256_u *)&local_2058[2836] = v256(0, 0, 0, 0);
            *(v256_u *)&local_2058[2804] = v256(0, 0, 0, 0);
            *(v256_u *)&local_2058[2772] = v256(0, 0, 0, 0);
            *(v256_u *)&local_2058[3000] = v256(0, 0, 0, 0);
            *(v256_u *)&local_2058[2968] = v256(0, 0, 0, 0);
            *(v256_u *)&local_2058[2936] = v256(0, 0, 0, 0);
            *(v256_u *)&local_2058[2904] = v256(0, 0, 0, 0);
            *(v256_u *)&local_2058[3132] = v256(0, 0, 0, 0);
            *(v256_u *)&local_2058[3100] = v256(0, 0, 0, 0);
            *(v256_u *)&local_2058[3068] = v256(0, 0, 0, 0);
            *(v256_u *)&local_2058[3036] = v256(0, 0, 0, 0);
            *(v256_u *)&local_2058[3264] = v256(0, 0, 0, 0);
            *(v256_u *)&local_2058[3232] = v256(0, 0, 0, 0);
            *(v256_u *)&local_2058[3200] = v256(0, 0, 0, 0);
            *(v256_u *)&local_2058[3168] = v256(0, 0, 0, 0);
            *(v256_u *)&local_2058[3396] = v256(0, 0, 0, 0);
            *(v256_u *)&local_2058[3364] = v256(0, 0, 0, 0);
            *(v256_u *)&local_2058[3332] = v256(0, 0, 0, 0);
            *(v256_u *)&local_2058[3300] = v256(0, 0, 0, 0);
            *(v256_u *)&local_2058[3528] = v256(0, 0, 0, 0);
            *(v256_u *)&local_2058[3496] = v256(0, 0, 0, 0);
            *(v256_u *)&local_2058[3464] = v256(0, 0, 0, 0);
            *(v256_u *)&local_2058[3432] = v256(0, 0, 0, 0);
            *(v256_u *)&local_2058[3660] = v256(0, 0, 0, 0);
            *(v256_u *)&local_2058[3628] = v256(0, 0, 0, 0);
            *(v256_u *)&local_2058[3596] = v256(0, 0, 0, 0);
            *(v256_u *)&local_2058[3564] = v256(0, 0, 0, 0);
            *(v256_u *)&local_2058[3792] = v256(0, 0, 0, 0);
            *(v256_u *)&local_2058[3760] = v256(0, 0, 0, 0);
            *(v256_u *)&local_2058[3728] = v256(0, 0, 0, 0);
            *(v256_u *)&local_2058[3696] = v256(0, 0, 0, 0);
            *(v256_u *)&local_2058[3924] = v256(0, 0, 0, 0);
            *(v256_u *)&local_2058[3892] = v256(0, 0, 0, 0);
            *(v256_u *)&local_2058[3860] = v256(0, 0, 0, 0);
            *(v256_u *)&local_2058[3828] = v256(0, 0, 0, 0);
            *(v256_u *)&local_2058[4056] = v256(0, 0, 0, 0);
            *(v256_u *)&local_2058[4024] = v256(0, 0, 0, 0);
            *(v256_u *)&local_2058[3992] = v256(0, 0, 0, 0);
            *(v256_u *)&local_2058[3960] = v256(0, 0, 0, 0);
            *(v256_u *)&local_2058[4188] = v256(0, 0, 0, 0);
            *(v256_u *)&local_2058[4156] = v256(0, 0, 0, 0);
            *(v256_u *)&local_2058[4124] = v256(0, 0, 0, 0);
            *(v256_u *)&local_2058[4092] = v256(0, 0, 0, 0);
            *(uint32_u *)&local_2058[4224] = 0;
            v63 = (struct s_1432a2d50_57 *)v62->f0x8_64;
            v64 = (v62->f0x12_8 >> 1) & 0xf;
            v65 = lshr32((uint32_t)v63->f0x3a_16, v64);
            v66 = lshr32((uint32_t)v63->f0x38_16, v64);
            sub_1432a5450(((struct s_1432a5450_0 *)(local_fc8)), ((struct s_1432a5450_1 *)(local_2058)), ((uint64_t)as_u32((float)(int32_t)(v65 + (v65 == 0))) << 32) | as_u32((float)(int32_t)(v66 + (v66 == 0))));
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v67 = *(uint16_u *)&g_1485280f4;
            if (v67 != 0) {
                v68 = ((struct s_140004430_0 *)(*(ptr_u *)v41));
                v69 = (uint32_t)v67 >> 2;
                sub_144d9dcb0(v68, v67, sub_144e51990(v68, v67, local_2058, 4224, 132, 0));
                *(uint16_u *)(((char *)((void *)v68)) + (v69 << 1) + 0x6200) = 0;
            }
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v70 = ((struct s_140004430_0 *)(*(ptr_u *)&g_1485280c8));
            v71 = ((struct s_140004430_0 *)(*(ptr_u *)v41));
            v72 = (uint32_t)v70->f0xc_16 & 0xfff;
            if (v71->f0x12420_64 != (uint64_t)v70 || v71->f0x12538_64 != v72) {
                v71->f0x12420_64 = (uint64_t)v70;
                v71->f0x12538_64 = v72;
                v71->f0x12523_8 = v71->f0x12523_8 | 0x20;
            }
            v71->f0x12530_32 = 1;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v71 = ((struct s_140004430_0 *)(*(ptr_u *)v41));
            }
            v73 = ((struct s_140032520_39 *)(*(ptr_u *)&g_1485280d0));
            if (v71->f0x12638_64 != (uint64_t)v73) {
                v71->f0x12638_64 = (uint64_t)v73;
                v71->f0x12523_8 = v71->f0x12523_8 | 1;
            }
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v73 = ((struct s_140032520_39 *)(*(ptr_u *)&g_1485280d0));
                v71 = ((struct s_140004430_0 *)(*(ptr_u *)v41));
            }
            sub_14248ce00(v71, v73->f0x8_32, v37, 0, 0);
            if (__builtin_expect(!!((*(uint32_u *)v71->f0x12198_64 & 0xc000000) == 0), 0)) {
                if ((uint8_t)sub_144e88f60(v71) != 0) {
                    v74 = (void *)v71->f0x12198_64;
                    while ((*(uint32_u *)v74 & 0xe000000) != 0x2000000) {
                        sub_140037a50(v74, 0, 1);
                    }
                    sub_140056cb0(v71, __noarg, __noarg);
                    v41 = (void *)local_2070;
                }
            }
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v75 = ((struct s_140004430_0 *)(*(ptr_u *)v41));
            v76 = (struct s_1432a2d50_65 *)v75->f0x12748_64;
            if (v76 != NULL) {
                v77 = v76->f0xa_8;
                if ((v77 & 0xf) != 0) {
                    if ((v77 & 1) != 0) {
                        v78 = v75->f0x12750_8;
                        if (v75->f0x1236c_8 != v78) {
                            v75->f0x1236c_8 = v78;
                            v79 = v75->f0x12520_64;
                            if (__builtin_expect(!!(v75->f0x123ec_8 == v78), 0)) {
                                v80 = v79 & 0xfffffffffff7ffff;
                            } else {
                                v80 = v79 | 0x80000;
                            }
                            v75->f0x12520_64 = v80;
                        }
                    }
                    if ((v77 & 2) != 0) {
                        v81 = v75->f0x12752_16;
                        if (v75->f0x1236e_16 != v81) {
                            v75->f0x1236e_16 = v81;
                            v82 = v75->f0x12520_64;
                            if (__builtin_expect(!!(v75->f0x123ee_16 == v81), 0)) {
                                v83 = v82 & 0xffffffffffefffff;
                            } else {
                                v83 = v82 | 0x100000;
                            }
                            v75->f0x12520_64 = v83;
                        }
                    }
                    if ((v77 & 8) != 0) {
                        v84 = v75->f0x12758_32;
                        if (v75->f0x12368_32 != v84) {
                            v75->f0x12368_32 = v84;
                            v85 = v75->f0x12520_64;
                            if (__builtin_expect(!!(v75->f0x123e8_32 == v84), 0)) {
                                v86 = v85 & 0xfffffffffdffffff;
                            } else {
                                v86 = v85 | 0x2000000;
                            }
                            v75->f0x12520_64 = v86;
                        }
                    }
                    if ((v77 & 4) != 0) {
                        v87 = v75->f0x12754_16;
                        if (v75->f0x12378_16 != v87) {
                            v75->f0x12378_16 = v87;
                            v75->f0x12522_8 = v75->f0x12522_8 | 0x20;
                        }
                    }
                }
            }
            v75->f0x12748_64 = 0;
            if (v75->f0x12330_64 != 0) {
                v75->f0x12330_64 = 0;
                v88 = v75->f0x12520_64;
                v75->f0x12520_64 = v75->f0x123b0_64 == 0 ? v88 & 0xfffffff37f46ffff : v88 | 0x480b90000;
            }
        }
        if (v29 != NULL) {
            sub_144d9c130(((uint64_t)(v29)));
        }
    } else {
        if ((uint32_t)v22 == 0) {
            return;
        }
        v89 = ((char *)(v14)) + 17;
        v90 = *(uint8_t *)v89;
        v91 = ((struct s_1402aa5c0_1 *)(*(ptr_u *)&g_1485280b8));
        v92 = *(uint8_t *)(g_1485280da + v90);
        v93 = ((struct s_140032520_35 *)(*(ptr_u *)(v90 != 0 ? (uint64_t)&g_1485282f0 : (uint64_t)&g_1485282e8)));
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            ((void (*)(FD_ANYARGS))sub_1455db994)(240);
        }
        sub_14517acd0(((void *)(v91->f0xc68_64)), ((void *)(v91->f0xc70_64)), ((struct s_140004430_0 *)(*(uint64_u *)v18)), v93, v92, 0);
        if (*(uint8_t *)v89 != 1) {
            *(v256_u *)&local_2058[24] = v256(0, 0, 0, 0);
            *(v256_u *)local_2058 = v256(0, 0, 0, 0);
            *(v256_u *)&local_2058[60] = v256(0, 0, 0, 0);
            *(v256_u *)&local_2058[84] = v256(0, 0, 0, 0);
            *(v256_u *)&local_2058[120] = v256(0, 0, 0, 0);
            *(v256_u *)&local_2058[144] = v256(0, 0, 0, 0);
            *(v256_u *)&local_2058[180] = v256(0, 0, 0, 0);
            *(v256_u *)&local_2058[204] = v256(0, 0, 0, 0);
            *(v256_u *)&local_2058[240] = v256(0, 0, 0, 0);
            *(v256_u *)&local_2058[264] = v256(0, 0, 0, 0);
            *(v256_u *)&local_2058[300] = v256(0, 0, 0, 0);
            *(v256_u *)&local_2058[324] = v256(0, 0, 0, 0);
            *(v256_u *)&local_2058[360] = v256(0, 0, 0, 0);
            *(v256_u *)&local_2058[384] = v256(0, 0, 0, 0);
            *(v256_u *)&local_2058[444] = v256(0, 0, 0, 0);
            *(v256_u *)&local_2058[420] = v256(0, 0, 0, 0);
            *(v256_u *)&local_2058[504] = v256(0, 0, 0, 0);
            *(v256_u *)&local_2058[480] = v256(0, 0, 0, 0);
            *(v256_u *)&local_2058[564] = v256(0, 0, 0, 0);
            *(v256_u *)&local_2058[540] = v256(0, 0, 0, 0);
            *(v256_u *)&local_2058[600] = v256(0, 0, 0, 0);
            *(v256_u *)&local_2058[624] = v256(0, 0, 0, 0);
            *(v256_u *)&local_2058[660] = v256(0, 0, 0, 0);
            *(v256_u *)&local_2058[684] = v256(0, 0, 0, 0);
            *(v256_u *)&local_2058[720] = v256(0, 0, 0, 0);
            *(v256_u *)&local_2058[744] = v256(0, 0, 0, 0);
            *(v256_u *)&local_2058[780] = v256(0, 0, 0, 0);
            *(v256_u *)&local_2058[804] = v256(0, 0, 0, 0);
            *(v256_u *)&local_2058[840] = v256(0, 0, 0, 0);
            *(v256_u *)&local_2058[864] = v256(0, 0, 0, 0);
            *(v256_u *)&local_2058[900] = v256(0, 0, 0, 0);
            *(v256_u *)&local_2058[924] = v256(0, 0, 0, 0);
            *(v256_u *)&local_2058[984] = v256(0, 0, 0, 0);
            *(v256_u *)&local_2058[960] = v256(0, 0, 0, 0);
            *(v256_u *)&local_2058[1044] = v256(0, 0, 0, 0);
            *(v256_u *)&local_2058[1020] = v256(0, 0, 0, 0);
            *(v256_u *)&local_2058[1104] = v256(0, 0, 0, 0);
            *(v256_u *)&local_2058[1080] = v256(0, 0, 0, 0);
            *(v256_u *)&local_2058[1164] = v256(0, 0, 0, 0);
            *(v256_u *)&local_2058[1140] = v256(0, 0, 0, 0);
            *(v256_u *)&local_2058[1224] = v256(0, 0, 0, 0);
            *(v256_u *)&local_2058[1200] = v256(0, 0, 0, 0);
            *(v256_u *)&local_2058[1284] = v256(0, 0, 0, 0);
            *(v256_u *)&local_2058[1260] = v256(0, 0, 0, 0);
            *(v256_u *)&local_2058[1344] = v256(0, 0, 0, 0);
            *(v256_u *)&local_2058[1320] = v256(0, 0, 0, 0);
            *(v256_u *)&local_2058[1404] = v256(0, 0, 0, 0);
            *(v256_u *)&local_2058[1380] = v256(0, 0, 0, 0);
            *(v256_u *)&local_2058[1464] = v256(0, 0, 0, 0);
            *(v256_u *)&local_2058[1440] = v256(0, 0, 0, 0);
            *(v256_u *)&local_2058[1524] = v256(0, 0, 0, 0);
            *(v256_u *)&local_2058[1500] = v256(0, 0, 0, 0);
            *(v256_u *)&local_2058[1584] = v256(0, 0, 0, 0);
            *(v256_u *)&local_2058[1560] = v256(0, 0, 0, 0);
            *(v256_u *)&local_2058[1644] = v256(0, 0, 0, 0);
            *(v256_u *)&local_2058[1620] = v256(0, 0, 0, 0);
            *(v256_u *)&local_2058[1704] = v256(0, 0, 0, 0);
            *(v256_u *)&local_2058[1680] = v256(0, 0, 0, 0);
            *(v256_u *)&local_2058[1764] = v256(0, 0, 0, 0);
            *(v256_u *)&local_2058[1740] = v256(0, 0, 0, 0);
            *(v256_u *)&local_2058[1824] = v256(0, 0, 0, 0);
            *(v256_u *)&local_2058[1800] = v256(0, 0, 0, 0);
            *(v256_u *)&local_2058[1884] = v256(0, 0, 0, 0);
            *(v256_u *)&local_2058[1860] = v256(0, 0, 0, 0);
            *(uint32_u *)&local_2058[1920] = 0;
            sub_1432a5570(((struct s_141b66df0_0 *)(local_fc8)), ((struct s_1403446d0_0 *)(local_2058)));
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v94 = *(uint16_u *)&g_1485280f2;
            if (v94 != 0) {
                v95 = ((struct s_140004430_0 *)(*(ptr_u *)v18));
                v96 = (uint32_t)v94 >> 2;
                sub_144d9dcb0(v95, v94, sub_144e51990(v95, v94, local_2058, 1920, 60, 0));
                *(uint16_u *)(((char *)((void *)v95)) + (v96 << 1) + 0x6200) = 0;
            }
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v97 = ((struct s_140004430_0 *)(*(ptr_u *)v18));
            if (v97->f0x1237d_8 != 5) {
                v97->f0x1237d_8 = 5;
                v97->f0x12520_64 = ((uint32_t)(v97->f0x123fd_8 != 5) << 18) | (v97->f0x12520_64 & 0xfffffffffffbffff);
            }
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v97 = ((struct s_140004430_0 *)(*(ptr_u *)v18));
            }
            if (v97->f0x12320_64 != 0) {
                v97->f0x12320_64 = 0;
                v97->f0x12522_8 = v97->f0x12522_8 | 0x80;
            }
            if (v97->f0x12530_32 != 0) {
                *(v256_t *)(((char *)((void *)v97)) + 0x12500) = v256(0, 0, 0, 0);
                *(v256_t *)(((char *)((void *)v97)) + 0x124e0) = v256(0, 0, 0, 0);
                *(v256_t *)(((char *)((void *)v97)) + 0x124c0) = v256(0, 0, 0, 0);
                *(v256_t *)(((char *)((void *)v97)) + 0x124a0) = v256(0, 0, 0, 0);
                *(v256_t *)(((char *)((void *)v97)) + 0x12480) = v256(0, 0, 0, 0);
                *(v256_t *)(((char *)((void *)v97)) + 0x12460) = v256(0, 0, 0, 0);
                *(v256_t *)(((char *)((void *)v97)) + 0x12440) = v256(0, 0, 0, 0);
                *(v256_t *)&v97->f0x12420_64 = v256(0, 0, 0, 0);
                *(v256_u *)&v97->f0x12538_64 = v256(0, 0, 0, 0);
                *(v256_u *)(((char *)((void *)v97)) + 0x12558) = v256(0, 0, 0, 0);
                *(v256_u *)(((char *)((void *)v97)) + 0x12578) = v256(0, 0, 0, 0);
                *(v256_u *)(((char *)((void *)v97)) + 0x12598) = v256(0, 0, 0, 0);
                *(v256_u *)(((char *)((void *)v97)) + 0x125b8) = v256(0, 0, 0, 0);
                *(v256_u *)(((char *)((void *)v97)) + 0x125d8) = v256(0, 0, 0, 0);
                *(v256_u *)(((char *)((void *)v97)) + 0x125f8) = v256(0, 0, 0, 0);
                *(v256_u *)(((char *)((void *)v97)) + 0x12618) = v256(0, 0, 0, 0);
                v97->f0x12523_8 = v97->f0x12523_8 | 0x20;
            }
            v97->f0x12530_32 = 0;
            sub_144f54050(v97, 4, ((void *)((uint32_t)v22)), 0);
            if (__builtin_expect(!!((*(uint32_u *)v97->f0x12198_64 & 0xc000000) == 0), 0)) {
                if ((uint8_t)sub_144e88f60(v97) != 0) {
                    v98 = (void *)v97->f0x12198_64;
                    while ((*(uint32_u *)v98 & 0xe000000) != 0x2000000) {
                        sub_140037a50(v98, 0, 1);
                    }
                    sub_140056cb0(v97, __noarg, __noarg);
                }
            }
        } else {
            v99 = ((struct s_1432a2d50_39 *)(*(ptr_u *)&g_149188c38));
            *(v256_u *)&local_2058[96] = v256(0, 0, 0, 0);
            *(v256_u *)&local_2058[64] = v256(0, 0, 0, 0);
            *(v256_u *)&local_2058[32] = v256(0, 0, 0, 0);
            *(v256_u *)local_2058 = v256(0, 0, 0, 0);
            *(v256_u *)&local_2058[132] = v256(0, 0, 0, 0);
            *(v256_u *)&local_2058[164] = v256(0, 0, 0, 0);
            *(v256_u *)&local_2058[196] = v256(0, 0, 0, 0);
            *(v256_u *)&local_2058[228] = v256(0, 0, 0, 0);
            *(v256_u *)&local_2058[264] = v256(0, 0, 0, 0);
            *(v256_u *)&local_2058[296] = v256(0, 0, 0, 0);
            *(v256_u *)&local_2058[328] = v256(0, 0, 0, 0);
            *(v256_u *)&local_2058[360] = v256(0, 0, 0, 0);
            *(v256_u *)&local_2058[396] = v256(0, 0, 0, 0);
            *(v256_u *)&local_2058[428] = v256(0, 0, 0, 0);
            *(v256_u *)&local_2058[460] = v256(0, 0, 0, 0);
            *(v256_u *)&local_2058[492] = v256(0, 0, 0, 0);
            *(v256_u *)&local_2058[624] = v256(0, 0, 0, 0);
            *(v256_u *)&local_2058[592] = v256(0, 0, 0, 0);
            *(v256_u *)&local_2058[560] = v256(0, 0, 0, 0);
            *(v256_u *)&local_2058[528] = v256(0, 0, 0, 0);
            *(v256_u *)&local_2058[756] = v256(0, 0, 0, 0);
            *(v256_u *)&local_2058[724] = v256(0, 0, 0, 0);
            *(v256_u *)&local_2058[692] = v256(0, 0, 0, 0);
            *(v256_u *)&local_2058[660] = v256(0, 0, 0, 0);
            *(v256_u *)&local_2058[792] = v256(0, 0, 0, 0);
            *(v256_u *)&local_2058[824] = v256(0, 0, 0, 0);
            *(v256_u *)&local_2058[856] = v256(0, 0, 0, 0);
            *(v256_u *)&local_2058[888] = v256(0, 0, 0, 0);
            *(v256_u *)&local_2058[924] = v256(0, 0, 0, 0);
            *(v256_u *)&local_2058[956] = v256(0, 0, 0, 0);
            *(v256_u *)&local_2058[988] = v256(0, 0, 0, 0);
            *(v256_u *)&local_2058[1020] = v256(0, 0, 0, 0);
            *(v256_u *)&local_2058[1056] = v256(0, 0, 0, 0);
            *(v256_u *)&local_2058[1088] = v256(0, 0, 0, 0);
            *(v256_u *)&local_2058[1120] = v256(0, 0, 0, 0);
            *(v256_u *)&local_2058[1152] = v256(0, 0, 0, 0);
            *(v256_u *)&local_2058[1284] = v256(0, 0, 0, 0);
            *(v256_u *)&local_2058[1252] = v256(0, 0, 0, 0);
            *(v256_u *)&local_2058[1220] = v256(0, 0, 0, 0);
            *(v256_u *)&local_2058[1188] = v256(0, 0, 0, 0);
            *(v256_u *)&local_2058[1416] = v256(0, 0, 0, 0);
            *(v256_u *)&local_2058[1384] = v256(0, 0, 0, 0);
            *(v256_u *)&local_2058[1352] = v256(0, 0, 0, 0);
            *(v256_u *)&local_2058[1320] = v256(0, 0, 0, 0);
            *(v256_u *)&local_2058[1548] = v256(0, 0, 0, 0);
            *(v256_u *)&local_2058[1516] = v256(0, 0, 0, 0);
            *(v256_u *)&local_2058[1484] = v256(0, 0, 0, 0);
            *(v256_u *)&local_2058[1452] = v256(0, 0, 0, 0);
            *(v256_u *)&local_2058[1680] = v256(0, 0, 0, 0);
            *(v256_u *)&local_2058[1648] = v256(0, 0, 0, 0);
            *(v256_u *)&local_2058[1616] = v256(0, 0, 0, 0);
            *(v256_u *)&local_2058[1584] = v256(0, 0, 0, 0);
            *(v256_u *)&local_2058[1812] = v256(0, 0, 0, 0);
            *(v256_u *)&local_2058[1780] = v256(0, 0, 0, 0);
            *(v256_u *)&local_2058[1748] = v256(0, 0, 0, 0);
            *(v256_u *)&local_2058[1716] = v256(0, 0, 0, 0);
            *(v256_u *)&local_2058[1944] = v256(0, 0, 0, 0);
            *(v256_u *)&local_2058[1912] = v256(0, 0, 0, 0);
            *(v256_u *)&local_2058[1880] = v256(0, 0, 0, 0);
            *(v256_u *)&local_2058[1848] = v256(0, 0, 0, 0);
            *(v256_u *)&local_2058[2076] = v256(0, 0, 0, 0);
            *(v256_u *)&local_2058[2044] = v256(0, 0, 0, 0);
            *(v256_u *)&local_2058[2012] = v256(0, 0, 0, 0);
            *(v256_u *)&local_2058[1980] = v256(0, 0, 0, 0);
            *(v256_u *)&local_2058[2208] = v256(0, 0, 0, 0);
            *(v256_u *)&local_2058[2176] = v256(0, 0, 0, 0);
            *(v256_u *)&local_2058[2144] = v256(0, 0, 0, 0);
            *(v256_u *)&local_2058[2112] = v256(0, 0, 0, 0);
            *(v256_u *)&local_2058[2340] = v256(0, 0, 0, 0);
            *(v256_u *)&local_2058[2308] = v256(0, 0, 0, 0);
            *(v256_u *)&local_2058[2276] = v256(0, 0, 0, 0);
            *(v256_u *)&local_2058[2244] = v256(0, 0, 0, 0);
            *(v256_u *)&local_2058[2472] = v256(0, 0, 0, 0);
            *(v256_u *)&local_2058[2440] = v256(0, 0, 0, 0);
            *(v256_u *)&local_2058[2408] = v256(0, 0, 0, 0);
            *(v256_u *)&local_2058[2376] = v256(0, 0, 0, 0);
            *(v256_u *)&local_2058[2604] = v256(0, 0, 0, 0);
            *(v256_u *)&local_2058[2572] = v256(0, 0, 0, 0);
            *(v256_u *)&local_2058[2540] = v256(0, 0, 0, 0);
            *(v256_u *)&local_2058[2508] = v256(0, 0, 0, 0);
            *(v256_u *)&local_2058[2736] = v256(0, 0, 0, 0);
            *(v256_u *)&local_2058[2704] = v256(0, 0, 0, 0);
            *(v256_u *)&local_2058[2672] = v256(0, 0, 0, 0);
            *(v256_u *)&local_2058[2640] = v256(0, 0, 0, 0);
            *(v256_u *)&local_2058[2868] = v256(0, 0, 0, 0);
            *(v256_u *)&local_2058[2836] = v256(0, 0, 0, 0);
            *(v256_u *)&local_2058[2804] = v256(0, 0, 0, 0);
            *(v256_u *)&local_2058[2772] = v256(0, 0, 0, 0);
            *(v256_u *)&local_2058[3000] = v256(0, 0, 0, 0);
            *(v256_u *)&local_2058[2968] = v256(0, 0, 0, 0);
            *(v256_u *)&local_2058[2936] = v256(0, 0, 0, 0);
            *(v256_u *)&local_2058[2904] = v256(0, 0, 0, 0);
            *(v256_u *)&local_2058[3132] = v256(0, 0, 0, 0);
            *(v256_u *)&local_2058[3100] = v256(0, 0, 0, 0);
            *(v256_u *)&local_2058[3068] = v256(0, 0, 0, 0);
            *(v256_u *)&local_2058[3036] = v256(0, 0, 0, 0);
            *(v256_u *)&local_2058[3264] = v256(0, 0, 0, 0);
            *(v256_u *)&local_2058[3232] = v256(0, 0, 0, 0);
            *(v256_u *)&local_2058[3200] = v256(0, 0, 0, 0);
            *(v256_u *)&local_2058[3168] = v256(0, 0, 0, 0);
            *(v256_u *)&local_2058[3396] = v256(0, 0, 0, 0);
            *(v256_u *)&local_2058[3364] = v256(0, 0, 0, 0);
            *(v256_u *)&local_2058[3332] = v256(0, 0, 0, 0);
            *(v256_u *)&local_2058[3300] = v256(0, 0, 0, 0);
            *(v256_u *)&local_2058[3528] = v256(0, 0, 0, 0);
            *(v256_u *)&local_2058[3496] = v256(0, 0, 0, 0);
            *(v256_u *)&local_2058[3464] = v256(0, 0, 0, 0);
            *(v256_u *)&local_2058[3432] = v256(0, 0, 0, 0);
            *(v256_u *)&local_2058[3660] = v256(0, 0, 0, 0);
            *(v256_u *)&local_2058[3628] = v256(0, 0, 0, 0);
            *(v256_u *)&local_2058[3596] = v256(0, 0, 0, 0);
            *(v256_u *)&local_2058[3564] = v256(0, 0, 0, 0);
            *(v256_u *)&local_2058[3792] = v256(0, 0, 0, 0);
            *(v256_u *)&local_2058[3760] = v256(0, 0, 0, 0);
            *(v256_u *)&local_2058[3728] = v256(0, 0, 0, 0);
            *(v256_u *)&local_2058[3696] = v256(0, 0, 0, 0);
            *(v256_u *)&local_2058[3924] = v256(0, 0, 0, 0);
            *(v256_u *)&local_2058[3892] = v256(0, 0, 0, 0);
            *(v256_u *)&local_2058[3860] = v256(0, 0, 0, 0);
            *(v256_u *)&local_2058[3828] = v256(0, 0, 0, 0);
            *(v256_u *)&local_2058[4056] = v256(0, 0, 0, 0);
            *(v256_u *)&local_2058[4024] = v256(0, 0, 0, 0);
            *(v256_u *)&local_2058[3992] = v256(0, 0, 0, 0);
            *(v256_u *)&local_2058[3960] = v256(0, 0, 0, 0);
            *(v256_u *)&local_2058[4188] = v256(0, 0, 0, 0);
            *(v256_u *)&local_2058[4156] = v256(0, 0, 0, 0);
            *(v256_u *)&local_2058[4124] = v256(0, 0, 0, 0);
            *(v256_u *)&local_2058[4092] = v256(0, 0, 0, 0);
            v100 = (struct s_1432a2d50_40 *)v99->f0x8_64;
            *(uint32_u *)&local_2058[4224] = 0;
            v101 = (v99->f0x12_8 >> 1) & 0xf;
            v102 = lshr32((uint32_t)v100->f0x3a_16, v101);
            v103 = lshr32((uint32_t)v100->f0x38_16, v101);
            sub_1432a5450(((struct s_1432a5450_0 *)(local_fc8)), ((struct s_1432a5450_1 *)(local_2058)), ((uint64_t)as_u32((float)(int32_t)(v102 + (v102 == 0))) << 32) | as_u32((float)(int32_t)(v103 + (v103 == 0))));
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v104 = *(uint16_u *)&g_1485280f4;
            if (v104 != 0) {
                v105 = ((struct s_140004430_0 *)(*(ptr_u *)v18));
                v106 = (uint32_t)v104 >> 2;
                sub_144d9dcb0(v105, v104, sub_144e51990(v105, v104, local_2058, 4224, 132, 0));
                *(uint16_u *)(((char *)((void *)v105)) + (v106 << 1) + 0x6200) = 0;
            }
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v107 = ((struct s_140004430_0 *)(*(ptr_u *)&g_1485280c8));
            v108 = ((struct s_140004430_0 *)(*(ptr_u *)v18));
            v109 = (uint32_t)v107->f0xc_16 & 0xfff;
            if (v108->f0x12420_64 != (uint64_t)v107 || v108->f0x12538_64 != v109) {
                v108->f0x12420_64 = (uint64_t)v107;
                v108->f0x12538_64 = v109;
                v108->f0x12523_8 = v108->f0x12523_8 | 0x20;
            }
            v108->f0x12530_32 = 1;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v108 = ((struct s_140004430_0 *)(*(ptr_u *)v18));
            }
            v110 = ((struct s_140032520_39 *)(*(ptr_u *)&g_1485280d0));
            if (v108->f0x12638_64 != (uint64_t)v110) {
                v108->f0x12638_64 = (uint64_t)v110;
                v108->f0x12523_8 = v108->f0x12523_8 | 1;
            }
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v110 = ((struct s_140032520_39 *)(*(ptr_u *)&g_1485280d0));
                v108 = ((struct s_140004430_0 *)(*(ptr_u *)v18));
            }
            sub_14248ce00(v108, v110->f0x8_32, (uint32_t)v22, 0, 0);
            if ((*(uint32_u *)v108->f0x12198_64 & 0xc000000) == 0) {
                if ((uint8_t)sub_144e88f60(v108) != 0) {
                    v111 = (void *)v108->f0x12198_64;
                    while ((*(uint32_u *)v111 & 0xe000000) != 0x2000000) {
                        sub_140037a50(v111, 0, 1);
                    }
                    sub_140056cb0(v108, __noarg, __noarg);
                }
            }
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v112 = ((struct s_140004430_0 *)(*(ptr_u *)v18));
        v113 = (struct s_1432a2d50_52 *)v112->f0x12748_64;
        if (v113 != NULL) {
            v114 = v113->f0xa_8;
            if ((v114 & 0xf) != 0) {
                if ((v114 & 1) != 0) {
                    v115 = v112->f0x12750_8;
                    if (v112->f0x1236c_8 != v115) {
                        v112->f0x1236c_8 = v115;
                        v116 = v112->f0x12520_64;
                        if (__builtin_expect(!!(v112->f0x123ec_8 == v115), 0)) {
                            v117 = v116 & 0xfffffffffff7ffff;
                        } else {
                            v117 = v116 | 0x80000;
                        }
                        v112->f0x12520_64 = v117;
                    }
                }
                if ((v114 & 2) != 0) {
                    v118 = v112->f0x12752_16;
                    if (v112->f0x1236e_16 != v118) {
                        v112->f0x1236e_16 = v118;
                        v119 = v112->f0x12520_64;
                        if (__builtin_expect(!!(v112->f0x123ee_16 == v118), 0)) {
                            v120 = v119 & 0xffffffffffefffff;
                        } else {
                            v120 = v119 | 0x100000;
                        }
                        v112->f0x12520_64 = v120;
                    }
                }
                if ((v114 & 8) != 0) {
                    v121 = v112->f0x12758_32;
                    if (v112->f0x12368_32 != v121) {
                        v112->f0x12368_32 = v121;
                        v122 = v112->f0x12520_64;
                        if (__builtin_expect(!!(v112->f0x123e8_32 == v121), 0)) {
                            v123 = v122 & 0xfffffffffdffffff;
                        } else {
                            v123 = v122 | 0x2000000;
                        }
                        v112->f0x12520_64 = v123;
                    }
                }
                if ((v114 & 4) != 0) {
                    v124 = v112->f0x12754_16;
                    if (v112->f0x12378_16 != v124) {
                        v112->f0x12378_16 = v124;
                        v112->f0x12522_8 = v112->f0x12522_8 | 0x20;
                    }
                }
            }
        }
        v112->f0x12748_64 = 0;
        if (v112->f0x12330_64 == 0) {
            return;
        }
        v112->f0x12330_64 = 0;
        v125 = v112->f0x12520_64;
        if (__builtin_expect(!!(v112->f0x123b0_64 == 0), 0)) {
            v126 = v125 & 0xfffffff37f46ffff;
        } else {
            v126 = v125 | 0x480b90000;
        }
        v112->f0x12520_64 = v126;
    }
    return;
}

int32_t sub_1432a4c40(void *a1, uint16_t a2, struct s_1432a4c40_2 *a3, struct s_1432a4c40_3 *a4, uint64_t a5)
{
    float v1, v71, v72, v97, v123, v138;
    void *v2, *v7, *v8, *v49, *v142;
    uint64_t v3, v6;
    uint128_t v4, v5, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25,
        v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44,
        v45, v46, v47, v48, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64,
        v65, v66, v67, v68, v69, v70, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85,
        v86, v87, v88, v89, v90, v91, v92, v94, v95, v96, v98, v99, v100, v101, v102, v103, v104, v105,
        v106, v107, v108, v109, v110, v111, v112, v113, v114, v115, v116, v117, v118, v119, v120, v121,
        v122, v124, v125, v126, v127, v128, v129, v130, v131, v132, v133, v134, v135, v136, v137, v140,
        v141;
    struct s_1432a6c00_0 *v93;
    int32_t v139;
    uint128_t local_188;
    uint128_t local_178;
    uint8_t local_168[16];
    uint8_t local_158[16];
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint8_t local_108[32];

    if (a2 == 0) {
        return a3->f0xf80_32;
    }
    v1 = a4->f0x6d0_f32;
    v2 = ((char *)(a1)) + 176;
    v3 = (uint64_t)((uint32_t)a2 << 6) * 3;
    *(uint128_t *)local_168 = (uint128_t)as_u32(v1);
    v4 = (uint128_t)as_u32(v1 + v1);
    local_178 = v_shuffle32x4(v4, v4, 0, 0, 0, 0);
    v5 = (uint128_t)as_u32(v1 * v1);
    local_188 = v_shuffle32x4(v5, v5, 0, 0, 0, 0);
    v6 = 0;
    do {
        v7 = ((char *)(v2)) + v6;
        if (*(uint64_u *)v7 != 0) goto continue_b8;
        v8 = ((char *)(v7)) - 8;
        if (*(uint64_u *)v8 == 0) goto continue_b8;
        v9 = *(uint128_t *)(((char *)(v7)) - 144);
        v10 = *(uint128_t *)(((char *)(v7)) - 160);
        v11 = *(uint128_t *)(((char *)(v7)) - 176);
        v12 = *(uint128_t *)(((char *)((void *)a4)) + 64);
        v13 = *(uint128_t *)(((char *)((void *)a4)) + 80);
        v14 = *(uint128_t *)(((char *)((void *)a4)) + 96);
        local_138 = v9;
        local_128 = v11;
        local_148 = v10;
        v15 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
        v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
        v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
        v18 = rsqrtps(v17);
        v19 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
        v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
        v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
        v22 = rsqrtps(v21);
        v23 = (uint32_t)v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v21) & (uint32_t)v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v22, v22), v21), u128(0x3f0000003f000000, 0x3f0000003f000000)), v22, v22), v21);
        v24 = v_shuffle32x4(v23, v23, 0, 0, 0, 0);
        v25 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
        v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
        v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
        v28 = rsqrtps(v27);
        v29 = (uint32_t)v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v27) & (uint32_t)v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v28, v28), v27), u128(0x3f0000003f000000, 0x3f0000003f000000)), v28, v28), v27);
        v30 = v_shuffle32x4(v29, v29, 0, 0, 0, 0);
        v31 = rcpps(v30);
        v32 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v31, v30, u128(0xbf800000bf800000, 0xbf800000bf800000))), v31, v31);
        v33 = rcpps(v24);
        v34 = v_fmul32x4(v32, v11);
        v35 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v33, v24, u128(0xbf800000bf800000, 0xbf800000bf800000))), v33, v33);
        v36 = (uint32_t)v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v17) & (uint32_t)v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v18, v18), v17), u128(0x3f0000003f000000, 0x3f0000003f000000)), v18, v18), v17);
        v37 = v_shuffle32x4(v36, v36, 0, 0, 0, 0);
        v38 = rcpps(v37);
        v39 = v_fmul32x4(v10, v35);
        v40 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v38, v37, u128(0xbf800000bf800000, 0xbf800000bf800000))), v38, v38);
        v41 = v_fmul32x4(v40, v9);
        v42 = (uint32_t)v34;
        v43 = (uint32_t)v39;
        v44 = v_fmul32x4(v_fmuladd32x4(v14, v_shuffle32x4(v34, v34, 2, 2, 6, 6), v_fmuladd32x4(v13, v_shuffle32x4(v34, v34, 1, 1, 5, 5), v_fmul32x4(v12, v_shuffle32x4(v42, v42, 0, 0, 0, 0)))), v32);
        v45 = (uint32_t)v41;
        v46 = *(uint32_u *)(((char *)(v7)) - 124);
        v47 = v_fmul32x4(v_fmuladd32x4(v14, v_shuffle32x4(v39, v39, 2, 2, 6, 6), v_fmuladd32x4(v13, v_shuffle32x4(v39, v39, 1, 1, 5, 5), v_fmul32x4(v12, v_shuffle32x4(v43, v43, 0, 0, 0, 0)))), v35);
        v48 = (uint32_t)v44;
        v49 = ((char *)(v7)) - 128;
        v50 = *(uint32_u *)v49;
        v51 = *(uint32_u *)(((char *)(v7)) - 120);
        v52 = v_fmul32x4(v_fmuladd32x4(v14, v_shuffle32x4(v41, v41, 2, 2, 6, 6), v_fmuladd32x4(v13, v_shuffle32x4(v41, v41, 1, 1, 5, 5), v_fmul32x4(v12, v_shuffle32x4(v45, v45, 0, 0, 0, 0)))), v40);
        v53 = (uint32_t)v47;
        v54 = v_fmuladd32x4(v14, v_shuffle32x4(v51, v51, 0, 0, 0, 0), v_fmuladd32x4(v13, v_shuffle32x4(v46, v46, 0, 0, 0, 0), v_fmuladd32x4(v12, v_shuffle32x4(v50, v50, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)a4)) + 112))));
        v55 = (uint32_t)v52;
        v56 = v_fmuladd32x4(v44, v_shuffle32x4(v44, v44, 2, 2, 6, 6), v_fmuladd32x4(v47, v_shuffle32x4(v47, v47, 2, 2, 6, 6), v_fmul32x4(v_shuffle32x4(v52, v52, 2, 2, 6, 6), v52)));
        v57 = v_fmuladd32x4(v44, v_shuffle32x4(v48, v48, 0, 0, 0, 0), v_fmuladd32x4(v47, v_shuffle32x4(v53, v53, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v55, v55, 0, 0, 0, 0), v52)));
        v58 = v_fmuladd32x4(v44, v_shuffle32x4(v44, v44, 1, 1, 5, 5), v_fmuladd32x4(v47, v_shuffle32x4(v47, v47, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v52, v52, 1, 1, 5, 5), v52)));
        v59 = (uint128_t)as_u32(1.0f / f32_max_x86(as_f32((uint32_t)v57), f32_max_x86(as_f32((uint32_t)v_shuffle32x4(v58, v58, 1, 1, 3, 3)), as_f32((uint32_t)v_shuffle64x2(v56, v56, 1, 2)))));
        v60 = v_shuffle32x4(v59, v59, 0, 0, 0, 0);
        v61 = v_fmul32x4(v57, v60);
        v62 = v_fmul32x4(v60, v56);
        v63 = (uint32_t)v54;
        v64 = v_fmul32x4(v58, v60);
        v65 = v_fmuladd32x4(v62, v_shuffle32x4(v54, v54, 2, 2, 6, 6), v_fmuladd32x4(v64, v_shuffle32x4(v54, v54, 1, 1, 5, 5), v_fmul32x4(v61, v_shuffle32x4(v63, v63, 0, 0, 0, 0))));
        v66 = v_fmul32x4(v65, u128(0xc0000000c0000000, 0xc0000000c0000000));
        v67 = v_shuffle32x4(v_fmul32x4(v65, v54), 0, 0, 1, 2, 7);
        v68 = v_fadd32x4(v_shuffle32x4(v67, v67, 0, 2, 4, 6), v_shuffle32x4(v67, v67, 1, 3, 5, 7));
        v69 = v_fmul32x4(v_fsub32x4(v_fadd32x4(v_shuffle32x4(v68, v68, 0, 2, 4, 6), v_shuffle32x4(v68, v68, 1, 3, 5, 7)), v60), u128(0x4080000040800000, 0x4080000040800000));
        v70 = v_fmuladd32x4(v66, v_shuffle32x4(v66, v66, 1, 1, 5, 5), v_fneg32x4(v_fmul32x4(v64, v69)));
        v71 = as_f32((uint32_t)v_fmuladd32x4(v66, v66, v_fneg32x4(v_fmul32x4(v69, v61))));
        v72 = v71 * 4.0f;
        v73 = v_fadd32x4(v70, v70);
        v74 = v_shuffle32x4((uint128_t)as_u32(v71), (uint128_t)as_u32(v71), 0, 0, 0, 0);
        v75 = v_shuffle32x4(v70, v70, 1, 1, 5, 5);
        v76 = (uint128_t)as_u32(as_f32((uint32_t)v73) * as_f32((uint32_t)v73));
        v77 = v_shuffle32x4(v76, v76, 0, 0, 0, 0);
        v78 = v_fsub32x4(v74, v75);
        v79 = v_fmuladd32x4(v78, v78, v77);
        v80 = rsqrtps(v79);
        v81 = (uint32_t)v73;
        v82 = v_shuffle32x4(v81, v81, 0, 0, 0, 0);
        v83 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v79) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v80, v80), v79), u128(0x3f0000003f000000, 0x3f0000003f000000)), v80, v80), v79);
        if ((v_fcmp_une32x4(v82, 0) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            v84 = 0;
            v85 = u128(0x3f8000003f800000, 0x3f8000003f800000);
        } else {
            v86 = rcpps(v82);
            v87 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v82, v86, u128(0xbf800000bf800000, 0xbf800000bf800000)), v86, v_fneg32x4(v86)), v_fsub32x4(v_fadd32x4(v74, v83), v75));
            v88 = v_fmuladd32x4(v87, v87, u128(0x3f8000003f800000, 0x3f8000003f800000));
            v89 = rsqrtps(v88);
            v90 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v89, v89), v88), u128(0x3f0000003f000000, 0x3f0000003f000000)), v89, v89), v88) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v88);
            v91 = rcpps(v90);
            v85 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v91, v90, u128(0xbf800000bf800000, 0xbf800000bf800000))), v91, v91);
            v84 = v_fmul32x4(v85, v87);
        }
        if ((int32_t)a3->f0xf80_32 > 31) break;
        v92 = local_178;
        v93 = (struct s_1432a6c00_0 *)a5;
        v94 = v_fmuladd32x4(v_fneg32x4(v75), v_shuffle32x4((uint128_t)as_u32(v72), (uint128_t)as_u32(v72), 0, 0, 0, 0), v77);
        v95 = v_fmuladd32x4(v66, v_shuffle32x4(v66, v66, 2, 2, 6, 6), v_fneg32x4(v_fmul32x4(v69, v62)));
        v96 = v_fmul32x4(v_shuffle32x4(v95, v95, 1, 1, 5, 5), v92);
        v97 = as_f32((uint32_t)v_fmul32x4(v92, v95));
        v98 = v_fmul32x4(v96, v74);
        v99 = (uint128_t)as_u32(v97 * v97);
        v100 = (uint128_t)as_u32(as_f32((uint32_t)v73) * v97);
        v101 = v_shuffle32x4(v100, v100, 0, 0, 0, 0);
        v102 = rcpps(v94);
        v103 = v_fmuladd32x4(v96, v_fsub32x4(v98, v101), v_fmuladd32x4(v94, v_fmul32x4(v_shuffle32x4(v95, v95, 2, 2, 6, 6), local_188), v_fmul32x4(v_shuffle32x4(v99, v99, 0, 0, 0, 0), v75)));
        v104 = v_fadd32x4(v103, v103);
        v105 = v_fadd32x4(v75, v74);
        v106 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v102, v94, u128(0xbf800000bf800000, 0xbf800000bf800000))), v102, v102);
        v107 = v_fmul32x4(v104, v_fsub32x4(v105, v83));
        v108 = v_fmul32x4(v104, v_fadd32x4(v105, v83));
        v109 = v_fmul32x4(v106, v_fmuladd32x4(v_shuffle32x4((uint128_t)as_u32(v97), (uint128_t)as_u32(v97), 0, 0, 0, 0), v_shuffle32x4(v73, v73, 1, 1, 5, 5), v_fneg32x4(v_fmul32x4(v82, v96))));
        v110 = *(uint32_u *)local_168;
        v111 = v_shuffle32x4(v110, v110, 0, 0, 0, 0);
        v112 = v_fmul32x4(v106, v_fmuladd32x4(u128(0x4000000040000000, 0x4000000040000000), v98, v_fneg32x4(v101)));
        *(uint128_t *)local_158 = v112;
        v113 = v_shuffle32x4(v_shuffle32x4(v109, v111, 0, 4, 1, 5), v112, 0, 4, 1, 5);
        v114 = rsqrtps(v107);
        v115 = *(uint128_t *)(((char *)((void *)a4)) + 176);
        v116 = *(uint128_t *)(((char *)((void *)a4)) + 128);
        v117 = v_fmuladd32x4(v_select32x4(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v107), v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v114, v114), v107), u128(0x3f0000003f000000, 0x3f0000003f000000))), v114, v_fneg32x4(v114)), v107), u128(0x8000000080000000, 0x8000000080000000)), v_fmul32x4(v_shuffle32x4(v_shuffle32x4(0, v84 ^ u128(0x8000000080000000, 0x8000000080000000), 4, 1, 2, 3), v85, 0, 4, 1, 5), v106), v113);
        v118 = *(uint128_t *)(((char *)((void *)a4)) + 144);
        v119 = (uint32_t)v117;
        v120 = *(uint128_t *)(((char *)((void *)a4)) + 160);
        v121 = rsqrtps(v108);
        v122 = v_fmuladd32x4(v120, v_shuffle32x4(v117, v117, 2, 2, 6, 6), v_fmuladd32x4(v116, v_shuffle32x4(v119, v119, 0, 0, 0, 0), v_fmuladd32x4(v118, v_shuffle32x4(v117, v117, 1, 1, 5, 5), v115)));
        v123 = *(float_u *)(((char *)(v7)) - 108);
        v124 = *(uint32_u *)local_158;
        v125 = v_fmuladd32x4(v_select32x4(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v108), v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v121, v121), v108), u128(0x3f0000003f000000, 0x3f0000003f000000))), v121, v_fneg32x4(v121)), v108), u128(0x8000000080000000, 0x8000000080000000)), v_fmul32x4(v106, v_shuffle32x4(v_shuffle32x4(v85, 0, 0, 5, 6, 7), v84, 0, 4, 1, 5)), v113);
        v126 = (uint32_t)v125;
        v127 = (uint32_t)v109;
        v128 = v_shuffle32x4(v122, v122, 3, 3, 7, 7);
        v129 = rcpps(v128);
        v130 = v_fmuladd32x4(v120, v_shuffle32x4(v125, v125, 2, 2, 6, 6), v_fmuladd32x4(v116, v_shuffle32x4(v126, v126, 0, 0, 0, 0), v_fmuladd32x4(v118, v_shuffle32x4(v125, v125, 1, 1, 5, 5), v115)));
        v131 = v_shuffle32x4(v130, v130, 3, 3, 7, 7);
        v132 = v_fmuladd32x4(v118, v_shuffle32x4(v124, v124, 0, 0, 0, 0), v_fmuladd32x4(v111, v120, v_fmuladd32x4(v116, v_shuffle32x4(v127, v127, 0, 0, 0, 0), v115)));
        v133 = rcpps(v131);
        v134 = v_shuffle32x4(v132, v132, 3, 3, 7, 7);
        v135 = rcpps(v134);
        v136 = v_fsub32x4(*(uint128_t *)v49, *(uint128_u *)(((char *)((void *)a4)) + 240));
        local_118 = *(uint128_t *)v49;
        v137 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v135, v134, u128(0xbf800000bf800000, 0xbf800000bf800000))), v135, v135), v132);
        v138 = v123 * as_f32((uint32_t)sub_1432a6c00(v93, &local_118));
        sub_1432a6dd0(((struct s_140150ab0_32 *)(local_108)), *(uint8_t *)(((char *)(v7)) - 16), *(uint32_u *)(((char *)(v7)) - 112), v138);
        v139 = a3->f0xf80_32;
        v140 = local_148;
        v141 = v_fneg32x4(v137);
        a3->f0xf80_32 = v139 + 1;
        v142 = ((char *)((void *)a3)) + (int64_t)v139 * 124;
        *(uint128_u *)(((char *)(v142)) + 16) = v140;
        *(uint128_u *)v142 = local_128;
        *(uint128_u *)(((char *)(v142)) + 32) = local_138;
        *(uint64_u *)(((char *)(v142)) + 48) = v136;
        *(uint32_u *)(((char *)(v142)) + 56) = (uint32_t)(v136 >> 64);
        *(uint32_u *)(((char *)(v142)) + 60) = 0x3f800000;
        *(v256_u *)(((char *)(v142)) + 64) = *(v256_u *)local_108;
        *(uint128_u *)(((char *)(v142)) + 96) = insert128(v137, (uint64_t)v_fmuladd32x4(v_fneg32x4(v130), v_fmuladd32x4(v_fmuladd32x4(v133, v131, u128(0xbf800000bf800000, 0xbf800000bf800000)), v133, v_fneg32x4(v133)), v141), 64, 64);
        *(uint64_u *)(((char *)(v142)) + 112) = v_fmuladd32x4(v_fneg32x4(v122), v_fmuladd32x4(v_fmuladd32x4(v129, v128, u128(0xbf800000bf800000, 0xbf800000bf800000)), v129, v_fneg32x4(v129)), v141);
        *(uint32_u *)(((char *)(v142)) + 120) = *(uint32_u *)(*(uint64_u *)v8 + 192);
    continue_b8:
        v6 = v6 + 192;
    } while (v3 != v6);
    return a3->f0xf80_32;
}

void sub_1432a5450(struct s_1432a5450_0 *a1, struct s_1432a5450_1 *a2, uint64_t a3)
{
    int32_t v1, v6;
    uint64_t v2;
    uint128_t v3, v4, v5, v9, v10, v12, v13, v14;
    v256_t v7;
    void *v8;
    struct s_1432a5450_0 *v11;

    v1 = a1->f0xf80_32;
    if (v1 != 0) {
        v2 = (int64_t)v1 * 124 + (uint64_t)a1;
        v3 = v_fmul32x4((uint128_t)a3, u128(0x3f0000003f000000, 0x3f0000003f000000));
        v4 = v_shuffle32x4((uint128_t)a3, (uint128_t)a3, 1, 1, 3, 3);
        v5 = v_shuffle32x4(v3, insert128(v4, as_u32(as_f32((uint32_t)v4) * -0.5f), 0, 32), 0, 4, 2, 3);
        do {
            v6 = a2->f0x1080_32;
            a2->f0x1080_32 = v6 + 1;
            v7 = *(v256_u *)a1;
            v8 = ((char *)((void *)a2)) + (((int64_t)v6 << 7) + ((int64_t)v6 << 2));
            *(v256_u *)(((char *)(v8)) + 32) = *(v256_u *)(((char *)((void *)a1)) + 32);
            *(v256_u *)v8 = v7;
            *(v256_u *)(((char *)(v8)) + 64) = *(v256_u *)(((char *)((void *)a1)) + 64);
            *(uint32_u *)(((char *)(v8)) + 128) = a1->f0x78_32;
            v9 = a1->f0x60_64;
            *(uint64_u *)(((char *)(v8)) + 96) = v_fmul32x4(v_shuffle32x4(v_fadd32x4(v9, 0x3f800000), v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v9), 0, 5, 2, 3), v3);
            v10 = v_fmul32x4((uint128_t)a1->f0x68_64, v5);
            *(uint64_u *)(((char *)(v8)) + 104) = v10;
            v11 = ((struct s_1432a5450_0 *)(((char *)((void *)a1)) + 124));
            v12 = v_fmul32x4((uint128_t)a1->f0x70_64, v5);
            v13 = v_shuffle32x4(v10, v12, 0, 4, -1, -1);
            v14 = v_shuffle32x4(v12, v10, 5, 1, -1, -1);
            *(uint128_u *)(((char *)(v8)) + 112) = insert128(v12, (uint64_t)v_fmuladd32x4(v13, v13, v_fmul32x4(v14, v14)), 64, 64);
            a1 = v11;
        } while ((uint64_t)a1 != v2);
    }
    return;
}

void sub_1432a5570(struct s_1432a5570_0 *a1, struct s_1432a5570_1 *a2)
{
    int32_t v1, v5;
    uint64_t v2, v4;
    void *v3, *v6, *v7;

    v1 = a1->f0xf80_32;
    if (v1 != 0) {
        v2 = (int64_t)v1 * 124;
        v3 = ((char *)((void *)a1)) + 120;
        v4 = 0;
        do {
            v5 = a2->f0x780_32;
            a2->f0x780_32 = v5 + 1;
            v6 = ((char *)(v3)) + v4;
            v7 = ((char *)((void *)a2)) + (int64_t)v5 * 60;
            *(v256_u *)v7 = *(v256_u *)(((char *)(v6)) - 56);
            *(uint64_u *)(((char *)(v7)) + 32) = *(uint64_u *)(((char *)(v6)) - 24);
            *(uint64_u *)(((char *)(v7)) + 40) = *(uint64_u *)(((char *)(v6)) - 16);
            *(uint64_u *)(((char *)(v7)) + 48) = *(uint64_u *)(((char *)(v6)) - 8);
            v4 = v4 + 124;
            *(uint32_u *)(((char *)(v7)) + 56) = *(uint32_u *)v6;
        } while (v2 != v4);
    }
    return;
}

void sub_1432a55e0(struct s_1432a55e0_0 *a1, struct s_1432a6c00_0 *a2)
{
    struct s_1432a55e0_33 *v1;
    uint8_t v2, v18, v19;
    struct s_14517acd0_3 *v3;
    void *v4, *v11;
    uint64_t v5, v10, v15, v20, v21, v23, v24, v26, v27, v29;
    uint128_t v6, v12, v13, v14;
    float v7;
    uint16_t v8, v22, v28;
    struct s_1432a55e0_36 *v9, *v16;
    struct s_1432a55e0_39 *v17;
    uint32_t v25;
    uint128_t local_a8;
    uint8_t local_98[32];
    uint8_t local_78[64];

    if (a1->f0xa8_64 == 0) {
        return;
    }
    if (a1->f0xb0_64 == 0) {
        return;
    }
    v1 = ((struct s_1402aa5c0_1 *)(*(ptr_u *)&g_1485280b8));
    v2 = *(uint8_t *)&g_1485280de;
    v3 = ((struct s_140032520_35 *)(*(ptr_u *)&g_148528310));
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v4 = (void *)*(uint64_t __seg_gs *)0x58;
    v5 = *(uint64_u *)v4 + 4776;
    sub_14517acd0(((void *)(v1->f0xc68_64)), ((void *)(v1->f0xc70_64)), ((struct s_140004430_0 *)(*(uint64_u *)v5)), v3, v2, 0);
    local_a8 = *(uint128_t *)(((char *)((void *)a1)) + 144);
    v6 = sub_1432a6c00(a2, &local_a8);
    v7 = as_f32((uint32_t)v6) * a1->f0x44_f32;
    sub_1432a6dd0(((struct s_140150ab0_32 *)(local_98)), a1->f0xa0_8, a1->f0x40_32, v7);
    if (*(uint8_t *)(*(uint64_u *)(((char *)(v4)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v8 = *(uint16_u *)&g_1485280ec;
    if (v8 != 0) {
        v9 = ((struct s_140004430_0 *)(*(ptr_u *)v5));
        v10 = (uint32_t)v8 >> 2;
        sub_144da8e20(v9, v8, sub_144e3d460(v9, v8, local_98, 32));
        *(uint16_u *)(((char *)((void *)v9)) + (v10 << 1) + 0x70c0) = 0;
    }
    *(uint128_t *)local_78 = *(uint128_t *)a1;
    v11 = (void *)a1->f0xb0_64;
    v12 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    *(uint128_t *)&local_78[16] = *(uint128_t *)(((char *)((void *)a1)) + 16);
    *(uint128_t *)&local_78[32] = *(uint128_t *)(((char *)((void *)a1)) + 32);
    v13 = *(uint128_t *)(((char *)((void *)a1)) + 48);
    v14 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v12), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v12, v12), v13));
    v15 = v_truncsats32to16x4(v_ftosi_rtz32x4(v14));
    *(uint128_t *)&local_78[48] = v_shuffle32x4(v_shuffle32x4(v13, v_fmuladd32x4(v_fneg32x4(v14), u128(0x4200000042000000, 0x4200000042000000), v13), 4, 5, 2, 3), ((uint128_t)v15 << 64) | v15, 0, 1, 2, 4);
    *(uint32_u *)&local_78[28] = 0x3d4cccc0;
    *(uint32_u *)&local_78[44] = 0x3d4cccc0;
    VCALL(v11, 4)(v11, local_78, local_78, 0xff01, 0);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v16 = ((struct s_140004430_0 *)(*(ptr_u *)v5));
    v17 = (struct s_1432a55e0_39 *)v16->f0x12748_64;
    if (__builtin_expect(!!(v17 != NULL), 0)) {
        v18 = v17->f0xa_8;
        if ((v18 & 0xf) != 0) {
            if (__builtin_expect(!!((v18 & 1) != 0), 0)) {
                v19 = v16->f0x12750_8;
                if (v16->f0x1236c_8 != v19) {
                    v16->f0x1236c_8 = v19;
                    v20 = v16->f0x12520_64;
                    if (__builtin_expect(!!(v16->f0x123ec_8 == v19), 0)) {
                        v21 = v20 & 0xfffffffffff7ffff;
                    } else {
                        v21 = v20 | 0x80000;
                    }
                    v16->f0x12520_64 = v21;
                }
            }
            if ((v18 & 2) != 0) {
                v22 = v16->f0x12752_16;
                if (v16->f0x1236e_16 != v22) {
                    v16->f0x1236e_16 = v22;
                    v23 = v16->f0x12520_64;
                    if (__builtin_expect(!!(v16->f0x123ee_16 == v22), 0)) {
                        v24 = v23 & 0xffffffffffefffff;
                    } else {
                        v24 = v23 | 0x100000;
                    }
                    v16->f0x12520_64 = v24;
                }
            }
            if (__builtin_expect(!!((v18 & 8) != 0), 1)) {
                v25 = v16->f0x12758_32;
                if (v16->f0x12368_32 != v25) {
                    v16->f0x12368_32 = v25;
                    v26 = v16->f0x12520_64;
                    if (__builtin_expect(!!(v16->f0x123e8_32 == v25), 0)) {
                        v27 = v26 & 0xfffffffffdffffff;
                    } else {
                        v27 = v26 | 0x2000000;
                    }
                    v16->f0x12520_64 = v27;
                }
            }
            if ((v18 & 4) != 0) {
                v28 = v16->f0x12754_16;
                if (v16->f0x12378_16 != v28) {
                    v16->f0x12378_16 = v28;
                    v16->f0x12522_8 = v16->f0x12522_8 | 0x20;
                }
            }
        }
    }
    v16->f0x12748_64 = 0;
    if (v16->f0x12330_64 != 0) {
        v16->f0x12330_64 = 0;
        v29 = v16->f0x12520_64;
        v16->f0x12520_64 = v16->f0x123b0_64 == 0 ? v29 & 0xfffffff37f46ffff : v29 | 0x480b90000;
    }
    return;
}

void sub_1432a5970(uint64_t a1, struct s_1432a5970_1 *a2, struct s_1432a5970_2 *a3, struct s_1432a5970_3 *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9)
{
    struct s_1432a69d0_0 *v1;
    uint128_t v2, v15, v20, v26, v27, v28, v29, v30, v31, v32, v51, v52, v53, v54, v55, v56, v57, v75,
        v76, v77, v78, v79, v82, v83, v84, v85, v86, v90, v91, v92, v94, v95, v96, v97;
    bool v3, v5, v8, v11, v14, v19, v24, v47;
    uint32_t v4, v6, v9, v12, v16, v17, v22, v23, v25, v80, v108;
    struct s_1432a5970_33 *v7;
    struct s_1432a5970_34 *v10;
    struct s_1432a5970_35 *v13;
    struct s_1432a5970_36 *v18;
    uint64_t v21, v59, v61, v64, v67, v74, v87, v88, v89, v98, v103, v104, v106, v107, v109, v110, v112;
    struct s_1432a6c00_0 *v33;
    float v34, v35, v36, v37, v38, v39, v41, v42, v43, v44, v45, v46, v48, v49;
    struct s_1432a5970_37 *v40;
    struct s_1432a5970_38 *v50;
    uint16_t v58, v62, v65, v105, v111;
    struct s_1432a5970_41 *v60, *v63, *v66, *v99;
    void *v68, *v81, *v93;
    struct s_1432a5970_44 *v69;
    struct s_1432a5970_46 *v70;
    struct s_1432a5970_47 *v71;
    uint8_t v72, v101, v102;
    struct s_14517acd0_3 *v73;
    struct s_1432a5970_50 *v100;
    uint8_t local_ca8[56];
    uint32_t local_c6c;
    uint8_t local_c68[112];
    uint8_t local_bf8[64];
    uint8_t local_bb8[128];
    uint128_t local_b38;
    uint128_t local_b28;
    uint128_t local_b18;
    uint128_t local_b08;
    uint128_t local_af8;
    uint128_t local_ae8;
    uint128_t local_ad8;
    uint8_t local_ac8[32];
    uint8_t local_aa8[32];
    uint8_t local_a88[32];
    uint8_t local_a68[32];
    uint8_t local_a48[32];
    uint8_t local_a28[32];
    uint8_t local_a08[64];
    uint8_t local_9c8[256];
    uint8_t local_8c8[112];
    uint8_t local_858[1936];

    *(uint64_u *)&local_ca8[48] = a1;
    if (a1 == 0) {
        return;
    }
    v1 = ((struct s_1406a8870_40 *)(*(ptr_u *)&local_ca8[48]));
    *(v256_u *)&local_9c8[224] = v256(0, 0, 0, 0);
    *(v256_u *)&local_9c8[192] = v256(0, 0, 0, 0);
    *(v256_u *)&local_9c8[160] = v256(0, 0, 0, 0);
    *(v256_u *)&local_9c8[128] = v256(0, 0, 0, 0);
    *(v256_u *)&local_9c8[96] = v256(0, 0, 0, 0);
    *(v256_u *)&local_9c8[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_9c8[32] = v256(0, 0, 0, 0);
    *(v256_u *)local_9c8 = v256(0, 0, 0, 0);
    local_c6c = 0;
    *(uint64_u *)local_8c8 = 0x3f800000;
    *(uint64_u *)&local_8c8[8] = 0;
    *(uint64_u *)&local_8c8[16] = 0x3f80000000000000;
    *(uint64_u *)&local_8c8[24] = 0;
    *(uint64_u *)&local_8c8[32] = 0;
    *(uint64_u *)&local_8c8[40] = 0x3f800000;
    *(uint128_t *)&local_8c8[48] = 0;
    *(uint64_u *)&local_8c8[64] = 0x3f800000;
    *(uint64_u *)&local_8c8[72] = 0;
    *(uint64_u *)&local_8c8[80] = 0x3f80000000000000;
    *(uint64_u *)&local_8c8[88] = 0;
    *(uint64_u *)&local_8c8[96] = 0;
    *(uint64_u *)&local_8c8[104] = 0x3f800000;
    *(uint128_t *)local_858 = 0;
    *(uint64_u *)&local_858[16] = 0x3f800000;
    *(uint64_u *)&local_858[24] = 0;
    *(uint64_u *)&local_858[32] = 0x3f80000000000000;
    *(uint64_u *)&local_858[40] = 0;
    *(uint64_u *)&local_858[48] = 0;
    *(uint64_u *)&local_858[56] = 0x3f800000;
    *(uint128_t *)&local_858[64] = 0;
    *(uint64_u *)&local_858[80] = 0x3f800000;
    *(uint64_u *)&local_858[88] = 0;
    *(uint64_u *)&local_858[96] = 0x3f80000000000000;
    *(uint64_u *)&local_858[104] = 0;
    *(uint64_u *)&local_858[112] = 0;
    *(uint64_u *)&local_858[120] = 0x3f800000;
    *(uint128_t *)&local_858[128] = 0;
    *(uint64_u *)&local_858[144] = 0x3f800000;
    *(uint64_u *)&local_858[152] = 0;
    *(uint64_u *)&local_858[160] = 0x3f80000000000000;
    *(uint64_u *)&local_858[168] = 0;
    *(uint64_u *)&local_858[176] = 0;
    *(uint64_u *)&local_858[184] = 0x3f800000;
    *(uint128_t *)&local_858[192] = 0;
    *(uint64_u *)&local_858[208] = 0x3f800000;
    *(uint64_u *)&local_858[216] = 0;
    *(uint64_u *)&local_858[224] = 0x3f80000000000000;
    *(uint64_u *)&local_858[232] = 0;
    *(uint64_u *)&local_858[240] = 0;
    *(uint64_u *)&local_858[248] = 0x3f800000;
    *(uint128_t *)&local_858[256] = 0;
    *(uint64_u *)&local_858[272] = 0x3f800000;
    *(uint64_u *)&local_858[280] = 0;
    *(uint64_u *)&local_858[288] = 0x3f80000000000000;
    *(uint64_u *)&local_858[296] = 0;
    *(uint64_u *)&local_858[304] = 0;
    *(uint64_u *)&local_858[312] = 0x3f800000;
    *(uint128_t *)&local_858[320] = 0;
    *(uint64_u *)&local_858[336] = 0x3f800000;
    *(uint64_u *)&local_858[344] = 0;
    *(uint64_u *)&local_858[352] = 0x3f80000000000000;
    *(uint64_u *)&local_858[360] = 0;
    *(uint64_u *)&local_858[368] = 0;
    *(uint64_u *)&local_858[376] = 0x3f800000;
    *(uint128_t *)&local_858[384] = 0;
    *(uint64_u *)&local_858[400] = 0x3f800000;
    *(uint64_u *)&local_858[408] = 0;
    *(uint64_u *)&local_858[416] = 0x3f80000000000000;
    *(uint64_u *)&local_858[424] = 0;
    *(uint64_u *)&local_858[432] = 0;
    *(uint64_u *)&local_858[440] = 0x3f800000;
    *(uint128_t *)&local_858[448] = 0;
    *(uint64_u *)&local_858[464] = 0x3f800000;
    *(uint64_u *)&local_858[472] = 0;
    *(uint64_u *)&local_858[480] = 0x3f80000000000000;
    *(uint64_u *)&local_858[488] = 0;
    *(uint64_u *)&local_858[496] = 0;
    *(uint64_u *)&local_858[504] = 0x3f800000;
    *(uint128_t *)&local_858[512] = 0;
    *(uint64_u *)&local_858[528] = 0x3f800000;
    *(uint64_u *)&local_858[536] = 0;
    *(uint64_u *)&local_858[544] = 0x3f80000000000000;
    *(uint64_u *)&local_858[552] = 0;
    *(uint64_u *)&local_858[560] = 0;
    *(uint64_u *)&local_858[568] = 0x3f800000;
    *(uint128_t *)&local_858[576] = 0;
    *(uint64_u *)&local_858[592] = 0x3f800000;
    *(uint64_u *)&local_858[600] = 0;
    *(uint64_u *)&local_858[608] = 0x3f80000000000000;
    *(uint64_u *)&local_858[616] = 0;
    *(uint64_u *)&local_858[624] = 0;
    *(uint64_u *)&local_858[632] = 0x3f800000;
    *(uint128_t *)&local_858[640] = 0;
    *(uint64_u *)&local_858[656] = 0x3f800000;
    *(uint64_u *)&local_858[664] = 0;
    *(uint64_u *)&local_858[672] = 0x3f80000000000000;
    *(uint64_u *)&local_858[680] = 0;
    *(uint64_u *)&local_858[688] = 0;
    *(uint64_u *)&local_858[696] = 0x3f800000;
    *(uint128_t *)&local_858[704] = 0;
    *(uint64_u *)&local_858[720] = 0x3f800000;
    *(uint64_u *)&local_858[728] = 0;
    *(uint64_u *)&local_858[736] = 0x3f80000000000000;
    *(uint64_u *)&local_858[744] = 0;
    *(uint64_u *)&local_858[752] = 0;
    *(uint64_u *)&local_858[760] = 0x3f800000;
    *(uint128_t *)&local_858[768] = 0;
    *(uint64_u *)&local_858[784] = 0x3f800000;
    *(uint64_u *)&local_858[792] = 0;
    *(uint64_u *)&local_858[800] = 0x3f80000000000000;
    *(uint64_u *)&local_858[808] = 0;
    *(uint64_u *)&local_858[816] = 0;
    *(uint64_u *)&local_858[824] = 0x3f800000;
    *(uint128_t *)&local_858[832] = 0;
    *(uint64_u *)&local_858[848] = 0x3f800000;
    *(uint64_u *)&local_858[856] = 0;
    *(uint64_u *)&local_858[864] = 0x3f80000000000000;
    *(uint64_u *)&local_858[872] = 0;
    *(uint64_u *)&local_858[880] = 0;
    *(uint64_u *)&local_858[888] = 0x3f800000;
    *(uint128_t *)&local_858[896] = 0;
    *(uint64_u *)&local_858[912] = 0x3f800000;
    *(uint64_u *)&local_858[920] = 0;
    *(uint64_u *)&local_858[928] = 0x3f80000000000000;
    *(uint64_u *)&local_858[936] = 0;
    *(uint64_u *)&local_858[944] = 0;
    *(uint64_u *)&local_858[952] = 0x3f800000;
    *(uint128_t *)&local_858[960] = 0;
    *(uint64_u *)&local_858[976] = 0x3f800000;
    *(uint64_u *)&local_858[984] = 0;
    *(uint64_u *)&local_858[992] = 0x3f80000000000000;
    *(uint64_u *)&local_858[1000] = 0;
    *(uint64_u *)&local_858[1008] = 0;
    *(uint64_u *)&local_858[1016] = 0x3f800000;
    *(uint128_t *)&local_858[1024] = 0;
    *(uint64_u *)&local_858[1040] = 0x3f800000;
    *(uint64_u *)&local_858[1048] = 0;
    *(uint64_u *)&local_858[1056] = 0x3f80000000000000;
    *(uint64_u *)&local_858[1064] = 0;
    *(uint64_u *)&local_858[1072] = 0;
    *(uint64_u *)&local_858[1080] = 0x3f800000;
    *(uint128_t *)&local_858[1088] = 0;
    *(uint64_u *)&local_858[1104] = 0x3f800000;
    *(uint64_u *)&local_858[1112] = 0;
    *(uint64_u *)&local_858[1120] = 0x3f80000000000000;
    *(uint64_u *)&local_858[1128] = 0;
    *(uint64_u *)&local_858[1136] = 0;
    *(uint64_u *)&local_858[1144] = 0x3f800000;
    *(uint128_t *)&local_858[1152] = 0;
    *(uint64_u *)&local_858[1168] = 0x3f800000;
    *(uint64_u *)&local_858[1176] = 0;
    *(uint64_u *)&local_858[1184] = 0x3f80000000000000;
    *(uint64_u *)&local_858[1192] = 0;
    *(uint64_u *)&local_858[1200] = 0;
    *(uint64_u *)&local_858[1208] = 0x3f800000;
    *(uint128_t *)&local_858[1216] = 0;
    *(uint64_u *)&local_858[1232] = 0x3f800000;
    *(uint64_u *)&local_858[1240] = 0;
    *(uint64_u *)&local_858[1248] = 0x3f80000000000000;
    *(uint64_u *)&local_858[1256] = 0;
    *(uint64_u *)&local_858[1264] = 0;
    *(uint64_u *)&local_858[1272] = 0x3f800000;
    *(uint128_t *)&local_858[1280] = 0;
    *(uint64_u *)&local_858[1296] = 0x3f800000;
    *(uint64_u *)&local_858[1304] = 0;
    *(uint64_u *)&local_858[1312] = 0x3f80000000000000;
    *(uint64_u *)&local_858[1320] = 0;
    *(uint64_u *)&local_858[1328] = 0;
    *(uint64_u *)&local_858[1336] = 0x3f800000;
    *(uint128_t *)&local_858[1344] = 0;
    *(uint64_u *)&local_858[1360] = 0x3f800000;
    *(uint64_u *)&local_858[1368] = 0;
    *(uint64_u *)&local_858[1376] = 0x3f80000000000000;
    *(uint64_u *)&local_858[1384] = 0;
    *(uint64_u *)&local_858[1392] = 0;
    *(uint64_u *)&local_858[1400] = 0x3f800000;
    *(uint128_t *)&local_858[1408] = 0;
    *(uint64_u *)&local_858[1424] = 0x3f800000;
    *(uint64_u *)&local_858[1432] = 0;
    *(uint64_u *)&local_858[1440] = 0x3f80000000000000;
    *(uint64_u *)&local_858[1448] = 0;
    *(uint64_u *)&local_858[1456] = 0;
    *(uint64_u *)&local_858[1464] = 0x3f800000;
    *(uint128_t *)&local_858[1472] = 0;
    *(uint64_u *)&local_858[1488] = 0x3f800000;
    *(uint64_u *)&local_858[1496] = 0;
    *(uint64_u *)&local_858[1504] = 0x3f80000000000000;
    *(uint64_u *)&local_858[1512] = 0;
    *(uint64_u *)&local_858[1520] = 0;
    *(uint64_u *)&local_858[1528] = 0x3f800000;
    *(uint128_t *)&local_858[1536] = 0;
    *(uint64_u *)&local_858[1552] = 0x3f800000;
    *(uint64_u *)&local_858[1560] = 0;
    *(uint64_u *)&local_858[1568] = 0x3f80000000000000;
    *(uint64_u *)&local_858[1576] = 0;
    *(uint64_u *)&local_858[1584] = 0;
    *(uint64_u *)&local_858[1592] = 0x3f800000;
    *(uint128_t *)&local_858[1600] = 0;
    *(uint64_u *)&local_858[1616] = 0x3f800000;
    *(uint64_u *)&local_858[1624] = 0;
    *(uint64_u *)&local_858[1632] = 0x3f80000000000000;
    *(uint64_u *)&local_858[1640] = 0;
    *(uint64_u *)&local_858[1648] = 0;
    *(uint64_u *)&local_858[1656] = 0x3f800000;
    *(uint128_t *)&local_858[1664] = 0;
    *(uint64_u *)&local_858[1680] = 0x3f800000;
    *(uint64_u *)&local_858[1688] = 0;
    *(uint64_u *)&local_858[1696] = 0x3f80000000000000;
    *(uint64_u *)&local_858[1704] = 0;
    *(uint64_u *)&local_858[1712] = 0;
    *(uint64_u *)&local_858[1720] = 0x3f800000;
    *(uint128_t *)&local_858[1728] = 0;
    *(uint64_u *)&local_858[1744] = 0x3f800000;
    *(uint64_u *)&local_858[1752] = 0;
    *(uint64_u *)&local_858[1760] = 0x3f80000000000000;
    *(uint64_u *)&local_858[1768] = 0;
    *(uint64_u *)&local_858[1776] = 0;
    *(uint64_u *)&local_858[1784] = 0x3f800000;
    *(uint128_t *)&local_858[1792] = 0;
    *(uint64_u *)&local_858[1808] = 0x3f800000;
    *(uint64_u *)&local_858[1816] = 0;
    *(uint64_u *)&local_858[1824] = 0x3f80000000000000;
    *(uint64_u *)&local_858[1832] = 0;
    *(uint64_u *)&local_858[1840] = 0;
    *(uint64_u *)&local_858[1848] = 0x3f800000;
    *(uint128_t *)&local_858[1856] = 0;
    *(uint64_u *)&local_858[1872] = 0x3f800000;
    *(uint64_u *)&local_858[1880] = 0;
    *(uint64_u *)&local_858[1888] = 0x3f80000000000000;
    *(uint64_u *)&local_858[1896] = 0;
    *(uint64_u *)&local_858[1904] = 0;
    *(uint64_u *)&local_858[1912] = 0x3f800000;
    *(uint128_t *)&local_858[1920] = 0;
    ((void (*)(FD_ANYARGS))sub_1432a69d0)(v1, local_9c8, &local_c6c, local_8c8,   &v2);
    v3 = a2 == NULL;
    if (v3) {
        v4 = 0xffffffff;
    } else {
        v4 = a2->f0x48_32;
    }
    *(uint32_u *)local_c68 = v4;
    v5 = a3 == NULL;
    if (v5) {
        v6 = 0xffffffff;
    } else {
        v6 = a3->f0x48_32;
    }
    v7 = (struct s_1432a5970_33 *)a5;
    *(uint32_u *)&local_c68[4] = v6;
    v8 = a4 == NULL;
    if (v8) {
        v9 = 0xffffffff;
    } else {
        v9 = a4->f0x48_32;
    }
    v10 = (struct s_1432a5970_34 *)a7;
    *(uint32_u *)&local_c68[8] = v9;
    v11 = v7 == NULL;
    if (v11) {
        v12 = 0xffffffff;
    } else {
        v12 = v7->f0x48_32;
    }
    v13 = (struct s_1432a5970_35 *)a8;
    *(uint32_u *)&local_c68[12] = v12;
    v14 = v10 == NULL;
    if (v14) {
        v15 = v_eq32x4(v2, v2);
        *(uint128_t *)&local_c68[16] = v15;
        *(uint64_u *)&local_c68[32] = 0xffffffffffffffff;
        v16 = 0xffffffff;
        v17 = 0xffffffff;
    } else {
        *(uint128_t *)&local_c68[16] = *(uint128_u *)(((char *)((void *)v10)) + 72);
        *(uint64_u *)&local_c68[32] = v10->f0x58_64;
        v15 = *(uint128_u *)(((char *)((void *)v10)) + 96);
        v16 = v10->f0x70_32;
        v17 = v10->f0x74_32;
    }
    v18 = (struct s_1432a5970_36 *)a6;
    *(uint128_u *)&local_c68[40] = v15;
    *(uint32_u *)&local_c68[56] = v16;
    *(uint32_u *)&local_c68[60] = v17;
    v19 = v13 == NULL;
    if (v19) {
        v20 = v_eq32x4(v15, v15);
        v21 = v_eq32x4(__clobbered_xmm1, __clobbered_xmm1);
        v22 = 0xffffffff;
        v23 = 0xffffffff;
    } else {
        v20 = *(uint128_u *)(((char *)((void *)v13)) + 72);
        v21 = v13->f0x58_64;
        v22 = v13->f0x60_32;
        v23 = v13->f0x64_32;
    }
    *(uint128_t *)&local_c68[64] = v20;
    *(uint64_u *)&local_c68[80] = v21;
    *(uint32_u *)&local_c68[88] = v22;
    *(uint32_u *)&local_c68[92] = v23;
    v24 = v18 == NULL;
    if (v24) {
        v25 = 0xffffffff;
    } else {
        v25 = v18->f0x48_32;
    }
    *(uint32_u *)&local_c68[96] = v25;
    *(uint64_u *)&local_c68[100] = 0xffffffffffffffff;
    *(uint32_u *)&local_c68[108] = 0xffffffff;
    if (v3) {
        v26 = 0;
    } else {
        v26 = *(uint128_t *)(((char *)((void *)a2)) + 144);
    }
    if (v5) {
        v27 = 0;
    } else {
        v27 = *(uint128_t *)(((char *)((void *)a3)) + 144);
    }
    if (v8) {
        v28 = 0;
    } else {
        v28 = *(uint128_t *)(((char *)((void *)a4)) + 144);
    }
    if (v11) {
        v29 = 0;
    } else {
        v29 = *(uint128_t *)(((char *)((void *)v7)) + 144);
    }
    if (v24) {
        v30 = 0;
    } else {
        v30 = *(uint128_t *)(((char *)((void *)v18)) + 144);
    }
    if (v14) {
        v31 = 0;
    } else {
        v31 = *(uint128_t *)(((char *)((void *)v10)) + 144);
    }
    if (v19) {
        v32 = 0;
    } else {
        v32 = *(uint128_t *)(((char *)((void *)v13)) + 144);
    }
    v33 = (struct s_1432a6c00_0 *)a9;
    if (v3) {
        *(v256_u *)local_ac8 = v256(0, 0, 0, 0);
    } else {
        v34 = a2->f0x44_f32;
        local_ad8 = v26;
        v35 = v34 * as_f32((uint32_t)sub_1432a6c00(v33, &local_ad8));
        sub_1432a6dd0(((struct s_140150ab0_32 *)(local_ac8)), a2->f0xa0_8, a2->f0x40_32, v35);
    }
    if (v5) {
        *(v256_u *)local_aa8 = v256(0, 0, 0, 0);
    } else {
        v36 = a3->f0x44_f32;
        local_ae8 = v27;
        v37 = v36 * as_f32((uint32_t)sub_1432a6c00(v33, &local_ae8));
        sub_1432a6dd0(((struct s_140150ab0_32 *)(local_aa8)), a3->f0xa0_8, a3->f0x40_32, v37);
    }
    if (v8) {
        *(v256_u *)local_a88 = v256(0, 0, 0, 0);
    } else {
        v38 = a4->f0x44_f32;
        local_af8 = v28;
        v39 = v38 * as_f32((uint32_t)sub_1432a6c00(v33, &local_af8));
        sub_1432a6dd0(((struct s_140150ab0_32 *)(local_a88)), a4->f0xa0_8, a4->f0x40_32, v39);
    }
    v40 = (struct s_1432a5970_37 *)a5;
    if (v40 == NULL) {
        *(v256_u *)local_a68 = v256(0, 0, 0, 0);
    } else {
        v41 = v40->f0x44_f32;
        local_b08 = v29;
        v42 = v41 * as_f32((uint32_t)sub_1432a6c00(v33, &local_b08));
        v18 = (struct s_1432a5970_36 *)a6;
        sub_1432a6dd0(((struct s_140150ab0_32 *)(local_a68)), v40->f0xa0_8, v40->f0x40_32, v42);
    }
    if (v14) {
        *(v256_u *)local_a48 = v256(0, 0, 0, 0);
    } else {
        v43 = v10->f0x44_f32;
        local_b18 = v31;
        v44 = v43 * as_f32((uint32_t)sub_1432a6c00(v33, &local_b18));
        sub_1432a6dd0(((struct s_140150ab0_32 *)(local_a48)), v10->f0xa0_8, v10->f0x40_32, v44);
    }
    if (v19) {
        *(v256_u *)local_a28 = v256(0, 0, 0, 0);
    } else {
        v45 = v13->f0x44_f32;
        local_b28 = v32;
        v46 = v45 * as_f32((uint32_t)sub_1432a6c00(v33, &local_b28));
        sub_1432a6dd0(((struct s_140150ab0_32 *)(local_a28)), v13->f0xa0_8, v13->f0x40_32, v46);
    }
    v47 = v18 == NULL;
    if (v47) {
        *(v256_u *)local_a08 = v256(0, 0, 0, 0);
    } else {
        v48 = v18->f0x44_f32;
        local_b38 = v30;
        v49 = v48 * as_f32((uint32_t)sub_1432a6c00(v33, &local_b38));
        sub_1432a6dd0(((struct s_140150ab0_32 *)(local_a08)), v18->f0xa0_8, v18->f0x40_32, v49);
    }
    v50 = (struct s_1432a5970_38 *)a5;
    *(v256_u *)&local_a08[32] = v256(0, 0, 0, 0);
    if (v3) {
        v51 = 0;
    } else {
        v51 = v_shuffle32x4(v26, (uint128_t)a2->f0x88_32, 0, 1, 2, 4);
    }
    *(uint128_t *)local_bb8 = v51;
    if (v5) {
        v52 = 0;
    } else {
        v52 = v_shuffle32x4(v27, (uint128_t)a3->f0x88_32, 0, 1, 2, 4);
    }
    *(uint128_t *)&local_bb8[16] = v52;
    if (v8) {
        v53 = 0;
    } else {
        v53 = v_shuffle32x4(v28, (uint128_t)a4->f0x88_32, 0, 1, 2, 4);
    }
    *(uint128_t *)&local_bb8[32] = v53;
    if (v50 == NULL) {
        v54 = 0;
    } else {
        v54 = v_shuffle32x4(v29, (uint128_t)v50->f0x88_32, 0, 1, 2, 4);
    }
    *(uint128_t *)&local_bb8[48] = v54;
    if (v14) {
        v55 = 0;
    } else {
        v55 = v_shuffle32x4(v31, (uint128_t)v10->f0x88_32, 0, 1, 2, 4);
    }
    *(uint128_t *)&local_bb8[64] = v55;
    if (v19) {
        v56 = 0;
    } else {
        v56 = v_shuffle32x4(v32, (uint128_t)v13->f0x88_32, 0, 1, 2, 4);
    }
    *(uint128_t *)&local_bb8[80] = v56;
    if (__builtin_expect(!!(v47), 1)) {
        v57 = 0;
    } else {
        v57 = v_shuffle32x4(v30, (uint128_t)v18->f0x88_32, 0, 1, 2, 4);
    }
    *(uint128_t *)&local_bb8[96] = v57;
    *(uint128_t *)&local_bb8[112] = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v58 = *(uint16_u *)&g_1485280ee;
    v59 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
    if (v58 != 0) {
        v60 = ((struct s_140004430_0 *)(*(ptr_u *)v59));
        v61 = (uint32_t)v58 >> 2;
        sub_144da8e20(v60, v58, sub_144e3d460(v60, v58, local_bb8, 128));
        *(uint16_u *)(((char *)((void *)v60)) + (v61 << 1) + 0x70c0) = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v62 = *(uint16_u *)&g_1485280ea;
    if (v62 != 0) {
        v63 = ((struct s_140004430_0 *)(*(ptr_u *)v59));
        v64 = (uint32_t)v62 >> 2;
        sub_144da8e20(v63, v62, sub_144e3d460(v63, v62, local_c68, 112));
        *(uint16_u *)(((char *)((void *)v63)) + (v64 << 1) + 0x70c0) = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v65 = *(uint16_u *)&g_1485280ec;
    if (v65 != 0) {
        v66 = ((struct s_140004430_0 *)(*(ptr_u *)v59));
        v67 = (uint32_t)v65 >> 2;
        sub_144da8e20(v66, v65, sub_144e3d460(v66, v65, local_ac8, 256));
        *(uint16_u *)(((char *)((void *)v66)) + (v67 << 1) + 0x70c0) = 0;
    }
    v68 = *(ptr_u *)&local_ca8[48];
    v69 = (struct s_1432a5970_44 *)VCALL(v68, 31)(v68);
    if (v69 != NULL && v69->f0x0_64 != 0 && v69->f0x8_32 != 0 && v69->f0xc_32 != -1) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        sub_144e35310(((struct s_140004430_0 *)(*(uint64_u *)v59)), v69, v69);
    }
    v70 = ((struct s_1432a5970_46 *)(*(ptr_u *)&local_ca8[48]));
    sub_144e7bd10(v70->f0xb04_32, 0xffffffff);
    sub_144e96e50(0);
    v71 = ((struct s_1402aa5c0_1 *)(*(ptr_u *)&g_1485280b8));
    v72 = *(uint8_t *)&g_1485280de;
    v73 = ((struct s_140032520_35 *)(*(ptr_u *)&g_148528330));
    v74 = (v70->f0x1a0_8 & 1) == 0 ? (uint64_t)v70 + 64 : (uint64_t)v70 + 336;
    v75 = *(uint128_t *)(v74 + 16);
    v76 = *(uint128_t *)(v74 + 32);
    v77 = *(uint128_t *)(v74 + 48);
    v78 = v_fadd32x4(v_shuffle32x4(v75, v_shuffle32x4(v76, v75, 3, 0, 7, 4), 3, 3, 4, 6), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v79 = v_fmul32x4(v78, *(uint128_u *)v74);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_14517acd0(((void *)(v71->f0xc68_64)), ((void *)(v71->f0xc70_64)), ((struct s_140004430_0 *)(*(uint64_u *)v59)), v73, v72, 1);
    v80 = local_c6c;
    if (v80 != 0) {
        v81 = *(ptr_u *)local_9c8;
        *(uint128_t *)local_bf8 = v79;
        v82 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v77, v77, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v83 = v_fmuladd32x4(v_shuffle64x2(v82, v82, 1, 3), 0x4200000042000000, v77);
        v84 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v85 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v84), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v84, v84);
        v86 = v_fround_rtz32x4(v_fmul32x4(v85, v83));
        v87 = v_truncsats32to16x4(v_ftosi_rtz32x4(v86));
        *(uint128_t *)&local_bf8[48] = v_shuffle32x4(v_shuffle32x4(v83, v_fmuladd32x4(v_fneg32x4(v86), u128(0x4200000042000000, 0x4200000042000000), v83), 4, 5, 2, 3), ((uint128_t)v87 << 64) | v87, 0, 1, 2, 4);
        *(uint128_t *)&local_bf8[16] = v_shuffle32x4(v_fmul32x4(v78, v75), 0, 0, 1, 2, 7);
        *(uint128_t *)&local_bf8[32] = v_shuffle32x4(v_fmul32x4(v78, v76), 0, 0, 1, 2, 7);
        VCALL(v81, 4)(v81, local_bf8, local_bf8, 0xff01, 0);
        if (v80 != 1) {
            v88 = (uint64_t)local_858;
            v89 = 1;
            do {
                v90 = *(uint128_t *)(v88 - 32);
                v91 = *(uint128_t *)v88;
                v92 = *(uint128_t *)(v88 - 16);
                v93 = *(ptr_u *)(local_ca8 + (v89 << 3) + 736);
                v94 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v91, v91, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v95 = v_fadd32x4(v_shuffle32x4(v90, v_shuffle32x4(v92, v90, 3, 0, 7, 4), 3, 3, 4, 6), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v96 = v_fmuladd32x4(v_shuffle64x2(v94, v94, 1, 3), 0x4200000042000000, v91);
                *(uint128_t *)local_bf8 = v_fmul32x4(v95, *(uint128_u *)(v88 - 48));
                v97 = v_fround_rtz32x4(v_fmul32x4(v85, v96));
                v98 = v_truncsats32to16x4(v_ftosi_rtz32x4(v97));
                *(uint128_t *)&local_bf8[48] = v_shuffle32x4(v_shuffle32x4(v96, v_fmuladd32x4(v97, u128(0xc2000000c2000000, 0xc2000000c2000000), v96), 4, 5, 2, 3), ((uint128_t)v98 << 64) | v98, 0, 1, 2, 4);
                *(uint128_t *)&local_bf8[16] = v_shuffle32x4(v_fmul32x4(v95, v90), 0, 0, 1, 2, 7);
                *(uint128_t *)&local_bf8[32] = v_shuffle32x4(v_fmul32x4(v95, v92), 0, 0, 1, 2, 7);
                VCALL(v93, 4)(v93, local_bf8, local_bf8, 0xff01, 0);
                v89 = v89 + 1;
                v88 = v88 + 64;
            } while (v80 != v89);
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v99 = ((struct s_140004430_0 *)(*(ptr_u *)v59));
    v100 = (struct s_1432a5970_50 *)v99->f0x12748_64;
    if (v100 != NULL) {
        v101 = v100->f0xa_8;
        if ((v101 & 0xf) != 0) {
            if ((v101 & 1) != 0) {
                v102 = v99->f0x12750_8;
                if (v99->f0x1236c_8 != v102) {
                    v99->f0x1236c_8 = v102;
                    v103 = v99->f0x12520_64;
                    if (__builtin_expect(!!(v99->f0x123ec_8 == v102), 0)) {
                        v104 = v103 & 0xfffffffffff7ffff;
                    } else {
                        v104 = v103 | 0x80000;
                    }
                    v99->f0x12520_64 = v104;
                }
            }
            if ((v101 & 2) != 0) {
                v105 = v99->f0x12752_16;
                if (v99->f0x1236e_16 != v105) {
                    v99->f0x1236e_16 = v105;
                    v106 = v99->f0x12520_64;
                    if (__builtin_expect(!!(v99->f0x123ee_16 == v105), 0)) {
                        v107 = v106 & 0xffffffffffefffff;
                    } else {
                        v107 = v106 | 0x100000;
                    }
                    v99->f0x12520_64 = v107;
                }
            }
            if ((v101 & 8) != 0) {
                v108 = v99->f0x12758_32;
                if (v99->f0x12368_32 != v108) {
                    v99->f0x12368_32 = v108;
                    v109 = v99->f0x12520_64;
                    if (__builtin_expect(!!(v99->f0x123e8_32 == v108), 0)) {
                        v110 = v109 & 0xfffffffffdffffff;
                    } else {
                        v110 = v109 | 0x2000000;
                    }
                    v99->f0x12520_64 = v110;
                }
            }
            if ((v101 & 4) != 0) {
                v111 = v99->f0x12754_16;
                if (v99->f0x12378_16 != v111) {
                    v99->f0x12378_16 = v111;
                    v99->f0x12522_8 = v99->f0x12522_8 | 0x20;
                }
            }
        }
    }
    v99->f0x12748_64 = 0;
    if (v99->f0x12330_64 != 0) {
        v99->f0x12330_64 = 0;
        v112 = v99->f0x12520_64;
        v99->f0x12520_64 = v99->f0x123b0_64 == 0 ? v112 & 0xfffffff37f46ffff : v112 | 0x480b90000;
    }
    sub_144d9efb0();
    return;
}

void sub_1432a69d0(struct s_1432a69d0_0 *a1, uint64_t a2, void *a3, void *a4)
{
    int16_t v1;
    uint32_t v2, v3, v5, v8, v9, v14, v15;
    struct s_1432a69d0_32 *v4;
    uint64_t v6, v10;
    struct s_1432a69d0_33 *v7;
    v256_t v11;
    void *v12, *v13;
    uint64_t local_128;
    uint32_t local_11c;
    uint64_t local_118;
    uint64_t local_110;
    uint8_t local_108[64];
    uint8_t local_c8[64];

    local_110 = a2;
    v2 = a1->f0x854_32;
    v1 = a1->f0xb14_16;
    local_118 = (uint64_t)a1;
    v3 = (uint32_t)sub_1452f8e30(v2, v1, 1);
    local_11c = v3;
    if (v3 == 0) {
        return;
    }
    local_128 = 0;
    do {
        v4 = (struct s_1432a69d0_32 *)sub_144fcc4b0(((struct class_14646f650 *)(local_118)), local_128, 1);
        if (v4 == NULL) goto continue_b16;
        v5 = v4->f0x14_32;
        if (v5 == 0) goto continue_b16;
        v6 = 0;
        do {
            v7 = ((struct s_141648f60_66 *)(*(ptr_u *)(((char *)((void *)v4)) + (v6 << 3) + 24)));
            if (v7 == NULL) goto continue_b15;
            if ((v7->f0x5e_8 & 0x10) == 0) goto continue_b15;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v7, 12))(v7)   == 0) goto continue_b15;
            if (((uint32_t (*)(FD_ANYARGS))VCALL(v7, 13))(v7)   > 1) goto continue_b15;
            v8 = ((uint32_t (*)(FD_ANYARGS))VCALL(v7, 11))(v7);
            if (v8 == 0) goto continue_b15;
            v9 = v8;
            do {
                v10 = VCALL(v7, 17)(v7, 0);
                if (v10 == 0) goto continue_b14;
                if (__builtin_expect(!!(*(uint32_u *)a3 > 31), 0)) {
                    return;
                }
                *(uint64_u *)local_108 = 0x3f800000;
                *(uint64_u *)&local_108[8] = 0;
                *(uint64_u *)&local_108[16] = 0x3f80000000000000;
                *(uint64_u *)&local_108[24] = 0;
                *(uint64_u *)&local_108[32] = 0;
                *(uint64_u *)&local_108[40] = 0x3f800000;
                *(uint64_u *)local_c8 = 0x3f800000;
                *(uint64_u *)&local_c8[8] = 0;
                *(uint64_u *)&local_c8[24] = 0;
                *(uint64_u *)&local_c8[16] = 0x3f80000000000000;
                *(uint64_u *)&local_c8[32] = 0;
                *(uint64_u *)&local_c8[40] = 0x3f800000;
                *(uint128_t *)&local_108[48] = 0;
                *(uint128_t *)&local_c8[48] = 0;
                VCALL(v7, 3)(v7, local_108, local_c8, 0);
                v11 = *(v256_u *)local_108;
                v12 = (void *)local_110;
                v13 = ((char *)(a4)) + ((uint64_t)*(uint32_u *)a3 << 6);
                *(v256_u *)(((char *)(v13)) + 32) = *(v256_u *)&local_108[32];
                *(v256_u *)v13 = v11;
                v14 = *(uint32_u *)a3;
                *(uint32_u *)a3 = v14 + 1;
                *(uint64_u *)(((char *)(v12)) + ((uint64_t)v14 << 3)) = v10;
            continue_b14:
                v9 = v9 - 1;
            } while (v9 != 0);
        continue_b15:
            v6 = v6 + 1;
        } while (v6 != v5);
    continue_b16:
        v15 = (uint32_t)local_128 + 1;
        local_128 = v15;
    } while (v15 != local_11c);
    return;
}

uint128_t sub_1432a6c00(struct s_1432a6c00_0 *a1, void *a2)
{
    void *v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v20, v23;
    float v17, v18, v19, v21, v22;
    uint128_t local_48;

    v1 = ((char *)((void *)a1)) + 16;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v1)) & 7) != 0) {
        if (!(a1->f0x8_f32 > 0.0f)) {
            sub_1451fccf0(&local_48);
            v2 = a1->f0x8_32;
            v3 = v_fmuladd32x4(v_shuffle32x4(v2, v2, 0, 0, 0, 0), local_48, *(uint128_u *)v1);
        } else {
            v4 = *(uint128_t *)a2;
            sub_1451fccf0(&local_48);
            v5 = a1->f0x8_32;
            v6 = *(uint128_t *)v1;
            v7 = v_fmul32x4(v_shuffle32x4(v5, v5, 0, 0, 0, 0), local_48);
            v8 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
            v9 = v_shuffle32x4(v_fmul32x4(v7, v_fsub32x4(v4, v6)), 0, 0, 1, 2, 7);
            v10 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
            v11 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
            v12 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
            v13 = rcpps(v12);
            v3 = v_fmuladd32x4(v7, v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v12) & v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v12, v13, u128(0xbf800000bf800000, 0xbf800000bf800000))), v13, v13), v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7))), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), v6);
        }
        v14 = v_fsub32x4(*(uint128_t *)a2, v3);
        v15 = v_shuffle32x4(v_fmul32x4(v14, v14), 0, 0, 1, 2, 7);
        v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
        v17 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7)));
        v18 = as_f32(rsqrtss(as_u32(v17)));
        v19 = a1->f0x4_f32;
        v20 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v17), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v18 * v18 * v17, -0.5f, 0.5f), v18, v18) * v17), 0, 32);
        v21 = a1->f0x0_f32;
        if (v21 != v19) {
            v22 = (as_f32((uint32_t)v20) - v21) / (v19 - v21);
            v23 = v_select32x4(insert128(v20, (uint32_t)-(int32_t)(v22 < 0.0f), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000), insert128(0x3f800000, as_u32(1.0f - f32_min_x86(0.85f, v22)), 0, 32));
        } else {
            v23 = v_select32x4(insert128(v20, (uint32_t)-(int32_t)(as_f32((uint32_t)v20) < v21), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000), u128(0x3e19999a3e19999a, 0x3e19999a3e19999a));
        }
    } else {
        v23 = 0x3f800000;
    }
    return v23;
}

void sub_1432a6dd0(struct s_1432a6dd0_0 *a1, uint8_t a2, uint128_t a3, uint128_t a4)
{
    uint64_t v1, v3;
    uint128_t v2;
    uint8_t local_88[24];
    uint8_t local_68[24];
    uint8_t local_50[24];

    *(uint64_u *)&local_88[16] = 0;
    *(uint128_t *)local_88 = 0;
    if (a2 <= 14) {
        switch ((uint64_t)a2) {
        case 0:
            v1 = *(uint64_u *)&g_148527ff0;
            v2 = *(uint128_t *)&g_148527fe0;
            break;
        case 1:
            v1 = *(uint64_u *)&g_148528008;
            v2 = *(uint128_u *)&g_148527ff8;
            break;
        case 2: case 3: case 4: case 5: case 6: case 7: case 8:
            sub_1428eb540(((struct s_140001830_35 *)(&g_148527ff8)), ((struct s_140001830_35 *)(local_50)), a3);
            sub_1428eb540(((struct s_140001830_35 *)(&g_148527fe0)), ((struct s_140001830_35 *)(local_68)), 1.0f - as_f32((uint32_t)a3));
            sub_1428eb580(((struct s_140001830_35 *)(local_50)), ((struct s_140001830_35 *)(local_88)), ((struct s_1401994f0_36 *)(local_68)));
            goto L_b12;
        case 9:
            v1 = *(uint64_u *)&g_148528020;
            v2 = *(uint128_t *)&g_148528010;
            break;
        case 10:
            v1 = *(uint64_u *)&g_148528040;
            v2 = *(uint128_t *)&g_148528030;
            break;
        case 11:
            v1 = *(uint64_u *)&g_148528060;
            v2 = *(uint128_t *)&g_148528050;
            break;
        case 12:
            v1 = *(uint64_u *)&g_148528078;
            v2 = *(uint128_u *)&g_148528068;
            break;
        case 13:
            v1 = *(uint64_u *)&g_148528090;
            v2 = *(uint128_t *)&g_148528080;
            break;
        case 14:
            v1 = *(uint64_u *)&g_1485280b0;
            v2 = *(uint128_t *)&g_1485280a0;
            break;
        default:
            __unreachable();
        }
        *(uint64_u *)&local_88[16] = v1;
        *(uint128_t *)local_88 = v2;
    }
L_b12:
    sub_1428eb560(((struct s_140001830_35 *)(local_88)), a4);
    v3 = *(uint64_u *)&local_88[16];
    *(uint128_u *)a1 = *(uint128_t *)local_88;
    a1->f0x10_64 = v3;
    a1->f0x18_64 = 0;
    return;
}

uint64_t sub_1432a6f40(uint32_t a1)
{
    uint8_t v1;
    void *v2;
    struct s_1432a6f40_35 *v3;

    v1 = *(uint8_t *)&g_148528280;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = (void *)*(uint64_t __seg_gs *)0x58;
        v3 = ((struct s_140026960_0 *)(*(ptr_u *)(*(uint64_u *)v2 + 4616)));
        if (*(uint8_t *)(*(uint64_u *)(((char *)(v2)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
    } else {
        v3 = ((struct s_140026960_0 *)(*(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4616)));
    }
    return sub_1432a6ff0(((void *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4568) + 16) + 16))), ((void *)(v3->f0x20_64)), a1, (v1 & 1) == 0 ? (uint32_t)0 : 0xffff);
}

uint64_t sub_1432a6ff0(void *a1, void *a2, int32_t a3, uint32_t a4)
{
    struct s_1432a6ff0_32 *v1;
    struct s_1432a6ff0_33 *v2;
    struct s_1432a6ff0_34 *v3;
    uint64_t v4, v6;
    void *v5;
    float v7;
    int64_t v8;

    v1 = ((struct s_1432a6ff0_32 *)(*(ptr_u *)(((char *)(a1)) + ((uint64_t)*(uint16_u *)(((char *)(a2)) + ((int64_t)a3 << 1)) << 3))));
    v2 = (struct s_1432a6ff0_33 *)v1->f0x0_64;
    v3 = (struct s_1432a6ff0_34 *)v2->f0x0_64;
    v4 = sub_144f29860(v3, 0x80c30539, 3);
    if ((uint8_t)v4 == 0) {
        v4 = sub_144f29860(v3, 0x80c30539, 0);
        if ((uint8_t)v4 == 0) {
            v4 = sub_144f29860(v3, 0x80c30539, 1);
            if ((uint8_t)v4 == 0) {
                return 0;
            }
        }
    }
    v5 = (void *)v2->f0xc88_64;
    v6 = v3->f0x50_64 + ((uint32_t)(uint8_t)v4 << 4);
    v7 = *(float_u *)(*(uint64_u *)(v1->f0x8_64 + ((uint64_t)*(uint16_u *)(v6 - 8) << 3)) + *(uint16_u *)(((char *)(v5)) + (uint64_t)*(uint16_u *)v5 * 24 + (uint64_t)*(uint16_u *)(v6 - 6) * 24 + 12));
    if (__builtin_expect(!!(v7 > 0.0f), 0)) {
        v8 = f32_to_i64_trunc(v7 + -1.0f);
        return ((uint64_t)v8 & 0xffffffffffffff00) | (uint8_t)((a4 >> ((uint32_t)v8 & 0x1f)) & 1);
    }
    return 0;
}

void sub_1432a70c0(void)
{
    sub_1432a7210();
    if (*(uint64_u *)&g_1485280c0 != 0) {
        *(uint64_u *)&g_1485280c0 = 0;
    }
    sub_142475570(*(uint8_t *)&g_148528102);
    sub_142475570(*(uint8_t *)&g_148528103);
    sub_142475570(*(uint8_t *)&g_148528104);
    sub_142475570(0);
    sub_142475780(*(uint16_u *)&g_148528110);
    sub_142475780(*(uint16_u *)&g_148528112);
    sub_142475780(*(uint16_u *)&g_148528114);
    sub_142475780(*(uint16_u *)&g_148528116);
    sub_142475780(*(uint16_u *)&g_148528118);
    sub_142475780(*(uint16_u *)&g_14852811a);
    sub_142475780(*(uint16_u *)&g_14852811c);
    sub_142475780(*(uint16_u *)&g_14852811e);
    sub_142475780(*(uint16_u *)&g_148528120);
    sub_142475780(*(uint16_u *)&g_148528122);
    sub_142475780(*(uint16_u *)&g_148528124);
    sub_142475780(*(uint16_u *)&g_148528126);
    sub_142475780(*(uint16_u *)&g_148528128);
    sub_142475780(*(uint16_u *)&g_14852812a);
    sub_142475780(*(uint16_u *)&g_14852812c);
    sub_142475780(*(uint16_u *)&g_14852812e);
    sub_1456ff980(*(uint16_u *)&g_148528130);
    sub_144faf600(((struct class_1461e0350 *)(*(uint64_u *)&g_1485280c8)));
    sub_144faf600(((struct class_1461e0350 *)(*(uint64_u *)&g_1485280d0)));
    *(uint64_u *)&g_1485280c8 = 0;
    *(uint64_u *)&g_1485280d0 = 0;
    return;
}

void sub_1432a7210(void)
{
    struct s_141b78860_0 *v1;
    struct class_146197d60 *v2;
    struct s_141b78860_0 *v3;
    struct class_146197d60 *v4;
    struct s_141b78860_0 *v5;
    struct class_146197d60 *v6;
    struct s_141b78860_0 *v7;
    struct class_146197d60 *v8;
    struct s_141b78860_0 *v9;
    struct class_146197d60 *v10;
    struct s_141b78860_0 *v11;
    struct class_146197d60 *v12;
    struct s_141b78860_0 *v13;
    struct class_146197d60 *v14;
    struct s_141b78860_0 *v15;
    struct class_146197d60 *v16;
    struct s_141b78860_0 *v17;
    struct class_146197d60 *v18;
    struct s_141b78860_0 *v19;
    struct class_146197d60 *v20;
    struct s_141b78860_0 *v21;
    struct class_146197d60 *v22;
    struct s_141b78860_0 *v23;
    struct class_146197d60 *v24;
    struct s_141b78860_0 *v25;
    struct class_146197d60 *v26;
    struct s_141b78860_0 *v27;
    struct class_146197d60 *v28;
    struct s_141b78860_0 *v29;
    struct class_146197d60 *v30;
    struct s_141b78860_0 *v31;
    struct class_146197d60 *v32;
    struct s_141b78860_0 *v33;
    struct class_146197d60 *v34;
    struct s_141b78860_0 *v35;
    struct class_146197d60 *v36;
    struct s_141b78860_0 *v37;
    struct class_146197d60 *v38;
    struct s_141b78860_0 *v39;
    struct class_146197d60 *v40;
    struct s_1406b9a20_0 *v41;
    struct class_146197d60 *v42;
    struct class_146197d60 *v43;

    v1 = ((struct s_1406eb740_2 *)(*(ptr_u *)&g_148527e70));
    v2 = ((struct class_146197d60 *)(*(ptr_u *)&g_149188c38));
    if (v1 != NULL) {
        sub_141b78860(v1);
    }
    if (v2 != NULL) {
        sub_14529c130(v2);
    }
    v3 = ((struct s_1406eb740_2 *)(*(ptr_u *)&g_148527e78));
    v4 = ((struct class_146197d60 *)(*(ptr_u *)&g_148527e68));
    *(uint64_u *)&g_148527e70 = 0;
    *(uint64_u *)&g_149188c38 = 0;
    if (v3 != NULL) {
        sub_141b78860(v3);
    }
    if (v4 != NULL) {
        sub_14529c130(v4);
    }
    v5 = ((struct s_1406eb740_2 *)(*(ptr_u *)&g_148527e88));
    v6 = ((struct class_146197d60 *)(*(ptr_u *)&g_148527e80));
    *(uint64_u *)&g_148527e78 = 0;
    *(uint64_u *)&g_148527e68 = 0;
    if (v5 != NULL) {
        sub_141b78860(v5);
    }
    if (v6 != NULL) {
        sub_14529c130(v6);
    }
    v7 = ((struct s_1406eb740_2 *)(*(ptr_u *)&g_148527ef0));
    v8 = ((struct class_146197d60 *)(*(ptr_u *)&g_148527ec0));
    *(uint64_u *)&g_148527e88 = 0;
    *(uint64_u *)&g_148527e80 = 0;
    if (v7 != NULL) {
        sub_141b78860(v7);
    }
    if (v8 != NULL) {
        sub_14529c130(v8);
    }
    v9 = ((struct s_1406eb740_2 *)(*(ptr_u *)&g_148527f50));
    v10 = ((struct class_146197d60 *)(*(ptr_u *)&g_148527f20));
    *(uint64_u *)&g_148527ef0 = 0;
    *(uint64_u *)&g_148527ec0 = 0;
    if (v9 != NULL) {
        sub_141b78860(v9);
    }
    if (v10 != NULL) {
        sub_14529c130(v10);
    }
    v11 = ((struct s_1406eb740_2 *)(*(ptr_u *)&g_148527fb0));
    v12 = ((struct class_146197d60 *)(*(ptr_u *)&g_148527f80));
    *(uint64_u *)&g_148527f50 = 0;
    *(uint64_u *)&g_148527f20 = 0;
    if (v11 != NULL) {
        sub_141b78860(v11);
    }
    if (v12 != NULL) {
        sub_14529c130(v12);
    }
    v13 = ((struct s_1406eb740_2 *)(*(ptr_u *)&g_148527ef8));
    v14 = ((struct class_146197d60 *)(*(ptr_u *)&g_148527ec8));
    *(uint64_u *)&g_148527fb0 = 0;
    *(uint64_u *)&g_148527f80 = 0;
    if (v13 != NULL) {
        sub_141b78860(v13);
    }
    if (v14 != NULL) {
        sub_14529c130(v14);
    }
    v15 = ((struct s_1406eb740_2 *)(*(ptr_u *)&g_148527f58));
    v16 = ((struct class_146197d60 *)(*(ptr_u *)&g_148527f28));
    *(uint64_u *)&g_148527ef8 = 0;
    *(uint64_u *)&g_148527ec8 = 0;
    if (v15 != NULL) {
        sub_141b78860(v15);
    }
    if (v16 != NULL) {
        sub_14529c130(v16);
    }
    v17 = ((struct s_1406eb740_2 *)(*(ptr_u *)&g_148527fb8));
    v18 = ((struct class_146197d60 *)(*(ptr_u *)&g_148527f88));
    *(uint64_u *)&g_148527f58 = 0;
    *(uint64_u *)&g_148527f28 = 0;
    if (v17 != NULL) {
        sub_141b78860(v17);
    }
    if (v18 != NULL) {
        sub_14529c130(v18);
    }
    v19 = ((struct s_1406eb740_2 *)(*(ptr_u *)&g_148527f00));
    v20 = ((struct class_146197d60 *)(*(ptr_u *)&g_148527ed0));
    *(uint64_u *)&g_148527fb8 = 0;
    *(uint64_u *)&g_148527f88 = 0;
    if (v19 != NULL) {
        sub_141b78860(v19);
    }
    if (v20 != NULL) {
        sub_14529c130(v20);
    }
    v21 = ((struct s_1406eb740_2 *)(*(ptr_u *)&g_148527f60));
    v22 = ((struct class_146197d60 *)(*(ptr_u *)&g_148527f30));
    *(uint64_u *)&g_148527f00 = 0;
    *(uint64_u *)&g_148527ed0 = 0;
    if (v21 != NULL) {
        sub_141b78860(v21);
    }
    if (v22 != NULL) {
        sub_14529c130(v22);
    }
    v23 = ((struct s_1406eb740_2 *)(*(ptr_u *)&g_148527fc0));
    v24 = ((struct class_146197d60 *)(*(ptr_u *)&g_148527f90));
    *(uint64_u *)&g_148527f60 = 0;
    *(uint64_u *)&g_148527f30 = 0;
    if (v23 != NULL) {
        sub_141b78860(v23);
    }
    if (v24 != NULL) {
        sub_14529c130(v24);
    }
    v25 = ((struct s_1406eb740_2 *)(*(ptr_u *)&g_148527f08));
    v26 = ((struct class_146197d60 *)(*(ptr_u *)&g_148527ed8));
    *(uint64_u *)&g_148527fc0 = 0;
    *(uint64_u *)&g_148527f90 = 0;
    if (v25 != NULL) {
        sub_141b78860(v25);
    }
    if (v26 != NULL) {
        sub_14529c130(v26);
    }
    v27 = ((struct s_1406eb740_2 *)(*(ptr_u *)&g_148527f68));
    v28 = ((struct class_146197d60 *)(*(ptr_u *)&g_148527f38));
    *(uint64_u *)&g_148527f08 = 0;
    *(uint64_u *)&g_148527ed8 = 0;
    if (v27 != NULL) {
        sub_141b78860(v27);
    }
    if (v28 != NULL) {
        sub_14529c130(v28);
    }
    v29 = ((struct s_1406eb740_2 *)(*(ptr_u *)&g_148527fc8));
    v30 = ((struct class_146197d60 *)(*(ptr_u *)&g_148527f98));
    *(uint64_u *)&g_148527f68 = 0;
    *(uint64_u *)&g_148527f38 = 0;
    if (v29 != NULL) {
        sub_141b78860(v29);
    }
    if (v30 != NULL) {
        sub_14529c130(v30);
    }
    v31 = ((struct s_1406eb740_2 *)(*(ptr_u *)&g_148527f10));
    v32 = ((struct class_146197d60 *)(*(ptr_u *)&g_148527ee0));
    *(uint64_u *)&g_148527fc8 = 0;
    *(uint64_u *)&g_148527f98 = 0;
    if (v31 != NULL) {
        sub_141b78860(v31);
    }
    if (v32 != NULL) {
        sub_14529c130(v32);
    }
    v33 = ((struct s_1406eb740_2 *)(*(ptr_u *)&g_148527f70));
    v34 = ((struct class_146197d60 *)(*(ptr_u *)&g_148527f40));
    *(uint64_u *)&g_148527f10 = 0;
    *(uint64_u *)&g_148527ee0 = 0;
    if (v33 != NULL) {
        sub_141b78860(v33);
    }
    if (v34 != NULL) {
        sub_14529c130(v34);
    }
    v35 = ((struct s_1406eb740_2 *)(*(ptr_u *)&g_148527fd0));
    v36 = ((struct class_146197d60 *)(*(ptr_u *)&g_148527fa0));
    *(uint64_u *)&g_148527f70 = 0;
    *(uint64_u *)&g_148527f40 = 0;
    if (v35 != NULL) {
        sub_141b78860(v35);
    }
    if (v36 != NULL) {
        sub_14529c130(v36);
    }
    v37 = ((struct s_1406eb740_2 *)(*(ptr_u *)&g_148527e98));
    v38 = ((struct class_146197d60 *)(*(ptr_u *)&g_148527e90));
    *(uint64_u *)&g_148527fd0 = 0;
    *(uint64_u *)&g_148527fa0 = 0;
    if (v37 != NULL) {
        sub_141b78860(v37);
    }
    if (v38 != NULL) {
        sub_14529c130(v38);
    }
    v39 = ((struct s_1406eb740_2 *)(*(ptr_u *)&g_148527ea8));
    v40 = ((struct class_146197d60 *)(*(ptr_u *)&g_148527ea0));
    *(uint64_u *)&g_148527e98 = 0;
    *(uint64_u *)&g_148527e90 = 0;
    if (v39 != NULL) {
        sub_141b78860(v39);
    }
    if (v40 != NULL) {
        sub_14529c130(v40);
    }
    v41 = ((struct class_1461ecda0 *)(*(ptr_u *)&g_148527eb8));
    *(uint64_u *)&g_148527ea8 = 0;
    *(uint64_u *)&g_148527ea0 = 0;
    if (v41 != NULL) {
        sub_1406b9a20(v41);
        *(uint64_u *)&g_148527eb8 = 0;
    }
    v42 = ((struct class_146197d60 *)(*(ptr_u *)&g_1487598d0));
    if (v42 != NULL) {
        sub_14529c130(v42);
        *(uint64_u *)&g_1487598d0 = 0;
    }
    v43 = ((struct class_146197d60 *)(*(ptr_u *)&g_148527eb0));
    if (v43 != NULL) {
        sub_14529c130(v43);
        *(uint64_u *)&g_148527eb0 = 0;
    }
    return;
}

uint64_t sub_1432a76a0(void)
{
    if ((uint8_t)sub_14593bd60() != 0) {
        sub_140cc0550();
    }
    return sub_145707570(((struct class_14655b9b0 *)(sub_14504c1b0())));
}

uint64_t sub_1432a76d0(void *a1)
{
    uint32_t v1, v4, v5;
    uint64_t v2;
    struct s_1432a76d0_32 *v3;
    void *v6, *v7;

    v1 = *(uint32_u *)a1;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        return v2;
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
    if (v3 == NULL) {
        return v2;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    if (((v4 >> 17) & 0x3ff) == v1 >> 22) {
        v5 = v3->f0x30_32;
        if ((v4 & v5) == v5) {
            v6 = (void *)v3->f0x0_64;
            if (v6 != NULL) {
                v7 = ((char *)(v6)) + (uint32_t)v2 * v3->f0x8_32;
                return sub_1400b5ab0(*(uint16_u *)(((char *)(v7)) + 152), *(uint32_u *)(((char *)(v7)) + 164));
            }
        }
    }
    return v2;
}

void sub_1432a7750(struct s_1432a77f0_0 *a1, uint8_t a2)
{
    uint8_t local_18[24];

    *(uint128_t *)local_18 = 0;
    *(uint64_u *)&local_18[16] = 0;
    sub_1432a77f0(a1, ((struct s_140a1ff30_0 *)(local_18)), 0.0, a2, 0, 1, 0);
    return;
}

void sub_1432a7790(uint32_t a1)
{
    void *v1, *v3;
    uint32_t v2;

    v1 = (void *)sub_144d9c140(8, (uint64_t)a1 << 3);
    v2 = *(uint32_u *)&g_1485283a4;
    v3 = *(ptr_u *)&g_1485283a8;
    if (v2 != 0) {
        memcpy(v1, v3, (uint64_t)v2 << 3);
    }
    if (v3 != NULL) {
        sub_144d9c130(((uint64_t)(v3)));
    }
    *(ptr_u *)&g_1485283a8 = v1;
    *(uint32_u *)&g_1485283a0 = a1;
    return;
}

void sub_1432a77f0(struct s_1432a77f0_0 *a1, struct s_1432a7910_1 *a2, uint128_t a3, uint8_t a4, uint8_t a5, uint8_t a6, uint64_t a7)
{
    uint8_t v1, v2;
    uint64_t v3;
    struct s_1432a77f0_32 *v4;
    struct s_1432a77f0_33 *v5;

    v1 = a5;
    v2 = a6;
    v3 = a7;
    if (a1 == NULL) {
        return;
    }
    sub_1432a7910(a1, a2, a3);
    if (a4 != 0) {
        v4 = (struct s_1432a77f0_32 *)sub_144f99da0(a1->f0x9c_32);
        if (v4 != NULL) {
            if (v3 == 0) {
                do {
                    if (v4->f0x30_8 != 3) {
                        sub_1432a7910(v4, a2, a3);
                    }
                    v4 = (struct s_1432a77f0_32 *)sub_144f99dc0(v4->f0x9c_32);
                } while (v4 != NULL);
            } else {
                do {
                    if (((uint8_t (*)(FD_ANYARGS))((fn_t)v3))(v4)   != 0 && v4->f0x30_8 != 3) {
                        sub_1432a7910(v4, a2, a3);
                    }
                    v4 = (struct s_1432a77f0_32 *)sub_144f99dc0(v4->f0x9c_32);
                } while (v4 != NULL);
            }
        }
    }
    if (v1 == 0) {
        return;
    }
    v5 = (struct s_1432a77f0_33 *)sub_144de6230(a1->f0x9c_32);
    if (v5 != NULL && (v2 == 0 || a1->f0x30_8 == v5->f0x30_8)) {
        sub_1432a7910(v5, a2, a3); return;
    }
    return;
}

void sub_1432a7910(struct s_1432a7910_0 *a1, struct s_1432a7910_1 *a2, uint128_t a3)
{
    uint64_t rdi;
    struct s_1432a7910_32 *v1;
    uint64_t v2, v8, v9, v10, v11, v18, v19, v20, v21, v22, v24, v25, v29, v34, v37, v39;
    struct s_1432a7910_33 *v3;
    uint8_t v4, v14, v30, v33, v35, v38;
    struct s_1432a7910_34 *v5;
    uint32_t v6, v7, v23, v26, v27, v32, v36;
    void *v12, *v13, *v15, *v16, *v17, *v28;
    struct s_1432a7910_35 *v31;
    uint64_t local_90;
    uint128_t local_88;
    uint8_t local_70[17];

    v1 = (struct s_1432a7910_32 *)a1->f0x28_64;
    if ((v_fcmp_une32x4(0, *(uint128_u *)a2) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
        v2 = (rdi & 0xffffffffffffff00) | 1;
    } else {
        v2 = (uint32_t)(v_fcmp_une32x4((uint128_t)a2->f0x10_32, 0) | v_fcmp_une32x4((uint128_t)a2->f0x14_32, 0));
    }
    if (v1 == NULL) {
        return;
    }
    if ((int16_t)v1->f0x14_16 < 0) {
        sub_14143eab0(((struct class_1462e68f0 *)(a1))); return;
    }
    v3 = (struct s_1432a7910_33 *)sub_1450705c0(v1);
    if (v3 == NULL) {
        return;
    }
    sub_144f42570(((struct s_140052c00_37 *)(v3)), ((struct s_1418bb130_34 *)(a2)));
    local_88 = a2->f0x10_64;
    sub_144f425a0(((struct s_14003aff0_32 *)(v3)), &local_88);
    v4 = 1;
    if (a1->f0x30_8 == 1) {
        v5 = (struct s_1432a7910_34 *)a1->f0x20_64;
        if (v5 != NULL) {
            v4 = (v5->f0x9d_8 & 2) == 0;
        }
    }
    sub_1437437a0(((struct s_140040480_32 *)(v3)), v4 & (uint8_t)v2);
    if (as_f32((uint32_t)a3) >= 0.0f) {
        sub_144f42690(((struct class_1465005b0 *)(v3)), a3);
        local_90 = (uint64_t)a1;
        sub_140004b40(((struct s_140004b40_0 *)(&g_148528380)));
        if (!(as_f32((uint32_t)a3) > 0.0f)) {
            v6 = *(uint32_u *)&g_148528370;
            if (v6 != 0) {
                v7 = v6 - 1;
                v8 = (((uint64_t)a1 >> 33) ^ (uint64_t)a1) * 0xff51afd7ed558ccd;
                v10 = ((v8 >> 33) ^ v8) * 0xc4ceb9fe1a85ec53;
                v9 = *(uint64_u *)&g_148528378;
                v11 = ((uint32_t)(v10 >> 33) ^ (uint32_t)v10) & v7;
                v12 = (void *)(v9 + (v11 << 4));
                v13 = *(ptr_u *)v12;
                v14 = v13 != NULL;
                if (((v13 == a1) | (v13 == NULL)) == 0) {
                    v15 = (void *)(v9 + 16);
                    for (;;) {
                        v11 = (uint32_t)(((v11 << 4) + (uint64_t)v15 - v9) >> 4) & v7;
                        v12 = (void *)(v9 + (v11 << 4));
                        v16 = *(ptr_u *)v12;
                        v14 = v16 != NULL;
                        if (v16 == NULL) break;
                        if (v16 == a1) break;
                    }
                }
                if (v14 != 0) {
                    v17 = (void *)(v9 + ((uint64_t)((uint32_t)(((uint64_t)v12 - v9 + 16) >> 4) & v7) << 4));
                    v18 = *(uint64_u *)v17;
                    v19 = v6;
                    while (v18 != 0) {
                        v20 = (uint32_t)v19;
                        v21 = ((v18 >> 33) ^ v18) * 0xff51afd7ed558ccd;
                        v22 = ((v21 >> 33) ^ v21) * 0xc4ceb9fe1a85ec53;
                        v23 = v19 - 1;
                        v24 = ((uint64_t)(((uint32_t)(v22 >> 33) ^ (uint32_t)v22) & v23) << 4) + v9;
                        if ((uint64_t)v12 < v24) {
                            v25 = v20;
                        } else {
                            v25 = 0;
                        }
                        if ((uint64_t)v17 >= v24) {
                            v20 = 0;
                        }
                        if (__builtin_expect(!!((uint32_t)(((v25 << 4) + (uint64_t)v12 - v24) >> 4) >= (uint32_t)(((v20 << 4) + (uint64_t)v17 - v24) >> 4)), 1)) {
                            v26 = v23;
                        } else {
                            *(uint128_u *)v12 = *(uint128_u *)v17;
                            v27 = *(uint32_u *)&g_148528370;
                            v9 = *(uint64_u *)&g_148528378;
                            v26 = v27 - 1;
                            v19 = v27;
                            v12 = v17;
                        }
                        v17 = (void *)(v9 + ((uint64_t)(v26 & (uint32_t)(((uint64_t)v17 - v9 + 16) >> 4)) << 4));
                        v18 = *(uint64_u *)v17;
                    }
                    *(uint64_u *)v12 = 0;
                    *(uint32_u *)&g_148528374 = *(uint32_u *)&g_148528374 - 1;
                }
            }
        } else {
            sub_1432a7ce0(((struct s_1432a7ce0_0 *)(local_70)), &local_90);
            v28 = *(ptr_u *)local_70;
            v29 = *(uint32_u *)&local_70[12];
            if (*(uint8_t *)&local_70[16] == 1) {
                *(uint32_u *)(((char *)(v28)) + (v29 << 4) + 8) = 0x1ffff;
            }
            v30 = a1->f0x30_8;
            v31 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v30 << 3))));
            v32 = (uint32_t)(((uint64_t)a1 - v31->f0x0_64) / v31->f0x8_32) & 0x1ffff;
            *(uint32_u *)(((char *)(v28)) + (v29 << 4) + 8) = (((uint32_t)v30 & 0x1f) << 17) | v32 | ((*(uint32_u *)(v31->f0x28_64 + ((uint64_t)v32 << 2)) << 5) & 0xffc00000);
        }
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_148528380)));
    }
    v33 = (uint8_t)v2 & 1;
    v34 = (v2 & 0xffffffffffffff00) | v33;
    sub_143743760(((struct s_140040480_32 *)(v3)), a1, v33);
    v35 = v3->f0x40_8;
    v36 = v34 << 1;
    v37 = v36;
    v38 = (v35 & 0xfd) | (uint8_t)v36;
    v3->f0x40_8 = v38;
    if (v33 != 0) {
        v39 = (v37 & 0xffffffffffffff00) | 1;
    } else {
        v39 = (v37 & 0xffffffffffffff00) | (uint8_t)(((v35 & 8) | (v38 & 6)) != 0);
    }
    sub_14094cc20(a1, v39); return;
}

void sub_1432a7ce0(struct s_1432a7ce0_0 *a1, void *a2)
{
    uint128_t xmm7;
    uint128_t v1, v22, v28, v30;
    struct s_1432a7ce0_32 *v2, *v18, *v34;
    int64_t v3, v5, v7, v8, v9, v11, v19, v24, v33, v35, v36, v37, v38, v39;
    bool v4;
    uint32_t v6, v12, v14, v15, v16, v17, v31;
    void *v10, *v25, *v32, *v40;
    uint8_t v13;
    v256_t v20, v21, v23, v26, v27, v29;

    v1 = v_eq32x4(xmm7, xmm7);
    v2 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_148528378));
    v3 = *(uint32_u *)&g_148528370;
    for (;;) {
        v4 = (uint32_t)v3 == 0;
        if (!v4) {
            v5 = *(uint64_u *)a2;
            v6 = v3 - 1;
            v7 = ((v5 >> 33) ^ v5) * 0xff51afd7ed558ccd;
            v8 = ((v7 >> 33) ^ v7) * 0xc4ceb9fe1a85ec53;
            v9 = ((uint32_t)(v8 >> 33) ^ (uint32_t)v8) & v6;
            v10 = ((char *)((void *)v2)) + (v9 << 4);
            v11 = *(uint64_u *)v10;
            if (v11 != v5) {
                for (;;) {
                    if (v11 == 0) break;
                    v9 = (uint32_t)(((uint64_t)v10 - (uint64_t)v2 + 16) >> 4) & v6;
                    v10 = ((char *)((void *)v2)) + (v9 << 4);
                    v11 = *(uint64_u *)v10;
                    if (v11 == v5) goto L_b30;
                }
                v12 = *(uint32_u *)&g_148528374;
                if (v12 == (uint32_t)v3 * 75 / 100) goto L_b8;
                *(uint64_u *)v10 = v5;
                v13 = 1;
                *(uint32_u *)&g_148528374 = v12 + 1;
                v14 = (uint32_t)(((uint64_t)v10 - (uint64_t)v2) >> 4);
                if ((uint32_t)v3 == v14) {
                    v9 = (uint32_t)v3;
                    break;
                }
                v9 = v14;
                for (;;) {
                    if (*(uint64_u *)(((char *)((void *)v2)) + ((uint64_t)(uint32_t)v9 << 4)) != 0) goto break_b34;
                    v15 = (uint32_t)v9 + 1;
                    if ((uint32_t)v3 == v15) {
                        v9 = (uint32_t)v3;
                        goto break_b34;
                    }
                    v9 = v15;
                }
            }
            for (;;) {
            L_b30:
                if ((uint32_t)v3 == (uint32_t)v9) break;
                if (*(uint64_u *)(((char *)((void *)v2)) + ((uint64_t)(uint32_t)v9 << 4)) != 0) {
                    v13 = 0;
                    goto break_b34;
                }
                v9 = (uint32_t)v9 + 1;
            }
            v13 = 0;
            v9 = (uint32_t)v3;
            break;
        }
    L_b8:
        v16 = v3 << 1;
        v17 = v16 < 33 ? 32 : v16;
        v18 = (struct s_1432a7ce0_32 *)sub_144d9c140(8, (uint64_t)v17 << 4);
        *(ptr_u *)&g_148528378 = v18;
        *(uint32_u *)&g_148528370 = v17;
        v19 = ((uint64_t)v17 + 3) & 0xfffffffffffffffc;
        v20 = zext256_64((uint64_t)v17 - 1);
        v21 = v_shuffle64x4(v20, v20, 0, 0, 0, 0);
        v22 = trunc128_256(v21) ^ u128(0x8000000000000000, 0x8000000000000000);
        v23 = xor256(v21, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v24 = 0;
        v25 = ((char *)((void *)v18)) + 48;
        do {
            v26 = v_shuffle64x4(zext256_64(v24), zext256_64(v24), 0, 0, 0, 0);
            if (((uint8_t)~(uint32_t)v_sgt64x2(trunc128_256(v26) ^ u128(0x8000000000000000, 0x8000000000000000), v22) & 1) != 0) {
                *(uint64_u *)(((char *)(v25)) - 48) = 0;
            }
            v27 = or256(v26, v256(0x3, 0x2, 0x1, 0x0));
            v28 = v_sgt64x2(trunc128_256(v27) ^ u128(0x8000000000000000, 0x8000000000000000), v22);
            if (((uint8_t)((v_shuffle32x4(v28, v28, 2, 2, 2, 2) ^ v1) >> 32) & 1) != 0) {
                *(uint64_u *)(((char *)(v25)) - 32) = 0;
            }
            v29 = v_sgt64x4(xor256(v27, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v23);
            v30 = extract64_256(v29, 128);
            if (((uint8_t)((v_shuffle64x2(v30, v30, 0, 0) ^ v1) >> 64) & 1) != 0) {
                *(uint64_u *)(((char *)(v25)) - 16) = 0;
            }
            if (((uint8_t)((v_shuffle32x4(extract128_256(v29, 128), extract128_256(v29, 128), 2, 2, 2, 2) ^ v1) >> 96) & 1) != 0) {
                *(uint64_u *)v25 = 0;
            }
            v24 = v24 + 4;
            v25 = ((char *)(v25)) + 64;
        } while (v19 != v24);
        if (!v4) {
            v31 = v17 - 1;
            v32 = ((char *)((void *)v18)) + 16;
            v33 = ((uint64_t)(uint32_t)v3 << 4) + (uint64_t)v2;
            v34 = v2;
            do {
                v35 = v34->f0x0_64;
                if (v35 == 0) goto continue_1432a7f7f;
                v36 = ((v35 >> 33) ^ v35) * 0xff51afd7ed558ccd;
                v37 = ((v36 >> 33) ^ v36) * 0xc4ceb9fe1a85ec53;
                v38 = v31 & ((uint32_t)(v37 >> 33) ^ (uint32_t)v37);
                for (;;) {
                    v39 = v38 << 4;
                    v40 = ((char *)((void *)v18)) + v39;
                    if (*(uint64_u *)v40 == 0) break;
                    v38 = (uint32_t)((v39 + (uint64_t)v32 - (uint64_t)v18) >> 4) & v31;
                }
                *(uint64_u *)v40 = v35;
                *(uint32_u *)(((char *)(v40)) + 8) = v34->f0x8_32;
                v34->f0x0_64 = 0;
            continue_1432a7f7f:
                v34 = ((struct s_14001b020_1 *)(((char *)((void *)v34)) + 16));
            } while ((uint64_t)v34 != v33);
        }
        if (v2 == NULL) {
            v2 = v18;
            v3 = v17;
        } else {
            sub_144d9c130(((uint64_t)(v2)));
            v2 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_148528378));
            v3 = *(uint32_u *)&g_148528370;
        }
    }
break_b34:
    a1->f0x0_64 = (uint64_t)v2;
    a1->f0x8_32 = v3;
    a1->f0xc_32 = v9;
    a1->f0x10_8 = v13;
    return;
}

void sub_1432a8030(uint32_t a1, float a2, struct s_1432a8030_2 *a3)
{
    uint32_t v1, v2, v3, v4, v5, v6, v7;
    bool v8, v10;
    float v9;
    uint64_t v11;
    uint32_t local_10;
    uint32_t local_c;
    uint32_t local_8;
    uint32_t local_4;

    local_8 = 0;
    local_4 = 0;
    local_c = 0;
    local_10 = 0;
    if (!(a1 > 3)) {
        v9 = f32_min_x86(1.0f, a2);
        v10 = a2 < 0.0f;
        switch ((uint64_t)a1) {
        case 0:
            v11 = (uint64_t)&local_4;
            break;
        case 1:
            v11 = (uint64_t)&local_8;
            break;
        case 2:
            v11 = (uint64_t)&local_c;
            break;
        case 3:
            v11 = (uint64_t)&local_10;
            break;
        default:
            __unreachable();
        }
        *(uint32_u *)v11 = (uint32_t)~(int32_t)-(int32_t)v10 & as_u32(v9);
        v1 = local_4;
        v2 = local_8;
        v3 = local_c;
        v4 = local_10;
        v5 = 0;
        v6 = 0;
    } else {
        if ((a1 & 0xfffffffe) != 4) {
            v1 = 0;
            v2 = 0;
            v3 = 0;
            v4 = 0;
            v5 = 0;
            v6 = 0;
        } else {
            v7 = (uint32_t)~(int32_t)-(int32_t)(a2 < 0.0f) & as_u32(f32_min_x86(1.0f, a2));
            v8 = a1 == 4;
            v1 = 0;
            v2 = 0;
            v3 = 0;
            v4 = 0;
            v5 = v8 ? v7 : 0;
            v6 = v8 ? 0 : v7;
        }
    }
    a3->f0x0_32 = v1;
    a3->f0x4_32 = v2;
    a3->f0x8_32 = v3;
    a3->f0xc_32 = v4;
    a3->f0x10_32 = v5;
    a3->f0x14_32 = v6;
    return;
}

void sub_1432a8130(struct s_1432a8140_0 *a1)
{
    sub_1432a8140(a1); return;
}

void sub_1432a8140(struct s_1432a8140_0 *a1)
{
    void *v1;

    v1 = (void *)a1->f0x28_64;
    if (v1 != NULL) {
        if (sub_1450705c0(v1) != 0) {
            *(uint8_t *)(0x148528169 - (uint64_t)*(uint32_u *)&g_148528240) = 1;
            sub_14094cc20(a1, 1); return;
        }
    }
    return;
}

void sub_1432a8190(struct s_1432a8190_0 *a1)
{
    void *v1;
    struct s_1432a8190_32 *v2;
    uint8_t v3;

    if (a1 != NULL) {
        v1 = (void *)a1->f0x28_64;
        if (v1 != NULL) {
            v2 = (struct s_1432a8190_32 *)sub_1450705c0(v1);
            if (v2 != NULL) {
                v3 = v2->f0x40_8;
                v2->f0x40_8 = v3 & 0xf7;
                sub_14094cc20(a1, (v3 & 6) != 0); return;
            }
        }
    }
    return;
}

void sub_1432a81e0(struct s_1432a81e0_0 *a1, uint8_t a2, struct s_1432a81e0_2 *a3, uint8_t a4, uint64_t a5)
{
    float v1, v3, v17, v18, v19, v20, v22;
    bool v2, v4, v21, v23;
    struct s_1432a81e0_32 *v5;
    uint128_t v6, v8, v9, v10, v11, v12, v13, v15, v16;
    uint8_t v7;
    uint64_t v14;
    struct s_1432a81e0_36 *v24;
    struct s_1432a81e0_2 *v25;
    struct s_1432a81e0_34 *v26;
    struct s_1432a81e0_35 *v27;
    uint8_t local_d8[24];
    uint8_t local_b8[24];
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;

    if (a2 != 0) {
        if (__builtin_expect(!!((v_fcmp_une32x4(0, *(uint128_u *)a3) & u128(0x8000000080000000, 0x8000000080000000)) == 0), 0)) {
            v1 = a3->f0x10_f32;
            v2 = f32_unordered(v1, 0.0f);
            if (!f32_lessgreater(v1, 0.0f) && !v2) {
                v3 = a3->f0x14_f32;
                v4 = f32_unordered(v3, 0.0f);
                if (!f32_lessgreater(v3, 0.0f) && !v4) goto L_b16;
            }
        }
        sub_144f2b0e0(&local_78);
        local_98 = *(uint128_t *)(((char *)((void *)a1)) + 112);
        sub_144dc3790(&local_98, &local_88);
        v5 = ((struct s_140051d40_34 *)(*(ptr_u *)&g_14ab56e38));
        v6 = v_fsub32x4(local_78, local_88);
        v7 = v5->f0x30_8;
        v8 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
        v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
        v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
        if ((uint8_t)sub_144dd12a0(v7, v5->f0x9c_32, local_d8) == 0) {
            v11 = 0;
        } else {
            v11 = *(uint128_t *)(*(uint64_u *)(*(uint64_u *)(g_14a951468 + ((uint64_t)v7 << 3)) + 8) + ((uint64_t)*(uint32_u *)local_d8 << 4));
        }
        v12 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
        v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
        v14 = (uint32_t)(a1->f0x30_8 == 4) << 2;
        v15 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
        v16 = v_select32x4(insert128(v15, (uint32_t)-(int32_t)(as_f32((uint32_t)v15) < 400.0f), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000), insert128(0x39a3d70a, as_u32(f32_fma(f32_min_x86(10000.0f, as_f32((uint32_t)v15)), 0.0003125f, 0.875f)), 0, 32));
        v17 = as_f32((uint32_t)v16) * *(float_u *)(g_14616e988 + v14);
        v18 = as_f32((uint32_t)v16) * *(float_u *)(g_14616e990 + v14);
        *(uint64_u *)&local_d8[16] = a3->f0x10_64;
        v19 = (v18 - as_f32((uint32_t)v_select32x4(insert128(v10, (uint32_t)-(int32_t)(as_f32((uint32_t)v10) < v18), 0, 32), insert128(v16, as_u32(v18), 0, 32), insert128(v16, as_u32(f32_min_x86(v17, as_f32((uint32_t)v10))), 0, 32)))) / (v17 - v18) + 1.0f;
        *(uint128_t *)local_d8 = *(uint128_u *)a3;
        sub_1428eb560(((struct s_140001830_35 *)(local_d8)), v19);
        if (__builtin_expect(!!((v_fcmp_une32x4(0, *(uint128_u *)local_d8) & u128(0x8000000080000000, 0x8000000080000000)) == 0), 0)) {
            v20 = *(float_u *)&local_d8[16];
            v21 = f32_unordered(v20, 0.0f);
            if (!f32_lessgreater(v20, 0.0f) && !v21) {
                v22 = *(float_u *)&local_d8[20];
                v23 = f32_unordered(v22, 0.0f);
                if (!f32_lessgreater(v22, 0.0f) && !v23) {
                    sub_1432a8570(a1);
                    if (a4 == 0) {
                        return;
                    }
                    v24 = (struct s_1432a81e0_36 *)sub_144f99da0(a1->f0x9c_32);
                    if (v24 == NULL) {
                        return;
                    }
                    do {
                        sub_1432a8570(v24);
                        v24 = (struct s_1432a81e0_36 *)sub_144f99dc0(v24->f0x9c_32);
                    } while (v24 != NULL);
                    return;
                }
            }
        }
        sub_1432a77f0(a1, ((struct s_140a1ff30_0 *)(local_d8)), 0.0, 0, 0, 1, 0);
        if (a4 == 0) {
            return;
        }
        v25 = (struct s_1432a81e0_2 *)a5;
        if ((v_fcmp_une32x4(0, *(uint128_u *)v25) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            v25 = ((uint8_t)((uint32_t)v_fcmp_une32x4((uint128_t)v25->f0x10_32, 0) | (uint32_t)v_fcmp_une32x4((uint128_t)v25->f0x14_32, 0)) & 1) == 0 ? a3 : v25;
        }
        *(uint64_u *)&local_b8[16] = v25->f0x10_64;
        *(uint128_t *)local_b8 = *(uint128_u *)v25;
        sub_1428eb560(((struct s_140001830_35 *)(local_b8)), v19);
        v26 = (struct s_1432a81e0_34 *)sub_144f99da0(a1->f0x9c_32);
        if (v26 == NULL) {
            return;
        }
        do {
            sub_1432a77f0(v26, ((struct s_140a1ff30_0 *)(local_b8)), 0.0, 0, 0, 1, 0);
            v26 = (struct s_1432a81e0_34 *)sub_144f99dc0(v26->f0x9c_32);
        } while (v26 != NULL);
        return;
    }
L_b16:
    sub_1432a8570(a1);
    if (a4 == 0) {
        return;
    }
    v27 = (struct s_1432a81e0_35 *)sub_144f99da0(a1->f0x9c_32);
    if (v27 == NULL) {
        return;
    }
    for (;;) {
        sub_1432a8570(v27);
        v27 = (struct s_1432a81e0_35 *)sub_144f99dc0(v27->f0x9c_32);
        if (v27 == NULL) {
            return;
        }
    }
}

void sub_1432a8570(struct s_1432a77f0_0 *a1)
{
    uint8_t local_18[24];

    *(uint128_t *)local_18 = 0;
    *(uint64_u *)&local_18[16] = 0;
    sub_1432a77f0(a1, ((struct s_140a1ff30_0 *)(local_18)), 0.0, 1, 0, 1, 0);
    return;
}

int32_t sub_1432a85b0(uint64_t a1)
{
    uint32_t v1, v2, v3;
    uint64_t v4, v5, v6, v7, v8, v11, v12;
    uint8_t v9;
    void *v10;

    if (a1 != 0) {
        sub_140004b40(((struct s_140004b40_0 *)(&g_148528380)));
        v1 = *(uint32_u *)&g_148528370;
        if (v1 == 0) {
            v2 = 0;
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_148528380)));
            return v2;
        }
        v3 = v1 - 1;
        v4 = ((a1 >> 33) ^ a1) * 0xff51afd7ed558ccd;
        v5 = ((v4 >> 33) ^ v4) * 0xc4ceb9fe1a85ec53;
        v6 = *(uint64_u *)&g_148528378;
        v7 = ((uint32_t)(v5 >> 33) ^ (uint32_t)v5) & v3;
        v8 = *(uint64_u *)(v6 + (v7 << 4));
        if (((v8 == a1) | (v8 == 0)) != 0) {
            v9 = v8 != 0;
        } else {
            v10 = (void *)(v6 + 16);
            do {
                v7 = (uint32_t)(((v7 << 4) + (uint64_t)v10 - v6) >> 4) & v3;
                v11 = v7 << 4;
                v12 = *(uint64_u *)(v6 + v11);
                v9 = v12 != 0;
            } while (v12 != 0 && v12 != a1);
        }
        if (v9 != 0) {
            v2 = (a1 & 0xffffffffffffff00) | 1;
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_148528380)));
            return v2;
        }
        v2 = 0;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_148528380)));
        return v2;
    }
    return 0;
}

void sub_1432a86a0(struct s_1432a77f0_0 *a1, struct s_1432a86a0_1 *a2, uint128_t a3, uint8_t a4)
{
    uint8_t local_18[24];

    *(uint64_u *)&local_18[16] = a2->f0x10_64;
    *(uint128_t *)local_18 = *(uint128_u *)a2;
    sub_1432a77f0(a1, ((struct s_140a1ff30_0 *)(local_18)), a3, a4, 0, 1, ((uint64_t)(sub_142870310)));
    return;
}

int8_t sub_1432a86e0(struct s_1432a86e0_0 *a1)
{
    if (a1 == NULL) {
        return 0;
    }
    return (a1->f0x99_8 & 8) >> 3;
}

void sub_1432a8700(struct s_1432a8700_0 *a1)
{
    uint8_t v1;
    struct s_1432a8700_32 *v2;
    uint32_t v3, v4, v5, v8, v9;
    uint64_t v6;
    void *v7, *v10;

    v1 = a1->f0x30_8;
    v2 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v1 << 3))));
    v3 = *(uint32_u *)&g_1485283c4;
    v4 = (uint32_t)(((uint64_t)a1 - v2->f0x0_64) / v2->f0x8_32) & 0x1ffff;
    v5 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v4 << 2));
    if (v3 != *(uint32_u *)&g_1485283c0) {
        v6 = v3;
        v7 = *(ptr_u *)&g_1485283c8;
    } else {
        v8 = (v3 > 1 ? v3 >> 1 : 1) + v3;
        v7 = (void *)sub_144d9c140(4, (uint64_t)v8 << 2);
        v9 = *(uint32_u *)&g_1485283c4;
        v10 = *(ptr_u *)&g_1485283c8;
        if (__builtin_expect(!!(v9 != 0), 0)) {
            memcpy(v7, v10, (uint64_t)v9 << 2);
        }
        if (v10 != NULL) {
            sub_144d9c130(((uint64_t)(v10)));
            v6 = *(uint32_u *)&g_1485283c4;
        } else {
            v6 = v9;
        }
        *(ptr_u *)&g_1485283c8 = v7;
        *(uint32_u *)&g_1485283c0 = v8;
    }
    *(uint32_u *)&g_1485283c4 = v6 + 1;
    *(uint32_u *)(((char *)(v7)) + ((uint64_t)(uint32_t)v6 << 2)) = ((v5 << 5) & 0xffc00000) | ((((uint32_t)v1 & 0x1f) << 17) | v4);
    return;
}

void sub_1432a8820(uint8_t a1)
{
    *(uint8_t *)&g_148528160 = a1;
    return;
}

void sub_1432a8830(uint8_t a1)
{
    *(uint8_t *)&g_148528275 = *(uint8_t *)&g_148528275 | a1;
    return;
}

void sub_1432a8840(float a1, float a2)
{
    *(float_u *)&g_148528278 = a1;
    *(float_u *)&g_14852827c = a2;
    return;
}

void sub_1432a8860(uint8_t a1, uint8_t a2)
{
    uint8_t v1, v2;

    if (__builtin_expect(!!(a1 == 0), 1)) {
        v1 = *(uint8_t *)&g_148528167 & ~a2;
        *(uint8_t *)&g_148528167 = v1;
        if (v1 != 0) {
            return;
        }
        v2 = 0;
    } else {
        *(uint8_t *)&g_148528167 = *(uint8_t *)&g_148528167 | a2;
        v2 = 1;
    }
    *(uint8_t *)&g_148528161 = v2;
    return;
}

void sub_1432a8890(uint8_t a1)
{
    *(uint8_t *)&g_148528162 = a1;
    return;
}

void sub_1432a88a0(uint8_t a1)
{
    *(uint8_t *)&g_148528163 = a1;
    return;
}

void sub_1432a88b0(uint8_t a1)
{
    *(uint8_t *)&g_148528164 = a1;
    return;
}

void sub_1432a88c0(uint8_t a1)
{
    *(uint8_t *)&g_148528165 = a1;
    return;
}

void sub_1432a88d0(uint8_t a1)
{
    *(uint8_t *)&g_148528166 = a1;
    return;
}

void sub_1432a88e0(void)
{
    sub_1425d4260(((struct s_1400c7780_0 *)(*(uint64_u *)&g_149aae570)), 1); return;
}

void sub_1432a8900(void *a1, uint128_t a2, uint128_t a3, float a4)
{
    struct s_1425d4270_0 *v1;
    uint128_t local_18;

    v1 = ((struct s_1400c7780_0 *)(*(ptr_u *)&g_149aae570));
    local_18 = *(uint128_t *)a1;
    sub_1425d4540(v1, &local_18, a2, a3, a4);
    return;
}

void sub_1432a8940(void *a1, void *a2, void *a3, float a4, uint32_t a5)
{
    uint32_t v1;
    struct s_1425d4320_0 *v2;
    uint128_t local_38;
    uint128_t local_28;
    uint128_t local_18;

    v1 = a5;
    v2 = ((struct s_1400c7780_0 *)(*(ptr_u *)&g_149aae570));
    local_18 = *(uint128_t *)a3;
    local_28 = *(uint128_t *)a2;
    local_38 = *(uint128_t *)a1;
    sub_1425d45f0(v2, &local_38, &local_28, &local_18, a4, v1, 0, 0, 0xffffffff);
    return;
}

void sub_1432a89c0(void *a1, void *a2, void *a3, float a4, uint32_t a5)
{
    uint32_t v1;
    struct s_1425d43e0_0 *v2;
    uint128_t local_38;
    uint128_t local_28;
    uint128_t local_18;

    v1 = a5;
    v2 = ((struct s_1400c7780_0 *)(*(ptr_u *)&g_149aae570));
    local_18 = *(uint128_t *)a3;
    local_28 = *(uint128_t *)a2;
    local_38 = *(uint128_t *)a1;
    sub_1425d46f0(v2, &local_38, &local_28, &local_18, a4, v1);
    return;
}

void sub_1432a8a20(void *a1, void *a2, uint128_t a3, float a4, uint32_t a5)
{
    uint32_t v1;
    struct s_1425d4490_0 *v2;
    uint128_t local_28;
    uint128_t local_18;

    v1 = a5;
    v2 = ((struct s_1400c7780_0 *)(*(ptr_u *)&g_149aae570));
    local_18 = *(uint128_t *)a2;
    local_28 = *(uint128_t *)a1;
    sub_1425d47c0(v2, &local_28, &local_18, a3, a4, v1);
    return;
}

struct s_1432a8a70_16 *sub_1432a8a70(void)
{
    uint64_t v1, v3;
    void *v2;
    struct s_1432a8a70_16 *v4;
    uint8_t local_28[16];

    *(uint64_u *)local_28 = *(uint64_u *)&g_148527e90;
    v1 = *(uint64_u *)&g_148527ea0;
    *(uint64_u *)&local_28[8] = v1;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v2 = (void *)*(uint64_t __seg_gs *)0x58;
    v3 = *(uint64_u *)v2 + 4776;
    sub_1450a5da0(((struct s_140004430_0 *)(*(uint64_u *)v3)), 2, local_28, 0, 1, 0, 0, 0);
    if (*(uint8_t *)(*(uint64_u *)(((char *)(v2)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v4 = ((struct s_140004430_0 *)(*(ptr_u *)v3));
    if (v4->f0x1237c_8 == 1) {
        v4->f0x1237c_8 = 0;
    }
    return v4;
}

void sub_1432a8b20(void *a1)
{
    uint64_t v1;

    v1 = (uint64_t)*(uint32_u *)&g_148528240 * 48 + (uint64_t)g_148528200;
    *(uint128_t *)v1 = v_fmax_x86_32x4(*(uint128_t *)v1, *(uint128_u *)a1);
    return;
}

int8_t sub_1432a8b50(void)
{
    uint64_t v1, v4, v5;
    uint32_t v2;
    uint8_t v3;

    if ((uint8_t)sub_140633770() != 0) {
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
                v4 = 88;
                v5 = (int64_t)*(int32_u *)(g_14a210cb8 + v4) * 56;
                return *(uint8_t *)(g_148528182 + v5) != 0;
            }
        }
        v4 = 92;
        v5 = (int64_t)*(int32_u *)(g_14a210cb8 + v4) * 56;
        return *(uint8_t *)(g_148528182 + v5) != 0;
    }
    return 0;
}

void sub_1432a8c00(struct s_1432a8c00_0 *a1)
{
    uint128_t v1, v2, v3, v5, v7, v8, v9, v10, v11, v12, v13, v14, v31;
    struct s_1432a8c00_33 *v4, *v34;
    uint64_t v6, v19, v23, v25, v27, v28, v29, v45, v50, v52, v53;
    struct s_1432a8c00_36 *v15;
    struct s_1432a8c00_37 *v16, *v21, *v46, *v51;
    void *v17, *v22;
    uint16_t v18;
    struct s_1432a2350_0 *v20;
    uint32_t v24, v37, v40, v42, v43, v47, v48;
    uint8_t v26, v36, v39, v41;
    struct s_1432a8c00_43 *v30;
    struct s_1432a8c00_44 *v32;
    struct s_1432a8c00_45 *v33;
    struct s_1432a8c00_46 *v35;
    struct s_1432a8c00_34 *v38;
    struct s_1411c0020_0 *v44;
    struct s_1411c0020_0 *v49;
    uint8_t local_218[192];
    uint8_t local_108[160];

    v1 = *(uint128_t *)(g_148528200 + ((uint64_t)*(uint32_u *)&g_148528240 ^ 1) * 48);
    v2 = v_shuffle32x4(v1, v1, 2, 3, 7, 7);
    v3 = v1 ^ u128(0x8000000080000000, 0x8000000080000000);
    if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v3, v2)) & 3) == 0) {
        v4 = (struct s_1432a8c00_33 *)a1->f0x18_64;
        v5 = v_umax16x8(v_lshr16x8((uint128_t)*(uint32_u *)(v4->f0x8_64 + 56), (uint64_t)(((uint32_t)v4->f0x12_8 >> 1) & 0xf)), u128(0x1000100010001, 0x1000100010001));
        v6 = sub_1415e19a0(0, 8);
        v7 = v_sitof32x4(v_zext16to32x4((uint64_t)v5));
        v8 = (uint128_t)as_u32((float)(int64_t)(uint64_t)((uint32_t)v6 - 1));
        v9 = v_fdiv32x4(v_shuffle32x4(v8, v8, 0, 0, 0, 0), v_shuffle32x4(v7, v7, 0, 1, 4, 4));
        v10 = v_fmuladd32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fmin_x86_32x4(v_fadd32x4(v9, v2), u128(0x3f8000003f800000, 0x3f8000003f800000)), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v11 = v_fmuladd32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fmax_x86_32x4(v_fsub32x4(v3, v9), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v12 = insert128(v_fround_rdn32x4(v_fmul32x4(v_shuffle32x4(v11, insert128(0x3f800000, as_u32(1.0f - as_f32((uint32_t)v_shuffle32x4(v10, v10, 1, 1, 3, 3))), 0, 32), 0, 4, 2, 3), v7)), (uint64_t)v_fround_rup32x4(v_fmul32x4(v_fsub32x4(v10, v11), v7)), 64, 64);
        v13 = v_ftosi_rtz32x4(v12);
        v14 = v13 | (v_ftosi_rtz32x4(v_fsub32x4(v12, u128(0x4f0000004f000000, 0x4f0000004f000000))) & v_ashr32x4(v13, 31));
        sub_142494a40(((struct s_140032520_35 *)(*(uint64_u *)&g_148528368)));
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v15 = ((struct s_1432a8c00_36 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
        *(uint128_t *)local_218 = v14;
        v16 = (struct s_1432a8c00_37 *)v15->f0x12a8_64;
        v17 = ((char *)((void *)v16)) + 0x12350;
        if (__builtin_expect(!!(*(uint128_t *)local_218 != *(uint128_u *)v17), 0)) {
            *(uint128_t *)v17 = *(uint128_t *)local_218;
            v16->f0x12520_64 = ((uint32_t)(*(uint128_u *)v17 != *(uint128_u *)(((char *)((void *)v16)) + 0x123d0)) << 28) | (v16->f0x12520_64 & 0xffffffffefffffff);
        }
        v18 = *(uint16_u *)&g_149c3d7e8;
        v19 = a1->f0x18_64;
        v20 = (struct s_1432a2350_0 *)a1->f0x30_64;
        if (v20 == NULL) {
            v20 = (struct s_1432a2350_0 *)a1->f0x0_64;
        }
        sub_1432a2350(v20, v19, v18);
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v21 = (struct s_1432a8c00_37 *)v15->f0x12a8_64;
        *(uint64_u *)local_218 = 0;
        *(uint64_u *)&local_218[8] = 0x3fff00003fff;
        v22 = ((char *)((void *)v21)) + 0x12350;
        if (__builtin_expect(!!(*(uint128_t *)local_218 != *(uint128_u *)v22), 0)) {
            *(uint128_t *)v22 = *(uint128_t *)local_218;
            v21->f0x12520_64 = ((uint32_t)(*(uint128_u *)v22 != *(uint128_u *)(((char *)((void *)v21)) + 0x123d0)) << 28) | (v21->f0x12520_64 & 0xffffffffefffffff);
        }
        sub_142494a60();
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v23 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4824;
    v24 = *(uint32_u *)v23;
    if (__builtin_expect(!!(((uint8_t)v24 & 6) != 0), 0)) {
        v25 = 92;
        v26 = v24;
    } else {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v26 = *(uint32_u *)v23;
        } else {
            v26 = v24;
        }
        if ((v26 & 0x20) != 0) {
            v25 = 92;
        } else {
            v25 = 88;
        }
    }
    v27 = (int64_t)*(int32_u *)(g_14a210cb8 + v25) * 56;
    memcpy(local_218, ((void *)((int64_t)*(int32_u *)&g_14a210d14 * 73296 + 5521385744)), 272);
    *(uint32_u *)&local_218[188] = 0x41200000;
    *(uint32_u *)&local_218[164] = 4;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v26 = *(uint32_u *)v23;
    }
    v28 = v27 + (uint64_t)g_148528184;
    if ((v26 & 6) != 0) {
        v29 = 92;
    } else {
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
            v26 = *(uint32_u *)v23;
        }
        if ((v26 & 0x20) == 0) {
            v29 = 88;
        } else {
            v29 = 92;
        }
    }
    v30 = ((struct s_140007210_32 *)(*(ptr_u *)&g_148527e90));
    v31 = *(uint64_u *)v28;
    v32 = ((struct s_140007210_32 *)(*(ptr_u *)&g_148527ea0));
    *(uint8_t *)&local_218[184] = *(uint8_t *)(g_148528182 + (int64_t)*(int32_u *)(g_14a210cb8 + v29) * 56);
    *(uint64_u *)&local_218[168] = v30->f0x8_64;
    *(uint64_u *)&local_218[176] = v32->f0x8_64;
    *(uint128_t *)&local_218[48] = v_shuffle32x4(v31, v31, 0, 1, 4, 4);
    *(uint32_u *)&local_218[16] = 8;
    *(uint128_u *)&local_218[32] = 0;
    *(uint128_u *)&local_218[20] = 0;
    sub_140633770();
    v33 = ((struct s_1432a8c00_45 *)(*(ptr_u *)&g_1487598d0));
    v34 = (struct s_1432a8c00_33 *)a1->f0x18_64;
    v35 = (struct s_1432a8c00_46 *)v33->f0x8_64;
    v36 = ((uint32_t)v33->f0x12_8 >> 1) & 0xf;
    v37 = lshr32((uint32_t)v35->f0x38_16, v36);
    v39 = ((uint32_t)v34->f0x12_8 >> 1) & 0xf;
    v38 = (struct s_1432a8c00_34 *)v34->f0x8_64;
    v40 = lshr32((uint32_t)v38->f0x38_16, v39);
    if (v37 + (v37 == 0) != v40 + (v40 == 0)) {
        v41 = 0;
    } else {
        v42 = lshr32((uint32_t)v35->f0x3a_16, v36);
        v43 = lshr32((uint32_t)v38->f0x3a_16, v39);
        v41 = v42 + (v42 == 0) == v43 + (v43 == 0);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (v41 == 0) {
        v44 = ((struct s_1411c0020_0 *)(*(ptr_u *)&g_149188c60));
        *(v256_u *)&local_108[128] = v256(0, 0, 0, 0);
        *(v256_u *)&local_108[96] = v256(0, 0, 0, 0);
        *(v256_u *)&local_108[64] = v256(0, 0, 0, 0);
        *(v256_u *)&local_108[32] = v256(0, 0, 0, 0);
        *(v256_u *)local_108 = v256(0, 0, 0, 0);
        sub_1411c0020(v44, 0, a1, 0, ((uint64_t)(local_108)), ((uint64_t)(local_218)), ((uint64_t)(&g_148528348)), 0);
    } else {
        v45 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
        v46 = ((struct s_1410dcce0_75 *)(*(ptr_u *)v45));
        v47 = v46->f0x12368_32;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
            v48 = v47;
        } else {
            sub_1455db994();
            v46 = ((struct s_1410dcce0_75 *)(*(ptr_u *)v45));
            v48 = v46->f0x12368_32;
        }
        if (v48 != 64) {
            v46->f0x12368_32 = 64;
            v46->f0x12520_64 = ((uint32_t)(v46->f0x123e8_32 != 64) << 25) | (v46->f0x12520_64 & 0xfffffffffdffffff);
        }
        v49 = ((struct s_1411c0020_0 *)(*(ptr_u *)&g_149188c60));
        *(v256_u *)&local_108[128] = v256(0, 0, 0, 0);
        *(v256_u *)&local_108[96] = v256(0, 0, 0, 0);
        *(v256_u *)&local_108[64] = v256(0, 0, 0, 0);
        *(v256_u *)&local_108[32] = v256(0, 0, 0, 0);
        *(v256_u *)local_108 = v256(0, 0, 0, 0);
        if ((uint8_t)sub_140633770() == 0) {
            v50 = 0;
        } else {
            v50 = *(uint64_u *)&g_1487598d0;
        }
        sub_1411c0020(v49, 0, a1, v50, ((uint64_t)(local_108)), ((uint64_t)(local_218)), ((uint64_t)(&g_148528338)), 0);
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v51 = ((struct s_1410dcce0_75 *)(*(ptr_u *)v45));
        if (v51->f0x12368_32 == v47) {
            return;
        }
        v51->f0x12368_32 = v47;
        v52 = v51->f0x12520_64;
        if (__builtin_expect(!!(v51->f0x123e8_32 != v47), 0)) {
            v53 = v52 | 0x2000000;
        } else {
            v53 = v52 & 0xfffffffffdffffff;
        }
        v51->f0x12520_64 = v53;
    }
    return;
}

int8_t sub_1432a9310(struct s_1432a9310_0 *a1)
{
    return (((int32_t)a1->f0x4fc4_32 > 0) << 5) | ((((int32_t)a1->f0x4724_32 > 0) << 4) | ((((int32_t)a1->f0x3e84_32 > 0) << 3) | ((((int32_t)a1->f0x35e4_32 > 0) << 2) | ((((int32_t)a1->f0x2d44_32 > 0) << 1) | ((int32_t)a1->f0x24a4_32 > 0)))));
}

void sub_1432a9370(struct s_1432a9370_0 *a1, uint8_t a2, uint8_t a3)
{
    void *v1, *v10, *v11, *v13, *v14, *v15, *v26;
    struct s_144f42690_0 *v2;
    uint128_t v3;
    uint32_t v4, v5, v21, v24, v25, v30;
    uint64_t v6, v7, v8, v9, v16, v17, v18, v19, v20, v22, v23, v27;
    uint8_t v12, v28;
    struct s_1432a9370_32 *v29;
    uint64_t local_48;
    uint8_t local_40[17];

    if (a1 == NULL) {
        return;
    }
    if (__builtin_expect(!!((((a1->f0x99_8 & 8) == 0) & (a3 ^ 1)) != 0), 0)) {
        return;
    }
    v1 = (void *)a1->f0x28_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_144f42690_0 *)sub_1450705c0(v1);
    if (v2 == NULL) {
        return;
    }
    if (a2 != 0) {
        v3 = 0x3f000000;
    } else {
        v3 = 0;
    }
    sub_144f42690(v2, v3);
    local_48 = (uint64_t)a1;
    sub_140004b40(((struct s_140004b40_0 *)(&g_148528380)));
    if (a2 == 0) {
        v4 = *(uint32_u *)&g_148528370;
        if (__builtin_expect(!!(v4 == 0), 0)) {
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_148528380)));
            return;
        }
        v5 = v4 - 1;
        v6 = (((uint64_t)a1 >> 33) ^ (uint64_t)a1) * 0xff51afd7ed558ccd;
        v8 = ((v6 >> 33) ^ v6) * 0xc4ceb9fe1a85ec53;
        v7 = *(uint64_u *)&g_148528378;
        v9 = ((uint32_t)(v8 >> 33) ^ (uint32_t)v8) & v5;
        v10 = (void *)(v7 + (v9 << 4));
        v11 = *(ptr_u *)v10;
        v12 = v11 != NULL;
        if (((v11 == a1) | (v11 == NULL)) == 0) {
            v13 = (void *)(v7 + 16);
            for (;;) {
                v9 = (uint32_t)(((v9 << 4) + (uint64_t)v13 - v7) >> 4) & v5;
                v10 = (void *)(v7 + (v9 << 4));
                v14 = *(ptr_u *)v10;
                v12 = v14 != NULL;
                if (v14 == NULL) break;
                if (v14 == a1) break;
            }
        }
        if (v12 == 0) {
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_148528380)));
            return;
        }
        v15 = (void *)(v7 + ((uint64_t)((uint32_t)(((uint64_t)v10 - v7 + 16) >> 4) & v5) << 4));
        v16 = *(uint64_u *)v15;
        v17 = v4;
        while (v16 != 0) {
            v18 = (uint32_t)v17;
            v19 = ((v16 >> 33) ^ v16) * 0xff51afd7ed558ccd;
            v20 = ((v19 >> 33) ^ v19) * 0xc4ceb9fe1a85ec53;
            v21 = v17 - 1;
            v22 = ((uint64_t)(((uint32_t)(v20 >> 33) ^ (uint32_t)v20) & v21) << 4) + v7;
            if ((uint64_t)v10 < v22) {
                v23 = v18;
            } else {
                v23 = 0;
            }
            if ((uint64_t)v15 >= v22) {
                v18 = 0;
            }
            if (__builtin_expect(!!((uint32_t)(((v23 << 4) + (uint64_t)v10 - v22) >> 4) >= (uint32_t)(((v18 << 4) + (uint64_t)v15 - v22) >> 4)), 1)) {
                v24 = v21;
            } else {
                *(uint128_u *)v10 = *(uint128_u *)v15;
                v25 = *(uint32_u *)&g_148528370;
                v7 = *(uint64_u *)&g_148528378;
                v24 = v25 - 1;
                v17 = v25;
                v10 = v15;
            }
            v15 = (void *)(v7 + ((uint64_t)(v24 & (uint32_t)(((uint64_t)v15 - v7 + 16) >> 4)) << 4));
            v16 = *(uint64_u *)v15;
        }
        *(uint64_u *)v10 = 0;
        *(uint32_u *)&g_148528374 = *(uint32_u *)&g_148528374 - 1;
    } else {
        sub_1432a7ce0(((struct s_1432a7ce0_0 *)(local_40)), &local_48);
        v26 = *(ptr_u *)local_40;
        v27 = *(uint32_u *)&local_40[12];
        if (*(uint8_t *)&local_40[16] == 1) {
            *(uint32_u *)(((char *)(v26)) + (v27 << 4) + 8) = 0x1ffff;
        }
        v28 = a1->f0x30_8;
        v29 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v28 << 3))));
        v30 = (uint32_t)(((uint64_t)a1 - v29->f0x0_64) / v29->f0x8_32) & 0x1ffff;
        *(uint32_u *)(((char *)(v26)) + (v27 << 4) + 8) = (((uint32_t)v28 & 0x1f) << 17) | v30 | ((*(uint32_u *)(v29->f0x28_64 + ((uint64_t)v30 << 2)) << 5) & 0xffc00000);
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_148528380)));
    return;
}

int8_t sub_1432a9620(void *a1, void *a2)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7;

    if (*(uint32_u *)&g_1498f6a24 == 1) {
        v1 = *(uint128_t *)a2;
        v2 = *(uint128_t *)a1;
        v3 = v_shuffle32x4(v_fsub32x4(v1, v2), v_sub16x8(v1, v2), 0, 1, 2, 7);
        v4 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v3, v3, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v5 = v_fmuladd32x4(v_shuffle64x2(v4, v4, 1, 3), 0x4200000042000000, v3);
        v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
        v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
        if (__builtin_expect(!!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7))) > 10000.0f), 0)) {
            return 0;
        }
    }
    return 1;
}

int8_t sub_1432a9690(void *a1)
{
    struct s_1432a9690_32 *v1;
    uint128_t v2;

    if (a1 != NULL) {
        v1 = (struct s_1432a9690_32 *)sub_1411a3b20(a1);
        if (v1 != NULL) {
            ((float (*)(FD_ANYARGS))sub_1401a8ac0)(v1->f0x24_32,   &v2);
            return as_f32((uint32_t)v2) > 0.0f;
        }
    }
    return 0;
}

int8_t sub_1432a96c0(struct s_1432a96c0_0 *a1, struct s_142b844c0_0 *a2, struct s_1432a96c0_2 *a3, uint32_t a4, uint64_t a5)
{
    struct s_1432a96c0_32 *v1;
    uint8_t v2;
    uint64_t v3, v4;

    v1 = (struct s_1432a96c0_32 *)a5;
    if (a3 == NULL || (a3->f0x64_8 & 0x10) == 0) {
        v2 = 0;
    } else {
        v3 = sub_142b844c0(a2, a3->f0x10_32, a3->f0x14_32);
        v4 = sub_142b7ec30(v1->f0x14_32, ((void *)(v1->f0x18_64)), a4);
        a1->f0x18_32 = v4;
        a1->f0x8_64 = (uint64_t)a3;
        a1->f0x0_32 = a4;
        a1->f0x10_32 = 0x3f800000;
        a1->f0x14_8 = v3;
        v2 = 1;
    }
    return v2;
}

float sub_1432a9740(uint32_t a1)
{
    uint128_t xmm0;
    uint32_t v1;
    float v2, v3, v6;
    uint128_t v4, v5, v7;

    if (a1 == 0) {
        v1 = 0x3f800000;
    } else {
        v2 = (float)(int64_t)(uint64_t)a1 * 0.002f;
        v3 = v2 + -1.0f;
        v4 = ~insert128(xmm0, (uint32_t)-(int32_t)(v3 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v3)), 0, 32);
        ((uint64_t (*)(FD_ANYARGS))sub_14526a080)(3, insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v2)), 0, 32),   &v5);
        v6 = 1.0f - as_f32((uint32_t)v5);
        ((uint64_t (*)(FD_ANYARGS))sub_14526a080)(3, v4,   &v7);
        v1 = as_u32(v6 + as_f32((uint32_t)v7));
    }
    return as_f32(v1);
}

void sub_1432a97d0(struct s_1432a97d0_0 *a1)
{
    void *v1, *v9, *v12;
    struct s_1432a97d0_32 *v2;
    uint8_t v3;
    struct s_1432a97d0_33 *v4;
    uint32_t v5, v6, v7, v10, v11;
    uint64_t v8;

    v1 = (void *)a1->f0x28_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_1432a97d0_32 *)sub_1450705c0(v1);
    if (v2 == NULL) {
        return;
    }
    v2->f0x40_8 = v2->f0x40_8 | 4;
    v3 = a1->f0x30_8;
    v4 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v3 << 3))));
    v5 = *(uint32_u *)&g_1485283b4;
    v6 = (uint32_t)(((uint64_t)a1 - v4->f0x0_64) / v4->f0x8_32) & 0x1ffff;
    v7 = (((uint32_t)v3 & 0x1f) << 17) | v6 | ((*(uint32_u *)(v4->f0x28_64 + ((uint64_t)v6 << 2)) << 5) & 0xffc00000);
    if (v5 != *(uint32_u *)&g_1485283b0) {
        v8 = v5;
        v9 = *(ptr_u *)&g_1485283b8;
    } else {
        v10 = (v5 > 1 ? v5 >> 1 : 1) + v5;
        v9 = (void *)sub_144d9c140(4, (uint64_t)v10 << 2);
        v11 = *(uint32_u *)&g_1485283b4;
        v12 = *(ptr_u *)&g_1485283b8;
        if (v11 != 0) {
            memcpy(v9, v12, (uint64_t)v11 << 2);
        }
        if (__builtin_expect(!!(v12 != NULL), 0)) {
            sub_144d9c130(((uint64_t)(v12)));
            v8 = *(uint32_u *)&g_1485283b4;
        } else {
            v8 = v11;
        }
        *(ptr_u *)&g_1485283b8 = v9;
        *(uint32_u *)&g_1485283b0 = v10;
    }
    *(uint32_u *)&g_1485283b4 = v8 + 1;
    *(uint32_u *)(((char *)(v9)) + ((uint64_t)(uint32_t)v8 << 2)) = v7;
    sub_14094cc20(a1, 1); return;
}

void sub_1432a9910(struct s_1432a9910_0 *a1, uint128_t a2)
{
    uint8_t v1, v94, v117;
    struct s_1432a9910_32 *v2;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v20, v40, v44, v72, v73, v78, v79, v80, v81, v82, v83, v84,
        v85, v86, v87, v88, v89, v92, v96, v97, v98;
    int16_t v10, v110, v119, v133;
    uint64_t v11, v12, v13, v26, v37, v39, v52, v60, v61, v62, v64, v67, v69, v90, v93, v107, v108, v109,
        v111, v112, v113, v114, v124, v125, v126, v130, v131, v132, v137;
    uint32_t v14, v16, v17, v18, v21, v23, v24, v25, v29, v31, v32, v33, v36, v38, v41, v42, v45, v47,
        v48, v49, v50, v63, v71, v95, v103, v104, v121;
    void *v15, *v19, *v22, *v28, *v30, *v34, *v35, *v43, *v46, *v55, *v56, *v68, *v70, *v99, *v106, *v115,
        *v116, *v118, *v120, *v122, *v123, *v127, *v128, *v134, *v135, *v136;
    struct s_1432a9910_33 *v27;
    int32_t v51, v53;
    struct s_140a8d630_1 *v54;
    v256_t v57, v58, v100, v101;
    struct s_1432a9910_35 *v59, *v105;
    struct s_1432a9910_36 *v65;
    struct s_1432a9910_37 *v66;
    float v74, v75, v76, v77, v91;
    struct s_1432a9910_39 *v102;
    struct s_1432a9910_40 *v129;
    uint8_t local_1188[100];
    uint8_t local_1122[10];
    uint8_t local_1118[88];
    uint64_t local_10c0;
    uint8_t local_10b8[128];
    uint8_t local_1028[2052];
    uint8_t local_818[1840];

    __chkstk();
    sub_1427ff0f0(local_1122, a1, 1);
    v1 = *(uint16_u *)local_1122;
    if (__builtin_expect(!!((v1 & 7) != 0 || (v1 & 0x18) == 0), 0)) {
        return;
    }
    v2 = (struct s_1432a9910_32 *)sub_140c63a70(a1);
    if (__builtin_expect(!!(v2 == NULL), 1)) {
        return;
    }
    memcpy(local_818, g_14a94bbb0 + (int64_t)*(int32_u *)&g_14a210d10 * 1840, 1840);
    sub_144fa0510(((struct s_140031a00_35 *)(local_818)), 0.0, 0.0);
    sub_145252bd0(((struct s_140096f50_193 *)(local_10b8)), local_818, 1);
    *(uint128_t *)local_1028 = 0;
    VCALL(a1, 68)(a1, local_1028, 1);
    v3 = *(uint32_u *)&local_1028[8];
    v4 = v_shuffle32x4(v3, v3, 0, 0, 0, 0);
    v5 = *(uint32_u *)&local_1028[4];
    v6 = v_shuffle32x4(v5, v5, 0, 0, 0, 0);
    v7 = *(uint32_u *)local_1028;
    v8 = v_shuffle32x4(v7, v7, 0, 0, 0, 0);
    v9 = *(uint32_u *)&local_1028[12];
    if ((v_fcmp_ugt32x4(v_fmax_x86_32x4(v_fmuladd32x4(v8, *(uint128_u *)local_10b8, v_fmuladd32x4(v6, *(uint128_u *)&local_10b8[16], v_fmuladd32x4(v4, *(uint128_t *)&local_10b8[32], *(uint128_u *)&local_10b8[48]))), v_fmuladd32x4(v8, *(uint128_u *)&local_10b8[64], v_fmuladd32x4(v6, *(uint128_u *)&local_10b8[80], v_fmuladd32x4(v4, *(uint128_t *)&local_10b8[96], *(uint128_u *)&local_10b8[112])))), v_shuffle32x4(v9, v9, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
        return;
    }
    v10 = v2->f0x90_16;
    *(ptr_u *)&local_1188[56] = a1;
    v11 = 24;
    do {
        v12 = (uint64_t)local_1188 + v11;
        *(uint32_u *)(v12 + 328) = 0;
        *(uint64_u *)(v12 + 336) = 0;
        *(uint32_u *)(v12 + 344) = 0;
        *(uint8_t *)(v12 + 348) = 0;
        *(uint32_u *)(v12 + 352) = 0;
        v11 = v11 + 32;
    } while (v11 != 2072);
    *(uint32_u *)&local_1028[2048] = 0;
    if (v10 == 0) {
        return;
    }
    v13 = 0;
    for (;;) {
        if (*(uint32_u *)(v2->f0x88_64 + (v13 << 2)) != 0x29503a03) goto continue_b23;
        v14 = *(uint32_u *)&g_14a9b1a88;
        if (v14 == 0) goto continue_b23;
        v15 = *(ptr_u *)&g_14a9b1a90;
        v16 = v14 - 1;
        v17 = 0x52a074;
        for (;;) {
            v18 = v17 & v16;
            v19 = ((char *)(v15)) + (uint64_t)v18 * 272;
            v20 = *(uint128_t *)v19;
            v21 = movemask8x16(v_eq8x16(v20, u128(0x303030303030303, 0x303030303030303)));
            if (v21 != 0) {
                v22 = ((char *)(v19)) + 16;
                v23 = (uint16_t)v21;
                do {
                    v24 = ctz32(v23);
                    if (*(uint32_u *)(((char *)(v22)) + (v24 << 4)) != 0x29503a03) goto continue_1432a9bda;
                    v25 = (v18 << 4) | v24;
                    if (v25 == -1) goto continue_b23;
                    v26 = (v24 & 0xf) << 4;
                    v27 = ((struct s_140003340_34 *)(*(ptr_u *)(((char *)(v15)) + (uint64_t)(v25 >> 4) * 272 + v26 + 24)));
                    if (v27 == NULL) goto continue_b23;
                    v28 = *(ptr_u *)&local_1188[56];
                    v29 = v27->f0x10_32;
                    if (((uint8_t (*)(FD_ANYARGS))VCALL(v28, 81))(v28, v16, v22, v26)   == 0) goto continue_b23;
                    v30 = *(ptr_u *)&local_1188[56];
                    sub_14006e840(((struct class_146699e40 *)(VCALL(v30, 21)(v30))), ((struct s_14002cac0_1 *)(local_1118)), v29);
                    if (*(uint8_t *)local_1118 == 0 || *(uint32_u *)&local_1118[4] == -1) goto continue_b23;
                    v31 = 0x29503a03;
                    goto L_b25;
                continue_1432a9bda:
                    v32 = (v23 - 1) & v23;
                    v23 = v32;
                } while (v23 != 0);
            }
            if (movemask8x16(v_select8x16(v20, v_neg8x16(v20), v20) & v_ne8x16(v20, 0)) != 0) goto continue_b23;
            v17 = v18 + 1;
        }
    L_b25:
        v34 = (void *)v2->f0x88_64;
        v33 = *(uint32_u *)&g_14a9b1a88;
        v36 = v33 - 1;
        v35 = *(ptr_u *)&g_14a9b1a90;
        v37 = 0;
        do {
            v38 = *(uint32_u *)(((char *)(v34)) + (v37 << 2));
            if ((v1 & 0x10) != 0) {
                if ((v1 & 8) == 0 || v38 == v31) {
                    if (v38 != v31) goto continue_b46;
                    goto L_1432a9cc4;
                }
            } else if ((v1 & 8) == 0) goto continue_b46;
            if (v38 != 0x4a688f00) goto continue_b46;
        L_1432a9cc4:
            if (__builtin_expect(!!(v33 == 0), 0)) {
                v39 = 0;
            } else {
                v40 = (uint8_t)v38 & 0x7f;
                v41 = v38 >> 7;
                for (;;) {
                    v42 = v41 & v36;
                    v43 = ((char *)(v35)) + (uint64_t)v42 * 272;
                    v44 = *(uint128_t *)v43;
                    v45 = movemask8x16(v_eq8x16(v44, v_shuffle8x16(v40, v40, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v45 != 0) {
                        v46 = ((char *)(v43)) + 16;
                        v47 = (uint16_t)v45;
                        do {
                            v48 = ctz32(v47);
                            if (*(uint32_u *)(((char *)(v46)) + (v48 << 4)) != v38) goto continue_1432a9d18;
                            v49 = (v42 << 4) | v48;
                            if (v49 == -1) {
                                v39 = 0;
                                goto L_b45;
                            }
                            v39 = *(uint64_u *)(((char *)(v35)) + (uint64_t)(v49 >> 4) * 272 + ((v48 & 0xf) << 4) + 24);
                            goto L_b45;
                        continue_1432a9d18:
                            v50 = (v47 - 1) & v47;
                            v47 = v50;
                        } while (v47 != 0);
                    }
                    if (movemask8x16(v_select8x16(v44, v_neg8x16(v44), v44) & v_ne8x16(v44, 0)) != 0) break;
                    v41 = v42 + 1;
                }
                v39 = 0;
            }
        L_b45:
            v51 = *(uint32_u *)&local_1028[2048];
            *(uint32_u *)&local_1028[2048] = v51 + 1;
            v52 = (uint64_t)local_1188 + ((int64_t)v51 << 5);
            *(uint32_u *)(v52 + 352) = v38;
            *(uint64_u *)(v52 + 360) = v39;
            *(uint32_u *)(v52 + 368) = 0x3f800000;
            *(uint8_t *)(v52 + 372) = 0;
            *(uint32_u *)(v52 + 376) = 0;
        continue_b46:
            v37 = v37 + 1;
        } while (v37 != v10);
        v53 = *(uint32_u *)&local_1028[2048];
        if (__builtin_expect(!!(v53 < 1), 1)) {
            return;
        }
        v54 = (struct s_140a8d630_1 *)sub_144fa1050(*(uint32_u *)(*(uint64_u *)&local_1188[56] + 156));
        v55 = (void *)(uint64_t)(((int64_t)v53 << 6) + ((int64_t)v53 << 7));
        v56 = (void *)sub_144d9c140(16, ((uint64_t)(v55)));
        v57 = concat256_128(__clobbered_ymm1h, __clobbered_xmm1);
        v58 = v_eq32x8(v57, v57);
        v59 = NULL;
        do {
            v60 = (uint64_t)v56 + (uint64_t)v59;
            if (__builtin_expect(!!(v60 != 0), 0)) {
                *(uint64_u *)(v60 + 64) = 0;
                *(uint32_u *)(v60 + 136) = 0;
                *(uint128_t *)(v60 + 144) = 0;
                *(uint128_u *)(v60 + 168) = 0;
                *(v256_u *)(v60 + 72) = v58;
                *(v256_u *)(v60 + 104) = v58;
            }
            v59 = ((struct s_142b7ec60_0 *)(((char *)((void *)v59)) + 192));
        } while (v55 != v59);
        *(uint64_u *)&local_1118[72] = v53;
        v61 = (int64_t)v53 << 5;
        *(uint64_u *)&local_1188[88] = 0;
        *(uint64_u *)&local_1188[64] = 0;
        *(uint64_u *)&local_1188[80] = 0;
        *(uint64_u *)&local_1188[72] = 0;
        *(uint32_u *)&local_1188[96] = v31;
        *(ptr_u *)&local_1122[2] = v54;
        *(uint64_u *)&local_1118[80] = v61;
        v62 = 0;
        v63 = 0;
        do {
            v64 = (uint64_t)local_1188 + v62;
            v65 = ((struct s_1432a9910_36 *)(*(ptr_u *)(v64 + 360)));
            if (v65 == NULL) goto continue_b69;
            v66 = (struct s_1432a9910_37 *)v65->f0x8_64;
            if (v66 == NULL) goto continue_b69;
            v67 = v63;
            if (v63 != *(uint32_u *)&local_1188[80]) {
                v68 = *(ptr_u *)&local_1188[64];
            } else {
                v69 = (v63 < 2 ? 1 : v63 >> 1) + v63;
                *(uint64_u *)&local_1188[80] = v69;
                v68 = (void *)sub_144d9c140(4, v69 << 2);
                v70 = *(ptr_u *)&local_1188[64];
                if (v63 != 0) {
                    memcpy(v68, v70, v67 << 2);
                }
                if (v70 != NULL) {
                    sub_144d9c130(((uint64_t)(v70)));
                }
                v54 = ((struct s_140007210_32 *)(*(ptr_u *)&local_1122[2]));
            }
            v71 = *(uint32_u *)(v64 + 352);
            *(ptr_u *)&local_1188[64] = v68;
            *(uint32_u *)(((char *)(v68)) + (v67 << 2)) = v71;
            sub_140a8cf50(((struct s_1401b6170_1 *)(v65)), ((struct s_1404f4210_35 *)(local_1118)), v54, 0);
            if (((uint32_t (*)(FD_ANYARGS))VCALL(v66, 1))(v66)   != 0) {
                v72 = 0;
            } else {
                v73 = v66->f0x8_32;
                v72 = v_shuffle32x4(v73, v73, 0, 0, 0, 0);
            }
            v74 = 1.0f - *(float_u *)(v64 + 368);
            v61 = *(uint64_u *)&local_1118[80];
            v75 = v74 * v74;
            v76 = f32_fma(-v74, v75 * v75, 1.0f);
            if (v76 > 0.0f) {
                v77 = f32_max_x86(f32_max_x86(as_f32((uint32_t)v72), as_f32((uint32_t)v_shuffle32x4(v72, v72, 1, 1, 3, 3))), as_f32((uint32_t)v_shuffle64x2(v72, v72, 1, 2)));
                if (v77 > 0.0f) {
                    v78 = *(uint32_u *)&local_1118[56];
                    v79 = v_shuffle32x4(v78, v78, 0, 0, 0, 0);
                    v80 = *(uint32_u *)&local_1118[52];
                    v81 = v_shuffle32x4(v80, v80, 0, 0, 0, 0);
                    v82 = *(uint32_u *)&local_1118[48];
                    v83 = v_shuffle32x4(v82, v82, 0, 0, 0, 0);
                    if ((v_fcmp_ugt32x4(v_fmax_x86_32x4(v_fmuladd32x4(v83, *(uint128_u *)local_10b8, v_fmuladd32x4(v81, *(uint128_u *)&local_10b8[16], v_fmuladd32x4(v79, *(uint128_t *)&local_10b8[32], *(uint128_u *)&local_10b8[48]))), v_fmuladd32x4(v83, *(uint128_u *)&local_10b8[64], v_fmuladd32x4(v81, *(uint128_u *)&local_10b8[80], v_fmuladd32x4(v79, *(uint128_t *)&local_10b8[96], *(uint128_u *)&local_10b8[112])))), v_shuffle32x4((uint128_t)as_u32(v77), (uint128_t)as_u32(v77), 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                        v84 = *(uint128_t *)local_1118;
                        v85 = *(uint128_t *)&local_1118[16];
                        v86 = v_fmul32x4(0x3f800000, v72);
                        v87 = v_fmul32x4(0x3f80000000000000, v72);
                        v88 = v_fmul32x4(u128(0x3f800000, 0x0), v72);
                        v89 = *(uint128_t *)&local_1118[32];
                        v90 = *(uint64_u *)&local_1188[88];
                        v91 = v76 * as_f32((uint32_t)a2);
                        v92 = (uint32_t)v86;
                        v93 = *(uint64_u *)(*(uint64_u *)&local_1188[56] + 40);
                        v94 = v71 == *(uint32_u *)&local_1188[96];
                        *(uint64_u *)&local_1188[88] = (v90 & 0xffffffffffffff00) | ((uint8_t)v90 | v94);
                        v95 = *(uint64_u *)&local_1188[72];
                        v96 = (uint32_t)v87;
                        v97 = (uint32_t)v88;
                        v98 = v_fmuladd32x4(0, v84, *(uint128_u *)&local_1118[48]);
                        v99 = ((char *)(v56)) + ((uint32_t)((uint64_t)(uint16_t)v95 * 3) << 6);
                        *(uint128_t *)v99 = v_fmuladd32x4(v89, v_shuffle32x4(v86, v86, 2, 2, 6, 6), v_fmuladd32x4(v85, v_shuffle32x4(v86, v86, 1, 1, 5, 5), v_fmul32x4(v84, v_shuffle32x4(v92, v92, 0, 0, 0, 0))));
                        *(uint128_t *)(((char *)(v99)) + 16) = v_fmuladd32x4(v89, v_shuffle32x4(v87, v87, 2, 2, 6, 6), v_fmuladd32x4(v85, v_shuffle32x4(v87, v87, 1, 1, 5, 5), v_fmul32x4(v84, v_shuffle32x4(v96, v96, 0, 0, 0, 0))));
                        *(uint128_t *)(((char *)(v99)) + 32) = v_fmuladd32x4(v89, v_shuffle32x4(v88, v88, 2, 2, 6, 6), v_fmuladd32x4(v85, v_shuffle32x4(v88, v88, 1, 1, 5, 5), v_fmul32x4(v84, v_shuffle32x4(v97, v97, 0, 0, 0, 0))));
                        *(uint128_t *)(((char *)(v99)) + 48) = v_fmuladd32x4(0, v89, v_fmuladd32x4(0, v85, v98));
                        *(uint32_u *)(((char *)(v99)) + 64) = 0x3f800000;
                        *(float_u *)(((char *)(v99)) + 68) = v91;
                        v100 = zext256_128(insert128(0x3f800000, as_u32(v91), 0, 32));
                        v101 = v_eq32x8(v100, v100);
                        *(v256_u *)(((char *)(v99)) + 72) = v101;
                        *(v256_u *)(((char *)(v99)) + 104) = v101;
                        *(uint32_u *)(((char *)(v99)) + 136) = 0;
                        *(uint128_t *)(((char *)(v99)) + 144) = 0;
                        *(uint8_t *)(((char *)(v99)) + 160) = 10 - v94;
                        *(uint64_u *)(((char *)(v99)) + 168) = v93;
                        *(uint64_u *)(((char *)(v99)) + 176) = 0;
                        *(uint64_u *)&local_1188[72] = v95 + 1;
                    }
                }
            }
            v63 = v63 + 1;
        continue_b69:
            v62 = v62 + 32;
        } while (v61 != v62);
        if (v63 != 0) {
            v102 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_1188[56]));
            v103 = v102->f0x9c_32;
            if ((uint8_t)sub_1451e64e0(v103) != 0) {
                v104 = v103;
            } else {
                sub_140651480(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), v102, 21, 0, 1, 5);
                v104 = v102->f0x9c_32;
            }
            v105 = (struct s_1432a9910_35 *)sub_141fc7d90(v104);
            if (v105 == NULL) goto L_b98;
            v106 = *(ptr_u *)&local_1188[64];
            v105->f0x4_32 = 0;
            v107 = (uint64_t)v63 << 2;
            v108 = 0;
            do {
                sub_142b7ec60(v105, *(uint32_u *)(((char *)(v106)) + v108));
                v108 = v108 + 4;
            } while (v107 != v108);
            if ((*(uint8_t *)&local_1188[88] & 1) != 0) {
                v105->f0x20_8 = 1;
            }
        }
        if (*(uint16_u *)&local_1188[72] != 0) {
            v109 = *(uint32_u *)&g_148528240;
            v110 = *(uint16_u *)&local_1188[72];
            local_10c0 = *(uint64_u *)&local_1188[56];
            v111 = v109 * 48;
            v112 = v111 + (uint64_t)g_1485281e0;
            sub_140004b40(((struct s_140004b40_0 *)(&g_148528248)));
            sub_1432aa4a0(((struct s_1432aa4a0_0 *)(((char *)((void *)&g_1485281f0)) + v111)), ((struct s_1432aa4a0_1 *)(local_1118)), &local_10c0);
            if (*(uint8_t *)&local_1118[16] == 0) {
                v113 = *(uint32_u *)&local_1118[12];
                v114 = *(uint64_u *)local_1118;
            } else {
                v114 = *(uint64_u *)local_1118;
                v113 = *(uint32_u *)&local_1118[12];
                v115 = (void *)(v114 + v113 * 80);
                *(uint16_u *)(((char *)(v115)) + 16) = 0;
                *(uint8_t *)(((char *)(v115)) + 18) = 0;
                *(uint64_u *)(((char *)(v115)) + 32) = 0;
                *(uint32_u *)(((char *)(v115)) + 40) = 0;
                *(uint128_t *)(((char *)(v115)) + 48) = 0;
                *(uint128_u *)(((char *)(v115)) + 60) = 0;
            }
            v116 = (void *)(v114 + v113 * 80);
            *(uint16_u *)(((char *)(v116)) + 16) = 257;
            v117 = *(uint8_t *)v112;
            *(uint8_t *)v112 = ((v114 & 0xffffffffffffff00) | v117) + 1;
            *(uint8_t *)(((char *)(v116)) + 18) = v117;
            v118 = ((char *)(v116)) + 72;
            v119 = *(uint16_u *)v118;
            v120 = ((char *)(v116)) + 74;
            v121 = v119 + (uint64_t)v110;
            if (__builtin_expect(!!(v121 > *(uint16_u *)v120), 1)) {
                v122 = ((char *)(v116)) + 64;
                v123 = *(ptr_u *)v122;
                *(uint32_u *)&local_1188[80] = v121;
                v124 = sub_144d9c140(16, v121 * 192);
                if (v119 != 0) {
                    v125 = (uint64_t)((uint32_t)v119 << 6) * 3;
                    v126 = 0;
                    do {
                        v127 = (void *)(v124 + v126);
                        if (v127 != NULL) {
                            v128 = ((char *)(v123)) + v126;
                            memcpy(v127, v128, 176);
                            *(uint64_u *)(((char *)(v127)) + 176) = *(uint64_u *)(((char *)(v128)) + 176);
                        }
                        v126 = v126 + 192;
                    } while (v125 != v126);
                }
                v129 = (struct s_1432a9910_40 *)(v124 + ((uint32_t)((uint64_t)v119 * 3) << 6));
                v130 = (uint64_t)((uint32_t)v110 << 6) * 3;
                do {
                    if (v129 != NULL) {
                        v129->f0x40_64 = 0;
                        v129->f0x88_32 = 0;
                        *(uint128_t *)(((char *)((void *)v129)) + 144) = 0;
                        *(uint128_u *)(((char *)((void *)v129)) + 168) = 0;
                        *(v256_u *)(((char *)((void *)v129)) + 72) = v58;
                        *(v256_u *)(((char *)((void *)v129)) + 104) = v58;
                    }
                    v129 = ((struct s_1432a9910_40 *)(((char *)((void *)v129)) + 192));
                    v130 = v130 - 192;
                } while (v130 != 0);
                if (v123 != NULL) {
                    sub_144d9c130(((uint64_t)(v123)));
                }
                *(uint16_u *)v120 = *(uint32_u *)&local_1188[80];
                *(uint64_u *)v122 = v124;
            }
            v131 = (uint64_t)((uint32_t)v110 << 6) * 3;
            v132 = 0;
            do {
                v133 = *(uint16_u *)v118;
                v134 = *(ptr_u *)(((char *)(v116)) + 64);
                v135 = ((char *)(v56)) + v132;
                *(uint16_u *)v118 = v133 + 1;
                v136 = ((char *)(v134)) + ((uint32_t)((uint64_t)v133 * 3) << 6);
                memcpy(v136, v135, 176);
                v132 = v132 + 192;
                *(uint64_u *)(((char *)(v136)) + 176) = *(uint64_u *)(((char *)(v135)) + 176);
            } while (v131 != v132);
            sub_1432a97d0(((struct s_1400016d0_33 *)(*(uint64_u *)&local_1188[56])));
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_148528248)));
        }
    L_b98:
        if (((v56 == NULL) | (*(uint16_u *)&local_1118[72] == 0)) == 0) {
            sub_144d9c130(((uint64_t)(v56)));
        }
        v137 = *(uint64_u *)&local_1188[64];
        if (v137 == 0) {
            return;
        }
        sub_144d9c130(v137);
        return;
    continue_b23:
        v13 = v13 + 1;
        if (v13 == v10) {
            v31 = 0x91361993;
            goto L_b25;
        }
    }
}

void sub_1432aa4a0(struct s_1432aa4a0_0 *a1, struct s_1432aa4a0_1 *a2, void *a3)
{
    uint128_t xmm7;
    uint128_t v1, v23, v28, v30;
    uint32_t v2, v4, v11, v13, v14, v15, v16, v17, v18, v37;
    struct s_1432aa4a0_32 *v3, *v19, *v32, *v34;
    int64_t v5, v6, v7, v8, v10, v20, v25, v31, v33, v35, v36, v38;
    void *v9, *v40;
    uint8_t v12;
    v256_t v21, v22, v24, v26, v27, v29, v41;
    struct s_1432aa4a0_33 *v39;

    v1 = v_eq32x4(xmm7, xmm7);
    for (;;) {
        v2 = a1->f0x0_32;
        v3 = (struct s_1432aa4a0_32 *)a1->f0x8_64;
        if (__builtin_expect(!!(v2 != 0), 1)) {
            v4 = v2 - 1;
            v5 = *(uint64_u *)a3;
            v6 = ((v5 >> 33) ^ v5) * 0xff51afd7ed558ccd;
            v7 = ((v6 >> 33) ^ v6) * 0xc4ceb9fe1a85ec53;
            v8 = ((uint32_t)(v7 >> 33) ^ (uint32_t)v7) & v4;
            v9 = ((char *)((void *)v3)) + v8 * 80;
            v10 = *(uint64_u *)v9;
            if (v10 != v5) {
                while (v10 != 0) {
                    v8 = ((uint32_t)(((uint64_t)v9 - (uint64_t)v3 + 80) >> 4) * 0xcccccccd) & v4;
                    v9 = ((char *)((void *)v3)) + v8 * 80;
                    v10 = *(uint64_u *)v9;
                    if (v10 == v5) goto L_b32;
                }
                if (a1->f0x4_32 == v2 * 75 / 100) {
                    v11 = v2;
                    goto L_b8;
                }
                *(uint64_u *)v9 = v5;
                a1->f0x4_32 = a1->f0x4_32 + 1;
                v12 = 1;
                v3 = (struct s_1432aa4a0_32 *)a1->f0x8_64;
                v13 = a1->f0x0_32;
                v14 = (uint32_t)(((uint64_t)v9 - (uint64_t)v3) >> 4) * 0xcccccccd;
                if (v13 == v14) {
                    v15 = v14;
                    v8 = v14;
                    break;
                }
                v8 = v14;
                for (;;) {
                    if (*(uint64_u *)(((char *)((void *)v3)) + (uint64_t)(uint32_t)v8 * 80) != 0) {
                        v15 = v13;
                        goto break_b36;
                    }
                    v16 = (uint32_t)v8 + 1;
                    if (v13 == v16) {
                        v15 = v13;
                        v8 = v15;
                        goto break_b36;
                    }
                    v8 = v16;
                }
            }
            for (;;) {
            L_b32:
                if (v2 == (uint32_t)v8) break;
                if (*(uint64_u *)(((char *)((void *)v3)) + (uint64_t)(uint32_t)v8 * 80) != 0) {
                    v15 = v2;
                    v12 = 0;
                    goto break_b36;
                }
                v8 = (uint32_t)v8 + 1;
            }
            v15 = v2;
            v12 = 0;
            v8 = v15;
            break;
        }
        v11 = 0;
    L_b8:
        v17 = v2 << 1;
        v18 = v17 < 33 ? 32 : v17;
        v19 = (struct s_1432aa4a0_32 *)sub_144d9c140(16, ((uint64_t)v18 << 4) + ((uint64_t)v18 << 6));
        a1->f0x8_64 = (uint64_t)v19;
        a1->f0x0_32 = v18;
        v20 = ((uint64_t)v18 + 3) & 0xfffffffffffffffc;
        v21 = zext256_64((uint64_t)v18 - 1);
        v22 = v_shuffle64x4(v21, v21, 0, 0, 0, 0);
        v23 = trunc128_256(v22) ^ u128(0x8000000000000000, 0x8000000000000000);
        v24 = xor256(v22, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v25 = 0;
        do {
            v26 = v_shuffle64x4(zext256_64(v25), zext256_64(v25), 0, 0, 0, 0);
            if (((uint8_t)~(uint32_t)v_sgt64x2(trunc128_256(v26) ^ u128(0x8000000000000000, 0x8000000000000000), v23) & 1) != 0) {
                v19->f0x0_64 = 0;
            }
            v27 = or256(v26, v256(0x3, 0x2, 0x1, 0x0));
            v28 = v_sgt64x2(trunc128_256(v27) ^ u128(0x8000000000000000, 0x8000000000000000), v23);
            if (((uint8_t)((v_shuffle32x4(v28, v28, 2, 2, 2, 2) ^ v1) >> 32) & 1) != 0) {
                v19->f0x50_64 = 0;
            }
            v29 = v_sgt64x4(xor256(v27, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v24);
            v30 = extract64_256(v29, 128);
            if (((uint8_t)((v_shuffle64x2(v30, v30, 0, 0) ^ v1) >> 64) & 1) != 0) {
                v19->f0xa0_64 = 0;
            }
            if (((uint8_t)((v_shuffle32x4(extract128_256(v29, 128), extract128_256(v29, 128), 2, 2, 2, 2) ^ v1) >> 96) & 1) != 0) {
                v19->f0xf0_64 = 0;
            }
            v25 = v25 + 4;
            v19 = ((struct s_1432aa4a0_32 *)(((char *)((void *)v19)) + 320));
        } while (v20 != v25);
        if (v11 != 0) {
            v31 = (uint64_t)v11 * 80 + (uint64_t)v3;
            v32 = v3;
            for (;;) {
                v33 = v32->f0x0_64;
                if (v33 == 0) goto continue_b27;
                v34 = (struct s_1432aa4a0_32 *)a1->f0x8_64;
                v35 = ((v33 >> 33) ^ v33) * 0xff51afd7ed558ccd;
                v36 = ((v35 >> 33) ^ v35) * 0xc4ceb9fe1a85ec53;
                v37 = a1->f0x0_32 - 1;
                v38 = ((uint32_t)(v36 >> 33) ^ (uint32_t)v36) & v37;
                v39 = ((struct s_1432aa4a0_33 *)(((char *)((void *)v34)) + v38 * 80));
                if (v39->f0x0_64 != 0) {
                    v40 = ((char *)((void *)v34)) + 80;
                    do {
                        v38 = ((uint32_t)((v38 * 80 + (uint64_t)v40 - (uint64_t)v34) >> 4) * 0xcccccccd) & v37;
                        v39 = ((struct s_1432aa4a0_33 *)(((char *)((void *)v34)) + v38 * 80));
                    } while (v39->f0x0_64 != 0);
                }
                v39->f0x0_64 = v33;
                v41 = *(v256_u *)(((char *)((void *)v32)) + 32);
                *(v256_u *)(((char *)((void *)v39)) + 16) = *(v256_u *)(((char *)((void *)v32)) + 16);
                *(v256_u *)(((char *)((void *)v39)) + 32) = v41;
                v39->f0x40_64 = v32->f0x40_64;
                v39->f0x48_32 = v32->f0x48_32;
                v32->f0x40_64 = 0;
                v32->f0x48_32 = 0;
                v32->f0x0_64 = 0;
            continue_b27:
                if ((uint64_t)&v32->f0x50_64 != v31) {
                    v32 = ((struct s_1432aa4a0_32 *)(((char *)((void *)v32)) + 80));
                } else {
                    break;
                }
            }
        }
        if (v3 != NULL) {
            sub_144d9c130(((uint64_t)(v3)));
        }
    }
break_b36:
    a2->f0x0_64 = (uint64_t)v3;
    a2->f0x8_32 = v15;
    a2->f0xc_32 = v8;
    a2->f0x10_8 = v12;
    return;
}

void sub_1432aa840(struct s_1432aa840_0 *a1, float a2)
{
    struct s_1432aa840_32 *v1;
    bool v2, v13;
    v256_t v3, v4, v65, v103, v104;
    struct s_1432aa840_33 *v5, *v10, *v41;
    uint64_t v6, v8, v11, v12, v16, v40, v42, v81, v82, v83, v86, v89, v95, v98, v99, v102, v106, v107,
        v108;
    uint32_t v7, v9, v14, v38, v39;
    struct s_145270d90_0 *v15;
    uint8_t v17, v55, v56;
    float v18, v36, v37, v54, v60, v61, v62, v63;
    struct s_144fb4f10_0 *v19;
    uint128_t v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v43, v44,
        v45, v46, v47, v48, v49, v50, v51, v52, v53, v57, v58, v59, v67, v69, v70, v71, v72, v73, v74,
        v75, v76, v77, v78, v79, v80;
    void *v64, *v66, *v68, *v85, *v87, *v88, *v90, *v91, *v92, *v94, *v96, *v100, *v101, *v109, *v110;
    struct s_1432aa840_34 *v84;
    struct s_1432aa840_35 *v93;
    uint16_t v97;
    struct s_1432aa840_36 *v105;
    uint8_t local_1c1[41];
    uint8_t local_198[16];
    uint64_t local_180;
    uint8_t local_178[80];
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;

    v1 = (struct s_1432aa840_32 *)sub_144d9c140(16, 768);
    v2 = v1 == NULL;
    if (!v2) {
        v3 = concat256_128(__clobbered_ymm1h, __clobbered_xmm1);
        v4 = v_eq32x8(v3, v3);
        v1->f0x40_64 = 0;
        v1->f0x88_32 = 0;
        *(uint128_t *)(((char *)((void *)v1)) + 144) = 0;
        *(uint128_u *)(((char *)((void *)v1)) + 168) = 0;
        *(v256_u *)(((char *)((void *)v1)) + 72) = v4;
        *(v256_u *)(((char *)((void *)v1)) + 104) = v4;
        v1->f0x100_64 = 0;
        v1->f0x148_32 = 0;
        *(uint128_t *)(((char *)((void *)v1)) + 336) = 0;
        *(uint128_u *)(((char *)((void *)v1)) + 360) = 0;
        *(v256_u *)(((char *)((void *)v1)) + 264) = v4;
        *(v256_u *)(((char *)((void *)v1)) + 296) = v4;
        v1->f0x1c0_64 = 0;
        v1->f0x208_32 = 0;
        *(uint128_t *)(((char *)((void *)v1)) + 528) = 0;
        *(uint128_u *)(((char *)((void *)v1)) + 552) = 0;
        *(v256_u *)(((char *)((void *)v1)) + 456) = v4;
        *(v256_u *)(((char *)((void *)v1)) + 488) = v4;
        v1->f0x280_64 = 0;
        v1->f0x2c8_32 = 0;
        *(uint128_t *)(((char *)((void *)v1)) + 720) = 0;
        *(uint128_u *)(((char *)((void *)v1)) + 744) = 0;
        *(v256_u *)(((char *)((void *)v1)) + 648) = v4;
        *(v256_u *)(((char *)((void *)v1)) + 680) = v4;
    }
    local_f8 = *(uint128_t *)(*(uint64_u *)&g_14ab56e38 + 112);
    sub_144dc3790(&local_f8, &local_108);
    sub_1424e35d0(local_1c1, a1);
    v5 = (struct s_1432aa840_33 *)a1->f0x20_64;
    if (v5 == NULL) {
        v6 = 0;
    } else {
        v6 = v5->f0x60_64;
    }
    v7 = *(uint32_u *)sub_142e61820(v6, 0);
    v8 = sub_140e43150(v5->f0x58_32, v5->f0x84_8, v7);
    v9 = *(uint32_u *)sub_142e61820(v6, 1);
    v10 = (struct s_1432aa840_33 *)a1->f0x20_64;
    v11 = sub_140e43150(v10->f0x58_32, v10->f0x84_8, v9);
    v12 = VCALL(a1, 21)(a1);
    v13 = (uint32_t)v8 != -1;
    *(uint64_u *)&local_1c1[17] = v12;
    *(uint8_t *)&local_1c1[25] = (v12 != 0) & (((uint32_t)v11 != -1) & v13);
    v14 = a1->f0x9c_32;
    v15 = (struct s_145270d90_0 *)((uint64_t (*)(FD_ANYARGS))sub_144eb3780)(v14, v13);
    if (v15 == NULL) {
        *(uint32_u *)&local_1c1[1] = 0;
    } else {
        v16 = sub_145270d90(v15, 0);
        *(uint32_u *)&local_1c1[1] = (v16 & 0xffffffffffffff00) | (uint8_t)((int32_t)v16 > 0);
    }
    v17 = *(uint8_t *)&local_1c1[25];
    *(uint128_t *)&local_178[64] = local_108;
    *(uint32_u *)&local_1c1[13] = 0;
    if (v17 == 0) {
        v18 = 0.0f;
    } else {
        v19 = ((struct class_146699e40 *)(*(ptr_u *)&local_1c1[17]));
        sub_144fb4f10(v19, local_178, (uint32_t)v8);
        sub_144fb4f10(v19, local_198, (uint32_t)v11);
        v21 = *(uint128_t *)&local_178[64];
        v20 = *(uint128_t *)local_198;
        v22 = v_fsub32x4(v20, v21);
        v23 = v_shuffle32x4(v_fmul32x4(v22, v22), 0, 0, 1, 2, 7);
        v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
        v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
        v26 = rsqrtps(v25);
        v27 = *(uint128_t *)local_178;
        v28 = v_fsub32x4(v27, v21);
        v29 = v_fsub32x4(v27, v20);
        v30 = v_shuffle32x4(v_fmul32x4(v28, v28), 0, 0, 1, 2, 7);
        v31 = v_shuffle32x4(v_fmul32x4(v29, v29), 0, 0, 1, 2, 7);
        v32 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
        v33 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
        v34 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
        v35 = rsqrtps(v34);
        v36 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7)));
        v37 = as_f32(rsqrtss(as_u32(v36)));
        *(float_u *)&local_1c1[13] = f32_min_x86(as_f32((uint32_t)v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v34) & (uint32_t)v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v35, v35), v34), u128(0x3f0000003f000000, 0x3f0000003f000000)), v35, v35), v34)), as_f32((uint32_t)v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v25) & (uint32_t)v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v26, v26), v25), u128(0x3f0000003f000000, 0x3f0000003f000000)), v26, v26), v25)));
        v18 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v36) & as_u32(f32_fma(f32_fma(v37 * v37 * v36, -0.5f, 0.5f), v37, v37) * v36)) * 0.25f;
    }
    *(float_u *)&local_1c1[37] = v18;
    *(float_u *)&local_1c1[33] = 1.0f / v18;
    v38 = 0;
    v39 = 0;
    do {
        v40 = ((uint64_t)(sub_142e61820(v6, v38)));
        if (v40 == 0) goto continue_b24;
        v41 = (struct s_1432aa840_33 *)a1->f0x20_64;
        v42 = sub_140e43150(v41->f0x58_32, v41->f0x84_8, *(uint32_u *)v40);
        if ((uint32_t)v42 == -1) goto continue_b24;
        VCALL(a1, 29)(a1, (uint32_t)v42, local_178);
        sub_144f2b0e0(&local_118);
        v43 = v_fsub32x4(*(uint128_t *)&local_178[48], local_118);
        v44 = v_shuffle32x4(v_fmul32x4(v43, v43), 0, 0, 1, 2, 7);
        v45 = v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7));
        v46 = v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7));
        v47 = rsqrtps(v46);
        v48 = v_fcmp_olt32x4(0, v46) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v47, v47), v46), u128(0x3f0000003f000000, 0x3f0000003f000000)), v47, v47), v43);
        sub_1451fccf0(&local_128);
        v49 = *(uint128_t *)(v40 + 16);
        v50 = *(uint128_t *)(v40 + 32);
        v51 = v_shuffle32x4(v_fmul32x4(v48, local_128), 0, 0, 1, 2, 7);
        v52 = v_fadd32x4(v_shuffle32x4(v51, v51, 0, 2, 4, 6), v_shuffle32x4(v51, v51, 1, 3, 5, 7));
        v53 = v_fadd32x4(v_shuffle32x4(v52, v52, 0, 2, 4, 6), v_shuffle32x4(v52, v52, 1, 3, 5, 7));
        v54 = as_f32((uint32_t)(~insert128(v53, (uint32_t)-(int32_t)(as_f32((uint32_t)v53) <= 0.9f), 0, 32) & insert128(0x411ffffe, as_u32(f32_fma(as_f32((uint32_t)v53), 9.999998f, -8.999998f)), 0, 32))) * a2;
        if (__builtin_expect(!!(!(v38 > 1)), 1)) {
            if (*(uint8_t *)&local_1c1[1] != 0 || (*(uint8_t *)local_1c1 & 4) == 0) goto continue_b24;
            v56 = 11;
            if (*(uint8_t *)&local_1c1[25] != 0) {
                sub_144fb4f10(((struct class_146699e40 *)(*(uint64_u *)&local_1c1[17])), local_198, (uint32_t)v42);
                v57 = v_fsub32x4(*(uint128_t *)local_198, *(uint128_u *)&local_178[64]);
                v58 = v_shuffle32x4(v_fmul32x4(v57, v57), 0, 0, 1, 2, 7);
                v59 = v_fadd32x4(v_shuffle32x4(v58, v58, 0, 2, 4, 6), v_shuffle32x4(v58, v58, 1, 3, 5, 7));
                v60 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v59, v59, 0, 2, 4, 6), v_shuffle32x4(v59, v59, 1, 3, 5, 7)));
                v61 = as_f32(rsqrtss(as_u32(v60)));
                v62 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v60) & as_u32(f32_fma(f32_fma(v61 * v61 * v60, -0.5f, 0.5f), v61, v61) * v60)) - *(float_u *)&local_1c1[13];
                v63 = as_f32((uint32_t)~(int32_t)-(int32_t)(v62 < 0.0f) & as_u32(f32_min_x86(*(float_u *)&local_1c1[37], v62))) * *(float_u *)&local_1c1[33];
                v54 = v54 * f32_fma(v63 * v63, f32_fma(v63, 2.0f, -3.0f), 1.0f);
            }
        } else {
            v55 = *(uint8_t *)local_1c1;
            if ((v55 & 2) != 0) {
                v56 = 13;
            } else {
                if ((v55 & 1) == 0) goto continue_b24;
                v56 = 14;
            }
        }
        v64 = ((char *)((void *)v1)) + ((uint32_t)((uint64_t)(uint16_t)v39 * 3) << 6);
        *(uint8_t *)(((char *)(v64)) + 160) = v56;
        *(uint32_u *)(((char *)(v64)) + 72) = v42;
        *(float_u *)(((char *)(v64)) + 68) = v54;
        v65 = *(v256_u *)&local_178[32];
        *(v256_u *)v64 = *(v256_u *)local_178;
        v66 = ((char *)(v64)) + 32;
        *(v256_u *)v66 = v65;
        *(uint64_u *)(((char *)(v64)) + 168) = a1->f0x28_64;
        v67 = *(uint128_t *)v64;
        v68 = ((char *)(v64)) + 16;
        v69 = *(uint128_t *)v68;
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v50, 0)) & 7) != 0) {
            v70 = v_fmul32x4(0, v67);
            v71 = *(uint128_t *)v66;
            v72 = (uint32_t)v50;
            v73 = v_fmuladd32x4(v71, v_shuffle32x4(v50, v50, 2, 2, 6, 6), v_fmuladd32x4(v69, v_shuffle32x4(v50, v50, 1, 1, 5, 5), v_fmuladd32x4(v67, v_shuffle32x4(v72, v72, 0, 0, 0, 0), *(uint128_u *)(((char *)(v64)) + 48))));
            v67 = v_fmuladd32x4(v71, 0, v_fmuladd32x4(v69, 0, v67));
            v74 = v_fadd32x4(v71, v_fmuladd32x4(v69, 0, v70));
            v69 = v_fmuladd32x4(v71, 0, v_fadd32x4(v69, v70));
        } else {
            v73 = *(uint128_t *)(((char *)(v64)) + 48);
            v74 = *(uint128_t *)v66;
        }
        v75 = v_fmul32x4(v49, 0x3f80000000000000);
        v76 = v_fmul32x4(v49, u128(0x3f800000, 0x0));
        v77 = v_fmul32x4(v49, 0x3f800000);
        v78 = (uint32_t)v77;
        v79 = (uint32_t)v75;
        *(uint128_t *)v64 = v_fmuladd32x4(v74, v_shuffle32x4(v77, v77, 2, 2, 6, 6), v_fmuladd32x4(v69, v_shuffle32x4(v77, v77, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v78, v78, 0, 0, 0, 0), v67)));
        v80 = (uint32_t)v76;
        *(uint128_t *)v68 = v_fmuladd32x4(v74, v_shuffle32x4(v75, v75, 2, 2, 6, 6), v_fmuladd32x4(v69, v_shuffle32x4(v75, v75, 1, 1, 5, 5), v_fmul32x4(v67, v_shuffle32x4(v79, v79, 0, 0, 0, 0))));
        *(uint128_t *)v66 = v_fmuladd32x4(v74, v_shuffle32x4(v76, v76, 2, 2, 6, 6), v_fmuladd32x4(v69, v_shuffle32x4(v76, v76, 1, 1, 5, 5), v_fmul32x4(v67, v_shuffle32x4(v80, v80, 0, 0, 0, 0))));
        *(uint128_t *)(((char *)(v64)) + 48) = v_fmuladd32x4(0, v74, v_fmuladd32x4(0, v69, v_fmuladd32x4(0, v67, v73)));
        v39 = v39 + 1;
    continue_b24:
        v38 = v38 + 1;
    } while (v38 != 4);
    if ((uint16_t)v39 != 0) {
        v81 = *(uint32_u *)&g_148528240;
        *(ptr_u *)local_198 = a1;
        v82 = v81 * 48;
        v83 = v82 + (uint64_t)g_1485281e0;
        sub_140004b40(((struct s_140004b40_0 *)(&g_148528248)));
        v84 = (struct s_1432aa840_34 *)sub_144f99da0(a1->f0x9c_32);
        v85 = ((char *)((void *)&g_1485281f0)) + v82;
        while (v84 != NULL) {
            local_180 = (uint64_t)v84;
            sub_1432aa4a0(((struct s_1432aa4a0_0 *)(v85)), ((struct s_1432aa4a0_1 *)(local_178)), &local_180);
            v86 = *(uint32_u *)&local_178[12];
            v87 = *(ptr_u *)local_178;
            if (*(uint8_t *)&local_178[16] == 1) {
                v88 = ((char *)(v87)) + v86 * 80;
                *(uint16_u *)(((char *)(v88)) + 16) = 0;
                *(uint8_t *)(((char *)(v88)) + 18) = 0;
                *(uint64_u *)(((char *)(v88)) + 32) = 0;
                *(uint32_u *)(((char *)(v88)) + 40) = 0;
                *(uint128_t *)(((char *)(v88)) + 48) = 0;
                *(uint128_u *)(((char *)(v88)) + 60) = 0;
            }
            *(uint8_t *)(((char *)(v87)) + v86 * 80 + 18) = *(uint8_t *)v83;
            ((void (*)(FD_ANYARGS))sub_1432a97d0)(v84, __noarg);
            v84 = (struct s_1432aa840_34 *)sub_144f99dc0(v84->f0x9c_32);
        }
        sub_1432aa4a0(((struct s_1432aa4a0_0 *)(((char *)((void *)&g_1485281f0)) + v82)), ((struct s_1432aa4a0_1 *)(local_178)), local_198);
        if (*(uint8_t *)&local_178[16] == 0) {
            v90 = *(ptr_u *)local_178;
            v89 = *(uint32_u *)&local_178[12];
        } else {
            v89 = *(uint32_u *)&local_178[12];
            v90 = *(ptr_u *)local_178;
            v91 = ((char *)(v90)) + v89 * 80;
            *(uint16_u *)(((char *)(v91)) + 16) = 0;
            *(uint8_t *)(((char *)(v91)) + 18) = 0;
            *(uint64_u *)(((char *)(v91)) + 32) = 0;
            *(uint32_u *)(((char *)(v91)) + 40) = 0;
            *(uint128_t *)(((char *)(v91)) + 48) = 0;
            *(uint128_u *)(((char *)(v91)) + 60) = 0;
        }
        v92 = ((char *)(v90)) + v89 * 80;
        v93 = ((struct s_140a03eb0_0 *)(((char *)(v92)) + 16));
        *(uint16_u *)v93 = 256;
        *(uint8_t *)(((char *)(v92)) + 18) = *(uint8_t *)v83;
        v94 = *(ptr_u *)(((char *)(v92)) + 64);
        if (*(uint16_u *)(((char *)(v92)) + 74) >= (uint16_t)v39) {
            v95 = (uint16_t)v39;
            v96 = v94;
        } else {
            v97 = *(uint16_u *)(((char *)(v92)) + 72);
            *(ptr_u *)&local_1c1[25] = v93;
            *(uint64_u *)&local_1c1[17] = (uint16_t)v39;
            v96 = (void *)sub_144d9c140(16, (uint64_t)((uint32_t)(uint16_t)v39 << 6) * 3);
            *(uint64_u *)&local_1c1[1] = v97;
            if (v97 != 0) {
                v98 = (uint64_t)((uint32_t)*(uint64_u *)&local_1c1[1] << 6) * 3;
                v99 = 0;
                do {
                    v100 = ((char *)(v96)) + v99;
                    if (v100 != NULL) {
                        v101 = ((char *)(v94)) + v99;
                        memcpy(v100, v101, 176);
                        *(uint64_u *)(((char *)(v100)) + 176) = *(uint64_u *)(((char *)(v101)) + 176);
                    }
                    v99 = v99 + 192;
                } while (v98 != v99);
            }
            v102 = *(uint64_u *)&local_1c1[1];
            v95 = *(uint64_u *)&local_1c1[17];
            if ((uint16_t)v102 != (uint16_t)v39) {
                v103 = concat256_128(__clobbered_ymm1h, __clobbered_xmm1);
                v104 = v_eq32x8(v103, v103);
                v105 = ((struct s_1432a9910_40 *)(((char *)(v96)) + ((uint32_t)(v102 * 3) << 6)));
                v106 = ((uint32_t)(v95 * 3) << 6) - (uint64_t)((uint32_t)v102 << 6) * 3;
                do {
                    if (v105 != NULL) {
                        v105->f0x40_64 = 0;
                        v105->f0x88_32 = 0;
                        *(uint128_t *)(((char *)((void *)v105)) + 144) = 0;
                        *(uint128_u *)(((char *)((void *)v105)) + 168) = 0;
                        *(v256_u *)(((char *)((void *)v105)) + 72) = v104;
                        *(v256_u *)(((char *)((void *)v105)) + 104) = v104;
                    }
                    v105 = ((struct s_1432a9910_40 *)(((char *)((void *)v105)) + 192));
                    v106 = v106 - 192;
                } while (v106 != 0);
            }
            if (v94 != NULL) {
                sub_144d9c130(((uint64_t)(v94)));
            }
            v93 = ((struct s_140a03eb0_0 *)(*(ptr_u *)&local_1c1[25]));
            v93->f0x3a_16 = v39;
            v93->f0x30_64 = (uint64_t)v96;
        }
        v93->f0x38_16 = v39;
        v107 = ((uint32_t)(v95 * 3) << 6) + (uint64_t)v1;
        v108 = 0;
        do {
            v109 = ((char *)((void *)v1)) + v108;
            v110 = ((char *)(v96)) + v108;
            memcpy(v110, v109, 176);
            *(uint64_u *)(((char *)(v110)) + 176) = *(uint64_u *)(((char *)(v109)) + 176);
            v108 = v108 + 192;
        } while ((uint64_t)v109 + 192 != v107);
        *(uint8_t *)v83 = *(uint8_t *)v83 + 1;
        sub_1432a97d0(a1);
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_148528248)));
    }
    if (!v2) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    return;
}

void sub_1432ab2b0(struct s_1432ab2b0_0 *a1, void *a2, void *a3)
{
    uint8_t v1;
    uint32_t v2, v3;
    struct s_1432ab2b0_32 *v4;

    if ((uint8_t)sub_142814da0(a1) == 0) {
        v1 = a1->f0x30_8;
        if (v1 == 3) {
            v2 = 0x3f000000;
            v3 = 0x3f800000;
        } else if (v1 != 2) {
            v2 = 0x3f800000;
            v3 = 0x3fc00000;
        } else {
            v4 = (struct s_1432ab2b0_32 *)a1->f0x20_64;
            if (v4 == NULL) {
                v2 = 0x3f800000;
                v3 = 0x3fc00000;
            } else if ((v4->f0x404_8 & 2) != 0) {
                v2 = 0x3fc00000;
                v3 = 0x40200000;
            } else {
                v2 = 0x3f800000;
                v3 = 0x3fc00000;
            }
        }
    } else {
        v2 = 0x40400000;
        v3 = 0x40800000;
    }
    *(uint32_u *)a2 = v2;
    *(uint32_u *)a3 = v3;
    return;
}

void sub_1432ab340(struct s_1416e7390_1 *a1, struct s_1432ab340_1 *a2, uint64_t a3, uint32_t a4, uint8_t a5, uint8_t a6, uint32_t a7)
{
    float v1, v108, v109, v110, v111, v112, v114;
    uint8_t v2, v3, v100, v150;
    uint128_t v4, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v36, v40, v55,
        v59, v75, v79, v102, v103, v105, v106, v107, v113, v115, v116, v117, v118, v119, v120, v121, v122,
        v123, v124, v125, v126, v127, v128, v129, v130, v131, v133, v134, v152;
    struct s_1432ab340_32 *v5;
    uint64_t v6, v28, v29, v30, v49, v69, v89, v93, v95, v96, v97, v104, v132, v138, v143, v144, v145,
        v146, v147, v159, v160, v161, v165, v166, v167;
    uint32_t v22, v23, v25, v26, v27, v31, v32, v35, v37, v38, v41, v43, v44, v45, v46, v50, v51, v54,
        v56, v57, v60, v62, v63, v64, v65, v68, v70, v71, v74, v76, v77, v80, v82, v83, v84, v85, v101,
        v135, v151, v156;
    struct s_1432ab340_33 *v24;
    struct s_1432a96c0_2 *v33;
    void *v34, *v39, *v42, *v53, *v58, *v61, *v73, *v78, *v81, *v90, *v94, *v139, *v141, *v148, *v149,
        *v153, *v155, *v157, *v158, *v162, *v163, *v169, *v170, *v171;
    v256_t v47, v66, v86, v91, v92, v136, v137;
    int32_t v48, v67, v87, v88;
    struct s_1432a96c0_2 *v52;
    struct s_1432a96c0_2 *v72;
    struct s_1432ab340_34 *v98;
    struct s_1432ab340_35 *v99;
    int16_t v140, v154, v168;
    struct s_1432ab340_36 *v142;
    struct s_1432ab340_37 *v164;
    uint8_t local_11e8[64];
    uint8_t local_11a8[64];
    uint32_t local_1168;
    uint8_t local_1164[20];
    uint8_t local_1150[104];
    uint128_t local_10e8;
    uint128_t local_10d8;
    uint128_t local_10c8;
    uint8_t local_10b8[2052];
    uint8_t local_8a8[128];
    uint8_t local_818[1840];

    __chkstk();
    v1 = as_f32(a7);
    v2 = a6;
    v3 = a5;
    sub_1432ab2b0(a2, local_1164, &local_1168);
    if (((uint8_t)a4 | v3) == 0) {
        if ((!(0.0f >= v1) & v2) == 0) {
            return;
        }
    } else if (0.0f >= v1) {
        return;
    }
    if ((uint8_t)sub_143627ef0(a2) == 0) {
        return;
    }
    v4 = *(uint128_t *)(((char *)((void *)a1)) + 112);
    local_10d8 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    local_10c8 = v4;
    if ((uint8_t)sub_1432a9620(&local_10c8, &local_10d8) == 0) {
        return;
    }
    if ((uint8_t)sub_1416e7390(a2->f0x9c_32, a1) == 0) {
        return;
    }
    v5 = (struct s_1432ab340_32 *)sub_140c63a70(a2);
    if (v5 == NULL) {
        return;
    }
    v6 = *(int32_u *)&g_14a210d10;
    *(uint64_u *)&local_1164[12] = a3;
    memcpy(local_818, g_14a94bbb0 + v6 * 1840, 1840);
    sub_144fa0510(((struct s_140031a00_35 *)(local_818)), 0.0, 0.0);
    sub_145252bd0(((struct s_140096f50_193 *)(local_8a8)), local_818, 1);
    *(uint128_t *)local_10b8 = 0;
    VCALL(a2, 68)(a2, local_10b8, 1);
    v7 = *(uint32_u *)&local_10b8[8];
    v8 = v_shuffle32x4(v7, v7, 0, 0, 0, 0);
    v9 = *(uint128_t *)&local_8a8[96];
    v10 = *(uint128_t *)&local_8a8[112];
    v11 = *(uint128_t *)&local_8a8[32];
    v12 = *(uint128_t *)&local_8a8[48];
    v13 = *(uint128_t *)&local_8a8[16];
    v14 = *(uint32_u *)&local_10b8[4];
    v15 = v_shuffle32x4(v14, v14, 0, 0, 0, 0);
    v16 = *(uint128_t *)&local_8a8[80];
    v17 = *(uint32_u *)local_10b8;
    v18 = v_shuffle32x4(v17, v17, 0, 0, 0, 0);
    v19 = *(uint128_t *)local_8a8;
    v20 = *(uint128_t *)&local_8a8[64];
    v21 = *(uint32_u *)&local_10b8[12];
    *(uint128_t *)&local_1150[56] = v13;
    *(uint128_t *)&local_1150[88] = v9;
    *(uint128_t *)&local_1150[72] = v10;
    if ((v_fcmp_ugt32x4(v_fmax_x86_32x4(v_fmuladd32x4(v19, v18, v_fmuladd32x4(v13, v15, v_fmuladd32x4(v11, v8, v12))), v_fmuladd32x4(v20, v18, v_fmuladd32x4(v16, v15, v_fmuladd32x4(v9, v8, v10)))), v_shuffle32x4(v21, v21, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
        return;
    }
    v22 = a2->f0x9c_32;
    if ((uint8_t)sub_1451e64e0(v22) != 0) {
        v23 = v22;
    } else {
        sub_140651480(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), a2, 21, 0, 1, 5);
        v23 = a2->f0x9c_32;
    }
    v24 = (struct s_1432ab340_33 *)sub_141fc7d90(v23);
    if (v24 == NULL) {
        return;
    }
    if ((uint8_t)a4 == 0) {
        v25 = 0;
    } else {
        v25 = v5->f0x60_16;
    }
    if (v3 == 0) {
        v26 = 0;
    } else {
        v26 = v5->f0x70_16;
    }
    if (v2 == 0) {
        v27 = 0;
    } else {
        v27 = v5->f0x80_16;
    }
    *(uint32_u *)&local_11e8[48] = v27;
    v28 = 24;
    do {
        v29 = (uint64_t)local_11e8 + v28;
        *(uint32_u *)(v29 + 280) = 0;
        *(uint64_u *)(v29 + 288) = 0;
        *(uint32_u *)(v29 + 296) = 0;
        *(uint8_t *)(v29 + 300) = 0;
        *(uint32_u *)(v29 + 304) = 0;
        v28 = v28 + 32;
    } while (v28 != 2072);
    *(uint32_u *)&local_10b8[2048] = 0;
    if (v25 != 0) {
        v30 = 0;
        do {
            v31 = *(uint32_u *)&g_14a9b1a88;
            v32 = *(uint32_u *)(v5->f0x58_64 + (v30 << 2));
            if (v31 == 0) {
                v33 = NULL;
            } else {
                v34 = *(ptr_u *)&g_14a9b1a90;
                v35 = v31 - 1;
                v36 = (uint8_t)v32 & 0x7f;
                v37 = v32 >> 7;
                for (;;) {
                    v38 = v37 & v35;
                    v39 = ((char *)(v34)) + (uint64_t)v38 * 272;
                    v40 = *(uint128_t *)v39;
                    v41 = movemask8x16(v_eq8x16(v40, v_shuffle8x16(v36, v36, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v41 != 0) {
                        v42 = ((char *)(v39)) + 16;
                        v43 = (uint16_t)v41;
                        do {
                            v44 = ctz32(v43);
                            if (*(uint32_u *)(((char *)(v42)) + (v44 << 4)) != v32) goto continue_1432ab73e;
                            v45 = (v38 << 4) | v44;
                            if (v45 == -1) {
                                v33 = NULL;
                                goto L_b34;
                            }
                            v33 = ((struct s_1432a96c0_2 *)(*(ptr_u *)(((char *)(v34)) + (uint64_t)(v45 >> 4) * 272 + ((v44 & 0xf) << 4) + 24)));
                            goto L_b34;
                        continue_1432ab73e:
                            v46 = (v43 - 1) & v43;
                            v43 = v46;
                        } while (v43 != 0);
                    }
                    if (movemask8x16(v_select8x16(v40, v_neg8x16(v40), v40) & v_ne8x16(v40, 0)) != 0) break;
                    v37 = v38 + 1;
                }
                v33 = NULL;
            }
        L_b34:
            *(uint32_u *)local_11a8 = 0;
            *(uint64_u *)&local_11a8[8] = 0;
            *(uint32_u *)&local_11a8[16] = 0;
            *(uint8_t *)&local_11a8[20] = 0;
            *(uint32_u *)&local_11a8[24] = 0;
            if ((uint8_t)sub_1432a96c0(((struct s_1432a96c0_0 *)(local_11a8)), ((struct class_1462e6510 *)(a2)), v33, v32, ((uint64_t)(v24))) != 0) {
                v47 = *(v256_u *)local_11a8;
                v48 = *(uint32_u *)&local_10b8[2048];
                *(uint32_u *)&local_10b8[2048] = v48 + 1;
                *(v256_u *)(local_11e8 + ((int64_t)v48 << 5) + 304) = v47;
            }
            v30 = v30 + 1;
        } while (v30 != v25);
    }
    if (v26 != 0) {
        v49 = 0;
        do {
            v50 = *(uint32_u *)&g_14a9b1a88;
            v51 = *(uint32_u *)(v5->f0x68_64 + (v49 << 2));
            if (v50 == 0) {
                v52 = NULL;
            } else {
                v53 = *(ptr_u *)&g_14a9b1a90;
                v54 = v50 - 1;
                v55 = (uint8_t)v51 & 0x7f;
                v56 = v51 >> 7;
                for (;;) {
                    v57 = v56 & v54;
                    v58 = ((char *)(v53)) + (uint64_t)v57 * 272;
                    v59 = *(uint128_t *)v58;
                    v60 = movemask8x16(v_eq8x16(v59, v_shuffle8x16(v55, v55, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v60 != 0) {
                        v61 = ((char *)(v58)) + 16;
                        v62 = (uint16_t)v60;
                        do {
                            v63 = ctz32(v62);
                            if (*(uint32_u *)(((char *)(v61)) + (v63 << 4)) != v51) goto continue_1432ab86c;
                            v64 = (v57 << 4) | v63;
                            if (v64 == -1) {
                                v52 = NULL;
                                goto L_b50;
                            }
                            v52 = ((struct s_1432a96c0_2 *)(*(ptr_u *)(((char *)(v53)) + (uint64_t)(v64 >> 4) * 272 + ((v63 & 0xf) << 4) + 24)));
                            goto L_b50;
                        continue_1432ab86c:
                            v65 = (v62 - 1) & v62;
                            v62 = v65;
                        } while (v62 != 0);
                    }
                    if (movemask8x16(v_select8x16(v59, v_neg8x16(v59), v59) & v_ne8x16(v59, 0)) != 0) break;
                    v56 = v57 + 1;
                }
                v52 = NULL;
            }
        L_b50:
            *(uint32_u *)local_11a8 = 0;
            *(uint64_u *)&local_11a8[8] = 0;
            *(uint32_u *)&local_11a8[16] = 0;
            *(uint8_t *)&local_11a8[20] = 0;
            *(uint32_u *)&local_11a8[24] = 0;
            if ((uint8_t)sub_1432a96c0(((struct s_1432a96c0_0 *)(local_11a8)), ((struct class_1462e6510 *)(a2)), v52, v51, ((uint64_t)(v24))) != 0) {
                v66 = *(v256_u *)local_11a8;
                v67 = *(uint32_u *)&local_10b8[2048];
                *(uint32_u *)&local_10b8[2048] = v67 + 1;
                *(v256_u *)(local_11e8 + ((int64_t)v67 << 5) + 304) = v66;
            }
            v49 = v49 + 1;
        } while (v49 != v26);
    }
    v68 = *(uint32_u *)&local_11e8[48];
    if (v68 != 0) {
        v69 = 0;
        do {
            v70 = *(uint32_u *)&g_14a9b1a88;
            v71 = *(uint32_u *)(v5->f0x78_64 + (v69 << 2));
            if (v70 == 0) {
                v72 = NULL;
            } else {
                v73 = *(ptr_u *)&g_14a9b1a90;
                v74 = v70 - 1;
                v75 = (uint8_t)v71 & 0x7f;
                v76 = v71 >> 7;
                for (;;) {
                    v77 = v76 & v74;
                    v78 = ((char *)(v73)) + (uint64_t)v77 * 272;
                    v79 = *(uint128_t *)v78;
                    v80 = movemask8x16(v_eq8x16(v79, v_shuffle8x16(v75, v75, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v80 != 0) {
                        v81 = ((char *)(v78)) + 16;
                        v82 = (uint16_t)v80;
                        do {
                            v83 = ctz32(v82);
                            if (*(uint32_u *)(((char *)(v81)) + (v83 << 4)) != v71) goto continue_1432ab99c;
                            v84 = (v77 << 4) | v83;
                            if (v84 == -1) {
                                v72 = NULL;
                                goto L_b66;
                            }
                            v72 = ((struct s_1432a96c0_2 *)(*(ptr_u *)(((char *)(v73)) + (uint64_t)(v84 >> 4) * 272 + ((v83 & 0xf) << 4) + 24)));
                            goto L_b66;
                        continue_1432ab99c:
                            v85 = (v82 - 1) & v82;
                            v82 = v85;
                        } while (v82 != 0);
                    }
                    if (movemask8x16(v_select8x16(v79, v_neg8x16(v79), v79) & v_ne8x16(v79, 0)) != 0) break;
                    v76 = v77 + 1;
                }
                v72 = NULL;
            }
        L_b66:
            *(uint32_u *)local_11a8 = 0;
            *(uint64_u *)&local_11a8[8] = 0;
            *(uint32_u *)&local_11a8[16] = 0;
            *(uint8_t *)&local_11a8[20] = 0;
            *(uint32_u *)&local_11a8[24] = 0;
            if ((uint8_t)sub_1432a96c0(((struct s_1432a96c0_0 *)(local_11a8)), ((struct class_1462e6510 *)(a2)), v72, v71, ((uint64_t)(v24))) != 0) {
                v86 = *(v256_u *)local_11a8;
                v87 = *(uint32_u *)&local_10b8[2048];
                *(uint32_u *)&local_10b8[2048] = v87 + 1;
                *(v256_u *)(local_11e8 + ((int64_t)v87 << 5) + 304) = v86;
            }
            v69 = v69 + 1;
        } while (v69 != v68);
    }
    v88 = *(uint32_u *)&local_10b8[2048];
    if (v88 < 1) {
        return;
    }
    *(uint64_u *)&local_11e8[48] = ((uint64_u)(sub_144fa1050(a2->f0x9c_32)));
    v24->f0x4_32 = 0;
    v89 = ((int64_t)v88 << 6) + ((int64_t)v88 << 7);
    v90 = (void *)sub_144d9c140(16, v89);
    v91 = concat256_128(__clobbered_ymm1h, __clobbered_xmm1);
    v92 = v_eq32x8(v91, v91);
    v93 = 0;
    do {
        v94 = ((char *)(v90)) + v93;
        if (v94 != NULL) {
            *(uint64_u *)(((char *)(v94)) + 64) = 0;
            *(uint32_u *)(((char *)(v94)) + 136) = 0;
            *(uint128_t *)(((char *)(v94)) + 144) = 0;
            *(uint128_u *)(((char *)(v94)) + 168) = 0;
            *(v256_u *)(((char *)(v94)) + 72) = v92;
            *(v256_u *)(((char *)(v94)) + 104) = v92;
        }
        v93 = v93 + 192;
    } while (v89 != v93);
    *(uint64_u *)&local_1164[4] = v88;
    *(uint64_u *)&local_11e8[56] = 0;
    *(uint128_t *)&local_1150[40] = v19;
    *(uint128_t *)&local_1150[24] = v16;
    *(uint128_t *)&local_1150[8] = v20;
    v95 = (int64_t)v88 << 5;
    v96 = 0;
    do {
        v97 = (uint64_t)local_11e8 + v96;
        v98 = ((struct s_1432ab340_34 *)(*(ptr_u *)(v97 + 312)));
        if (v98 == NULL) goto continue_b91;
        v99 = (struct s_1432ab340_35 *)v98->f0x8_64;
        if (v99 == NULL) goto continue_b91;
        v100 = v98->f0x64_8;
        sub_142b7ec60(v24, *(uint32_u *)(v97 + 304));
        sub_140a8cf50(((struct s_1401b6170_1 *)(v98)), ((struct s_1404f4210_35 *)(local_11a8)), ((struct s_140007210_32 *)(*(uint64_u *)&local_11e8[48])), 0);
        v101 = ((uint32_t (*)(FD_ANYARGS))VCALL(v99, 1))(v99);
        if (v101 == 2) {
            v102 = v99->f0x8_64;
            v103 = v_fmul32x4(v_shuffle32x4(v102, v102, 0, 1, 4, 4), u128(0x3f9cc4723f9cc472, 0x3f5db3d03f9cc472));
        } else if (v101 == 1) {
            v104 = v99->f0x8_64;
            v105 = v99->f0x10_32;
            v103 = v_shuffle32x4(v_shuffle32x4(insert128(v105, v104, 64, 64), (uint128_t)v104, 0, 2, 5, 7), v105, 0, 1, 2, 4);
        } else if (v101 != 0) {
            v103 = 0;
        } else {
            v106 = v99->f0x8_32;
            v103 = v_shuffle32x4(v106, v106, 0, 0, 0, 0);
        }
        if ((v100 & 4) == 0) {
            v107 = u128(0x400ccccd400ccccd, 0x400ccccd400ccccd);
        } else {
            v107 = u128(0x4053333440533334, 0x4053333440533334);
        }
        if (*(uint8_t *)(v97 + 324) != 0) {
            v108 = 0.25f;
        } else {
            v108 = 1.0f;
        }
        v109 = 1.0f - *(float_u *)(v97 + 320);
        v110 = v109 * v109;
        v111 = f32_min_x86(f32_fma(-v109, v110 * v110, 1.0f) * v1, v108);
        v112 = v111 * as_f32((uint32_t)sub_1432a9740(*(uint32_u *)(v97 + 328)));
        if (!(v112 > 0.0f)) goto continue_b91;
        v113 = v_fmul32x4(v103, v107);
        v114 = f32_max_x86(f32_max_x86(as_f32((uint32_t)v113), as_f32((uint32_t)v_shuffle32x4(v113, v113, 1, 1, 3, 3))), as_f32((uint32_t)v_shuffle64x2(v113, v113, 1, 2)));
        if (!(v114 > 0.0f)) goto continue_b91;
        v115 = *(uint32_u *)&local_11a8[56];
        v116 = v_shuffle32x4(v115, v115, 0, 0, 0, 0);
        v117 = *(uint32_u *)&local_11a8[52];
        v118 = v_shuffle32x4(v117, v117, 0, 0, 0, 0);
        v119 = *(uint32_u *)&local_11a8[48];
        v120 = v_shuffle32x4(v119, v119, 0, 0, 0, 0);
        if ((v_fcmp_ugt32x4(v_fmax_x86_32x4(v_fmuladd32x4(v19, v120, v_fmuladd32x4(v118, *(uint128_u *)&local_1150[56], v_fmuladd32x4(v11, v116, v12))), v_fmuladd32x4(v20, v120, v_fmuladd32x4(v16, v118, v_fmuladd32x4(v116, *(uint128_u *)&local_1150[88], *(uint128_t *)&local_1150[72])))), v_shuffle32x4((uint128_t)as_u32(v114), (uint128_t)as_u32(v114), 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            v121 = *(uint128_t *)local_11a8;
            v122 = v_fmul32x4(v113, 0x3f80000000000000);
            v123 = *(uint128_t *)&local_11a8[16];
            v124 = *(uint128_t *)&local_11a8[32];
            v125 = v_fmul32x4(v113, 0x3f800000);
            v126 = v_fmul32x4(v113, u128(0x3f800000, 0x0));
            v127 = (uint32_t)v125;
            v128 = v_shuffle32x4(v125, v125, 2, 2, 6, 6);
            v129 = (uint32_t)v122;
            v130 = (uint32_t)v126;
            v131 = v_fmuladd32x4(0, v124, v_fmuladd32x4(0, v123, v_fmuladd32x4(0, v121, *(uint128_u *)&local_11a8[48])));
            v132 = VCALL(v98, 4)(v98, v124, v123, v128,   &v133,   &v134);
            v135 = *(uint64_u *)&local_11e8[56];
            v20 = *(uint128_t *)&local_1150[8];
            v136 = concat256_128(v133, v134);
            v137 = v_eq32x8(v136, v136);
            v138 = a2->f0x28_64;
            v139 = ((char *)(v90)) + ((uint32_t)((uint64_t)(uint16_t)v135 * 3) << 6);
            *(uint128_t *)v139 = v_fmuladd32x4(v124, v128, v_fmuladd32x4(v123, v_shuffle32x4(v125, v125, 1, 1, 5, 5), v_fmul32x4(v121, v_shuffle32x4(v127, v127, 0, 0, 0, 0))));
            *(uint128_t *)(((char *)(v139)) + 16) = v_fmuladd32x4(v124, v_shuffle32x4(v122, v122, 2, 2, 6, 6), v_fmuladd32x4(v123, v_shuffle32x4(v122, v122, 1, 1, 5, 5), v_fmul32x4(v121, v_shuffle32x4(v129, v129, 0, 0, 0, 0))));
            *(uint128_t *)(((char *)(v139)) + 32) = v_fmuladd32x4(v124, v_shuffle32x4(v126, v126, 2, 2, 6, 6), v_fmuladd32x4(v123, v_shuffle32x4(v126, v126, 1, 1, 5, 5), v_fmul32x4(v121, v_shuffle32x4(v130, v130, 0, 0, 0, 0))));
            v19 = *(uint128_t *)&local_1150[40];
            v16 = *(uint128_t *)&local_1150[24];
            *(uint128_t *)(((char *)(v139)) + 48) = v131;
            *(uint32_u *)(((char *)(v139)) + 64) = 0x3f800000;
            *(float_u *)(((char *)(v139)) + 68) = v112;
            *(v256_u *)(((char *)(v139)) + 104) = v137;
            *(v256_u *)(((char *)(v139)) + 72) = v137;
            *(uint32_u *)(((char *)(v139)) + 136) = 0;
            *(uint128_t *)(((char *)(v139)) + 144) = 0;
            *(uint8_t *)(((char *)(v139)) + 160) = (uint32_t)v132 != 0;
            *(uint64_u *)(((char *)(v139)) + 168) = v138;
            *(uint64_u *)(((char *)(v139)) + 176) = 0;
            *(uint64_u *)&local_11e8[56] = v135 + 1;
        }
    continue_b91:
        v96 = v96 + 32;
    } while (v95 != v96);
    v140 = *(uint64_u *)&local_11e8[56];
    if (v140 != 0) {
        v141 = (void *)a2->f0x28_64;
        if (v141 != NULL) {
            v142 = (struct s_1432ab340_36 *)sub_1450705c0(v141);
            if (v142 != NULL) {
                sub_1414799f0(v142->f0x30_32, local_11a8);
                sub_141479a20((uint16_t)v142->f0x20_32, local_1150);
                if (0.01f >= f32_max_x86(f32_max_x86(f32_max_x86(*(float_u *)local_11a8, *(float_u *)&local_11a8[4]), *(float_u *)&local_11a8[8]), f32_max_x86(f32_max_x86(*(float_u *)&local_11a8[12], *(float_u *)local_1150), *(float_u *)&local_1150[4]))) {
                    local_10e8 = 0x3c23d70a;
                    sub_14280ead0(((struct s_141479730_0 *)(&g_148766950)), a2, &local_10e8, 1);
                }
                v140 = *(uint64_u *)&local_11e8[56];
            }
        }
        v143 = *(uint32_u *)&g_148528240;
        *(ptr_u *)local_1150 = a2;
        v144 = v143 * 48;
        v145 = v144 + (uint64_t)g_1485281e0;
        sub_140004b40(((struct s_140004b40_0 *)(&g_148528248)));
        sub_1432aa4a0(((struct s_1432aa4a0_0 *)(((char *)((void *)&g_1485281f0)) + v144)), ((struct s_1432aa4a0_1 *)(local_11a8)), local_1150);
        if (*(uint8_t *)&local_11a8[16] == 0) {
            v146 = *(uint32_u *)&local_11a8[12];
            v147 = *(uint64_u *)local_11a8;
        } else {
            v146 = *(uint32_u *)&local_11a8[12];
            v147 = *(uint64_u *)local_11a8;
            v148 = (void *)(v147 + v146 * 80);
            *(uint16_u *)(((char *)(v148)) + 16) = 0;
            *(uint8_t *)(((char *)(v148)) + 18) = 0;
            *(uint64_u *)(((char *)(v148)) + 32) = 0;
            *(uint32_u *)(((char *)(v148)) + 40) = 0;
            *(uint128_t *)(((char *)(v148)) + 48) = 0;
            *(uint128_u *)(((char *)(v148)) + 60) = 0;
        }
        v149 = (void *)(v147 + v146 * 80);
        *(uint16_u *)(((char *)(v149)) + 16) = 257;
        v150 = *(uint8_t *)v145;
        *(uint8_t *)v145 = ((v147 & 0xffffffffffffff00) | v150) + 1;
        *(uint8_t *)(((char *)(v149)) + 18) = v150;
        v151 = local_1168;
        v152 = *(uint128_t *)*(uint64_u *)&local_1164[12];
        *(uint32_u *)(((char *)(v149)) + 32) = *(uint32_u *)local_1164;
        *(uint32_u *)(((char *)(v149)) + 36) = v151;
        *(uint32_u *)(((char *)(v149)) + 40) = 0;
        *(uint128_t *)(((char *)(v149)) + 48) = v152;
        v153 = ((char *)(v149)) + 72;
        v154 = *(uint16_u *)v153;
        v155 = ((char *)(v149)) + 74;
        v156 = v154 + (uint64_t)v140;
        if (v156 > *(uint16_u *)v155) {
            v157 = ((char *)(v149)) + 64;
            v158 = *(ptr_u *)v157;
            *(uint32_u *)&local_11e8[48] = v156;
            v159 = sub_144d9c140(16, v156 * 192);
            if (v154 != 0) {
                v160 = (uint64_t)((uint32_t)v154 << 6) * 3;
                v161 = 0;
                do {
                    v162 = (void *)(v159 + v161);
                    if (v162 != NULL) {
                        v163 = ((char *)(v158)) + v161;
                        memcpy(v162, v163, 176);
                        *(uint64_u *)(((char *)(v162)) + 176) = *(uint64_u *)(((char *)(v163)) + 176);
                    }
                    v161 = v161 + 192;
                } while (v160 != v161);
            }
            v164 = (struct s_1432ab340_37 *)(v159 + ((uint32_t)((uint64_t)v154 * 3) << 6));
            v165 = (uint64_t)((uint32_t)v140 << 6) * 3;
            do {
                if (v164 != NULL) {
                    v164->f0x40_64 = 0;
                    v164->f0x88_32 = 0;
                    *(uint128_t *)(((char *)((void *)v164)) + 144) = 0;
                    *(uint128_u *)(((char *)((void *)v164)) + 168) = 0;
                    *(v256_u *)(((char *)((void *)v164)) + 72) = v92;
                    *(v256_u *)(((char *)((void *)v164)) + 104) = v92;
                }
                v164 = ((struct s_1432a9910_40 *)(((char *)((void *)v164)) + 192));
                v165 = v165 - 192;
            } while (v165 != 0);
            if (v158 != NULL) {
                sub_144d9c130(((uint64_t)(v158)));
            }
            *(uint16_u *)v155 = *(uint32_u *)&local_11e8[48];
            *(uint64_u *)v157 = v159;
        }
        v166 = (uint64_t)((uint32_t)v140 << 6) * 3;
        v167 = 0;
        do {
            v168 = *(uint16_u *)v153;
            v169 = *(ptr_u *)(((char *)(v149)) + 64);
            v170 = ((char *)(v90)) + v167;
            *(uint16_u *)v153 = v168 + 1;
            v171 = ((char *)(v169)) + ((uint32_t)((uint64_t)v168 * 3) << 6);
            memcpy(v171, v170, 176);
            v167 = v167 + 192;
            *(uint64_u *)(((char *)(v171)) + 176) = *(uint64_u *)(((char *)(v170)) + 176);
        } while (v166 != v167);
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_148528248)));
    }
    if (((v90 == NULL) | (*(uint16_u *)&local_1164[4] == 0)) != 0) {
        return;
    }
    sub_144d9c130(((uint64_t)(v90)));
    return;
}

void sub_1432ac130(struct s_1432ac130_0 *a1, void *a2, uint128_t a3, uint32_t a4, uint8_t a5, uint8_t a6)
{
    uint64_t r14;
    uint64_t rbp;
    uint8_t v1, v5, v6, v7, v85, v188;
    uint64_t v2, v11, v14, v16, v36, v43, v49, v52, v53, v54, v65, v72, v97, v103, v104, v107, v115, v116,
        v120, v123, v124, v128, v131, v132, v136, v139, v140, v146, v151, v162, v167, v173, v174, v177,
        v180, v181, v182, v184, v185, v189, v195, v198, v199, v200, v206, v207, v208;
    uint32_t v3, v8, v9, v10, v12, v13, v28, v30, v31, v41, v42, v44, v45, v48, v51, v57, v61, v87, v95,
        v141, v149, v157, v165, v194;
    struct s_1432ac130_32 *v4;
    struct s_1432ac130_33 *v15;
    uint128_t v17, v18, v19, v20, v21, v22, v23, v25, v62, v63, v68, v69, v70, v71, v73, v74, v75, v76,
        v77, v78, v79, v80, v81, v82, v83, v84, v88, v89, v94, v98, v99, v100, v109, v110, v117, v118,
        v125, v126, v133, v134, v142, v143, v148, v152, v153, v154, v158, v159, v164, v168, v169, v170,
        v190;
    struct s_1432ac130_34 *v24;
    struct s_1432ac130_35 *v26;
    struct s_1432ac130_36 *v27;
    struct s_1432ac130_37 *v29;
    void *v32, *v64, *v90, *v105, *v106, *v111, *v119, *v127, *v135, *v144, *v160, *v175, *v176, *v178,
        *v186, *v187, *v191, *v193, *v196, *v197, *v201, *v202, *v210, *v211, *v212;
    struct s_1432ac130_38 *v33;
    struct s_1432eeae0_0 *v34;
    struct s_1432ac130_39 *v35;
    float v37, v60, v91, v93, v101, v102, v145, v147, v155, v156, v161, v163, v171, v172, v179, v183;
    struct s_1432ac130_40 *v38;
    struct s_1432ac130_41 *v39, *v46, *v86, *v92, *v108, *v112;
    int32_t v40;
    struct s_1432ac130_42 *v47;
    struct s_1432ac130_43 *v50;
    struct s_1432ac130_44 *v55;
    struct s_1432ac130_46 *v56;
    struct s_1432ac130_47 *v58;
    struct s_1432ac130_48 *v59;
    v256_t v66, v67, v96, v113, v114, v121, v122, v129, v130, v137, v138, v150, v166, v203, v204;
    int16_t v192, v209;
    struct s_1432ac130_50 *v205;
    uint32_t local_984;
    uint64_t local_980;
    uint64_t local_978;
    uint32_t local_96c;
    uint8_t local_968[32];
    uint8_t local_948[88];
    uint32_t local_8f0;
    uint32_t local_8ec;
    uint128_t local_8e8;
    uint128_t local_8d8;
    uint8_t local_8c8[40];
    uint32_t local_89c;
    uint8_t local_898[128];
    uint8_t local_808[1840];

    v1 = a5;
    v2 = a4;
    sub_1432ab2b0(a1, &local_8ec, &local_8f0);
    v3 = a1->f0x9c_32;
    v4 = (struct s_1432ac130_32 *)sub_144eb3780(v3);
    if ((uint8_t)a4 == 0) {
        v5 = 0;
    } else {
        if (v4 == NULL) {
            v6 = 0;
        } else {
            v6 = (v4->f0x1b_8 & 0x10) >> 4;
        }
        v5 = v6 ^ 1;
    }
    v7 = a6;
    if (v1 == 0) {
        v8 = 0;
        v9 = 0;
        v10 = 0;
    } else {
        if (v4 == NULL) {
            v11 = 0;
            v9 = (r14 & 0xffffffffffffff00) | 1;
            v10 = (v2 & 0xffffffffffffff00) | 1;
        } else {
            v12 = v4->f0x18_32;
            v11 = (v12 >> 30) & 1;
            v9 = (r14 & 0xffffffffffffff00) | (uint8_t)!((v12 >> 27) & 1);
            v10 = (v2 & 0xffffffffffffff00) | (uint8_t)!((v12 >> 29) & 1);
        }
        v8 = (v11 & 0xffffffffffffff00) | ((uint8_t)v11 ^ 1);
    }
    if (v7 == 0) {
        v13 = 0;
    } else {
        if (v4 == NULL) {
            v14 = 0;
        } else {
            v14 = (rbp & 0xffffffffffffff00) | ((v4->f0x1b_8 & 4) >> 2);
        }
        v13 = (v14 & 0xffffffffffffff00) | ((uint8_t)v14 ^ 1);
    }
    if (0.0f >= as_f32((uint32_t)a3)) {
        return;
    }
    if (((uint8_t)v8 | (uint8_t)v10 | (v5 | (uint8_t)v9) | (uint8_t)v13) == 0) {
        return;
    }
    if ((uint8_t)(a1->f0xfa_8 - 12) < 3) {
        return;
    }
    v15 = (struct s_1432ac130_33 *)sub_1452f71a0(v3);
    if (v15 != NULL && (v15->f0x14_8 & 0x11) != 0) {
        return;
    }
    v16 = *(int32_u *)&g_14a210d10;
    *(uint32_u *)&local_948[80] = v10;
    *(uint32_u *)&local_948[76] = v9;
    memcpy(local_808, g_14a94bbb0 + v16 * 1840, 1840);
    sub_144fa0510(((struct s_140031a00_35 *)(local_808)), 0.0, 0.0);
    sub_145252bd0(((struct s_140096f50_193 *)(local_898)), local_808, 1);
    *(uint128_t *)local_948 = 0;
    VCALL(a1, 68)(a1, local_948, 1);
    v17 = *(uint32_u *)&local_948[8];
    v18 = v_shuffle32x4(v17, v17, 0, 0, 0, 0);
    v19 = *(uint32_u *)&local_948[4];
    v20 = v_shuffle32x4(v19, v19, 0, 0, 0, 0);
    v21 = *(uint32_u *)local_948;
    v22 = v_shuffle32x4(v21, v21, 0, 0, 0, 0);
    v23 = *(uint32_u *)&local_948[12];
    if (__builtin_expect(!!((v_fcmp_ugt32x4(v_fmax_x86_32x4(v_fmuladd32x4(v22, *(uint128_u *)local_898, v_fmuladd32x4(v20, *(uint128_u *)&local_898[16], v_fmuladd32x4(v18, *(uint128_t *)&local_898[32], *(uint128_u *)&local_898[48]))), v_fmuladd32x4(v22, *(uint128_u *)&local_898[64], v_fmuladd32x4(v20, *(uint128_u *)&local_898[80], v_fmuladd32x4(v18, *(uint128_t *)&local_898[96], *(uint128_u *)&local_898[112])))), v_shuffle32x4(v23, v23, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) != 0), 0)) {
        return;
    }
    v24 = ((struct s_140001440_32 *)(*(ptr_u *)&g_14ab56e38));
    if (v24 == NULL) {
        v25 = 0;
    } else {
        v26 = (struct s_1432ac130_35 *)sub_1450e1520(v24->f0x9c_32);
        if (v26 == NULL) {
            v25 = 0;
        } else {
            v27 = (struct s_1432ac130_36 *)v26->f0x88_64;
            if (v27 == NULL) {
                v25 = 0;
            } else {
                v28 = v27->f0x18_32;
                if (v28 == 0x1ffff) {
                    v25 = 0;
                } else {
                    v29 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
                    v30 = v28 & 0x1ffff;
                    v31 = *(uint32_u *)(v29->f0x28_64 + ((uint64_t)v30 << 2));
                    if ((~v31 & v29->f0x30_32) != 0) {
                        v25 = 0;
                    } else if ((v31 & 0x7fe0000) != (v28 & 0xfffe0000)) {
                        v25 = 0;
                    } else {
                        v32 = (void *)v29->f0x0_64;
                        if (v32 == NULL) {
                            v25 = 0;
                        } else {
                            v33 = (struct s_1432ac130_38 *)sub_144eaa5a0(*(uint32_u *)(((char *)(v32)) + v30 * v29->f0x8_32 + 156));
                            if (v33 == NULL) {
                                v25 = 0;
                            } else {
                                v34 = (struct s_1432eeae0_0 *)v33->f0x18_64;
                                if (v34 == NULL) {
                                    v25 = 0;
                                } else {
                                    ((void (*)(FD_ANYARGS))sub_1432eeae0)(v34,   &v25);
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    v35 = (struct s_1432ac130_39 *)a1->f0x28_64;
    if (v35 == NULL) {
        return;
    }
    v36 = v35->f0x8_64;
    v37 = as_f32(local_8f0);
    *(uint32_u *)&local_948[68] = v8;
    *(uint32_u *)&local_948[72] = v13;
    local_978 = v36;
    VCALL(v35, 11)(v35, &local_89c, v20, v18);
    v38 = (struct s_1432ac130_40 *)sub_144e929d0(local_89c);
    v39 = (struct s_1432ac130_41 *)sub_14515d910(a1->f0x9c_32);
    if (__builtin_expect(!!(((v5 ^ 1) | (v39 == NULL)) == 0), 0)) {
        if ((v39->f0x10_8 & 0x20) == 0) {
            v40 = v39->f0x94_32;
            v41 = v40 + 7;
            if (v40 == -7) {
                local_980 = 0;
                v42 = 0;
                v43 = 0;
                goto L_b75;
            }
            local_980 = sub_144d9c140(16, ((uint64_t)v41 << 6) + ((uint64_t)v41 << 7));
            if (v40 < 1) {
                v42 = v41;
                v43 = 0;
                goto L_b75;
            }
            *(ptr_u *)&local_8c8[32] = a2;
            *(ptr_u *)&local_8c8[24] = a1;
            *(ptr_u *)&local_948[56] = v35;
            *(ptr_u *)&local_8c8[16] = v38;
            local_984 = v41;
            v44 = 0;
            v45 = v40;
            v43 = 0;
            v42 = v41;
            for (;;) {
                v46 = (struct s_1432ac130_41 *)sub_1452f8e30(v35->f0x854_32, v35->f0xb14_16, 1);
                local_96c = v44;
                if (v44 >= (uint32_t)(uint64_t)v46) goto L_b75;
                if (v45 == 0) goto L_b75;
                v47 = (struct s_1432ac130_42 *)sub_144fcc4b0(v35, local_96c, 1);
                *(uint64_u *)&local_968[24] = v43;
                if (__builtin_expect(!!(v47 == NULL), 0)) {
                    v48 = v45;
                } else {
                    v48 = v45;
                    if (v47->f0x14_32 == 0) goto continue_b73;
                    v49 = 0;
                    do {
                        v50 = ((struct s_141648f60_66 *)(*(ptr_u *)(((char *)((void *)v47)) + (v49 << 3) + 24)));
                        if (v50 != NULL && (v50->f0x5e_8 & 0x10) != 0) {
                            if (((uint8_t (*)(FD_ANYARGS))VCALL(v50, 12))(v50)   != 0) {
                                if (((uint32_t (*)(FD_ANYARGS))VCALL(v50, 13))(v50)   == 7) {
                                    v51 = ((uint32_t (*)(FD_ANYARGS))VCALL(v50, 11))(v50);
                                    *(uint32_u *)&local_948[84] = v51;
                                    if (v51 != 0) {
                                        v52 = 1;
                                        for (;;) {
                                            v53 = (uint32_t)(v52 - 1);
                                            v54 = VCALL(v50, 17)(v50, v53);
                                            if (v54 != 0) {
                                                v55 = (struct s_1432ac130_44 *)VCALL(v50, 9)(v50, v53);
                                                if ((v55->f0x8c_8 & 2) != 0) {
                                                    if (v55->f0x38_32 != -1) {
                                                        v56 = ((struct s_140001440_32 *)(*(ptr_u *)(*(uint64_u *)&local_948[56] + 2120)));
                                                        if (v56 != NULL) {
                                                            v57 = v55->f0x0_32;
                                                            v58 = (struct s_1432ac130_47 *)sub_14515d910(v56->f0x9c_32);
                                                            if (v58 != NULL) {
                                                                v59 = (struct s_1432ac130_48 *)sub_1400bc200(v58->f0x94_32, ((void *)(v58->f0x98_64)), v57);
                                                                if (v59 != NULL && (v59->f0x1194_8 & 0x40) == 0 && !(1.0f > v59->f0x12d0_f32)) {
                                                                    v60 = as_f32((uint32_t)sub_1407c9de0(((struct s_1407c9de0_0 *)(v59->f0x12e8_64))));
                                                                    if (!(0.06f >= v60)) {
                                                                        v61 = *(uint64_u *)&local_968[24];
                                                                        if (v61 < local_984) {
                                                                            ((uint64_t (*)(FD_ANYARGS))sub_14051b850)(v59, local_968,   &v62,   &v63);
                                                                            v64 = (void *)local_980;
                                                                            v65 = (uint64_t)v61 * 192 + (uint64_t)v64;
                                                                            if (v64 != NULL) {
                                                                                v66 = concat256_128(v62, v63);
                                                                                v67 = v_eq32x8(v66, v66);
                                                                                *(uint64_u *)(v65 + 64) = 0;
                                                                                *(uint32_u *)(v65 + 136) = 0;
                                                                                *(uint128_u *)(v65 + 168) = 0;
                                                                                *(v256_u *)(v65 + 72) = v67;
                                                                                *(v256_u *)(v65 + 104) = v67;
                                                                            }
                                                                            v68 = *(uint128_t *)local_968;
                                                                            v48 = v48 - 1;
                                                                            *(uint64_u *)&local_968[24] = (uint32_t)*(uint64_u *)&local_968[24] + 1;
                                                                            *(uint128_t *)(v65 + 144) = v68;
                                                                            sub_14558e1b0(((struct s_144eea460_0 *)(v55)), local_948);
                                                                            v69 = *(uint128_t *)local_948;
                                                                            v70 = *(uint32_u *)&local_948[12];
                                                                            v71 = v_shuffle32x4(v70, v70, 0, 0, 0, 0);
                                                                            v72 = *(uint64_u *)&local_948[56];
                                                                            v73 = v_fadd32x4(v69, v69);
                                                                            v74 = v_shuffle32x4(v69, v69, 1, 2, 4, 7);
                                                                            v75 = v_shuffle32x4(v69, v69, 2, 0, 5, 7);
                                                                            v76 = v_shuffle32x4(v73, v73, 1, 2, 4, 7);
                                                                            v77 = v_shuffle32x4(v73, v73, 2, 0, 5, 7);
                                                                            v78 = v_fmuladd32x4(v75, v73, v_fmul32x4(v76, v71));
                                                                            v79 = v_fmuladd32x4(v_fneg32x4(v71), v77, v_fmul32x4(v74, v73));
                                                                            v80 = v_fmuladd32x4(v_fneg32x4(v77), v75, v_fneg32x4(v_fmuladd32x4(v74, v76, u128(0xbf800000bf800000, 0xbf800000bf800000))));
                                                                            v81 = *(uint32_u *)&local_948[32];
                                                                            v82 = *(uint32_u *)&local_948[36];
                                                                            v83 = *(uint32_u *)&local_948[40];
                                                                            v84 = *(uint128_t *)local_968;
                                                                            *(uint128_t *)v65 = v_fmul32x4(v_shuffle32x4(v79, v_shuffle32x4(v80, v78, 0, 5, 2, 3), 4, 5, 2, 3), v_shuffle32x4(v81, v81, 0, 0, 0, 0));
                                                                            *(uint128_t *)(v65 + 16) = v_fmul32x4(v_shuffle32x4(v78, v_shuffle32x4(v79, v80, 0, 5, 2, 3), 4, 5, 2, 3), v_shuffle32x4(v82, v82, 0, 0, 0, 0));
                                                                            *(uint128_t *)(v65 + 32) = v_fmul32x4(v_shuffle32x4(v80, v_shuffle32x4(v78, v79, 0, 5, 2, 3), 4, 5, 2, 3), v_shuffle32x4(v83, v83, 0, 0, 0, 0));
                                                                            *(uint128_t *)(v65 + 48) = v84;
                                                                            *(uint64_u *)(v65 + 168) = v72;
                                                                            *(float_u *)(v65 + 64) = v60;
                                                                            *(uint32_u *)(v65 + 68) = a3;
                                                                            *(uint8_t *)(v65 + 160) = 2;
                                                                            *(uint64_u *)(v65 + 176) = v54;
                                                                            goto L_b60;
                                                                        }
                                                                    }
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                                v48 = v48;
                                            }
                                        L_b60:
                                            if ((uint32_t)v52 >= *(uint32_u *)&local_948[84]) break;
                                            if (v48 == 0) break;
                                            v52 = (uint32_t)v52 + 1;
                                        }
                                    }
                                }
                            }
                        }
                        v49 = v49 + 1;
                        if (v49 >= v47->f0x14_32) {
                            v42 = local_984;
                            goto continue_b73;
                        }
                        v42 = local_984;
                    } while (v48 != 0);
                }
            continue_b73:
                v35 = ((struct class_14646f650 *)(*(ptr_u *)&local_948[56]));
                v44 = local_96c + 1;
                v45 = v48;
                v43 = *(uint64_u *)&local_968[24];
                v38 = ((struct s_14003b4a0_32 *)(*(ptr_u *)&local_8c8[16]));
                a1 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_8c8[24]));
                a2 = *(ptr_u *)&local_8c8[32];
            }
        }
    }
    local_980 = sub_144d9c140(16, 1344);
    v42 = 7;
    v43 = 0;
L_b75:
    v85 = *(uint8_t *)&local_948[76];
    local_984 = v42;
    if (__builtin_expect(!!(v85 != 0), 1)) {
        v86 = (struct s_1432ac130_41 *)sub_140e43150(v38->f0x58_32, v38->f0x84_8, 0x6c9540d);
        if ((uint32_t)(uint64_t)v86 == -1) {
            v86 = (struct s_1432ac130_41 *)sub_140e43150(v38->f0x58_32, v38->f0x84_8, 0x7ffd056f);
            if ((uint32_t)(uint64_t)v86 == -1) goto L_b92;
        }
        *(uint128_t *)local_8c8 = 0;
        *(uint128_t *)local_948 = 0;
        *(uint128_t *)local_968 = 0;
        sub_142b870a0(a1, 0xc647b0e0, &g_149e48758, ((uint64_t)(local_948)), ((uint64_t)(local_968)), ((uint64_t)(local_8c8)));
        v87 = *(uint32_u *)&local_948[4];
        if (v87 == 1) {
            sub_142b7c3a0(((struct s_1404184a0_37 *)(*(uint64_u *)&local_948[8])), &local_8d8, &local_8e8);
            if ((uint32_t)v43 < local_984) {
                v88 = local_8e8;
                v89 = local_8d8;
                v90 = (void *)local_980;
                v91 = f32_fma(*(float_u *)*(uint64_u *)&local_968[8], -2.0f, 1.0f);
                v92 = ((struct s_1432ac130_41 *)(((char *)(v90)) + (uint64_t)(uint32_t)v43 * 192));
                v93 = f32_min_x86(1.0f, v91);
                v94 = insert128(0x3f800000, as_u32(v93), 0, 32);
                v95 = -(int32_t)(v91 < 0.0f);
                if (v90 != NULL) {
                    v96 = v_eq32x8(zext256_128(v94), zext256_128(v94));
                    *(v256_u *)(((char *)((void *)v92)) + 104) = v96;
                    *(v256_u *)(((char *)((void *)v92)) + 76) = v96;
                }
                v97 = local_978;
                *(ptr_u *)(((char *)((void *)v92)) + 168) = v35;
                *(uint64_u *)(((char *)((void *)v92)) + 176) = v97;
                *(uint8_t *)(((char *)((void *)v92)) + 160) = 3;
                *(uint32_u *)(((char *)((void *)v92)) + 72) = (uint32_t)(uint64_t)v86;
                *(uint32_u *)(((char *)((void *)v92)) + 64) = ~v95 & as_u32(v93);
                *(uint32_u *)(((char *)((void *)v92)) + 68) = a3;
                v98 = v_fmul32x4(v_fsub32x4(v88, v89), u128(0x3f0000003f000000, 0x3f0000003f000000));
                v99 = v_shuffle32x4(v_fmul32x4(v98, v98), 0, 0, 1, 2, 7);
                v100 = v_fadd32x4(v_shuffle32x4(v99, v99, 0, 2, 4, 6), v_shuffle32x4(v99, v99, 1, 3, 5, 7));
                v101 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v100, v100, 0, 2, 4, 6), v_shuffle32x4(v100, v100, 1, 3, 5, 7)));
                v102 = as_f32(rsqrtss(as_u32(v101)));
                *(uint32_u *)(((char *)((void *)v92)) + 136) = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v101), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v102 * v102 * v101, -0.5f, 0.5f), v102, v102) * v101), 0, 32);
                *(uint128_t *)(((char *)((void *)v92)) + 144) = v_fmul32x4(v_fadd32x4(v89, v88), u128(0x3f0000003f000000, 0x3f0000003f000000));
                v43 = (uint32_t)v43 + 1;
            }
        }
        v103 = *(uint64_u *)&local_8c8[8];
        if (v103 != 0) {
            sub_144d9c130(v103);
        }
        v104 = *(uint64_u *)&local_968[8];
        if (v104 != 0) {
            sub_144d9c130(v104);
        }
        v105 = *(ptr_u *)&local_948[8];
        if (v87 != 0) {
            v106 = v105;
            v107 = (uint64_t)v87 << 5;
            do {
                VCALL(v106, 0)(v106, 0);
                v106 = ((char *)(v106)) + 32;
                v107 = v107 - 32;
            } while (v107 != 0);
        }
        if (v105 != NULL) {
            sub_144d9c130(((uint64_t)(v105)));
        }
    }
L_b92:
    if (*(uint8_t *)&local_948[80] != 0) {
        v108 = (struct s_1432ac130_41 *)sub_140e43150(v38->f0x58_32, v38->f0x84_8, 0x90bd4703);
        if ((uint32_t)(uint64_t)v108 != -1) {
            ((void * (*)(FD_ANYARGS))sub_144fb4f10)(VCALL(a1, 21)(a1), local_948, (uint32_t)(uint64_t)v108,   &v109,   &v110);
            v111 = (void *)local_980;
            v112 = ((struct s_1432ac130_41 *)(((char *)(v111)) + (uint64_t)(uint32_t)v43 * 192));
            if (v111 != NULL) {
                v113 = concat256_128(v109, v110);
                v114 = v_eq32x8(v113, v113);
                *(v256_u *)(((char *)((void *)v112)) + 104) = v114;
                *(v256_u *)(((char *)((void *)v112)) + 76) = v114;
            }
            v115 = local_978;
            *(ptr_u *)(((char *)((void *)v112)) + 168) = v35;
            *(uint64_u *)(((char *)((void *)v112)) + 176) = v115;
            *(uint8_t *)(((char *)((void *)v112)) + 160) = 5;
            *(uint32_u *)(((char *)((void *)v112)) + 72) = (uint32_t)(uint64_t)v108;
            *(uint32_u *)(((char *)((void *)v112)) + 64) = 0x3f800000;
            *(uint32_u *)(((char *)((void *)v112)) + 68) = a3;
            *(uint32_u *)(((char *)((void *)v112)) + 136) = 0x3f800000;
            *(uint128_t *)(((char *)((void *)v112)) + 144) = *(uint128_t *)local_948;
            v43 = (uint32_t)v43 + 1;
        }
    }
    if (((uint8_t)*(uint32_u *)&local_948[68] & (a1->f0xfa_8 == 5)) == 1) {
        v116 = sub_140e43150(v38->f0x58_32, v38->f0x84_8, 0xe2f535d3);
        if ((uint32_t)v116 != -1) {
            ((void * (*)(FD_ANYARGS))sub_144fb4f10)(VCALL(a1, 21)(a1), local_948, (uint32_t)v116,   &v117,   &v118);
            v119 = (void *)local_980;
            v120 = (uint64_t)(uint32_t)v43 * 192 + (uint64_t)v119;
            if (v119 != NULL) {
                v121 = concat256_128(v117, v118);
                v122 = v_eq32x8(v121, v121);
                *(v256_u *)(v120 + 104) = v122;
                *(v256_u *)(v120 + 76) = v122;
            }
            v123 = local_978;
            *(ptr_u *)(v120 + 168) = v35;
            *(uint64_u *)(v120 + 176) = v123;
            *(uint8_t *)(v120 + 160) = 6;
            *(uint32_u *)(v120 + 72) = v116;
            *(uint32_u *)(v120 + 64) = 0x3f800000;
            *(uint32_u *)(v120 + 68) = a3;
            *(uint32_u *)(v120 + 136) = 0x3f800000;
            *(uint128_t *)(v120 + 144) = *(uint128_t *)local_948;
            v43 = (uint32_t)v43 + 1;
        }
        v124 = sub_140e43150(v38->f0x58_32, v38->f0x84_8, 0x3ea3c982);
        if ((uint32_t)v124 != -1) {
            ((void * (*)(FD_ANYARGS))sub_144fb4f10)(VCALL(a1, 21)(a1), local_948, (uint32_t)v124,   &v125,   &v126);
            v127 = (void *)local_980;
            v128 = (uint64_t)(uint32_t)v43 * 192 + (uint64_t)v127;
            if (v127 != NULL) {
                v129 = concat256_128(v125, v126);
                v130 = v_eq32x8(v129, v129);
                *(v256_u *)(v128 + 104) = v130;
                *(v256_u *)(v128 + 72) = v130;
            }
            v131 = local_978;
            *(ptr_u *)(v128 + 168) = v35;
            v43 = (uint32_t)v43 + 1;
            *(uint64_u *)(v128 + 176) = v131;
            *(uint8_t *)(v128 + 160) = 7;
            *(uint32_u *)(v128 + 64) = 0x3f800000;
            *(uint32_u *)(v128 + 68) = a3;
            *(uint32_u *)(v128 + 136) = 0x3f800000;
            *(uint128_t *)(v128 + 144) = *(uint128_t *)local_948;
            *(uint32_u *)(v128 + 72) = (uint32_t)sub_140e43150(v38->f0x58_32, v38->f0x84_8, 0xb0002b3e);
            *(uint32_u *)(v128 + 76) = (uint32_t)sub_140e43150(v38->f0x58_32, v38->f0x84_8, 0x3ea3c982);
            *(uint32_u *)(v128 + 80) = (uint32_t)sub_140e43150(v38->f0x58_32, v38->f0x84_8, 0x99603bda);
            *(uint32_u *)(v128 + 84) = (uint32_t)sub_140e43150(v38->f0x58_32, v38->f0x84_8, 0x2015f9fe);
            *(uint32_u *)(v128 + 88) = (uint32_t)sub_140e43150(v38->f0x58_32, v38->f0x84_8, 0x88574a73);
            *(uint32_u *)(v128 + 92) = (uint32_t)sub_140e43150(v38->f0x58_32, v38->f0x84_8, 0xe6e4d6e2);
            *(uint32_u *)(v128 + 96) = (uint32_t)sub_140e43150(v38->f0x58_32, v38->f0x84_8, 0x732022e5);
            *(uint32_u *)(v128 + 100) = (uint32_t)sub_140e43150(v38->f0x58_32, v38->f0x84_8, 0xce4dd957);
            *(uint32_u *)(v128 + 104) = (uint32_t)sub_140e43150(v38->f0x58_32, v38->f0x84_8, 0x2c0e9bbb);
            *(uint32_u *)(v128 + 108) = (uint32_t)sub_140e43150(v38->f0x58_32, v38->f0x84_8, 0x32e142ed);
            *(uint32_u *)(v128 + 112) = (uint32_t)sub_140e43150(v38->f0x58_32, v38->f0x84_8, 0xc4561376);
        }
        v132 = sub_140e43150(v38->f0x58_32, v38->f0x84_8, 0xa45e67f8);
        if ((uint32_t)v132 != -1) {
            ((void * (*)(FD_ANYARGS))sub_144fb4f10)(VCALL(a1, 21)(a1), local_948, (uint32_t)v132,   &v133,   &v134);
            v135 = (void *)local_980;
            v136 = (uint64_t)(uint32_t)v43 * 192 + (uint64_t)v135;
            if (v135 != NULL) {
                v137 = concat256_128(v133, v134);
                v138 = v_eq32x8(v137, v137);
                *(v256_u *)(v136 + 104) = v138;
                *(v256_u *)(v136 + 72) = v138;
            }
            v139 = local_978;
            *(ptr_u *)(v136 + 168) = v35;
            v43 = (uint32_t)v43 + 1;
            *(uint64_u *)(v136 + 176) = v139;
            *(uint8_t *)(v136 + 160) = 8;
            *(uint32_u *)(v136 + 64) = 0x3f800000;
            *(uint32_u *)(v136 + 68) = a3;
            *(uint32_u *)(v136 + 136) = 0x3f800000;
            *(uint128_t *)(v136 + 144) = *(uint128_t *)local_948;
            *(uint32_u *)(v136 + 72) = (uint32_t)sub_140e43150(v38->f0x58_32, v38->f0x84_8, 0xa45e67f8);
            *(uint32_u *)(v136 + 76) = (uint32_t)sub_140e43150(v38->f0x58_32, v38->f0x84_8, 0x56e35a41);
            *(uint32_u *)(v136 + 80) = (uint32_t)sub_140e43150(v38->f0x58_32, v38->f0x84_8, 0x4f7d9060);
            *(uint32_u *)(v136 + 84) = (uint32_t)sub_140e43150(v38->f0x58_32, v38->f0x84_8, 0x21bd494e);
            *(uint32_u *)(v136 + 88) = (uint32_t)sub_140e43150(v38->f0x58_32, v38->f0x84_8, 0x7cef7fb9);
            *(uint32_u *)(v136 + 92) = (uint32_t)sub_140e43150(v38->f0x58_32, v38->f0x84_8, 0x380475e0);
            *(uint32_u *)(v136 + 96) = (uint32_t)sub_140e43150(v38->f0x58_32, v38->f0x84_8, 0x8bc99d61);
            *(uint32_u *)(v136 + 100) = (uint32_t)sub_140e43150(v38->f0x58_32, v38->f0x84_8, 0x90902f9f);
        }
    }
    if (*(uint8_t *)&local_948[72] != 0) {
        *(uint128_t *)local_8c8 = 0;
        *(uint128_t *)local_948 = 0;
        *(uint128_t *)local_968 = 0;
        sub_142b870a0(a1, 0x1a5b72cc, &g_149e482a8, ((uint64_t)(local_948)), ((uint64_t)(local_968)), ((uint64_t)(local_8c8)));
        v140 = sub_140e43150(v38->f0x58_32, v38->f0x84_8, 0x278dd8a3);
        v141 = *(uint32_u *)&local_948[4];
        if (__builtin_expect(!!((((uint32_t)v140 != -1) & (v141 != 0)) != 0), 1)) {
            sub_142b7c3a0(((struct s_1404184a0_37 *)(*(uint64_u *)&local_948[8])), &local_8d8, &local_8e8);
            if ((uint32_t)v43 < local_984) {
                v142 = local_8e8;
                v143 = local_8d8;
                v144 = (void *)local_980;
                v145 = f32_fma(*(float_u *)*(uint64_u *)&local_968[8], -2.0f, 1.0f);
                v146 = (uint64_t)(uint32_t)v43 * 192 + (uint64_t)v144;
                v147 = f32_min_x86(1.0f, v145);
                v148 = insert128(0x3f800000, as_u32(v147), 0, 32);
                v149 = -(int32_t)(v145 < 0.0f);
                if (v144 != NULL) {
                    v150 = v_eq32x8(zext256_128(v148), zext256_128(v148));
                    *(v256_u *)(v146 + 104) = v150;
                    *(v256_u *)(v146 + 76) = v150;
                }
                v151 = local_978;
                *(ptr_u *)(v146 + 168) = v35;
                *(uint64_u *)(v146 + 176) = v151;
                *(uint8_t *)(v146 + 160) = 4;
                *(uint32_u *)(v146 + 64) = ~v149 & as_u32(v147);
                *(uint32_u *)(v146 + 68) = a3;
                *(uint32_u *)(v146 + 72) = v140;
                v152 = v_fmul32x4(v_fsub32x4(v142, v143), u128(0x3f0000003f000000, 0x3f0000003f000000));
                v153 = v_shuffle32x4(v_fmul32x4(v152, v152), 0, 0, 1, 2, 7);
                v154 = v_fadd32x4(v_shuffle32x4(v153, v153, 0, 2, 4, 6), v_shuffle32x4(v153, v153, 1, 3, 5, 7));
                v155 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v154, v154, 0, 2, 4, 6), v_shuffle32x4(v154, v154, 1, 3, 5, 7)));
                v156 = as_f32(rsqrtss(as_u32(v155)));
                *(uint32_u *)(v146 + 136) = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v155), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v156 * v156 * v155, -0.5f, 0.5f), v156, v156) * v155), 0, 32);
                *(uint128_t *)(v146 + 144) = v_fmul32x4(v_fadd32x4(v143, v142), u128(0x3f0000003f000000, 0x3f0000003f000000));
                v43 = (uint32_t)v43 + 1;
            }
        }
        v157 = (uint32_t)sub_140e43150(v38->f0x58_32, v38->f0x84_8, 0xe2293756);
        if (v157 != -1 && v141 >= 2) {
            sub_142b7c3a0(((struct s_1404184a0_37 *)(*(uint64_u *)&local_948[8] + 32)), &local_8d8, &local_8e8);
            if ((uint32_t)v43 < local_984) {
                v158 = local_8e8;
                v159 = local_8d8;
                v160 = (void *)local_980;
                v161 = f32_fma(*(float_u *)(*(uint64_u *)&local_968[8] + 4), -2.0f, 1.0f);
                v162 = (uint64_t)(uint32_t)v43 * 192 + (uint64_t)v160;
                v163 = f32_min_x86(1.0f, v161);
                v164 = insert128(0x3f800000, as_u32(v163), 0, 32);
                v165 = -(int32_t)(v161 < 0.0f);
                if (v160 != NULL) {
                    v166 = v_eq32x8(zext256_128(v164), zext256_128(v164));
                    *(v256_u *)(v162 + 104) = v166;
                    *(v256_u *)(v162 + 76) = v166;
                }
                v167 = local_978;
                *(ptr_u *)(v162 + 168) = v35;
                *(uint64_u *)(v162 + 176) = v167;
                *(uint8_t *)(v162 + 160) = 4;
                *(uint32_u *)(v162 + 64) = ~v165 & as_u32(v163);
                *(uint32_u *)(v162 + 68) = a3;
                *(uint32_u *)(v162 + 72) = v157;
                v168 = v_fmul32x4(v_fsub32x4(v158, v159), u128(0x3f0000003f000000, 0x3f0000003f000000));
                v169 = v_shuffle32x4(v_fmul32x4(v168, v168), 0, 0, 1, 2, 7);
                v170 = v_fadd32x4(v_shuffle32x4(v169, v169, 0, 2, 4, 6), v_shuffle32x4(v169, v169, 1, 3, 5, 7));
                v171 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v170, v170, 0, 2, 4, 6), v_shuffle32x4(v170, v170, 1, 3, 5, 7)));
                v172 = as_f32(rsqrtss(as_u32(v171)));
                *(uint32_u *)(v162 + 136) = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v171), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v172 * v172 * v171, -0.5f, 0.5f), v172, v172) * v171), 0, 32);
                *(uint128_t *)(v162 + 144) = v_fmul32x4(v_fadd32x4(v159, v158), u128(0x3f0000003f000000, 0x3f0000003f000000));
                v43 = (uint32_t)v43 + 1;
            }
        }
        v173 = *(uint64_u *)&local_8c8[8];
        if (v173 != 0) {
            sub_144d9c130(v173);
        }
        v174 = *(uint64_u *)&local_968[8];
        if (v174 != 0) {
            sub_144d9c130(v174);
        }
        v175 = *(ptr_u *)&local_948[8];
        if (v141 != 0) {
            v176 = v175;
            v177 = (uint64_t)v141 << 5;
            do {
                VCALL(v176, 0)(v176, 0);
                v176 = ((char *)(v176)) + 32;
                v177 = v177 - 32;
            } while (v177 != 0);
        }
        if (v175 != NULL) {
            sub_144d9c130(((uint64_t)(v175)));
        }
    }
    if ((int32_t)v43 < 1) {
        v178 = (void *)local_980;
        if (v178 == NULL) {
            return;
        }
    } else {
        v179 = as_f32((uint32_t)v25) + -1.0f;
        v180 = *(uint32_u *)&g_148528240;
        *(ptr_u *)local_968 = a1;
        v181 = v180 * 48;
        v182 = v181 + (uint64_t)g_1485281e0;
        v183 = 2.25f - v37 + as_f32((uint32_t)(~insert128(v25, (uint32_t)-(int32_t)(v179 < 0.0f), 0, 32) & insert128(0x40a00000, as_u32(f32_min_x86(5.0f, v179) * 0.5f), 0, 32)));
        sub_140004b40(((struct s_140004b40_0 *)(&g_148528248)));
        sub_1432aa4a0(((struct s_1432aa4a0_0 *)(((char *)((void *)&g_1485281f0)) + v181)), ((struct s_1432aa4a0_1 *)(local_948)), local_968);
        if (*(uint8_t *)&local_948[16] == 0) {
            v185 = *(uint64_u *)local_948;
            v184 = *(uint32_u *)&local_948[12];
        } else {
            v184 = *(uint32_u *)&local_948[12];
            v185 = *(uint64_u *)local_948;
            v186 = (void *)(v185 + v184 * 80);
            *(uint16_u *)(((char *)(v186)) + 16) = 0;
            *(uint8_t *)(((char *)(v186)) + 18) = 0;
            *(uint64_u *)(((char *)(v186)) + 32) = 0;
            *(uint32_u *)(((char *)(v186)) + 40) = 0;
            *(uint128_t *)(((char *)(v186)) + 48) = 0;
            *(uint128_u *)(((char *)(v186)) + 60) = 0;
        }
        v178 = (void *)local_980;
        v187 = (void *)(v185 + v184 * 80);
        *(uint16_u *)(((char *)(v187)) + 16) = 256;
        v188 = *(uint8_t *)v182;
        *(uint8_t *)v182 = ((v185 & 0xffffffffffffff00) | v188) + 1;
        *(uint8_t *)(((char *)(v187)) + 18) = v188;
        v189 = (uint32_t)v43;
        v190 = *(uint128_t *)a2;
        *(uint32_u *)(((char *)(v187)) + 32) = local_8ec;
        *(float_u *)(((char *)(v187)) + 36) = v37;
        *(float_u *)(((char *)(v187)) + 40) = v183;
        *(uint128_t *)(((char *)(v187)) + 48) = v190;
        v191 = ((char *)(v187)) + 72;
        v192 = *(uint16_u *)v191;
        v193 = ((char *)(v187)) + 74;
        v194 = v43 + v192;
        if (v194 > *(uint16_u *)v193) {
            v195 = v194;
            v196 = ((char *)(v187)) + 64;
            v197 = *(ptr_u *)v196;
            v198 = sub_144d9c140(16, (v195 << 6) + (v195 << 7));
            if (v192 != 0) {
                v199 = (uint64_t)((uint32_t)v192 << 6) * 3;
                v200 = 0;
                do {
                    v201 = (void *)(v198 + v200);
                    if (v201 != NULL) {
                        v202 = ((char *)(v197)) + v200;
                        memcpy(v201, v202, 176);
                        *(uint64_u *)(((char *)(v201)) + 176) = *(uint64_u *)(((char *)(v202)) + 176);
                    }
                    v200 = v200 + 192;
                } while (v199 != v200);
            }
            v203 = concat256_128(__clobbered_ymm1h, __clobbered_xmm1);
            v204 = v_eq32x8(v203, v203);
            v205 = (struct s_1432ac130_50 *)(v198 + ((uint32_t)((uint64_t)v192 * 3) << 6));
            v206 = (v189 << 6) + (v189 << 7);
            do {
                if (v205 != NULL) {
                    v205->f0x40_64 = 0;
                    v205->f0x88_32 = 0;
                    *(uint128_t *)(((char *)((void *)v205)) + 144) = 0;
                    *(uint128_u *)(((char *)((void *)v205)) + 168) = 0;
                    *(v256_u *)(((char *)((void *)v205)) + 72) = v204;
                    *(v256_u *)(((char *)((void *)v205)) + 104) = v204;
                }
                v205 = ((struct s_1432a9910_40 *)(((char *)((void *)v205)) + 192));
                v206 = v206 - 192;
            } while (v206 != 0);
            v178 = (void *)local_980;
            if (v197 != NULL) {
                sub_144d9c130(((uint64_t)(v197)));
            }
            *(uint16_u *)v193 = v194;
            *(uint64_u *)v196 = v198;
        }
        v207 = (v189 << 6) + (v189 << 7);
        v208 = 0;
        do {
            v209 = *(uint16_u *)v191;
            v210 = *(ptr_u *)(((char *)(v187)) + 64);
            v211 = ((char *)(v178)) + v208;
            *(uint16_u *)v191 = v209 + 1;
            v212 = ((char *)(v210)) + ((uint32_t)((uint64_t)v209 * 3) << 6);
            memcpy(v212, v211, 176);
            v208 = v208 + 192;
            *(uint64_u *)(((char *)(v212)) + 176) = *(uint64_u *)(((char *)(v211)) + 176);
        } while (v207 != v208);
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_148528248)));
    }
    sub_144d9c130(((uint64_t)(v178)));
    return;
}

int8_t sub_1432ad560(uint64_t a1)
{
    uint64_t v1, v4, v5, v6, v7, v8, v11, v12;
    uint32_t v2, v3;
    uint8_t v9;
    void *v10;

    if (a1 == 0) {
        return 0;
    }
    v1 = ((uint64_t)*(uint32_u *)&g_148528240 ^ 1) * 48;
    v2 = *(uint32_u *)(g_1485281f0 + v1);
    if (v2 == 0) {
        return 0;
    }
    v3 = v2 - 1;
    v4 = *(uint64_u *)(g_1485281f8 + v1);
    v5 = ((a1 >> 33) ^ a1) * 0xff51afd7ed558ccd;
    v6 = ((v5 >> 33) ^ v5) * 0xc4ceb9fe1a85ec53;
    v7 = ((uint32_t)(v6 >> 33) ^ (uint32_t)v6) & v3;
    v8 = *(uint64_u *)(v4 + v7 * 80);
    if (__builtin_expect(!!(((v8 == a1) | (v8 == 0)) != 0), 0)) {
        v9 = v8 != 0;
    } else {
        v10 = (void *)(v4 + 80);
        do {
            v7 = ((uint32_t)((v7 * 80 + (uint64_t)v10 - v4) >> 4) * 0xcccccccd) & v3;
            v11 = v7 * 80;
            v12 = *(uint64_u *)(v4 + v11);
            v9 = v12 != 0;
        } while (v12 != 0 && v12 != a1);
    }
    if (v9 != 0) {
        return 1;
    }
    return 0;
}

void sub_1432ad650(uint64_t a1, uint8_t a2)
{
    void *v1, *v11;
    uint64_t v2, v5, v6, v7, v8, v9, v12, v13, v14;
    uint32_t v3, v4, v19;
    uint8_t v10, v16;
    struct s_1432ad650_34 *v15;
    struct s_1432ad650_35 *v17;
    uint16_t v18;

    if ((uint8_t)sub_1432ad560(a1) == 0) {
        return;
    }
    if (a1 == 0) {
        v1 = NULL;
    } else {
        v2 = ((uint64_t)*(uint32_u *)&g_148528240 ^ 1) * 48;
        v3 = *(uint32_u *)(g_1485281f0 + v2);
        if (v3 == 0) {
            v1 = NULL;
        } else {
            v4 = v3 - 1;
            v5 = *(uint64_u *)(g_1485281f8 + v2);
            v6 = ((a1 >> 33) ^ a1) * 0xff51afd7ed558ccd;
            v7 = ((v6 >> 33) ^ v6) * 0xc4ceb9fe1a85ec53;
            v8 = ((uint32_t)(v7 >> 33) ^ (uint32_t)v7) & v4;
            v1 = (void *)(v5 + v8 * 80);
            v9 = *(uint64_u *)v1;
            v10 = v9 != 0;
            if (((v9 == a1) | (v9 == 0)) == 0) {
                v11 = (void *)(v5 + 80);
                for (;;) {
                    v8 = ((uint32_t)((v8 * 80 + (uint64_t)v11 - v5) >> 4) * 0xcccccccd) & v4;
                    v12 = v8 * 80;
                    v1 = (void *)(v5 + v12);
                    v13 = *(uint64_u *)v1;
                    v10 = v13 != 0;
                    if (v13 == 0) break;
                    if (v13 == a1) break;
                }
            }
            if (v10 == 0) {
                v1 = NULL;
            }
        }
    }
    v14 = v1 == NULL ? (uint64_t)v1 : (uint64_t)v1 + 16;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v15 = ((struct s_1432ad650_34 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
    v16 = v15->f0x971_8;
    v17 = (struct s_1432ad650_35 *)v15->f0x12a8_64;
    v18 = *(uint16_u *)(g_148528110 + ((uint64_t)(a2 == 0 ? ((v16 & 1) != 0 ? (uint32_t)12 : 6) : (uint32_t)((uint64_t)((uint32_t)v16 & 1) * 9 + 5)) << 1));
    if (v17->f0x1236e_16 != v18) {
        v17->f0x1236e_16 = v18;
        v17->f0x12520_64 = ((uint32_t)(v17->f0x123ee_16 != v18) << 20) | (v17->f0x12520_64 & 0xffffffffffefffff);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v17 = (struct s_1432ad650_35 *)v15->f0x12a8_64;
    }
    v19 = (uint32_t)*(uint8_t *)(v14 + 2) | 0x10;
    if (v17->f0x12368_32 != v19) {
        v17->f0x12368_32 = v19;
        v17->f0x12520_64 = ((uint32_t)(v17->f0x123e8_32 != v19) << 25) | (v17->f0x12520_64 & 0xfffffffffdffffff);
    }
    return;
}

struct s_1432ad870_16 *sub_1432ad870(uint8_t a1)
{
    uint8_t v1, v6, v12, v16;
    struct s_1432ad870_34 *v2;
    struct s_1432ad870_16 *v3;
    uint16_t v4, v5, v9, v11, v15;
    uint64_t v7, v8, v13, v14, v17, v18;
    uint32_t v10;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = a1 | 0x10;
    v2 = ((struct s_1432ad870_34 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
    v3 = (struct s_1432ad870_16 *)v2->f0x12a8_64;
    if (__builtin_expect(!!(v2->f0x970_8 != 1), 0)) {
        v4 = v3->f0x1236e_16;
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 2417) != 1), 0)) {
            v5 = *(uint16_u *)&g_148528292;
            if (v4 != v5) {
                v3->f0x1236e_16 = v5;
                v3->f0x12520_64 = ((uint32_t)(v3->f0x123ee_16 != v5) << 20) | (v3->f0x12520_64 & 0xffffffffffefffff);
            }
            v6 = *(uint8_t *)&g_148528294;
            if (v3->f0x1236c_8 != v6) {
                v3->f0x1236c_8 = v6;
                v7 = v3->f0x12520_64;
                if (__builtin_expect(!!(v3->f0x123ec_8 == v6), 0)) {
                    v8 = v7 & 0xfffffffffff7ffff;
                } else {
                    v8 = v7 | 0x80000;
                }
                v3->f0x12520_64 = v8;
            }
            v9 = *(uint16_u *)&g_148528290;
            v10 = v1;
        } else {
            v11 = *(uint16_u *)&g_1485282a4;
            if (v4 != v11) {
                v3->f0x1236e_16 = v11;
                v3->f0x12520_64 = ((uint32_t)(v3->f0x123ee_16 != v11) << 20) | (v3->f0x12520_64 & 0xffffffffffefffff);
            }
            v12 = *(uint8_t *)&g_1485282a6;
            if (v3->f0x1236c_8 != v12) {
                v3->f0x1236c_8 = v12;
                v13 = v3->f0x12520_64;
                if (v3->f0x123ec_8 == v12) {
                    v14 = v13 & 0xfffffffffff7ffff;
                } else {
                    v14 = v13 | 0x80000;
                }
                v3->f0x12520_64 = v14;
            }
            v9 = *(uint16_u *)&g_1485282a2;
            v10 = v1;
        }
    } else {
        v15 = *(uint16_u *)&g_14852829e;
        if (__builtin_expect(!!(v3->f0x1236e_16 != v15), 0)) {
            v3->f0x1236e_16 = v15;
            v3->f0x12520_64 = ((uint32_t)(v3->f0x123ee_16 != v15) << 20) | (v3->f0x12520_64 & 0xffffffffffefffff);
        }
        v16 = *(uint8_t *)&g_1485282a0;
        if (v3->f0x1236c_8 != v16) {
            v3->f0x1236c_8 = v16;
            v17 = v3->f0x12520_64;
            if (v3->f0x123ec_8 == v16) {
                v18 = v17 & 0xfffffffffff7ffff;
            } else {
                v18 = v17 | 0x80000;
            }
            v3->f0x12520_64 = v18;
        }
        v9 = *(uint16_u *)&g_14852829c;
        v10 = (uint32_t)v1 | 0x20;
    }
    if (v3->f0x12378_16 != v9) {
        v3->f0x12378_16 = v9;
        v3->f0x12522_8 = v3->f0x12522_8 | 0x20;
    }
    if (v3->f0x12368_32 != v10) {
        v3->f0x12368_32 = v10;
        v3->f0x12520_64 = ((uint32_t)(v3->f0x123e8_32 != v10) << 25) | (v3->f0x12520_64 & 0xfffffffffdffffff);
    }
    return v3;
}

uint64_t sub_1432adaf0(struct s_1432adaf0_0 *a1)
{
    uint64_t v1, v3, v5, v7, v8;
    uint32_t v2;
    uint8_t v4;
    uint128_t v6;

    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4824;
    v2 = *(uint32_u *)v1;
    if (__builtin_expect(!!(((uint8_t)v2 & 6) != 0), 1)) {
        v3 = 92;
    } else {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v4 = *(uint32_u *)v1;
        } else {
            v4 = v2;
        }
        if ((v4 & 0x20) == 0) {
            v3 = 88;
        } else {
            v3 = 92;
        }
    }
    v5 = (int64_t)*(int32_u *)(g_14a210cb8 + v3) * 56;
    *(uint128_u *)a1 = *(uint128_u *)(g_14852818c + v5);
    v6 = v_fcmp_une32x4(0, *(uint128_u *)a1);
    v7 = *(uint64_u *)(g_14852819c + v5);
    a1->f0x10_64 = v7;
    if (!((v6 & u128(0x8000000080000000, 0x8000000080000000)) != 0)) {
        v8 = (uint32_t)(v_fcmp_une32x4((uint128_t)a1->f0x10_32, 0) | v_fcmp_une32x4((uint128_t)a1->f0x14_32, 0));
    } else {
        v8 = (v7 & 0xffffffffffffff00) | 1;
    }
    return (v8 & 0xffffffffffffff00) | ((uint8_t)v8 & 1);
}

void sub_1432adbf0(struct s_1432adbf0_0 *a1)
{
    if (__builtin_expect(!!(*(uint8_t *)&g_148528146 == 0), 1)) {
        *(uint8_t *)&g_148528146 = 1;
        *(uint128_u *)&g_148528148 = *(uint128_u *)a1;
        *(uint64_u *)&g_148528158 = a1->f0x10_64;
    }
    return;
}

uint64_t sub_1432adc20(struct s_1432adc20_0 *a1, struct s_1432adc20_1 *a2, struct s_1432adc20_2 *a3, struct s_1432adc20_3 *a4)
{
    uint16_t v1, v4, v8, v13, v27, v33;
    uint64_t v2, v5, v6, v7, v9, v11, v12, v15, v25, v26, v28, v29, v31, v32;
    struct s_1432adc20_1 *v3, *v10, *v14, *v16, *v19, *v21, *v35;
    struct s_1454793f0_0 *v17;
    uint8_t v18, v23, v24;
    void *v20;
    struct s_1432adc20_45 *v22;
    uint32_t v30;
    struct s_1432adc20_48 *v34;
    uint8_t local_60[8];
    uint8_t local_58[32];

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint16_u *)&g_149c3d7e8;
    v2 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
    v3 = ((struct s_140032520_39 *)(*(ptr_u *)v2));
    if (v3->f0x12378_16 != v1) {
        v3->f0x12378_16 = v1;
        v3->f0x12522_8 = v3->f0x12522_8 | 0x20;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v3 = ((struct s_140032520_39 *)(*(ptr_u *)v2));
    }
    if (v3->f0x12360_64 != -1) {
        v3->f0x12360_64 = 0xffffffffffffffff;
        v3->f0x12522_8 = v3->f0x12522_8 | 0x20;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v3 = ((struct s_140032520_39 *)(*(ptr_u *)v2));
    }
    if (v3->f0x12368_32 != 255) {
        v3->f0x12368_32 = 255;
        v3->f0x12520_64 = ((uint32_t)(v3->f0x123e8_32 != 255) << 25) | (v3->f0x12520_64 & 0xfffffffffdffffff);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v3 = ((struct s_140032520_39 *)(*(ptr_u *)v2));
    }
    v4 = *(uint16_u *)&g_1485280f8;
    if (a1 == NULL) {
        v5 = 0;
    } else {
        v5 = a1->f0x28_64;
    }
    if (v4 != 0) {
        v6 = (uint32_t)v4 >> 2;
        v7 = (uint64_t)v3 + (v6 << 3) + 64;
        if (*(uint64_u *)v7 != v5) {
            *(uint64_u *)v7 = v5;
            v3->f0x20_64 = v3->f0x20_64 | ((uint64_t)1 << ((uint8_t)v4 & 3));
            sub_144d9dcb0(((struct s_140004430_0 *)(v3)), v4, 0);
            *(uint16_u *)(((char *)((void *)v3)) + (v6 << 1) + 0x6200) = 0;
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v8 = *(uint16_u *)&g_1485280fa;
    if (a2 == NULL) {
        v9 = 0;
    } else {
        v9 = a2->f0x28_64;
    }
    if (v8 != 0) {
        v10 = ((struct s_140032520_39 *)(*(ptr_u *)v2));
        v11 = (uint32_t)v8 >> 2;
        v12 = (uint64_t)v10 + (v11 << 3) + 64;
        if (*(uint64_u *)v12 != v9) {
            *(uint64_u *)v12 = v9;
            v10->f0x20_64 = v10->f0x20_64 | ((uint64_t)1 << ((uint8_t)v8 & 3));
            sub_144d9dcb0(((struct s_140004430_0 *)(v10)), v8, 0);
            *(uint16_u *)(((char *)((void *)v10)) + (v11 << 1) + 0x6200) = 0;
        }
    }
    *(uint64_u *)&local_58[24] = 0;
    *(uint128_t *)local_58 = *(uint128_u *)a3;
    *(uint64_u *)&local_58[16] = a3->f0x10_64;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v13 = *(uint16_u *)&g_1485280e8;
    if (v13 != 0) {
        v14 = ((struct s_140032520_39 *)(*(ptr_u *)v2));
        v15 = (uint32_t)v13 >> 2;
        sub_144da8e20(((struct s_140004430_0 *)(v14)), v13, sub_144e3d460(v14, v13, local_58, 32));
        *(uint16_u *)(((char *)((void *)v14)) + (v15 << 1) + 0x70c0) = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v16 = ((struct s_140032520_39 *)(*(ptr_u *)v2));
    *(ptr_u *)local_60 = a4;
    sub_1450a5da0(((struct s_140004430_0 *)(v16)), a4 != NULL, local_60, 0, 0, 0, 0, 0);
    sub_142494a40(((struct s_140032520_35 *)(*(uint64_u *)&g_148528360)));
    v17 = ((struct s_1414a06d0_50 *)(*(ptr_u *)&g_1485280b8));
    v18 = *(uint8_t *)&g_1485280e4;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_1454793f0(v17, ((struct s_140004430_0 *)(*(uint64_u *)v2)), v18, 0);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v19 = ((struct s_140032520_39 *)(*(ptr_u *)v2));
    if (v19->f0x1237d_8 != 4) {
        v19->f0x1237d_8 = 4;
        v19->f0x12520_64 = ((uint32_t)(v19->f0x123fd_8 != 4) << 18) | (v19->f0x12520_64 & 0xfffffffffffbffff);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v19 = ((struct s_140032520_39 *)(*(ptr_u *)v2));
    }
    if (v19->f0x12320_64 != 0) {
        v19->f0x12320_64 = 0;
        v19->f0x12522_8 = v19->f0x12522_8 | 0x80;
    }
    if (v19->f0x12530_32 != 0) {
        *(v256_t *)(((char *)((void *)v19)) + 0x12500) = v256(0, 0, 0, 0);
        *(v256_t *)(((char *)((void *)v19)) + 0x124e0) = v256(0, 0, 0, 0);
        *(v256_t *)(((char *)((void *)v19)) + 0x124c0) = v256(0, 0, 0, 0);
        *(v256_t *)(((char *)((void *)v19)) + 0x124a0) = v256(0, 0, 0, 0);
        *(v256_t *)(((char *)((void *)v19)) + 0x12480) = v256(0, 0, 0, 0);
        *(v256_t *)(((char *)((void *)v19)) + 0x12460) = v256(0, 0, 0, 0);
        *(v256_t *)(((char *)((void *)v19)) + 0x12440) = v256(0, 0, 0, 0);
        *(v256_t *)(((char *)((void *)v19)) + 0x12420) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v19)) + 0x12538) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v19)) + 0x12558) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v19)) + 0x12578) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v19)) + 0x12598) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v19)) + 0x125b8) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v19)) + 0x125d8) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v19)) + 0x125f8) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v19)) + 0x12618) = v256(0, 0, 0, 0);
        v19->f0x12523_8 = v19->f0x12523_8 | 0x20;
    }
    v19->f0x12530_32 = 0;
    sub_14517acc0(((struct s_140004430_0 *)(v19)), 3, 0);
    if (__builtin_expect(!!((*(uint32_u *)v19->f0x12198_64 & 0xc000000) == 0), 0)) {
        if ((uint8_t)sub_144e88f60(v19) != 0) {
            v20 = (void *)v19->f0x12198_64;
            while ((*(uint32_u *)v20 & 0xe000000) != 0x2000000) {
                sub_140037a50(v20, 0, 1);
            }
            sub_140056cb0(v19, __noarg, __noarg);
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v21 = ((struct s_140032520_39 *)(*(ptr_u *)v2));
    v22 = (struct s_1432adc20_45 *)v21->f0x12748_64;
    if (v22 != NULL) {
        v23 = v22->f0xa_8;
        if ((v23 & 0xf) != 0) {
            if ((v23 & 1) != 0) {
                v24 = v21->f0x12750_8;
                if (__builtin_expect(!!(v21->f0x1236c_8 != v24), 0)) {
                    v21->f0x1236c_8 = v24;
                    v25 = v21->f0x12520_64;
                    if (__builtin_expect(!!(v21->f0x123ec_8 == v24), 0)) {
                        v26 = v25 & 0xfffffffffff7ffff;
                    } else {
                        v26 = v25 | 0x80000;
                    }
                    v21->f0x12520_64 = v26;
                }
            }
            if ((v23 & 2) != 0) {
                v27 = v21->f0x12752_16;
                if (v21->f0x1236e_16 != v27) {
                    v21->f0x1236e_16 = v27;
                    v28 = v21->f0x12520_64;
                    if (__builtin_expect(!!(v21->f0x123ee_16 == v27), 0)) {
                        v29 = v28 & 0xffffffffffefffff;
                    } else {
                        v29 = v28 | 0x100000;
                    }
                    v21->f0x12520_64 = v29;
                }
            }
            if (__builtin_expect(!!((v23 & 8) != 0), 1)) {
                v30 = v21->f0x12758_32;
                if (v21->f0x12368_32 != v30) {
                    v21->f0x12368_32 = v30;
                    v31 = v21->f0x12520_64;
                    if (__builtin_expect(!!(v21->f0x123e8_32 == v30), 0)) {
                        v32 = v31 & 0xfffffffffdffffff;
                    } else {
                        v32 = v31 | 0x2000000;
                    }
                    v21->f0x12520_64 = v32;
                }
            }
            if ((v23 & 4) != 0) {
                v33 = v21->f0x12754_16;
                if (v21->f0x12378_16 != v33) {
                    v21->f0x12378_16 = v33;
                    v21->f0x12522_8 = v21->f0x12522_8 | 0x20;
                }
            }
        }
    }
    v21->f0x12748_64 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v21 = ((struct s_140032520_39 *)(*(ptr_u *)v2));
    }
    if (v21->f0x1237c_8 == 1) {
        v21->f0x1237c_8 = 0;
    }
    sub_142494a60();
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v34 = (struct s_1432adc20_48 *)a4->f0x8_64;
    if ((uint16_t)(v34->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        v35 = ((struct s_140032520_39 *)(*(ptr_u *)v2));
        *(uint16_u *)&local_60[4] = a4->f0x1c_16;
        *(uint32_u *)local_60 = a4->f0x18_32;
        v35->f0x121a4_8 = 1;
        sub_144dbce00(((struct s_140004430_0 *)(v35)), 0, v34, ((struct s_140037f30_1 *)(local_60)), 259);
        v34 = (struct s_1432adc20_48 *)a4->f0x8_64;
    }
    return (uint64_t)v34;
}

uint64_t sub_1432ae320(struct s_1432adc20_3 *a1)
{
    uint64_t v1;
    uint8_t local_28[24];

    *(uint64_u *)&local_28[16] = 0;
    *(uint128_t *)local_28 = 0;
    if ((uint8_t)sub_140633770() != 0) {
        if ((uint8_t)sub_1432adaf0(((struct s_140a1ff30_0 *)(local_28))) != 0) {
            v1 = sub_1432adc20(((struct s_140032520_39 *)(*(uint64_u *)(*(uint64_u *)&g_148527e90 + 8))), ((struct s_140032520_39 *)(*(uint64_u *)(*(uint64_u *)&g_148527ea0 + 8))), ((struct s_140001830_35 *)(local_28)), a1);
            return v1;
        }
    }
    return 0;
}
