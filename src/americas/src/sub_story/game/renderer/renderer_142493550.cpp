#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_142493550.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1400063f0.h"
#include "americas/src/sub_story/game/network/network_140006410.h"
#include "americas/src/sub_story/game/streaming/streaming_140006590.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_1400095a0.h"
#include "americas/src/sub_story/game/audio/audio_140014250.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/vfx/vfx_140015a90.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/renderer/renderer_140037a50.h"
#include "americas/src/sub_story/game/physics/physics_140037f30.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140040870.h"
#include "americas/src/sub_story/game/network/network_140048a30.h"
#include "americas/src/sub_story/game/audio/audio_140048b50.h"
#include "americas/src/sub_story/game/physics/physics_140048c90.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_140054df0.h"
#include "americas/src/sub_story/game/renderer/renderer_140056a20.h"
#include "americas/src/sub_story/game/renderer/renderer_140056cb0.h"
#include "americas/src/sub_story/game/audio/audio_14005a470.h"
#include "americas/src/sub_story/game/task/ai_14005bce0.h"
#include "americas/src/sub_story/game/system/system_14006dc20.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/audio/audio_140094360.h"
#include "americas/src/sub_story/game/system/system_1400e8a70.h"
#include "americas/src/sub_story/game/network/network_1400f9f00.h"
#include "americas/src/sub_story/game/network/network_1400fa0b0.h"
#include "americas/src/sub_story/game/network/network_1400fa100.h"
#include "americas/src/sub_story/game/physics/physics_1401025a0.h"
#include "americas/src/sub_story/game/network/network_140104070.h"
#include "americas/src/sub_story/game/system/system_140107ca0.h"
#include "americas/src/sub_story/game/system/system_1401083f0.h"
#include "americas/src/sub_story/game/system/system_140109ff0.h"
#include "americas/src/sub_story/game/renderer/renderer_140113370.h"
#include "americas/src/sub_story/game/network/network_1401154a0.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/renderer/renderer_14013a6f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140164db0.h"
#include "americas/src/sub_story/game/audio/audio_1401a32b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401d94c0.h"
#include "americas/src/sub_story/game/system/system_1401ebae0.h"
#include "americas/src/sub_story/game/system/system_1401f1940.h"
#include "americas/src/sub_story/game/renderer/renderer_140204cb0.h"
#include "americas/src/sub_story/game/stats/stats_14026d370.h"
#include "americas/src/sub_story/game/audio/audio_14027ce40.h"
#include "americas/src/sub_story/game/vfx/vfx_1402aac10.h"
#include "americas/src/sub_story/game/scene/scene_140317110.h"
#include "americas/src/sub_story/game/system/system_140320090.h"
#include "americas/src/sub_story/game/system/system_140324f20.h"
#include "americas/src/sub_story/game/system/system_14034beb0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/renderer/renderer_14036a040.h"
#include "americas/src/sub_story/game/renderer/renderer_14036b6e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14045ecc0.h"
#include "americas/src/sub_story/game/system/system_14047c8a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405cd860.h"
#include "americas/src/sub_story/game/renderer/renderer_140643cd0.h"
#include "americas/src/sub_story/game/task/ai_1406ab7d0.h"
#include "americas/src/sub_story/game/network/network_1406af070.h"
#include "americas/src/sub_story/game/system/system_1406b9a20.h"
#include "americas/src/sub_story/game/renderer/renderer_1406e9390.h"
#include "americas/src/sub_story/game/renderer/renderer_1406feaa0.h"
#include "americas/src/sub_story/game/animation/animation_1407cc710.h"
#include "americas/src/sub_story/game/peds/peds_1407e00f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1407ed790.h"
#include "americas/src/sub_story/game/renderer/renderer_1408e8930.h"
#include "americas/src/sub_story/game/scene/scene_14094e6f0.h"
#include "americas/src/sub_story/game/audio/audio_140974a20.h"
#include "americas/src/sub_story/game/renderer/renderer_140978220.h"
#include "americas/src/sub_story/game/peds/peds_140995080.h"
#include "americas/src/sub_story/game/physics/physics_1409e2f40.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a8c070.h"
#include "americas/src/sub_story/game/renderer/renderer_140b59e40.h"
#include "americas/src/sub_story/game/frontend/frontend_140b83ec0.h"
#include "americas/src/sub_story/game/system/system_140c9e330.h"
#include "americas/src/sub_story/game/renderer/alphaOit.h"
#include "americas/src/sub_story/game/renderer/renderer_140ce0360.h"
#include "americas/src/sub_story/game/task/ai_140eefd00.h"
#include "americas/src/sub_story/game/vfx/vfx_140eefdf0.h"
#include "americas/src/sub_story/game/system/system_140f9ffa0.h"
#include "americas/src/sub_story/game/scene/scene_141330560.h"
#include "americas/src/sub_story/game/physics/physics_1413b9050.h"
#include "americas/src/sub_story/game/system/system_1414a6140.h"
#include "americas/src/sub_story/game/system/system_1414a6630.h"
#include "americas/src/sub_story/game/renderer/FoamTrails.h"
#include "americas/src/sub_story/game/system/system_1416f7250.h"
#include "americas/src/sub_story/game/renderer/renderer_1418764c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1419f4880.h"
#include "americas/src/sub_story/game/frontend/frontend_1419f4a10.h"
#include "americas/src/sub_story/game/system/system_141a0ddb0.h"
#include "americas/src/sub_story/game/renderer/renderer_141adc9b0.h"
#include "americas/src/sub_story/game/renderer/renderer_141b78840.h"
#include "americas/src/sub_story/game/task/ai_141d11a10.h"
#include "americas/src/sub_story/game/vfx/vfx_141d40f90.h"
#include "americas/src/sub_story/game/animation/animation_141d5af00.h"
#include "americas/src/sub_story/game/stats/stats_141d7a1d0.h"
#include "americas/src/sub_story/game/network/network_141defed0.h"
#include "americas/src/sub_story/game/network/network_141dfeba0.h"
#include "americas/src/sub_story/game/physics/physics_141e0e210.h"
#include "americas/src/sub_story/game/system/system_141f76070.h"
#include "americas/src/sub_story/game/system/system_141f79e40.h"
#include "americas/src/sub_story/game/system/system_141f79e90.h"
#include "americas/src/sub_story/game/system/system_141f79f10.h"
#include "americas/src/sub_story/game/renderer/renderer_141f7a220.h"
#include "americas/src/sub_story/game/script/script_1421b68d0.h"
#include "americas/src/sub_story/game/renderer/WindNew.h"
#include "americas/src/sub_story/game/system/system_1424709c0.h"
#include "americas/src/sub_story/game/system/system_142471420.h"
#include "americas/src/sub_story/game/renderer/InstanceCount.h"
#include "americas/src/sub_story/game/renderer/renderer_142493310.h"
#include "americas/src/sub_story/game/streaming/fiDeviceDirectStorage.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/renderer/renderer_144d9dcb0.h"
#include "americas/src/sub_story/game/renderer/renderer_144d9efc0.h"
#include "americas/src/sub_story/game/peds/peds_144da1210.h"
#include "americas/src/sub_story/game/streaming/streaming_144da7570.h"
#include "americas/src/sub_story/game/renderer/renderer_144da8bc0.h"
#include "americas/src/sub_story/game/audio/audio_144daa220.h"
#include "americas/src/sub_story/game/network/network_144dac8f0.h"
#include "americas/src/sub_story/game/renderer/renderer_144dbce00.h"
#include "americas/src/sub_story/game/system/system_144e33e10.h"
#include "americas/src/sub_story/game/renderer/renderer_144e3cdd0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e7f410.h"
#include "americas/src/sub_story/game/physics/physics_144ec6510.h"
#include "americas/src/sub_story/game/physics/physics_144ec7c70.h"
#include "americas/src/sub_story/game/system/system_144ecc100.h"
#include "americas/src/sub_story/game/renderer/renderer_144f28cd0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3fde0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f66800.h"
#include "americas/src/sub_story/game/renderer/renderer_144f96840.h"
#include "americas/src/sub_story/game/renderer/renderer_144f96880.h"
#include "americas/src/sub_story/game/system/system_144f96a10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/peds/peds_144faf600.h"
#include "americas/src/sub_story/game/system/system_144faf710.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb5bf0.h"
#include "americas/src/sub_story/game/stats/stats_144fc2180.h"
#include "americas/src/sub_story/game/physics/physics_144fc69b0.h"
#include "americas/src/sub_story/game/physics/physics_144fc6a50.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc9930.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fc99c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fd8e70.h"
#include "americas/src/sub_story/game/renderer/renderer_14501f4a0.h"
#include "americas/src/sub_story/game/physics/physics_1450a5e80.h"
#include "americas/src/sub_story/game/physics/physics_145149ca0.h"
#include "americas/src/sub_story/game/renderer/renderer_145178b90.h"
#include "americas/src/sub_story/game/renderer/renderer_14517acc0.h"
#include "americas/src/sub_story/game/physics/physics_1451d2260.h"
#include "americas/src/sub_story/game/renderer/renderer_145204e60.h"
#include "americas/src/sub_story/game/renderer/renderer_1452a40a0.h"
#include "americas/src/sub_story/game/task/ai_1453de3f0.h"
#include "americas/src/sub_story/game/frontend/frontend_145431020.h"
#include "americas/src/sub_story/game/physics/physics_1454524e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1454793f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1454b5f00.h"
#include "americas/src/sub_story/3rdparty/zlib/zlib_145532220.h"
#include "americas/src/sub_story/game/system/system_14555ee70.h"
#include "americas/src/sub_story/game/renderer/renderer_1455acfa0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/system/system_1456c2e70.h"
#include "americas/src/sub_story/game/frontend/frontend_145804360.h"
#include "americas/src/sub_story/game/renderer/renderer_1458145e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145c4eb30.h"
#include "americas/src/sub_story/game/system/system_145c8f5f0.h"
#include "americas/src/sub_story/game/renderer/renderer_145cac7f0.h"
#include "americas/src/sub_story/game/renderer/renderer_145cac880.h"
#include "americas/src/sub_story/game/streaming/streaming_145cd3d50.h"
#include "americas/src/sub_story/game/system/system_145eb2d00.h"
#include "americas/src/sub_story/game/system/system_145eb2e10.h"
#include "americas/src/sub_story/game/physics/physics_145ebd9a0.h"

void sub_142493550(void)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7;

    ((struct class_1461e0360 *)((struct class_1461e0360 *)&g_1475e8ef0))->ctor_4();
    v1 = *(uint64_u *)&g_1487669c0;
    if (v1 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 48);
    }
    *(uint64_u *)&g_1487669c0 = 0;
    v2 = *(uint64_u *)&g_1487669c8;
    if (v2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v2, 48);
    }
    *(uint64_u *)&g_1487669c8 = 0;
    v3 = *(uint64_u *)&g_1487669d0;
    if (v3 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v3, 48);
    }
    *(uint64_u *)&g_1487669d0 = 0;
    v4 = *(uint64_u *)&g_1487669d8;
    if (v4 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v4, 48);
    }
    *(uint64_u *)&g_1487669d8 = 0;
    v5 = *(uint64_u *)&g_1487669e0;
    if (v5 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v5, 48);
    }
    *(uint64_u *)&g_1487669e0 = 0;
    v6 = *(uint64_u *)&g_1487669e8;
    if (v6 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v6, 48);
    }
    *(uint64_u *)&g_1487669e8 = 0;
    v7 = *(uint64_u *)&g_1487669f0;
    if (v7 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v7, 48);
    }
    *(uint64_u *)&g_1487669f0 = 0;
    *(uint8_t *)&g_1475e8ee8 = 0;
    return;
}

int32_t sub_142493660(float a1, uint8_t a2)
{
    uint32_t v1;

    v1 = as_u32(a1) & 0x7fffffff;
    return v1 > 0x387fffff ? (((v1 >> 23) - 112) << (a2 & 0x1f)) | ((as_u32(a1) & 0x7fffff) >> ((23 - a2) & 0x1f)) : 0;
}

int32_t sub_1424936a0(float a1, uint128_t a2, uint128_t a3)
{
    uint128_t v1, v2, v6, v7;
    float v3, v4, v5;
    uint64_t v8;

    v1 = v_shuffle32x4(a2, a3, 0, 4, 2, 3);
    v2 = v_fcmp_uge32x4(v1, 0) & v_fmin_x86_32x4(u128(0x477f8000477f8000, 0x477f8000477f8000), v1);
    v3 = as_f32((uint32_t)~(int32_t)-(int32_t)(a1 < 0.0f) & as_u32(f32_min_x86(65408.0f, a1)));
    v4 = f32_max_x86(f32_max_x86(v3, as_f32((uint32_t)v2)), f32_max_x86(as_f32((uint32_t)v_shuffle32x4(v2, v2, 1, 1, 7, 7)), 1.5258789e-5f));
    v5 = as_f32(0x83000000 - (as_u32(v4) & 0xff800000));
    v6 = v_fmul32x4(v2, v_shuffle32x4((uint128_t)as_u32(v5), (uint128_t)as_u32(v5), 0, 0, 0, 0));
    v7 = v_ftosi_rtz32x4(v6);
    v8 = v_shlv32x4(v7 | (v_ftosi_rtz32x4(v_fsub32x4(v6, u128(0x4f0000004f000000, 0x4f0000004f000000))) & v_ashr32x4(v7, 31)), 0x1200000009) & 0x7fc00000003fe00;
    return (uint32_t)(v8 >> 32) + (uint64_t)((uint32_t)v8 | (((uint32_t)f32_to_i64_trunc(v3 * v5) & 0x1ff) | ((as_u32(v4) << 4) & 0xf8000000))) + 0xffffffff88000000;
}

void sub_142493780(struct s_142493780_0 *a1, void *a2, void *a3)
{
    uint64_t v1;
    uint16_t v2;

    if (a1 != NULL) {
        v1 = sub_144f96a10(a1->f0x0_8);
        v2 = a1->f0x2_16;
        if ((uint16_t)(v2 + (uint32_t)(v2 == 0)) * (uint32_t)v1 == 16) {
            *(uint128_u *)(((char *)(a2)) + a1->f0x4_16) = *(uint128_u *)a3;
        }
    }
    return;
}

void sub_1424937d0(void *a1, uint64_t a2)
{
    if (a2 != 1) {
        memset(a1, 0, a2 << 2); return;
    }
    *(uint32_u *)a1 = 0;
    return;
}

void sub_1424937f0(void)
{
    struct s_144fb0380_0 *v1;
    struct s_144fb0380_0 *v2;
    struct s_144fb0380_0 *v3;
    struct s_144fb0380_0 *v4;
    struct s_144fb0380_0 *v5;
    struct s_144fb0380_0 *v6;
    struct s_144fb0380_0 *v7;
    struct s_144fb0380_0 *v8;
    struct s_144fb0380_0 *v9;
    struct s_144fb0380_0 *v10;
    struct s_144fb0380_0 *v11;
    struct s_144fb0380_0 *v12;
    struct s_144fb0380_0 *v13;
    struct s_144fb0380_0 *v14;
    struct s_144fb0380_0 *v15;
    struct s_144fb0380_0 *v16;
    struct s_144fb0380_0 *v17;
    struct s_144fb0380_0 *v18;
    struct s_144fb0380_0 *v19;
    struct s_144fb0380_0 *v20;
    struct s_144fb0380_0 *v21;
    struct s_144fb0380_0 *v22;
    struct s_144fb0380_0 *v23;

    sub_14047c8a0(((struct s_14047c8a0_0 *)(*(uint64_u *)&g_1475eac80)));
    sub_1456c2e70(((struct class_146197d60 *)(*(uint64_u *)&g_1475eac88)));
    v1 = ((struct class_1461ecdb0 *)(*(ptr_u *)&g_148769d40));
    if (v1 != NULL) {
        sub_144fb0380(v1);
    }
    v2 = ((struct class_1461ecdb0 *)(*(ptr_u *)&g_1475eac58));
    *(uint64_u *)&g_148769d40 = 0;
    if (v2 != NULL) {
        sub_144fb0380(v2);
    }
    v3 = ((struct class_1461ecdb0 *)(*(ptr_u *)&g_1475eac60));
    *(uint64_u *)&g_1475eac58 = 0;
    if (v3 != NULL) {
        sub_144fb0380(v3);
    }
    v4 = ((struct class_1461ecdb0 *)(*(ptr_u *)&g_14855a518));
    *(uint64_u *)&g_1475eac60 = 0;
    if (v4 != NULL) {
        sub_144fb0380(v4);
    }
    v5 = ((struct class_1461ecdb0 *)(*(ptr_u *)&g_148618328));
    *(uint64_u *)&g_14855a518 = 0;
    if (v5 != NULL) {
        sub_144fb0380(v5);
    }
    v6 = ((struct class_1461ecdb0 *)(*(ptr_u *)&g_148f02a70));
    *(uint64_u *)&g_148618328 = 0;
    if (v6 != NULL) {
        sub_144fb0380(v6);
    }
    v7 = ((struct class_1461ecdb0 *)(*(ptr_u *)&g_148fcfa08));
    *(uint64_u *)&g_148f02a70 = 0;
    if (v7 != NULL) {
        sub_144fb0380(v7);
    }
    v8 = ((struct class_1461ecdb0 *)(*(ptr_u *)&g_14876a850));
    *(uint64_u *)&g_148fcfa08 = 0;
    if (v8 != NULL) {
        sub_144fb0380(v8);
    }
    v9 = ((struct class_1461ecdb0 *)(*(ptr_u *)&g_14a92da38));
    *(uint64_u *)&g_14876a850 = 0;
    if (v9 != NULL) {
        sub_144fb0380(v9);
    }
    v10 = ((struct class_1461ecdb0 *)(*(ptr_u *)&g_1487703c8));
    *(uint64_u *)&g_14a92da38 = 0;
    if (v10 != NULL) {
        sub_144fb0380(v10);
    }
    v11 = ((struct class_1461ecdb0 *)(*(ptr_u *)&g_1490a2e70));
    *(uint64_u *)&g_1487703c8 = 0;
    if (v11 != NULL) {
        sub_144fb0380(v11);
    }
    v12 = ((struct class_1461ecdb0 *)(*(ptr_u *)&g_14a958670));
    *(uint64_u *)&g_1490a2e70 = 0;
    if (v12 != NULL) {
        sub_144fb0380(v12);
    }
    v13 = ((struct class_1461ecdb0 *)(*(ptr_u *)&g_149f361d0));
    *(uint64_u *)&g_14a958670 = 0;
    if (v13 != NULL) {
        sub_144fb0380(v13);
    }
    v14 = ((struct class_1461ecdb0 *)(*(ptr_u *)&g_1490c7260));
    *(uint64_u *)&g_149f361d0 = 0;
    if (v14 != NULL) {
        sub_144fb0380(v14);
    }
    v15 = ((struct class_1461ecdb0 *)(*(ptr_u *)&g_149dd6f30));
    *(uint64_u *)&g_1490c7260 = 0;
    if (v15 != NULL) {
        sub_144fb0380(v15);
    }
    v16 = ((struct class_1461ecdb0 *)(*(ptr_u *)&g_148fcfc38));
    *(uint64_u *)&g_149dd6f30 = 0;
    if (v16 != NULL) {
        sub_144fb0380(v16);
    }
    v17 = ((struct class_1461ecdb0 *)(*(ptr_u *)&g_148406210));
    *(uint64_u *)&g_148fcfc38 = 0;
    if (v17 != NULL) {
        sub_144fb0380(v17);
    }
    v18 = ((struct class_1461ecdb0 *)(*(ptr_u *)&g_14a958678));
    *(uint64_u *)&g_148406210 = 0;
    if (v18 != NULL) {
        sub_144fb0380(v18);
    }
    v19 = ((struct class_1461ecdb0 *)(*(ptr_u *)&g_1487703a8));
    *(uint64_u *)&g_14a958678 = 0;
    if (v19 != NULL) {
        sub_144fb0380(v19);
    }
    v20 = ((struct class_1461ecdb0 *)(*(ptr_u *)&g_1475eac68));
    *(uint64_u *)&g_1487703a8 = 0;
    if (v20 != NULL) {
        sub_144fb0380(v20);
    }
    v21 = ((struct class_1461ecdb0 *)(*(ptr_u *)&g_1475eac70));
    *(uint64_u *)&g_1475eac68 = 0;
    if (v21 != NULL) {
        sub_144fb0380(v21);
    }
    v22 = ((struct class_1461ecdb0 *)(*(ptr_u *)&g_148fcfc40));
    *(uint64_u *)&g_1475eac70 = 0;
    if (v22 != NULL) {
        sub_144fb0380(v22);
    }
    v23 = ((struct class_1461ecdb0 *)(*(ptr_u *)&g_1475eac78));
    *(uint64_u *)&g_148fcfc40 = 0;
    if (v23 != NULL) {
        sub_144fb0380(v23);
    }
    *(uint64_u *)&g_1475eac78 = 0;
    return;
}

void sub_142493aa0(struct s_142493aa0_0 *a1, void *a2)
{
    int32_t v1, v9, v14;
    uint64_t v2, v3, v4, v5, v6, v7, v10, v11, v12, v13, v15, v16, v17, v18, v19;
    uint8_t v8;

    v1 = a1->f0x4_32;
    if (v1 != 0) {
        if (*(uint8_t *)(((char *)(a2)) + 62) == 2) {
            if (a1->f0x34_32 != 0) {
                v2 = 0;
                do {
                    v3 = v2 << 3;
                    sub_1406b9a20(((struct class_1461ecda0 *)(*(uint64_u *)(a1->f0x38_64 + v3))));
                    *(uint64_u *)(a1->f0x38_64 + v3) = 0;
                    v2 = v2 + 1;
                } while (v2 < a1->f0x34_32);
            }
            if (a1->f0x44_32 != 0) {
                v4 = 0;
                do {
                    v5 = v4 << 3;
                    sub_1406b9a20(((struct class_1461ecda0 *)(*(uint64_u *)(a1->f0x48_64 + v5))));
                    *(uint64_u *)(a1->f0x48_64 + v5) = 0;
                    v4 = v4 + 1;
                } while (v4 < a1->f0x44_32);
            }
            a1->f0x34_32 = 0;
            v6 = a1->f0x38_64;
            if (v6 != 0) {
                sub_144d9c130(v6);
            }
            a1->f0x38_64 = 0;
            a1->f0x30_32 = 0;
            a1->f0x44_32 = 0;
            v7 = a1->f0x48_64;
            if (v7 != 0) {
                sub_144d9c130(v7);
            }
            a1->f0x48_64 = 0;
            a1->f0x40_32 = 0;
        }
        v8 = *(uint8_t *)(((char *)(a2)) + 63);
        v9 = (uint64_t)v8 - 72;
        if (__builtin_expect(!!(v9 <= 52), 0)) {
            if (((uint64_t)0x14000008080049 >> ((uint64_t)v9 & 0x3f)) & 1) goto L_b15;
        }
        if (v8 != 29) {
            v10 = 0;
            do {
                v11 = v10 << 3;
                sub_1406b9a20(((struct class_1461ecda0 *)(*(uint64_u *)(a1->f0x8_64 + v11))));
                *(uint64_u *)(a1->f0x8_64 + v11) = 0;
                *(uint64_u *)(a1->f0x18_64 + v11) = 0;
                v10 = v10 + 1;
            } while (v1 != v10);
            goto L_b17;
        }
    L_b15:
        v12 = 0;
        do {
            v13 = v12 << 3;
            sub_1406b9a20(((struct class_1461ecda0 *)(*(uint64_u *)(a1->f0x18_64 + v13))));
            sub_1406b9a20(((struct class_1461ecda0 *)(*(uint64_u *)(a1->f0x8_64 + v13))));
            *(uint64_u *)(a1->f0x8_64 + v13) = 0;
            *(uint64_u *)(a1->f0x18_64 + v13) = 0;
            v12 = v12 + 1;
        } while (v1 != v12);
    }
L_b17:
    v14 = a1->f0x24_32;
    if (v14 != 0) {
        v15 = 0;
        do {
            v16 = v15 << 3;
            sub_141b78860(((struct s_1406eb740_2 *)(*(uint64_u *)(a1->f0x28_64 + v16))));
            *(uint64_u *)(a1->f0x28_64 + v16) = 0;
            v15 = v15 + 1;
        } while (v14 != v15);
    }
    a1->f0x4_32 = 0;
    v17 = a1->f0x8_64;
    if (v17 != 0) {
        sub_144d9c130(v17);
    }
    a1->f0x8_64 = 0;
    a1->f0x0_32 = 0;
    a1->f0x14_32 = 0;
    v18 = a1->f0x18_64;
    if (v18 != 0) {
        sub_144d9c130(v18);
    }
    a1->f0x18_64 = 0;
    a1->f0x10_32 = 0;
    a1->f0x24_32 = 0;
    v19 = a1->f0x28_64;
    if (v19 != 0) {
        sub_144d9c130(v19);
    }
    a1->f0x28_64 = 0;
    a1->f0x20_32 = 0;
    return;
}

struct class_1461e07f0 *class_1461e07f0::vf0(uint32_t a2)
{
    this->sub_142493cc0();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 128);
    }
    return this;
}

void class_1461e07f0::sub_142493cc0()
{
    uint64_t v1, v2, v3, v4, v5;

    this->f0x64_32 = 0;
    v1 = this->f0x68_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x60_32 = 0;
    this->f0x68_64 = 0;
    this->f0x54_32 = 0;
    v2 = this->f0x58_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    this->f0x50_32 = 0;
    this->f0x58_64 = 0;
    this->f0x44_32 = 0;
    v3 = this->f0x48_64;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    this->f0x40_32 = 0;
    this->f0x48_64 = 0;
    this->f0x34_32 = 0;
    v4 = this->f0x38_64;
    if (v4 != 0) {
        sub_144d9c130(v4);
    }
    this->f0x30_32 = 0;
    this->f0x38_64 = 0;
    this->f0x24_32 = 0;
    v5 = this->f0x28_64;
    if (v5 != 0) {
        sub_144d9c130(v5);
    }
    this->f0x20_32 = 0;
    this->f0x28_64 = 0;
    return;
}

void sub_142493d70(struct s_142493d70_0 *a1)
{
    uint16_t v1;

    v1 = atomic_add16((uint64_t)&a1->f0x10_16, 0xffff);
    if (v1 != 1) {
        return;
    }
    sub_142493dc0(a1);
    sub_144fb0380(((struct class_1461ecdb0 *)(a1->f0x8_64)));
    a1->f0x8_64 = 0;
    VCALL(a1, 0)(a1, 1); return;
}

void sub_142493dc0(struct s_142493dc0_0 *a1)
{
    sub_142493aa0(((struct s_140cbeac0_0 *)(((char *)((void *)a1)) + 32)), ((void *)(a1->f0x8_64))); return;
}

struct class_1461e0800 *class_1461e0800::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 144);
    }
    return this;
}

void class_1461e0800::dtor()
{
    uint64_t v1, v2, v3, v4, v5, v6;

    this->vt = ((struct class_1461e0800_vtbl *)((void *)&g_1461e0800));
    this->f0x84_32 = 0;
    v1 = this->f0x88_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x80_32 = 0;
    this->f0x88_64 = 0;
    this->f0x64_32 = 0;
    v2 = this->f0x68_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    this->f0x60_32 = 0;
    this->f0x68_64 = 0;
    this->f0x54_32 = 0;
    v3 = this->f0x58_64;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    this->f0x50_32 = 0;
    this->f0x58_64 = 0;
    this->f0x44_32 = 0;
    v4 = this->f0x48_64;
    if (v4 != 0) {
        sub_144d9c130(v4);
    }
    this->f0x40_32 = 0;
    this->f0x48_64 = 0;
    this->f0x34_32 = 0;
    v5 = this->f0x38_64;
    if (v5 != 0) {
        sub_144d9c130(v5);
    }
    this->f0x30_32 = 0;
    this->f0x38_64 = 0;
    this->f0x24_32 = 0;
    v6 = this->f0x28_64;
    if (v6 != 0) {
        sub_144d9c130(v6);
    }
    this->f0x20_32 = 0;
    this->f0x28_64 = 0;
    return;
}

void sub_142493ee0(struct s_142493ee0_0 *a1)
{
    uint16_t v1;

    v1 = atomic_add16((uint64_t)&a1->f0x10_16, 0xffff);
    if (v1 != 1) {
        return;
    }
    sub_142493f30(a1);
    sub_144fb0380(((struct class_1461ecdb0 *)(a1->f0x8_64)));
    a1->f0x8_64 = 0;
    VCALL(a1, 0)(a1, 1); return;
}

void sub_142493f30(struct s_142493f30_0 *a1)
{
    uint32_t v1;
    uint64_t v2, v3, v4;

    v1 = a1->f0x84_32;
    if (v1 != 0) {
        v2 = 0;
        do {
            v3 = v2 << 3;
            sub_14047c8a0(((struct s_14047c8a0_0 *)(*(uint64_u *)(a1->f0x88_64 + v3))));
            *(uint64_u *)(a1->f0x88_64 + v3) = 0;
            v2 = v2 + 1;
        } while (v1 != v2);
    }
    a1->f0x84_32 = 0;
    v4 = a1->f0x88_64;
    if (v4 != 0) {
        sub_144d9c130(v4);
    }
    a1->f0x88_64 = 0;
    a1->f0x80_32 = 0;
    sub_142493aa0(((struct s_140cbeac0_0 *)(((char *)((void *)a1)) + 32)), ((void *)(a1->f0x8_64))); return;
}

void sub_142493fc0(struct s_142493fc0_0 *a1, uint8_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint8_t a6)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    void *v1, *v19;
    struct s_142493fc0_33 *v2;
    struct s_142493fc0_35 *v3;
    uint64_t v4, v5, v7, v8, v10, v13, v15, v16, v23, v24, v26, v27, v29, v30;
    uint32_t v6, v11, v28;
    uint16_t v9, v14, v25, v31;
    uint8_t v12, v21, v22;
    struct s_142493fc0_36 *v17;
    v256_t v18;
    struct s_142493fc0_37 *v20;
    uint128_t local_68;
    uint64_t local_58;
    uint8_t local_4c[12];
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
    v1 = (void *)*(uint64_t __seg_gs *)0x58;
    *(uint32_u *)&local_4c[4] = a3;
    *(uint8_t *)&local_4c[11] = a2;
    v2 = (struct s_142493fc0_33 *)a1->f0x8_64;
    v3 = ((struct s_140004430_0 *)(*(ptr_u *)(*(uint64_u *)v1 + 4776)));
    v4 = sub_145151ee0(v2->f0x38_16, (uint8_t)a4);
    v5 = sub_145151ee0(v2->f0x3a_16, (uint8_t)a4);
    v6 = *(uint32_u *)&g_1475eaca8;
    v7 = ((uint64_t)v6 + 15) & 0xfffffffffffffff0;
    local_68 = insert128(v_fdiv32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_sitof32x4(insert128((uint128_t)(uint32_t)v4, (uint32_t)v5, 32, 32))), 0xbf800000bf800000, 64, 64);
    __chkstk();
    v8 = (uint64_t)&local_68 - v7;
    sub_142493780(((struct s_142493780_0 *)(*(uint64_u *)&g_1475eaca0)), ((void *)(v8)), &local_68);
    if (v6 != 0) {
        v9 = *(uint16_u *)&g_1475eac9c;
        if (v9 != 0) {
            v10 = (uint32_t)v9 >> 2;
            sub_144da8e20(v3, v9, sub_144e3d460(v3, v9, ((void *)(v8)), v6));
            *(uint16_u *)(((char *)((void *)v3)) + (v10 << 1) + 0x70c0) = 0;
            v2 = (struct s_142493fc0_33 *)a1->f0x8_64;
        }
    }
    v11 = a5;
    v12 = a6;
    v13 = *(uint64_u *)(a1->f0x28_64 + ((uint64_t)((a1->f0x76_8 == 3 ? 1 : (uint32_t)a1->f0x74_16) * a4 + v11) << 3));
    local_58 = *(uint64_u *)(a1->f0x88_64 + ((uint64_t)((v2->f0x3e_8 == 3 ? 1 : (uint32_t)v2->f0x3c_16) * *(uint32_u *)&local_4c[4] + v11) << 3));
    sub_144fc6a50(v3, 1, &local_58, 1);
    v3->f0x1237c_8 = 1;
    v3->f0x12522_8 = v3->f0x12522_8 | 0x40;
    v3->f0x121a4_8 = 1;
    *(uint32_u *)(v8 - 16) = 255;
    sub_1450a5e80(v3, 0, 0, 0, __unset(stack_28));
    if (v3->f0x1237d_8 != 4) {
        v3->f0x1237d_8 = 4;
        v3->f0x12520_64 = ((uint32_t)(v3->f0x123fd_8 != 4) << 18) | (v3->f0x12520_64 & 0xfffffffffffbffff);
    }
    sub_1454793f0(((struct s_1414a06d0_50 *)(*(uint64_u *)&g_1475eac90)), v3, *(uint8_t *)&local_4c[11], 0);
    v14 = *(uint16_u *)(v12 != 0 ? (uint64_t)&g_1475eac98 : (uint64_t)&g_1475eac9a);
    if (v14 != 0) {
        v15 = (uint32_t)v14 >> 2;
        v16 = (uint64_t)v3 + (v15 << 3) + 64;
        if (*(uint64_u *)v16 != v13) {
            *(uint64_u *)v16 = v13;
            v3->f0x20_64 = v3->f0x20_64 | ((uint64_t)1 << ((uint8_t)v14 & 3));
            sub_144d9dcb0(v3, v14, 0);
            *(uint16_u *)(((char *)((void *)v3)) + (v15 << 1) + 0x6200) = 0;
        }
    }
    *(uint32_u *)local_4c = 0;
    v3->f0x12530_32 = 1;
    v17 = (struct s_142493fc0_36 *)sub_14517a290(v3, 3, 20, local_4c);
    *(uint128_u *)v17 = 0;
    v18 = *(v256_t *)&g_14615cb00;
    *(v256_u *)(((char *)((void *)v17)) + 16) = v18;
    v17->f0x30_64 = 0;
    v17->f0x38_32 = 0xbf800000;
    sub_14517acc0(v3, 3, *(uint32_u *)local_4c);
    if ((*(uint32_u *)v3->f0x12198_64 & 0xc000000) == 0) {
        if (__builtin_expect(!!((uint8_t)sub_144e88f60(v3) != 0), 0)) {
            v19 = (void *)v3->f0x12198_64;
            while ((*(uint32_u *)v19 & 0xe000000) != 0x2000000) {
                sub_140037a50(v19, 0, 1);
            }
            sub_140056cb0(v3, __noarg, __noarg);
        }
    }
    sub_14517a220(v3);
    v20 = (struct s_142493fc0_37 *)v3->f0x12748_64;
    if (v20 != NULL) {
        v21 = v20->f0xa_8;
        if ((v21 & 0xf) != 0) {
            if (__builtin_expect(!!((v21 & 1) != 0), 1)) {
                v22 = v3->f0x12750_8;
                if (__builtin_expect(!!(v3->f0x1236c_8 != v22), 0)) {
                    v3->f0x1236c_8 = v22;
                    v23 = v3->f0x12520_64;
                    if (__builtin_expect(!!(v3->f0x123ec_8 == v22), 0)) {
                        v24 = v23 & 0xfffffffffff7ffff;
                    } else {
                        v24 = v23 | 0x80000;
                    }
                    v3->f0x12520_64 = v24;
                }
            }
            if (__builtin_expect(!!((v21 & 2) != 0), 0)) {
                v25 = v3->f0x12752_16;
                if (__builtin_expect(!!(v3->f0x1236e_16 != v25), 1)) {
                    v3->f0x1236e_16 = v25;
                    v26 = v3->f0x12520_64;
                    if (__builtin_expect(!!(v3->f0x123ee_16 == v25), 0)) {
                        v27 = v26 & 0xffffffffffefffff;
                    } else {
                        v27 = v26 | 0x100000;
                    }
                    v3->f0x12520_64 = v27;
                }
            }
            if (__builtin_expect(!!((v21 & 8) != 0), 0)) {
                v28 = v3->f0x12758_32;
                if (v3->f0x12368_32 != v28) {
                    v3->f0x12368_32 = v28;
                    v29 = v3->f0x12520_64;
                    if (__builtin_expect(!!(v3->f0x123e8_32 == v28), 0)) {
                        v30 = v29 & 0xfffffffffdffffff;
                    } else {
                        v30 = v29 | 0x2000000;
                    }
                    v3->f0x12520_64 = v30;
                }
            }
            if ((v21 & 4) != 0) {
                v31 = v3->f0x12754_16;
                if (v3->f0x12378_16 != v31) {
                    v3->f0x12378_16 = v31;
                    v3->f0x12522_8 = v3->f0x12522_8 | 0x20;
                }
            }
        }
    }
    v3->f0x12748_64 = 0;
    v3->f0x1237c_8 = 0;
    return;
}

void sub_142494460(struct s_142494460_0 *a1, uint32_t a2)
{
    struct s_142494460_34 *v1;
    uint16_t v2, v5, v6, v7, v12, v23, v32, v37, v41, v42;
    uint8_t v3, v4, v11, v17, v18, v40;
    uint64_t v8, v19, v38, v39;
    struct s_142494460_35 *v9, *v24, *v33;
    uint32_t v10, v13, v16, v20, v21, v22, v27, v28, v29, v30, v31, v36;
    bool v14, v15;
    struct s_142494460_36 *v25;
    struct s_142494460_37 *v26;
    struct s_142494460_38 *v34;
    struct s_142494460_39 *v35;
    uint8_t local_59;
    uint16_t local_58;
    uint16_t local_56;
    uint32_t local_54;
    uint8_t local_50[6];
    uint8_t local_48[6];

    v1 = ((struct s_140004430_0 *)(*(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776)));
    v2 = v1->f0x1236e_16;
    v3 = *(uint8_t *)&g_14a9583d8;
    v4 = v1->f0x1236c_8;
    local_59 = v4;
    if (v4 != v3) {
        v1->f0x1236c_8 = v3;
        v1->f0x12520_64 = ((uint32_t)(v1->f0x123ec_8 != v3) << 19) | (v1->f0x12520_64 & 0xfffffffffff7ffff);
    }
    v5 = v1->f0x12378_16;
    v6 = *(uint16_u *)&g_149dd6f40;
    if (v2 != v6) {
        v1->f0x1236e_16 = v6;
        v1->f0x12520_64 = ((uint32_t)(v1->f0x123ee_16 != v6) << 20) | (v1->f0x12520_64 & 0xffffffffffefffff);
    }
    v7 = *(uint16_u *)&g_149c3d7e8;
    if (v5 != v7) {
        v1->f0x12378_16 = v7;
        v1->f0x12522_8 = v1->f0x12522_8 | 0x20;
    }
    v8 = *(uint64_u *)&g_1475eacb0;
    local_58 = v5;
    local_56 = v2;
    if (v1->f0x12320_64 != v8) {
        v1->f0x12320_64 = v8;
        v1->f0x12522_8 = v1->f0x12522_8 | 0x80;
    }
    sub_144fc69b0(v1, 0, 0, 0);
    v9 = (struct s_142494460_35 *)a1->f0x8_64;
    v10 = v9->f0x42_8;
    v11 = v9->f0x3e_8;
    v12 = v9->f0x3c_16;
    local_54 = v10;
    v13 = v11 == 3 ? 1 : (uint32_t)v12;
    v14 = v11 == 1;
    v15 = v12 == 1;
    v16 = a2 + 1;
    if (v16 < v10) {
        v17 = v14 & v15;
        v18 = *(uint8_t *)(v11 != 1 ? (uint64_t)&g_146891a0d : (v12 != 1 ? (uint64_t)&g_146891a0d : (uint64_t)&g_146891a0c));
        v19 = v16;
        do {
            if (v13 == 0) {
                v20 = (uint32_t)v19 + 1;
            } else {
                v21 = v19 - 1;
                v22 = 0;
                v23 = *(uint16_u *)&g_14a943ab8;
                do {
                    v24 = (struct s_142494460_35 *)a1->f0x8_64;
                    v25 = ((struct s_14005a470_37 *)(*(ptr_u *)(a1->f0x88_64 + ((uint64_t)((v24->f0x3e_8 == 3 ? 1 : (uint32_t)v24->f0x3c_16) * v21 + v22) << 3))));
                    v26 = (struct s_142494460_37 *)v25->f0x8_64;
                    if ((uint16_t)(v26->f0x12_16 - 1) < v23) {
                        *(uint16_u *)&local_50[4] = v25->f0x1c_16;
                        *(uint32_u *)local_50 = v25->f0x18_32;
                        v1->f0x121a4_8 = 1;
                        sub_144dbce00(v1, 0, v26, ((struct s_140037f30_1 *)(local_50)), 259);
                        v23 = *(uint16_u *)&g_14a943ab8;
                    }
                    v27 = v22 + 1;
                    v22 = v27;
                } while (v13 != v22);
                v28 = 0;
                do {
                    sub_142493fc0(a1, v18, (uint32_t)v19, v21, v28, v17);
                    v29 = v28 + 1;
                    v28 = v29;
                } while (v13 != v28);
                v30 = v19 + 1;
                if (__builtin_expect(!!(v30 < local_54), 0)) {
                    v20 = v30;
                    goto continue_b24;
                }
                v31 = 0;
                v32 = *(uint16_u *)&g_14a943ab8;
                do {
                    v33 = (struct s_142494460_35 *)a1->f0x8_64;
                    v34 = ((struct s_14005a470_37 *)(*(ptr_u *)(a1->f0x88_64 + ((uint64_t)((v33->f0x3e_8 == 3 ? 1 : (uint32_t)v33->f0x3c_16) * (uint32_t)v19 + v31) << 3))));
                    v35 = (struct s_142494460_39 *)v34->f0x8_64;
                    if ((uint16_t)(v35->f0x12_16 - 1) < v32) {
                        *(uint16_u *)&local_48[4] = v34->f0x1c_16;
                        *(uint32_u *)local_48 = v34->f0x18_32;
                        v1->f0x121a4_8 = 1;
                        sub_144dbce00(v1, 0, v35, ((struct s_140037f30_1 *)(local_48)), 259);
                        v32 = *(uint16_u *)&g_14a943ab8;
                    }
                    v36 = v31 + 1;
                    v31 = v36;
                } while (v13 != v31);
                v20 = v30;
            }
        continue_b24:
            v19 = v20;
        } while (v20 != local_54);
    }
    v37 = *(uint16_u *)&g_1475eac9c;
    if (__builtin_expect(!!(v37 != 0), 1)) {
        v38 = (uint32_t)v37 >> 2;
        v39 = (uint64_t)v1 + (v38 << 3) + 0x5540;
        if (*(uint64_u *)v39 != 0) {
            *(uint64_u *)v39 = 0;
            v1->f0x20_64 = v1->f0x20_64 | ((uint64_t)4096 << ((uint8_t)v37 & 3));
            sub_144da8e20(v1, v37, 0);
            *(uint16_u *)(((char *)((void *)v1)) + (v38 << 1) + 0x70c0) = 0;
        }
    }
    v40 = local_59;
    if (v1->f0x1236c_8 != v40) {
        v1->f0x1236c_8 = v40;
        v1->f0x12520_64 = ((uint32_t)(v1->f0x123ec_8 != v40) << 19) | (v1->f0x12520_64 & 0xfffffffffff7ffff);
    }
    v41 = local_56;
    v42 = local_58;
    if (v1->f0x1236e_16 != v41) {
        v1->f0x1236e_16 = v41;
        v1->f0x12520_64 = ((uint32_t)(v1->f0x123ee_16 != v41) << 20) | (v1->f0x12520_64 & 0xffffffffffefffff);
    }
    if (v1->f0x12378_16 != v42) {
        v1->f0x12378_16 = v42;
        v1->f0x12522_8 = v1->f0x12522_8 | 0x20;
    }
    return;
}

struct class_1461e0810 *class_1461e0810::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 64);
    }
    return this;
}

void class_1461e0810::dtor()
{
    uint64_t v1, v2;

    this->vt = ((struct class_1461e0810_vtbl *)((void *)&g_1461e0810));
    this->f0x34_32 = 0;
    v1 = this->f0x38_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x30_32 = 0;
    this->f0x38_64 = 0;
    this->f0x24_32 = 0;
    v2 = this->f0x28_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    this->f0x20_32 = 0;
    this->f0x28_64 = 0;
    return;
}

void sub_1424948a0(struct s_1424948a0_0 *a1)
{
    uint16_t v1;

    v1 = atomic_add16((uint64_t)&a1->f0x10_16, 0xffff);
    if (v1 != 1) {
        return;
    }
    sub_142474430(a1);
    sub_144fb0380(((struct class_1461ecdb0 *)(a1->f0x8_64)));
    a1->f0x8_64 = 0;
    VCALL(a1, 0)(a1, 1); return;
}

void sub_1424948f0(struct s_1424948f0_0 *a1, struct s_1424948f0_1 *a2)
{
    uint32_t v1, v6, v7, v11;
    uint64_t v2, v4, v9, v10, v12;
    void *v3, *v8, *v13;
    struct s_1424948f0_33 *v5;
    uint32_t local_24;

    if (a2 == NULL) {
        return;
    }
    v1 = *(uint32_u *)a1->f0x0_64;
    if (v1 != -1) {
        local_24 = (uint32_t)sub_144fc21d0(((void *)(a2->f0xd08_64)), 0);
        v2 = sub_145431020(&local_24);
        v4 = *(uint64_u *)&g_148d479c8 + ((v2 & *(uint64_u *)&g_148d479e0) << 4);
        v3 = *(ptr_u *)&g_148d479b8;
        v5 = ((struct s_1424948f0_33 *)(*(ptr_u *)(v4 + 8)));
        if (v5 == v3) {
            v6 = 0;
        } else {
            v7 = local_24;
            v8 = *(ptr_u *)v4;
            while (v7 != v5->f0x10_32) {
                if (v5 == v8) {
                    v6 = 0;
                    goto L_b10;
                }
                v5 = (struct s_1424948f0_33 *)v5->f0x8_64;
            }
            if (v5 == v3) {
                v6 = 0;
            } else {
                v6 = v5->f0x14_16;
            }
        }
    L_b10:
        v9 = sub_144f42210(((struct s_144f42240_0 *)(a2->f0xc98_64 + 8)), 0x885a8cf6, 0xffffffff);
        if (((v6 != 0 ? v6 : ((int32_t)v9 < 0 ? v6 : (uint32_t)1 << ((uint8_t)v9 & 0x1f))) & v1) == 0) {
            return;
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v10 = sub_144f42210(((struct s_144f42240_0 *)(a2->f0xc98_64 + 8)), 0x85347b07, 1);
    v11 = *(uint32_u *)a1->f0x8_64;
    if ((v11 == -1 || (v11 & (uint32_t)v10) != 0) && (*(uint32_u *)a1->f0x10_64 & (uint32_t)v10) == 0) {
        v12 = sub_1454b5f00(((struct s_140cc94e0_0 *)(a1->f0x20_64)), a2, *(uint8_t *)a1->f0x28_64, *(uint32_u *)a1->f0x30_64, *(uint8_t *)a1->f0x38_64);
        v13 = (void *)a1->f0x18_64;
        *(uint32_u *)v13 = *(uint32_u *)v13 + (uint32_t)v12;
    }
    return;
}

void sub_142494a40(struct s_1455acfa0_1 *a1)
{
    sub_1455acfa0(((struct s_140004430_0 *)(*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776))), a1); return;
}

void sub_142494a60(void)
{
    struct s_142494a60_34 *v1;
    uint64_t v2;

    v1 = ((struct s_142494a60_16 *)(*(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776)));
    if (__builtin_expect(!!(v1->f0x12330_64 != 0), 0)) {
        v1->f0x12330_64 = 0;
        v2 = v1->f0x12520_64;
        v1->f0x12520_64 = v1->f0x123b0_64 != 0 ? v2 | 0x480b90000 : v2 & 0xfffffff37f46ffff;
        return;
    }
    return;
}

void sub_142494ac0(uint32_t a1)
{
    *(uint32_u *)(g_146891a10 + ((uint64_t)*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4756) << 2)) = a1;
    return;
}

void sub_142494ae0(uint8_t a1)
{
    struct s_142494ae0_34 *v1;
    struct s_142494ae0_35 *v2;
    struct s_142494ae0_36 *v3;
    uint64_t v4, v6, v7, v11, v13, v16, v18, v25;
    uint16_t v5, v10;
    struct s_142494ae0_37 *v8;
    struct s_142494ae0_38 *v9;
    struct s_142494ae0_39 *v12;
    struct s_142494ae0_40 *v14, *v15;
    void *v17, *v19, *v20, *v21, *v22, *v23, *v24, *v26, *v27;
    struct s_142494ae0_41 *v28;
    struct s_142494ae0_42 *v29;
    struct s_142494ae0_43 *v30;
    struct s_142494ae0_44 *v31;
    uint8_t local_28[8];

    v1 = ((struct s_140004430_0 *)(*(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776)));
    v2 = ((struct s_1401218b0_32 *)(*(ptr_u *)(g_1475eae20 + ((int64_t)(int32_t)sub_144ecc100() << 3))));
    if (v2 != NULL) {
        v3 = (struct s_142494ae0_36 *)v2->f0x8_64;
        if ((uint16_t)((uint32_t)v3->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_28[4] = v2->f0x16_16;
            *(uint32_u *)local_28 = v2->f0x12_32;
            v1->f0x121a4_8 = 1;
            sub_144dbce00(v1, 1, v3, ((struct s_140037f30_1 *)(local_28)), 261);
        }
    }
    v4 = sub_144ecc100();
    v5 = *(uint16_u *)&g_1475eae68;
    if (v5 != 0) {
        v6 = *(uint64_u *)(g_1475eae20 + ((int64_t)(int32_t)v4 << 3));
        v7 = (uint64_t)v1 + ((uint64_t)((uint32_t)v5 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v7 != v6) {
            *(uint64_u *)v7 = v6;
            v1->f0x20_64 = v1->f0x20_64 | ((uint64_t)16 << ((uint8_t)v5 & 3));
        }
    }
    v8 = ((struct s_1401218b0_32 *)(*(ptr_u *)&g_1475eadc0));
    if (v8 != NULL) {
        v9 = (struct s_142494ae0_38 *)v8->f0x8_64;
        if ((uint16_t)(v9->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_28[4] = v8->f0x16_16;
            *(uint32_u *)local_28 = v8->f0x12_32;
            v1->f0x121a4_8 = 1;
            sub_144dbce00(v1, 1, v9, ((struct s_140037f30_1 *)(local_28)), 261);
            v8 = ((struct s_1401218b0_32 *)(*(ptr_u *)&g_1475eadc0));
        }
    }
    v10 = *(uint16_u *)&g_1475eae6e;
    if (v10 != 0) {
        v11 = (uint64_t)v1 + ((uint64_t)((uint32_t)v10 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v11 != (uint64_t)v8) {
            *(ptr_u *)v11 = v8;
            v1->f0x20_64 = v1->f0x20_64 | ((uint64_t)16 << ((uint8_t)v10 & 3));
        }
    }
    v12 = ((struct s_14005a760_32 *)(*(ptr_u *)&g_1475eacf8));
    v13 = v12->f0xc70_64 + (uint64_t)((*(uint32_u *)(v12->f0xc68_64 + ((uint64_t)*(uint8_t *)&g_1475ead00 << 2)) >> 15) & 0x1ff) * 24;
    v1->f0x12298_64 = v13;
    v14 = ((struct s_140004430_0 *)(*(ptr_u *)(v12->f0xc60_64 + ((uint64_t)*(uint8_t *)(v13 + 5) << 3))));
    v15 = (struct s_142494ae0_40 *)v1->f0x10_64;
    if (v15 != v14) {
        if (v14 == NULL || v15 == NULL) {
            v16 = 0x700002f0ff;
        } else {
            v17 = (void *)v15->f0xe8_64;
            if (v17 == NULL) {
                v18 = 4113;
            } else {
                v19 = (void *)v14->f0xe8_64;
                if (v19 == NULL) {
                    v18 = 4113;
                } else if (*(uint64_u *)v17 != *(uint64_u *)v19) {
                    v18 = 4113;
                } else if (v14->f0x108_8 != v15->f0x108_8) {
                    v18 = 4113;
                } else {
                    v18 = 0;
                }
            }
            v20 = (void *)v15->f0xf0_64;
            if (v20 == NULL) {
                v18 = v18 | 0x2022;
            } else {
                v21 = (void *)v14->f0xf0_64;
                if (v21 == NULL) {
                    v18 = v18 | 0x2022;
                } else if (*(uint64_u *)v20 != *(uint64_u *)v21) {
                    v18 = v18 | 0x2022;
                } else if (v14->f0x109_8 != v15->f0x109_8) {
                    v18 = v18 | 0x2022;
                }
            }
            v22 = (void *)v15->f0xf8_64;
            if (v22 == NULL) {
                v18 = v18 | 0x4044;
            } else {
                v23 = (void *)v14->f0xf8_64;
                if (v23 == NULL) {
                    v18 = v18 | 0x4044;
                } else if (*(uint64_u *)v22 != *(uint64_u *)v23) {
                    v18 = v18 | 0x4044;
                } else if (v14->f0x10a_8 != v15->f0x10a_8) {
                    v18 = v18 | 0x4044;
                }
            }
            v24 = (void *)v15->f0x100_64;
            if (v24 == NULL) {
                v25 = v18 | 0x8088;
                v16 = v25 | 0x20000;
            } else {
                v26 = (void *)v14->f0x100_64;
                if (v26 == NULL) {
                    v18 = v18 | 0x8088;
                } else if (*(uint64_u *)v24 != *(uint64_u *)v26) {
                    v18 = v18 | 0x8088;
                } else if (v14->f0x10b_8 != v15->f0x10b_8) {
                    v18 = v18 | 0x8088;
                }
                v16 = v18 | 0x20000;
            }
        }
        v1->f0x10_64 = (uint64_t)v14;
        v1->f0x20_64 = v1->f0x20_64 | v16;
    }
    *(uint32_u *)local_28 = 0x4000;
    *(uint32_u *)&local_28[4] = a1;
    sub_144e89080(v1, ((struct s_140121c70_1 *)(local_28)), 2, 0);
    v1->f0x121a4_8 = 1;
    sub_140056a20(v1, 256, 1, 1);
    if (__builtin_expect(!!((*(uint32_u *)v1->f0x12198_64 & 0xc000000) == 0), 0)) {
        if ((uint8_t)sub_144e88f60(v1) != 0) {
            v27 = (void *)v1->f0x12198_64;
            while ((*(uint32_u *)v27 & 0xe000000) != 0x2000000) {
                sub_140037a50(v27, 0, 1);
            }
            sub_140056cb0(v1, __noarg, __noarg);
        }
    }
    v28 = ((struct s_1401218b0_32 *)(*(ptr_u *)&g_1475eadc0));
    if (v28 != NULL) {
        v29 = (struct s_142494ae0_42 *)v28->f0x8_64;
        if ((uint16_t)((uint32_t)v29->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_28[4] = v28->f0x16_16;
            *(uint32_u *)local_28 = v28->f0x12_32;
            v1->f0x121a4_8 = 1;
            sub_144dbce00(v1, 1, v29, ((struct s_140037f30_1 *)(local_28)), 261);
        }
    }
    v30 = ((struct s_1401218b0_32 *)(*(ptr_u *)(g_1475eae20 + ((int64_t)(int32_t)sub_144ecc100() << 3))));
    if (v30 != NULL) {
        v31 = (struct s_142494ae0_44 *)v30->f0x8_64;
        if ((uint16_t)(v31->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_28[4] = v30->f0x16_16;
            *(uint32_u *)local_28 = v30->f0x12_32;
            v1->f0x121a4_8 = 1;
            sub_144dbce00(v1, 1, v31, ((struct s_140037f30_1 *)(local_28)), 261);
        }
    }
    return;
}

void sub_142494ec0(uint8_t a1)
{
    struct s_142494ec0_34 *v1;
    struct s_142494ec0_35 *v2;
    struct s_142494ec0_36 *v3;
    uint64_t v4, v6, v7, v10, v12, v13, v17, v21, v25;
    uint16_t v5, v11, v16, v20;
    struct s_142494ec0_37 *v8;
    struct s_142494ec0_38 *v9;
    struct s_142494ec0_39 *v14;
    struct s_142494ec0_40 *v15;
    struct s_142494ec0_41 *v18;
    struct s_142494ec0_42 *v19, *v22;
    struct s_142494ec0_43 *v23;
    struct s_142494ec0_44 *v24;
    uint8_t local_20[6];

    v1 = ((struct s_140004430_0 *)(*(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776)));
    sub_142494ae0(a1);
    v2 = ((struct s_1401218b0_32 *)(*(ptr_u *)(g_1475eae20 + ((int64_t)(int32_t)sub_144ecc100() << 3))));
    if (v2 != NULL) {
        v3 = (struct s_142494ec0_36 *)v2->f0x8_64;
        if ((uint16_t)((uint32_t)v3->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_20[4] = v2->f0x16_16;
            *(uint32_u *)local_20 = v2->f0x12_32;
            v1->f0x121a4_8 = 1;
            sub_144dbce00(v1, 1, v3, ((struct s_140037f30_1 *)(local_20)), 261);
        }
    }
    v4 = sub_144ecc100();
    v5 = *(uint16_u *)&g_1475eae68;
    if (v5 != 0) {
        v6 = *(uint64_u *)(g_1475eae20 + ((int64_t)(int32_t)v4 << 3));
        v7 = (uint64_t)v1 + ((uint64_t)((uint32_t)v5 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v7 != v6) {
            *(uint64_u *)v7 = v6;
            v1->f0x20_64 = v1->f0x20_64 | ((uint64_t)16 << ((uint8_t)v5 & 3));
        }
    }
    v8 = ((struct s_1401218b0_32 *)(*(ptr_u *)(g_1475ead70 + ((int64_t)(int32_t)sub_144ecc100() << 3))));
    if (v8 != NULL) {
        v9 = (struct s_142494ec0_38 *)v8->f0x8_64;
        if ((uint16_t)((uint32_t)v9->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_20[4] = v8->f0x16_16;
            *(uint32_u *)local_20 = v8->f0x12_32;
            v1->f0x121a4_8 = 1;
            sub_144dbce00(v1, 0, v9, ((struct s_140037f30_1 *)(local_20)), 261);
        }
    }
    v10 = sub_144ecc100();
    v11 = *(uint16_u *)&g_1475eae6a;
    if (v11 != 0) {
        v12 = *(uint64_u *)(g_1475ead70 + ((int64_t)(int32_t)v10 << 3));
        v13 = (uint64_t)v1 + ((uint64_t)((uint32_t)v11 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v13 != v12) {
            *(uint64_u *)v13 = v12;
            v1->f0x20_64 = v1->f0x20_64 | ((uint64_t)16 << ((uint8_t)v11 & 3));
        }
    }
    v14 = ((struct s_1401218b0_32 *)(*(ptr_u *)&g_1475ead10));
    if (v14 != NULL) {
        v15 = (struct s_142494ec0_40 *)v14->f0x8_64;
        if ((uint16_t)(v15->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_20[4] = v14->f0x16_16;
            *(uint32_u *)local_20 = v14->f0x12_32;
            v1->f0x121a4_8 = 1;
            sub_144dbce00(v1, 0, v15, ((struct s_140037f30_1 *)(local_20)), 261);
            v14 = ((struct s_1401218b0_32 *)(*(ptr_u *)&g_1475ead10));
        }
    }
    v16 = *(uint16_u *)&g_1475eae6c;
    if (v16 != 0) {
        v17 = (uint64_t)v1 + ((uint64_t)((uint32_t)v16 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v17 != (uint64_t)v14) {
            *(ptr_u *)v17 = v14;
            v1->f0x20_64 = v1->f0x20_64 | ((uint64_t)16 << ((uint8_t)v16 & 3));
        }
    }
    v18 = ((struct s_1401218b0_32 *)(*(ptr_u *)&g_1475eadc0));
    if (v18 != NULL) {
        v19 = (struct s_142494ec0_42 *)v18->f0x8_64;
        if ((uint16_t)(v19->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_20[4] = v18->f0x16_16;
            *(uint32_u *)local_20 = v18->f0x12_32;
            v1->f0x121a4_8 = 1;
            sub_144dbce00(v1, 0, v19, ((struct s_140037f30_1 *)(local_20)), 261);
            v18 = ((struct s_1401218b0_32 *)(*(ptr_u *)&g_1475eadc0));
        }
    }
    v20 = *(uint16_u *)&g_1475eae6e;
    if (v20 != 0) {
        v21 = (uint64_t)v1 + ((uint64_t)((uint32_t)v20 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v21 != (uint64_t)v18) {
            *(ptr_u *)v21 = v18;
            v1->f0x20_64 = v1->f0x20_64 | ((uint64_t)16 << ((uint8_t)v20 & 3));
        }
    }
    if (v18 != NULL) {
        v22 = (struct s_142494ec0_42 *)v18->f0x8_64;
        if ((uint16_t)((uint32_t)v22->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_20[4] = v18->f0x16_16;
            *(uint32_u *)local_20 = v18->f0x12_32;
            v1->f0x121a4_8 = 1;
            sub_144dbce00(v1, 1, v22, ((struct s_140037f30_1 *)(local_20)), 261);
        }
    }
    v23 = ((struct s_1401218b0_32 *)(*(ptr_u *)(g_1475eae20 + ((int64_t)(int32_t)sub_144ecc100() << 3))));
    if (v23 != NULL) {
        v24 = (struct s_142494ec0_44 *)v23->f0x8_64;
        if ((uint16_t)(v24->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_20[4] = v23->f0x16_16;
            *(uint32_u *)local_20 = v23->f0x12_32;
            v1->f0x121a4_8 = 1;
            sub_144dbce00(v1, 1, v24, ((struct s_140037f30_1 *)(local_20)), 261);
        }
    }
    v25 = (uint32_t)*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4756) << 2;
    *(uint32_u *)(g_1475eace0 + v25) = 1;
    *(uint32_u *)(g_1475eacc0 + v25) = 0;
    return;
}

void sub_1424951f0(void)
{
    struct s_1424951f0_33 *v1;
    struct s_1424951f0_35 *v2;
    struct s_1424951f0_36 *v3;
    uint8_t local_14[6];
    uint8_t local_e[6];

    v1 = ((struct s_140032520_39 *)(*(ptr_u *)&g_1475ead08));
    v2 = ((struct s_140004430_0 *)(*(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776)));
    if (v1 != NULL) {
        if ((uint16_t)(v1->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v2->f0x121a4_8 = 1;
            *(uint32_u *)local_14 = 0xffffffff;
            *(uint16_u *)&local_14[4] = 0xffff;
            sub_144dbce00(v2, 0, v1, ((struct s_140037f30_1 *)(local_14)), 257);
        }
    }
    v3 = ((struct s_140032520_39 *)(*(ptr_u *)(g_1475ead20 + ((int64_t)(int32_t)sub_144ecc100() << 3))));
    if (v3 != NULL) {
        if ((uint16_t)(v3->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v2->f0x121a4_8 = 1;
            *(uint32_u *)local_e = 0xffffffff;
            *(uint16_u *)&local_e[4] = 0xffff;
            sub_144dbce00(v2, 0, v3, ((struct s_140037f30_1 *)(local_e)), 257);
        }
    }
    *(uint32_u *)(g_1475eace0 + ((uint64_t)*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4756) << 2)) = 0;
    return;
}

void sub_1424952d0(void)
{
    struct s_1424952d0_34 *v1;
    uint64_t v2, v4, v5, v6, v8;
    uint16_t v3;
    struct s_1424952d0_36 *v7;
    uint8_t local_16[6];

    v1 = ((struct s_140004430_0 *)(*(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776)));
    v2 = sub_144ecc100();
    v3 = *(uint16_u *)&g_1475eae72;
    if (v3 != 0) {
        v4 = (uint32_t)v3 >> 2;
        v5 = *(uint64_u *)(*(uint64_u *)(g_1475ead20 + ((int64_t)(int32_t)v2 << 3)) + 40);
        v6 = (uint64_t)v1 + (v4 << 3) + 64;
        if (*(uint64_u *)v6 != v5) {
            *(uint64_u *)v6 = v5;
            v1->f0x20_64 = v1->f0x20_64 | ((uint64_t)1 << ((uint8_t)v3 & 3));
            sub_144d9dcb0(v1, v3, 0);
            *(uint16_u *)(((char *)((void *)v1)) + (v4 << 1) + 0x6200) = 0;
        }
    }
    v7 = ((struct s_140032520_39 *)(*(ptr_u *)(g_1475eadd0 + ((int64_t)(int32_t)sub_144ecc100() << 3))));
    if (v7 != NULL) {
        if ((uint16_t)(v7->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v1->f0x121a4_8 = 1;
            *(uint32_u *)local_16 = 0xffffffff;
            *(uint16_u *)&local_16[4] = 0xffff;
            sub_144dbce00(v1, 0, v7, ((struct s_140037f30_1 *)(local_16)), 262);
        }
    }
    v8 = (uint32_t)*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4756) << 2;
    *(uint32_u *)(g_1475eace0 + v8) = 2;
    *(uint32_u *)(g_1475eacc0 + v8) = 0;
    return;
}

void sub_1424953d0(void)
{
    *(uint32_u *)(g_1475eace0 + ((uint64_t)*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4756) << 2)) = 0;
    return;
}

int8_t sub_142495400(struct s_142495400_0 *a1)
{
    uint64_t v1, v2, v4, v6, v13, v16, v18, v25, v28;
    int32_t v3, v5, v9, v10, v27, v29;
    struct s_142495400_35 *v7;
    struct s_142495400_37 *v8;
    struct s_142495400_38 *v11;
    struct s_142495400_39 *v12;
    struct s_142495400_40 *v14, *v15;
    void *v17, *v19, *v20, *v21, *v22, *v23, *v24, *v26, *v30;
    uint32_t local_5c;
    uint8_t local_58[16];

    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4756;
    v2 = (uint64_t)*(uint8_t *)v1 << 2;
    v3 = *(uint32_u *)(g_1475eace0 + v2);
    if (a1 == NULL) {
        return v3 != 0;
    }
    if (v3 == 0) {
        return v3 != 0;
    }
    v4 = v2 + (uint64_t)g_1475eacc0;
    v5 = *(uint32_u *)v4;
    local_5c = v5;
    v6 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
    *(uint32_u *)v4 = v5 + 1;
    sub_14555ee70(((struct s_140004430_0 *)(*(uint64_u *)v6)), *(uint64_u *)(a1->f0x0_64 + 40));
    v7 = ((struct s_140004430_0 *)(*(ptr_u *)v6));
    v8 = ((struct s_14005bce0_47 *)(*(ptr_u *)(v7->f0x12328_64 + 8)));
    if (v8 == NULL || (~v8->f0x50_64 & 0x300000000000000) != 0) {
        __trap("bp");
    }
    v9 = *(uint32_u *)(g_1475eace0 + ((uint64_t)*(uint8_t *)v1 << 2));
    if (!(v9 == 2)) {
        if (__builtin_expect(!!(v7->f0x12320_64 != 0), 0)) {
            return v3 != 0;
        }
        v11 = ((struct s_140032520_39 *)(*(ptr_u *)&g_1475eadb8));
        if (v11 != NULL) {
            if ((uint16_t)(v11->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                v7->f0x121a4_8 = 1;
                *(uint32_u *)local_58 = 0xffffffff;
                *(uint16_u *)&local_58[4] = 0xffff;
                sub_144dbce00(v7, 1, v11, ((struct s_140037f30_1 *)(local_58)), 261);
            }
        }
        v12 = ((struct s_14005a760_32 *)(*(ptr_u *)&g_1475eacf8));
        v13 = v12->f0xc70_64 + (uint64_t)((*(uint32_u *)(v12->f0xc68_64 + ((uint64_t)*(uint8_t *)&g_1475ead00 << 2)) >> 15) & 0x1ff) * 24;
        v7->f0x12298_64 = v13 + 24;
        v14 = ((struct s_140004430_0 *)(*(ptr_u *)(v12->f0xc60_64 + ((uint64_t)*(uint8_t *)(v13 + 29) << 3))));
        v15 = (struct s_142495400_40 *)v7->f0x10_64;
        if (v15 != v14) {
            if (v14 == NULL || v15 == NULL) {
                v16 = 0x700002f0ff;
            } else {
                v17 = (void *)v15->f0xe8_64;
                if (v17 == NULL) {
                    v18 = 4113;
                } else {
                    v19 = (void *)v14->f0xe8_64;
            if (__builtin_expect(!!(v14 == NULL || v15 == NULL), 0)) {
                        v18 = 4113;
                    } else if (*(uint64_u *)v17 != *(uint64_u *)v19) {
                        v18 = 4113;
                    } else if (v14->f0x108_8 != v15->f0x108_8) {
                        v18 = 4113;
                    } else {
                        v18 = 0;
                    }
                }
                v20 = (void *)v15->f0xf0_64;
                if (v20 == NULL) {
                    v18 = v18 | 0x2022;
                } else {
                    v21 = (void *)v14->f0xf0_64;
                    if (v21 == NULL) {
                        v18 = v18 | 0x2022;
                    } else if (*(uint64_u *)v20 != *(uint64_u *)v21) {
                        v18 = v18 | 0x2022;
                    } else if (v14->f0x109_8 != v15->f0x109_8) {
                        v18 = v18 | 0x2022;
                    }
                }
                v22 = (void *)v15->f0xf8_64;
                if (v22 == NULL) {
                    v18 = v18 | 0x4044;
                } else {
                    v23 = (void *)v14->f0xf8_64;
                    if (v23 == NULL) {
                        v18 = v18 | 0x4044;
                    } else if (*(uint64_u *)v22 != *(uint64_u *)v23) {
                        v18 = v18 | 0x4044;
                    } else if (v14->f0x10a_8 != v15->f0x10a_8) {
                        v18 = v18 | 0x4044;
                    }
                }
                v24 = (void *)v15->f0x100_64;
                if (v24 == NULL) {
                    v25 = v18 | 0x8088;
                    v16 = v25 | 0x20000;
                } else {
                    v26 = (void *)v14->f0x100_64;
                    if (v26 == NULL) {
                        v18 = v18 | 0x8088;
                    } else if (*(uint64_u *)v24 != *(uint64_u *)v26) {
                        v18 = v18 | 0x8088;
                    } else if (v14->f0x10b_8 != v15->f0x10b_8) {
                        v18 = v18 | 0x8088;
                    }
                    v16 = v18 | 0x20000;
                }
            }
            v7->f0x10_64 = (uint64_t)v14;
            v7->f0x20_64 = v7->f0x20_64 | v16;
        }
        v27 = a1->f0x8_32 & 0x7fff;
        v28 = sub_144ecc100();
        *(uint32_u *)local_58 = v5;
        *(uint32_u *)&local_58[4] = v28;
        *(uint32_u *)&local_58[8] = v27;
        *(uint32_u *)&local_58[12] = 46;
        sub_144e89080(v7, ((struct s_140121c70_1 *)(local_58)), 4, 0);
        v29 = a1->f0x8_32 & 0x7fff;
        v7->f0x121a4_8 = 1;
        sub_140056a20(v7, (v29 + 63) >> 6, 1, 1);
        if ((*(uint32_u *)v7->f0x12198_64 & 0xc000000) != 0) {
            return v3 != 0;
        }
        if (__builtin_expect(!!((uint8_t)sub_144e88f60(v7) == 0), 1)) {
            return v3 != 0;
        }
        v30 = (void *)v7->f0x12198_64;
        while ((*(uint32_u *)v30 & 0xe000000) != 0x2000000) {
            sub_140037a50(v30, 0, 1);
        }
        sub_140056cb0(v7, __noarg, __noarg);
    } else {
        if (__builtin_expect(!!(v7->f0x12320_64 != 0), 0)) {
            v7->f0x12320_64 = 0;
            v7->f0x12522_8 = v7->f0x12522_8 | 0x80;
        }
        sub_144da1210(((struct s_14005d3e0_34 *)(v7)), ((struct s_140121c70_1 *)(&local_5c)), 1, (uint32_t)*(uint8_t *)(v7->f0x12328_64 + 87) - 1);
        v10 = v5 << 5;
        sub_144e33e10(v7, ((struct s_140094360_1 *)(*(uint64_u *)(g_1475eadd0 + ((int64_t)(int32_t)sub_144ecc100() << 3)))), v10, __noarg);
    }
    return v3 != 0;
}

void sub_1424957a0(struct class_146197d60 *a1)
{
    if (a1 != NULL) {
        sub_1424892b0(a1); return;
    }
    return;
}

uint64_t sub_1424957b0(void *a1)
{
    sub_1424957a0(((struct class_146197d60 *)(*(uint64_u *)a1)));
    return ((uint64_t)(sub_1407cc710(a1)));
}

uint64_t sub_1424957d0(struct s_1424957d0_0 *a1, uint64_t a2, uint64_t a3, uint16_t a4, uint16_t a5, uint8_t a6)
{
    void *v1;

    v1 = (void *)a1->f0x0_64;
    return VCALL(v1, 66)(v1, a1->f0x8_64, a2, a3, a4, a5, a6);
}

uint64_t sub_142495820(struct s_142495820_0 *a1, uint64_t a2, uint64_t a3, uint16_t a4, uint16_t a5, uint8_t a6)
{
    void *v1;

    v1 = (void *)a1->f0x0_64;
    return VCALL(v1, 75)(v1, a1->f0x8_64, a2, a3, a4, a5, a6);
}

void sub_142495870(void *a1, struct s_142495870_1 *a2, struct s_142495870_2 *a3, uint64_t a4)
{
    struct s_142495870_32 *v1;
    uint16_t v2, v6;
    uint32_t v3, v7;
    uint64_t v4, v5;
    uint16_t local_18;
    uint32_t local_10;
    uint16_t local_c;
    uint8_t local_8[6];

    v1 = ((struct s_140004430_0 *)(*(ptr_u *)a1));
    if ((uint16_t)((uint32_t)a4 & 0x3f) != 5) {
        local_c = a3->f0x4_16;
        local_10 = a3->f0x0_32;
        if (a2 == NULL) {
            return;
        }
        if ((uint16_t)((uint32_t)a2->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) {
            return;
        }
        v1->f0x121a4_8 = 1;
        v2 = local_c;
        v3 = local_10;
        local_18 = (uint32_t)a4 | 0x100;
        *(uint32_u *)local_8 = v3;
        *(uint16_u *)&local_8[4] = v2;
        v4 = (uint64_t)local_8;
        v5 = 0;
    } else {
        local_c = a3->f0x4_16;
        local_10 = a3->f0x0_32;
        if (a2 == NULL) {
            return;
        }
        if ((uint16_t)((uint32_t)a2->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) {
            return;
        }
        v1->f0x121a4_8 = 1;
        v6 = local_c;
        v7 = local_10;
        local_18 = (uint32_t)a4 | 0x100;
        *(uint32_u *)local_8 = v7;
        *(uint16_u *)&local_8[4] = v6;
        v4 = (uint64_t)local_8;
        v5 = ((uint64_t)a2 & 0xffffffffffffff00) | 1;
    }
    sub_144dbce00(v1, v5, a2, ((struct s_140037f30_1 *)(v4)), local_18);
    return;
}

uint64_t sub_142495950(void *a1, uint64_t a2, uint64_t a3, uint32_t a4, uint16_t a5)
{
    uint64_t rax;
    uint16_t v1;
    uint8_t v2;
    uint64_t v3;
    struct s_142495950_32 *v4;

    v1 = a5;
    v2 = a2 == 0;
    v3 = (rax & 0xffffffffffffff00) | v2;
    if (__builtin_expect(!!(((a3 == 0) | v2) != 0), 0)) {
        return v3;
    }
    v4 = ((struct s_1400364b0_32 *)(*(ptr_u *)a1));
    v4->f0x121a4_8 = 1;
    return sub_140036540(v4, a4, v1);
}

struct s_144fd9d80_16 *sub_142495980(struct s_142495980_0 *a1)
{
    uint64_t v1, v2;
    uint64_t local_10;

    sub_144fc9930(&local_10, 2);
    v1 = a1->f0x28_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    v2 = a1->f0x30_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    return (struct s_144fd9d80_16 *)sub_144fd9d80(local_10);
}

int32_t sub_1424959d0(struct s_1424959d0_0 *a1, uint32_t a2, struct s_1424959d0_2 *a3)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7, v8, v10;
    struct s_1424959d0_33 *v9;
    void *v11;
    struct s_1424959d0_34 *v12;
    uint32_t v13;

    a1->f0x18_32 = a2;
    v1 = (a2 & 2) == 0;
    v2 = 3 - v1;
    v3 = v1 - 3;
    v4 = 1;
    v5 = 0;
    for (;;) {
        v6 = a3->f0x0_64;
        v7 = a3->f0x8_64;
        if (v6 == 0) {
            v8 = ((fn_t)v7)(v6);
        } else {
            v8 = ((fn_t)v7)(v6);
        }
        *(uint64_u *)(((char *)((void *)a1)) + (v4 << 3) - 8) = v8;
        if (v8 != 0) goto continue_142495a23;
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) == 0), 0)) {
            v9 = ((struct s_140054df0_33 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
            v9->f0x1440_8 = 1;
            v9->f0x1438_64 = sub_1400063f0();
        }
        v10 = 0;
        for (;;) {
            v11 = ((char *)((void *)a1)) + (v10 << 3);
            v12 = ((struct class_1461e0350 *)(*(ptr_u *)v11));
            if (v12 == NULL) goto continue_b15;
            v13 = (uint32_t)v12->f0x10_16 & 0x1f80;
            if (v13 == 2432) {
                sub_144fb0380(((struct class_1461ecdb0 *)(v12)));
            } else if (v13 == 5632) {
                sub_144faf600(v12);
            }
            *(uint64_u *)v11 = 0;
        continue_b15:
            v10 = v10 + 1;
            if (v2 == v10) {
                return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & 1);
            }
        }
    continue_142495a23:
        v5 = (v5 & 0xffffffffffffff00) | (uint8_t)(v4 >= v2);
        if (v3 + v4 == 0) break;
        v4 = v4 + 1;
    }
    return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & 1);
}

void sub_142495ac0(struct s_142495980_0 *a1)
{
    sub_145eb2d00(((struct s_145eb2d00_0 *)(a1)));
    sub_142495980(a1); return;
}

uint64_t sub_142495ae0(struct s_142495ae0_0 *a1)
{
    uint64_t v1, v3, v5;
    uint8_t v2, v7;
    uint32_t v4;
    struct s_14034beb0_1 *v6;
    uint128_t local_18;

    v1 = a1->f0x30_64;
    v3 = *(uint64_u *)a1->f0x18_64;
    v2 = *(uint8_t *)a1->f0x28_64;
    v4 = *(uint32_u *)a1->f0x20_64;
    v5 = *(uint32_u *)a1->f0x10_64;
    v6 = (struct s_14034beb0_1 *)a1->f0x0_64;
    v7 = *(uint8_t *)a1->f0x8_64;
    local_18 = 0;
    return sub_145204e60(0, v6, v7, v5, v3, v4, v2, v1, __unset(stack_48), __unset(stack_50));
}

int8_t sub_142495b40(uint8_t a1)
{
    return a1 | 2;
}

void sub_142495b50(void *a1)
{
    struct s_142495b50_32 *v1;
    struct s_144faf600_0 *v2;

    v1 = ((struct s_1406eb740_2 *)(*(ptr_u *)a1));
    if (v1 != NULL) {
        v2 = (struct s_144faf600_0 *)v1->f0x8_64;
        sub_141b78860(v1);
        *(uint64_u *)a1 = 0;
        if (v2 != NULL) {
            sub_144faf600(v2); return;
        }
    }
    return;
}

void sub_142495b90(struct s_142495b90_0 *a1)
{
    sub_141b78860(((struct s_1406eb740_2 *)(a1->f0x88_64)));
    sub_144faf600(((struct class_1461e0350 *)(a1->f0x20_64)));
    sub_142495b50(((char *)((void *)a1)) + 144);
    sub_142495b50(((char *)((void *)a1)) + 152);
    sub_142495b50(((char *)((void *)a1)) + 176);
    ((struct class_1461e0350 *)((struct class_1461e0350 *)((uint64_t)a1 + 72)))->dtor(); return;
}

void sub_142495bf0(struct s_142495bf0_0 *a1)
{
    sub_142495c30(a1);
    a1->f0x1c_8 = a1->f0x1c_8 | 3;
    sub_142495dd0(a1, 1, a1->f0x30_8, 0, 0);
    return;
}

void sub_142495c30(struct s_142495c30_0 *a1)
{
    uint64_t v1, v8, v10, v11, v12, v14, v15;
    struct s_142495c30_34 *v2;
    struct s_142495c30_35 *v3;
    struct s_142495c30_36 *v4;
    struct s_142495c30_37 *v5;
    struct s_142495c30_38 *v6;
    uint16_t v7, v9, v13;
    uint8_t local_30[6];
    uint8_t local_28[6];

    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
    v2 = (struct s_142495c30_34 *)a1->f0x88_64;
    v3 = ((struct s_140004430_0 *)(*(ptr_u *)v1));
    if (v2 != NULL) {
        v4 = (struct s_142495c30_36 *)v2->f0x8_64;
        if ((uint16_t)(v4->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_30[4] = v2->f0x16_16;
            *(uint32_u *)local_30 = v2->f0x12_32;
            v3->f0x121a4_8 = 1;
            sub_144dbce00(v3, 1, v4, ((struct s_140037f30_1 *)(local_30)), 261);
            v3 = ((struct s_140004430_0 *)(*(ptr_u *)v1));
        }
    }
    v5 = (struct s_142495c30_37 *)a1->f0x90_64;
    if (v5 != NULL) {
        v6 = (struct s_142495c30_38 *)v5->f0x8_64;
        if ((uint16_t)(v6->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_28[4] = v5->f0x16_16;
            *(uint32_u *)local_28 = v5->f0x12_32;
            v3->f0x121a4_8 = 1;
            sub_144dbce00(v3, 1, v6, ((struct s_140037f30_1 *)(local_28)), 261);
            v3 = ((struct s_140004430_0 *)(*(ptr_u *)v1));
            v5 = (struct s_142495c30_37 *)a1->f0x90_64;
        }
    }
    v7 = a1->f0x36_16;
    if (v7 != 0) {
        v8 = (uint64_t)v3 + ((uint64_t)((uint32_t)v7 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v8 != (uint64_t)v5) {
            *(ptr_u *)v8 = v5;
            v3->f0x20_64 = v3->f0x20_64 | ((uint64_t)16 << ((uint8_t)v7 & 3));
            v3 = ((struct s_140004430_0 *)(*(ptr_u *)v1));
        }
    }
    v9 = a1->f0x32_16;
    if (v9 != 0) {
        v10 = (uint64_t)a1 + 72;
        v11 = (uint32_t)v9 >> 2;
        v12 = (uint64_t)v3 + (v11 << 3) + 0x5540;
        if (*(uint64_u *)v12 != v10) {
            *(uint64_u *)v12 = v10;
            v3->f0x20_64 = v3->f0x20_64 | ((uint64_t)4096 << ((uint8_t)v9 & 3));
            sub_144da8e20(v3, v9, 0);
            *(uint16_u *)(((char *)((void *)v3)) + (v11 << 1) + 0x70c0) = 0;
            v3 = ((struct s_140004430_0 *)(*(ptr_u *)v1));
        }
    }
    v13 = a1->f0x34_16;
    if (v13 != 0) {
        v14 = a1->f0x88_64;
        v15 = (uint64_t)v3 + ((uint64_t)((uint32_t)v13 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v15 != v14) {
            *(uint64_u *)v15 = v14;
            v3->f0x20_64 = v3->f0x20_64 | ((uint64_t)16 << ((uint8_t)v13 & 3));
        }
    }
    return;
}

void sub_142495dd0(struct s_142495dd0_0 *a1, uint32_t a2, uint8_t a3, uint32_t a4, uint8_t a5)
{
    struct s_142495dd0_33 *v1;
    uint64_t v2, v4, v7, v9, v16;
    struct s_142495dd0_35 *v3;
    struct s_142495dd0_36 *v5, *v6;
    void *v8, *v10, *v11, *v12, *v13, *v14, *v15, *v17, *v18;

    sub_142495fe0(a1, a5);
    v2 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
    v1 = (struct s_142495dd0_33 *)a1->f0x28_64;
    v3 = ((struct s_140004430_0 *)(*(ptr_u *)v2));
    v4 = v1->f0xc70_64 + (uint64_t)(((*(uint32_u *)(v1->f0xc68_64 + ((uint64_t)a3 << 2)) >> 15) & 0x1ff) + a4) * 24;
    v3->f0x12298_64 = v4;
    v5 = ((struct s_140004430_0 *)(*(ptr_u *)(v1->f0xc60_64 + ((uint64_t)*(uint8_t *)(v4 + 5) << 3))));
    v6 = (struct s_142495dd0_36 *)v3->f0x10_64;
    if (v6 != v5) {
        if (v5 == NULL || v6 == NULL) {
            v7 = 0x700002f0ff;
        } else {
            v8 = (void *)v6->f0xe8_64;
            if (v8 == NULL) {
                v9 = 4113;
            } else {
                v10 = (void *)v5->f0xe8_64;
                if (v10 == NULL) {
                    v9 = 4113;
                } else if (*(uint64_u *)v8 != *(uint64_u *)v10) {
                    v9 = 4113;
                } else if (v5->f0x108_8 != v6->f0x108_8) {
                    v9 = 4113;
                } else {
                    v9 = 0;
                }
            }
            v11 = (void *)v6->f0xf0_64;
            if (v11 == NULL) {
                v9 = v9 | 0x2022;
            } else {
                v12 = (void *)v5->f0xf0_64;
                if (v12 == NULL) {
                    v9 = v9 | 0x2022;
                } else if (*(uint64_u *)v11 != *(uint64_u *)v12) {
                    v9 = v9 | 0x2022;
                } else if (v5->f0x109_8 != v6->f0x109_8) {
                    v9 = v9 | 0x2022;
                }
            }
            v13 = (void *)v6->f0xf8_64;
            if (v13 == NULL) {
                v9 = v9 | 0x4044;
            } else {
                v14 = (void *)v5->f0xf8_64;
                if (v14 == NULL) {
                    v9 = v9 | 0x4044;
                } else if (*(uint64_u *)v13 != *(uint64_u *)v14) {
                    v9 = v9 | 0x4044;
                } else if (v5->f0x10a_8 != v6->f0x10a_8) {
                    v9 = v9 | 0x4044;
                }
            }
            v15 = (void *)v6->f0x100_64;
            if (v15 == NULL) {
                v16 = v9 | 0x8088;
                v7 = v16 | 0x20000;
            } else {
                v17 = (void *)v5->f0x100_64;
                if (v17 == NULL) {
                    v9 = v9 | 0x8088;
                } else if (*(uint64_u *)v15 != *(uint64_u *)v17) {
                    v9 = v9 | 0x8088;
                } else if (v5->f0x10b_8 != v6->f0x10b_8) {
                    v9 = v9 | 0x8088;
                }
                v7 = v9 | 0x20000;
            }
        }
        v3->f0x10_64 = (uint64_t)v5;
        v3->f0x20_64 = v3->f0x20_64 | v7;
    }
    v3->f0x121a4_8 = 1;
    sub_140056a20(v3, a2, 1, 1);
    if (__builtin_expect(!!((*(uint32_u *)v3->f0x12198_64 & 0xc000000) != 0), 1)) {
        *(uint64_u *)(*(uint64_u *)v2 + 0x12748) = 0;
        return;
    }
    if ((uint8_t)sub_144e88f60(v3) == 0) {
        *(uint64_u *)(*(uint64_u *)v2 + 0x12748) = 0;
        return;
    }
    v18 = (void *)v3->f0x12198_64;
    while ((*(uint32_u *)v18 & 0xe000000) != 0x2000000) {
        sub_140037a50(v18, 0, 1);
    }
    sub_140056cb0(v3, __noarg, __noarg);
    *(uint64_u *)(*(uint64_u *)v2 + 0x12748) = 0;
    return;
}

void sub_142495fe0(struct s_142495fe0_0 *a1, uint64_t a2)
{
    uint8_t v1, v2;
    uint64_t v3;
    struct s_142495fe0_34 *v4;
    struct s_142495fe0_35 *v5;
    struct s_142495fe0_36 *v6, *v10, *v14, *v18, *v22, *v26;
    uint16_t v7, v11, v15, v19, v23;
    struct s_142495fe0_37 *v8;
    struct s_142495fe0_38 *v9;
    struct s_142495fe0_39 *v12;
    struct s_142495fe0_40 *v13;
    struct s_142495fe0_41 *v16;
    struct s_142495fe0_42 *v17;
    struct s_142495fe0_43 *v20;
    struct s_142495fe0_44 *v21;
    struct s_142495fe0_45 *v24;
    struct s_142495fe0_46 *v25;
    uint32_t local_20;
    uint16_t local_1c;
    uint8_t local_18[6];

    v1 = (uint8_t)a2 | a1->f0x1c_8;
    v2 = v1;
    a1->f0x1c_8 = v1;
    if (v1 == 0) {
        return;
    }
    v3 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
    if ((v1 & 1) != 0) {
        v4 = (struct s_142495fe0_34 *)a1->f0x88_64;
        if (v4 != NULL) {
            v5 = (struct s_142495fe0_35 *)v4->f0x8_64;
            if ((uint16_t)(v5->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                v6 = ((struct s_140004430_0 *)(*(ptr_u *)v3));
                local_1c = v4->f0x16_16;
                local_20 = v4->f0x12_32;
                v6->f0x121a4_8 = 1;
                v7 = local_1c;
                *(uint32_u *)local_18 = local_20;
                *(uint16_u *)&local_18[4] = v7;
                sub_144dbce00(v6, 1, v5, ((struct s_140037f30_1 *)(local_18)), 261);
                v2 = a1->f0x1c_8;
            }
        }
    }
    if ((v2 & 2) != 0) {
        v8 = (struct s_142495fe0_37 *)a1->f0x90_64;
        if (v8 != NULL) {
            v9 = (struct s_142495fe0_38 *)v8->f0x8_64;
            if ((uint16_t)(v9->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                v10 = ((struct s_140004430_0 *)(*(ptr_u *)v3));
                local_1c = v8->f0x16_16;
                local_20 = v8->f0x12_32;
                v10->f0x121a4_8 = 1;
                v11 = local_1c;
                *(uint32_u *)local_18 = local_20;
                *(uint16_u *)&local_18[4] = v11;
                sub_144dbce00(v10, 1, v9, ((struct s_140037f30_1 *)(local_18)), 261);
                v2 = a1->f0x1c_8;
            }
        }
    }
    if ((v2 & 4) != 0) {
        v12 = (struct s_142495fe0_39 *)a1->f0x98_64;
        if (v12 != NULL) {
            v13 = (struct s_142495fe0_40 *)v12->f0x8_64;
            if ((uint16_t)(v13->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                v14 = ((struct s_140004430_0 *)(*(ptr_u *)v3));
                local_1c = v12->f0x16_16;
                local_20 = v12->f0x12_32;
                v14->f0x121a4_8 = 1;
                v15 = local_1c;
                *(uint32_u *)local_18 = local_20;
                *(uint16_u *)&local_18[4] = v15;
                sub_144dbce00(v14, 1, v13, ((struct s_140037f30_1 *)(local_18)), 261);
                v2 = a1->f0x1c_8;
            }
        }
    }
    if ((v2 & 8) != 0) {
        v16 = (struct s_142495fe0_41 *)a1->f0xa0_64;
        if (v16 != NULL) {
            v17 = (struct s_142495fe0_42 *)v16->f0x8_64;
            if ((uint16_t)(v17->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                v18 = ((struct s_140004430_0 *)(*(ptr_u *)v3));
                local_1c = v16->f0x16_16;
                local_20 = v16->f0x12_32;
                v18->f0x121a4_8 = 1;
                v19 = local_1c;
                *(uint32_u *)local_18 = local_20;
                *(uint16_u *)&local_18[4] = v19;
                sub_144dbce00(v18, 1, v17, ((struct s_140037f30_1 *)(local_18)), 261);
                v2 = a1->f0x1c_8;
            }
        }
    }
    if ((v2 & 0x10) != 0) {
        v20 = (struct s_142495fe0_43 *)a1->f0xa8_64;
        if (v20 != NULL) {
            v21 = (struct s_142495fe0_44 *)v20->f0x8_64;
            if ((uint16_t)(v21->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                v22 = ((struct s_140004430_0 *)(*(ptr_u *)v3));
                local_1c = v20->f0x16_16;
                local_20 = v20->f0x12_32;
                v22->f0x121a4_8 = 1;
                v23 = local_1c;
                *(uint32_u *)local_18 = local_20;
                *(uint16_u *)&local_18[4] = v23;
                sub_144dbce00(v22, 1, v21, ((struct s_140037f30_1 *)(local_18)), 261);
                v2 = a1->f0x1c_8;
            }
        }
    }
    if ((v2 & 0x20) != 0) {
        v24 = (struct s_142495fe0_45 *)a1->f0xb0_64;
        if (v24 != NULL) {
            v25 = (struct s_142495fe0_46 *)v24->f0x8_64;
            if ((uint16_t)(v25->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                v26 = ((struct s_140004430_0 *)(*(ptr_u *)v3));
                *(uint16_u *)&local_18[4] = v24->f0x16_16;
                *(uint32_u *)local_18 = v24->f0x12_32;
                v26->f0x121a4_8 = 1;
                sub_144dbce00(v26, 1, v25, ((struct s_140037f30_1 *)(local_18)), 262);
            }
        }
    }
    a1->f0x1c_8 = 0;
    return;
}

void sub_142496270(struct s_142495c30_0 *a1, uint8_t a2)
{
    sub_142495c30(a1);
    if (a2 == 0) {
        return;
    }
    sub_142495fe0(a1, 3); return;
}

void sub_1424962a0(struct s_1424962a0_0 *a1)
{
    if (a1->f0x28_64 != 0) {
        sub_142495c30(a1);
        sub_142495dd0(a1, 1, a1->f0x30_8, 3, 1);
    }
    return;
}

void sub_1424962e0(struct s_1424962e0_0 *a1, uint8_t a2)
{
    uint64_t v1, v12, v13, v15, v16, v17, v18, v21, v22, v25, v30;
    struct s_1424962e0_34 *v2;
    struct s_1424962e0_35 *v3, *v19, *v26;
    struct s_1424962e0_36 *v4, *v6, *v8, *v9, *v10, *v24;
    struct s_1424962e0_37 *v5;
    struct s_1424962e0_38 *v7;
    uint16_t v11, v14, v20, v23, v29;
    struct s_1424962e0_39 *v27;
    struct s_1424962e0_40 *v28;
    uint8_t local_20[6];

    if (a1->f0x28_64 == 0) {
        return;
    }
    sub_142495c30(a1);
    sub_142495bf0(a1);
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
    v2 = (struct s_1424962e0_34 *)a1->f0x98_64;
    v3 = ((struct s_140004430_0 *)(*(ptr_u *)v1));
    if (v2 != NULL) {
        v4 = (struct s_1424962e0_36 *)v2->f0x8_64;
        if ((uint16_t)(v4->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_20[4] = v2->f0x16_16;
            *(uint32_u *)local_20 = v2->f0x12_32;
            v3->f0x121a4_8 = 1;
            sub_144dbce00(v3, 1, ((struct s_140032520_39 *)(v4)), ((struct s_140037f30_1 *)(local_20)), 261);
            v3 = ((struct s_140004430_0 *)(*(ptr_u *)v1));
        }
    }
    v5 = (struct s_1424962e0_37 *)a1->f0xb0_64;
    if (v5 != NULL) {
        v6 = (struct s_1424962e0_36 *)v5->f0x8_64;
        if ((uint16_t)(v6->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_20[4] = v5->f0x16_16;
            *(uint32_u *)local_20 = v5->f0x12_32;
            v3->f0x121a4_8 = 1;
            sub_144dbce00(v3, 0, ((struct s_140032520_39 *)(v6)), ((struct s_140037f30_1 *)(local_20)), 261);
            v3 = ((struct s_140004430_0 *)(*(ptr_u *)v1));
        }
    }
    if (a1->f0xb8_8 == 1) {
        v7 = (struct s_1424962e0_38 *)a1->f0xa0_64;
        if (v7 != NULL) {
            v8 = (struct s_1424962e0_36 *)v7->f0x8_64;
            if ((uint16_t)(v8->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                *(uint16_u *)&local_20[4] = v7->f0x16_16;
                *(uint32_u *)local_20 = v7->f0x12_32;
                v3->f0x121a4_8 = 1;
                sub_144dbce00(v3, 0, ((struct s_140032520_39 *)(v8)), ((struct s_140037f30_1 *)(local_20)), 261);
                v3 = ((struct s_140004430_0 *)(*(ptr_u *)v1));
            }
        }
        v9 = (struct s_1424962e0_36 *)a1->f0xa8_64;
        if (v9 != NULL) {
            v10 = (struct s_1424962e0_36 *)v9->f0x8_64;
            if ((uint16_t)(v10->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                *(uint16_u *)&local_20[4] = v9->f0x16_16;
                *(uint32_u *)local_20 = v9->f0x12_32;
                v3->f0x121a4_8 = 1;
                sub_144dbce00(v3, 0, ((struct s_140032520_39 *)(v10)), ((struct s_140037f30_1 *)(local_20)), 261);
                v3 = ((struct s_140004430_0 *)(*(ptr_u *)v1));
            }
        }
    }
    v11 = a1->f0x38_16;
    if (v11 != 0) {
        v12 = a1->f0x98_64;
        v13 = (uint64_t)v3 + ((uint64_t)((uint32_t)v11 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v13 != v12) {
            *(uint64_u *)v13 = v12;
            v3->f0x20_64 = v3->f0x20_64 | ((uint64_t)16 << ((uint8_t)v11 & 3));
            v3 = ((struct s_140004430_0 *)(*(ptr_u *)v1));
        }
    }
    v14 = a1->f0x3e_16;
    if (v14 != 0) {
        v15 = a1->f0xb0_64;
        v16 = (uint64_t)v3 + ((uint64_t)((uint32_t)v14 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v16 != v15) {
            *(uint64_u *)v16 = v15;
            v3->f0x20_64 = v3->f0x20_64 | ((uint64_t)16 << ((uint8_t)v14 & 3));
        }
    }
    if (a1->f0xb8_8 != 1) {
        v17 = 1;
        v18 = 1;
    } else {
        v19 = ((struct s_140004430_0 *)(*(ptr_u *)v1));
        v20 = a1->f0x3a_16;
        if (v20 != 0) {
            v21 = a1->f0xa0_64;
            v22 = (uint64_t)v19 + ((uint64_t)((uint32_t)v20 >> 2) << 3) + 0x39c0;
            if (*(uint64_u *)v22 != v21) {
                *(uint64_u *)v22 = v21;
                v19->f0x20_64 = v19->f0x20_64 | ((uint64_t)16 << ((uint8_t)v20 & 3));
                v19 = ((struct s_140004430_0 *)(*(ptr_u *)v1));
            }
        }
        v23 = a1->f0x3c_16;
        if (v23 == 0) {
            v17 = 2;
            v18 = 5;
        } else {
            v24 = (struct s_1424962e0_36 *)a1->f0xa8_64;
            v25 = (uint64_t)v19 + ((uint64_t)((uint32_t)v23 >> 2) << 3) + 0x39c0;
            if (*(uint64_u *)v25 == (uint64_t)v24) {
                v17 = 2;
                v18 = 5;
            } else {
                *(ptr_u *)v25 = v24;
                v19->f0x20_64 = v19->f0x20_64 | ((uint64_t)16 << ((uint8_t)v23 & 3));
                v17 = 2;
                v18 = 5;
            }
        }
    }
    sub_142495dd0(a1, v17, a1->f0x30_8, v18, 3);
    a1->f0x1c_8 = a1->f0x1c_8 | 0x25;
    v26 = ((struct s_140004430_0 *)(*(ptr_u *)v1));
    v27 = (struct s_1424962e0_39 *)a1->f0x90_64;
    if (v27 != NULL) {
        v28 = (struct s_1424962e0_40 *)v27->f0x8_64;
        if ((uint16_t)(v28->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_20[4] = v27->f0x16_16;
            *(uint32_u *)local_20 = v27->f0x12_32;
            v26->f0x121a4_8 = 1;
            sub_144dbce00(v26, 1, v28, ((struct s_140037f30_1 *)(local_20)), 261);
            v26 = ((struct s_140004430_0 *)(*(ptr_u *)v1));
            v27 = (struct s_1424962e0_39 *)a1->f0x90_64;
        }
    }
    v29 = a1->f0x36_16;
    if (v29 != 0) {
        v30 = (uint64_t)v26 + ((uint64_t)((uint32_t)v29 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v30 != (uint64_t)v27) {
            *(ptr_u *)v30 = v27;
            v26->f0x20_64 = v26->f0x20_64 | ((uint64_t)16 << ((uint8_t)v29 & 3));
        }
    }
    sub_142496660(a1, ((struct s_140094360_1 *)(*(uint64_u *)(a1->f0xb0_64 + 8))), a2);
    if (a1->f0xb8_8 == 1) {
        sub_142495dd0(a1, 1, a1->f0x30_8, 7, 9);
    }
    sub_142495bf0(a1); return;
}

void sub_142496660(struct s_142496660_0 *a1, struct s_14248ca90_1 *a2, uint8_t a3)
{
    struct s_142496660_33 *v1;
    uint64_t v2, v4, v7, v9, v16;
    struct s_142496660_35 *v3;
    struct s_142496660_36 *v5, *v6;
    void *v8, *v10, *v11, *v12, *v13, *v14, *v15, *v17, *v18;

    sub_142495fe0(a1, 0);
    v2 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
    v1 = (struct s_142496660_33 *)a1->f0x28_64;
    v3 = ((struct s_140004430_0 *)(*(ptr_u *)v2));
    v4 = v1->f0xc70_64 + (uint64_t)((*(uint32_u *)(v1->f0xc68_64 + ((uint64_t)a3 << 2)) >> 15) & 0x1ff) * 24;
    v3->f0x12298_64 = v4 + 192;
    v5 = ((struct s_140004430_0 *)(*(ptr_u *)(v1->f0xc60_64 + ((uint64_t)*(uint8_t *)(v4 + 197) << 3))));
    v6 = (struct s_142496660_36 *)v3->f0x10_64;
    if (v6 != v5) {
        if (v5 == NULL || v6 == NULL) {
            v7 = 0x700002f0ff;
        } else {
            v8 = (void *)v6->f0xe8_64;
            if (v8 == NULL) {
                v9 = 4113;
            } else {
                v10 = (void *)v5->f0xe8_64;
                if (v10 == NULL) {
                    v9 = 4113;
                } else if (*(uint64_u *)v8 != *(uint64_u *)v10) {
                    v9 = 4113;
                } else if (v5->f0x108_8 != v6->f0x108_8) {
                    v9 = 4113;
                } else {
                    v9 = 0;
                }
            }
            v11 = (void *)v6->f0xf0_64;
            if (v11 == NULL) {
                v9 = v9 | 0x2022;
            } else {
                v12 = (void *)v5->f0xf0_64;
                if (v12 == NULL) {
                    v9 = v9 | 0x2022;
                } else if (*(uint64_u *)v11 != *(uint64_u *)v12) {
                    v9 = v9 | 0x2022;
                } else if (v5->f0x109_8 != v6->f0x109_8) {
                    v9 = v9 | 0x2022;
                }
            }
            v13 = (void *)v6->f0xf8_64;
            if (v13 == NULL) {
                v9 = v9 | 0x4044;
            } else {
                v14 = (void *)v5->f0xf8_64;
                if (v14 == NULL) {
                    v9 = v9 | 0x4044;
                } else if (*(uint64_u *)v13 != *(uint64_u *)v14) {
                    v9 = v9 | 0x4044;
                } else if (v5->f0x10a_8 != v6->f0x10a_8) {
                    v9 = v9 | 0x4044;
                }
            }
            v15 = (void *)v6->f0x100_64;
            if (v15 == NULL) {
                v16 = v9 | 0x8088;
                v7 = v16 | 0x20000;
            } else {
                v17 = (void *)v5->f0x100_64;
                if (v17 == NULL) {
                    v9 = v9 | 0x8088;
                } else if (*(uint64_u *)v15 != *(uint64_u *)v17) {
                    v9 = v9 | 0x8088;
                } else if (v5->f0x10b_8 != v6->f0x10b_8) {
                    v9 = v9 | 0x8088;
                }
                v7 = v9 | 0x20000;
            }
        }
        v3->f0x10_64 = (uint64_t)v5;
        v3->f0x20_64 = v3->f0x20_64 | v7;
    }
    v3->f0x121a4_8 = 1;
    sub_14248ca90(v3, a2, 0);
    if (__builtin_expect(!!((*(uint32_u *)v3->f0x12198_64 & 0xc000000) != 0), 1)) {
        *(uint64_u *)(*(uint64_u *)v2 + 0x12748) = 0;
        return;
    }
    if ((uint8_t)sub_144e88f60(v3) == 0) {
        *(uint64_u *)(*(uint64_u *)v2 + 0x12748) = 0;
        return;
    }
    v18 = (void *)v3->f0x12198_64;
    while ((*(uint32_u *)v18 & 0xe000000) != 0x2000000) {
        sub_140037a50(v18, 0, 1);
    }
    sub_140056cb0(v3, __noarg, __noarg);
    *(uint64_u *)(*(uint64_u *)v2 + 0x12748) = 0;
    return;
}

void sub_142496870(struct s_142496870_0 *a1)
{
    if (a1->f0x28_64 != 0) {
        sub_142495c30(a1);
        sub_142495dd0(a1, 1, a1->f0x30_8, 2, 0);
    }
    return;
}

void sub_1424968b0(struct s_1424968b0_0 *a1)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm6;
    struct s_1406eb740_0 *v1;
    struct s_1406eb740_2 *v2;
    struct s_1406eb740_0 *v3;
    struct s_1406eb740_2 *v4;
    uint32_t v5, v10, v11, v12;
    uint64_t v6, v7, v8, v9;
    struct s_1406eb740_0 *v13;
    struct s_1406eb740_2 *v14;
    uint8_t local_d8[32];
    uint8_t local_b8[37];
    uint8_t local_90[37];
    uint8_t local_64[12];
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
    local_58 = xmm6;
    v1 = (struct s_1406eb740_0 *)sub_1406ebaa0(a1->f0x14_32, 8, 1, 0, 136, 0, 45, 0, 0);
    v2 = (struct s_1406eb740_2 *)a1->f0x98_64;
    *(uint64_u *)local_b8 = 0xffffffff00000000;
    *(uint32_u *)&local_b8[8] = 0;
    a1->f0x98_64 = ((uint64_t)(sub_1406eb740(v1, ((struct s_14005d3e0_1 *)(local_b8)), v2)));
    *(ptr_u *)local_b8 = local_d8;
    *(uint64_u *)&local_b8[8] = 32;
    *(uint128_u *)&local_b8[16] = 0;
    *(v256_u *)local_d8 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_b8[29] = 0;
    v3 = (struct s_1406eb740_0 *)sub_1406ebaa0(8, 4, 1, ((struct s_14006dc20_1 *)(local_b8)), 144, 0, 39, 0, 0);
    v4 = (struct s_1406eb740_2 *)a1->f0xb0_64;
    *(uint64_u *)local_90 = 0xffffffff00000000;
    *(uint32_u *)&local_90[8] = 0;
    a1->f0xb0_64 = ((uint64_t)(sub_1406eb740(v3, ((struct s_14005d3e0_1 *)(local_90)), v4)));
    v5 = a1->f0x18_32;
    v6 = (uint64_t)v5 << 2;
    v7 = (v6 + 15) & 0xfffffffffffffff0;
    __chkstk();
    v8 = (uint64_t)local_d8 - v7;
    v9 = v8 - 32;
    memset(((void *)(v8)), (__clobbered_rdx & 0xffffffffffffff00) | 255, v6);
    v10 = a1->f0x10_32;
    v11 = v10 - a1->f0xc_32;
    v12 = a1->f0x8_32 >> 1;
    *(uint64_u *)local_90 = v8;
    *(uint64_u *)&local_90[8] = v6;
    *(uint128_u *)&local_90[16] = 0;
    *(uint64_u *)&local_90[29] = 0;
    *(uint32_u *)v8 = v10 <= v12 ? 0 : v11;
    *(uint64_u *)(v8 - 16) = 0;
    *(uint8_t *)(v8 - 24) = 0;
    *(uint8_t *)v9 = 39;
    *(uint8_t *)(v8 - 40) = 0;
    *(uint32_u *)(v8 - 48) = 136;
    v13 = (struct s_1406eb740_0 *)sub_1406ebaa0(v5 & 0x3fffffff, 4, 1, ((struct s_14006dc20_1 *)(local_90)), __unset(stack_28), __unset(stack_30), __unset(stack_38), __unset(stack_40), __unset(stack_48));
    v14 = (struct s_1406eb740_2 *)a1->f0x90_64;
    *(uint64_u *)local_64 = 0xffffffff00000000;
    *(uint32_u *)&local_64[8] = 0;
    a1->f0x90_64 = ((uint64_t)(sub_1406eb740(v13, ((struct s_14005d3e0_1 *)(local_64)), v14)));
    return;
}

void sub_142496ac0(struct s_142496ac0_0 *a1, struct s_142496ac0_1 *a2, uint32_t a3)
{
    a1->f0x28_64 = (uint64_t)a2;
    if (a2 != NULL) {
        a1->f0x30_8 = (uint8_t)sub_144f28cd0(((void *)(a2->f0xc80_64)), a2->f0xcf8_16, a3);
        a1->f0x32_16 = (uint16_t)sub_1408e8930(0x94d7266b, 3);
        a1->f0x34_16 = (uint16_t)sub_1408e8930(0x2aba53ba, 1);
        a1->f0x36_16 = (uint16_t)sub_1408e8930(0x6ffa1143, 1);
        a1->f0x38_16 = (uint16_t)sub_1408e8930(0x5fd818b0, 1);
        a1->f0x3e_16 = (uint16_t)sub_1408e8930(0xf0accfba, 1);
        a1->f0x40_16 = (uint16_t)sub_1408e8930(0x7e082f31, 1);
    }
    return;
}

void sub_142496b50(struct s_142496b50_0 *a1)
{
    uint64_t v1;

    v1 = a1->f0x78_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    sub_14236ed60(((struct s_1401f48c0_35 *)(a1))); return;
}

void sub_142496b80(struct s_141d40f90_0 *a1, uint32_t a2, uint32_t a3, uint64_t a4)
{
    sub_141d40f90(a1, 1, a2, a3, 2, a4, 3, 39, 0, 256);
    return;
}

struct class_1461ecf98 *class_1461ecf98::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_1461ecf98_vtbl *)((void *)&g_1461ecf98));
    ((struct class_1461e0350 *)((struct class_1461e0350 *)((uint64_t)this + 80)))->dtor();
    ((struct class_1461e0350 *)((struct class_1461e0350 *)((uint64_t)this + 16)))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 144);
    }
    return this;
}

void sub_142496c10(struct s_142496c10_0 *a1)
{
    uint64_t v1, v2;
    struct s_144fb0380_0 *v3;

    v1 = a1->f0x8_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    v2 = a1->f0x10_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    v3 = (struct s_144fb0380_0 *)a1->f0x0_64;
    if (v3 != NULL) {
        sub_144fb0380(v3);
    }
    a1->f0x0_64 = 0;
    return;
}

void *sub_142496c50(void *a1, uint16_t a2, uint16_t a3)
{
    uint64_t v1, v4;
    void *v2, *v3, *v6;
    int64_t v5;

    v1 = a2;
    if (a2 == 0) {
        v2 = a1;
        if ((uint64_t)v2 == (uint64_t)a1 + (((uint32_t)a2 << 4) - (v1 << 1))) {
            v3 = NULL;
        } else {
            v3 = *(uint16_u *)v2 == a3 ? v2 : NULL;
        }
        return v3;
    }
    v4 = v1;
    v2 = a1;
    v5 = v1;
    do {
        v4 = v4 >> 1;
        v6 = ((char *)(v2)) + v4 * 14;
        if (*(uint16_u *)v6 < a3) {
            v4 = ~v4 + v5;
            v2 = ((char *)(v6)) + 14;
        }
        v5 = v4;
    } while (v5 > 0);
    if ((uint64_t)v2 == (uint64_t)a1 + (((uint32_t)a2 << 4) - (v1 << 1))) {
        v3 = NULL;
    } else {
        v3 = *(uint16_u *)v2 == a3 ? v2 : NULL;
    }
    return v3;
}

void sub_142496cb0(void)
{
    uint64_t v1, v2;

    v1 = *(uint64_u *)&g_1475eaed0;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    v2 = *(uint64_u *)&g_1475eaed8;
    *(uint64_u *)&g_1475eaed0 = 0;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    *(uint64_u *)&g_1475eaed8 = 0;
    return;
}

struct s_142496d00_16 *sub_142496d00(uint32_t a1, uint32_t a2, uint32_t a3, uint16_t a4, uint32_t a5, uint8_t a6, uint8_t a7, uint64_t a8)
{
    struct s_142496d00_16 *v1;
    uint8_t v2, v3;
    uint32_t v4, v11, v12, v14;
    struct s_142496d00_33 *v5;
    struct s_142496d00_34 *v6, *v7;
    struct s_142496d00_32 *v8;
    uint64_t v9, v13;
    struct s_142496d00_36 *v10;
    struct s_142496d00_37 *v15;
    void *v16;
    struct s_142496d00_38 *v17, *v18, *v19;
    uint64_t local_48;

    v1 = (struct s_142496d00_16 *)a8;
    v2 = a7;
    v3 = a6;
    v4 = a5;
    if (v1 == NULL) {
        sub_1452a40a0(&local_48, v4);
        v1 = (struct s_142496d00_16 *)local_48;
        sub_140320090(v1, a3, a4, 1, v4, 0, v3, v2);
        v5 = ((struct s_142496d00_33 *)(*(ptr_u *)&g_1475eae98));
        sub_140004b40(((struct s_140004b40_0 *)(v5)));
        v6 = (struct s_142496d00_34 *)v5->f0x38_64;
        v5->f0x38_64 = v6->f0x8_64;
        v6->f0x0_64 = (uint64_t)v5 + 40;
        v7 = (struct s_142496d00_34 *)v5->f0x30_64;
        v6->f0x8_64 = (uint64_t)v7;
        v7->f0x0_64 = (uint64_t)v6;
        v5->f0x30_64 = (uint64_t)v6;
        v5->f0x40_64 = v5->f0x40_64 + 1;
        sub_144d9dab0(((struct s_140004b40_0 *)(v5)));
        v6->f0x10_64 = (uint64_t)v1;
        v6->f0x18_64 = v1->f0x30_64 | 2;
        v6->f0x20_32 = a1;
        v6->f0x24_32 = a2;
        v6->f0x28_16 = 0;
        v6->f0x2a_16 = (uint16_t)(mulhi_u64((uint64_t)&v6->f0x10_64 - *(uint64_u *)(*(uint64_u *)&g_1475eae98 + 32), 0xaaaaaaaaaaaaaaab) >> 5);
        v6->f0x2c_32 = 0;
        v1->f0x30_64 = (uint64_t)&v6->f0x18_64;
    } else {
        sub_144fafda0(v1);
        sub_140320090(v1, a3, a4, 1, v4, 0, v3, v2);
        v8 = (struct s_142496d00_32 *)v1->f0x30_64;
        do {
            v9 = v8->f0x0_64;
            if (((uint32_t)v9 & 7) == 2) break;
            v8 = (struct s_142496d00_32 *)(v9 & 0xfffffffffffffff8);
        } while (v8 != NULL);
        v8->f0x8_32 = a1;
        v8->f0xc_32 = a2;
    }
    v10 = (struct s_142496d00_36 *)v1->f0x28_64;
    if (v10 == NULL) {
        return v1;
    }
    v10->f0x8_64 = (uint64_t)v1;
    v10->f0x10_8 = 20;
    v10->f0x12_32 = 0xffffffff;
    v10->f0x16_16 = 0xffff;
    v11 = (uint32_t)v1->f0xc_16 & 0xfff;
    v12 = v1->f0x8_32 * v11;
    if (v12 == 0) {
        v13 = 0xffffffff;
    } else {
        v13 = 0;
    }
    if (__builtin_expect(!!((uint32_t)(v13 - 1) * v11 <= v12), 0)) {
        v14 = 0xffffffff;
    } else {
        v14 = v12 / v11 - (uint32_t)v13;
    }
    v15 = ((struct s_142496d00_37 *)(*(ptr_u *)&g_1475eaea0));
    sub_140004b40(((struct s_140004b40_0 *)(v15)));
    if (a8 != 0) {
        v16 = ((char *)((void *)v15)) + 40;
        v17 = (struct s_142496d00_38 *)v15->f0x30_64;
        for (;;) {
            if (v17 == v16) {
                sub_144d9dab0(((struct s_140004b40_0 *)(v15)));
                return v1;
            }
            if (v17->f0x10_64 == (uint64_t)v10) {
                v17->f0x34_32 = v13;
                v17->f0x38_32 = v14;
                v17->f0x3c_32 = 0;
            }
            v17 = (struct s_142496d00_38 *)v17->f0x8_64;
        }
    }
    v18 = (struct s_142496d00_38 *)v15->f0x38_64;
    v15->f0x38_64 = v18->f0x8_64;
    v18->f0x0_64 = (uint64_t)v15 + 40;
    v19 = (struct s_142496d00_38 *)v15->f0x30_64;
    v18->f0x8_64 = (uint64_t)v19;
    v19->f0x0_64 = (uint64_t)v18;
    v15->f0x30_64 = (uint64_t)v18;
    v18->f0x10_64 = (uint64_t)v10;
    *(uint64_u *)(((char *)((void *)v18)) + 24) = 2;
    *(uint64_u *)(((char *)((void *)v18)) + 32) = 15;
    v18->f0x28_32 = 4095;
    v18->f0x2c_64 = 0;
    v18->f0x34_32 = v13;
    v18->f0x38_32 = v14;
    v18->f0x3c_32 = 0;
    v15->f0x40_64 = v15->f0x40_64 + 1;
    sub_144d9dab0(((struct s_140004b40_0 *)(v15)));
    return v1;
}

uint64_t sub_142496f90(uint32_t a1, uint32_t a2, uint64_t a3, struct class_1461e0810 *a4, uint64_t a5, uint64_t a6, uint32_t a7)
{
    struct s_141defed0_3 *v1;
    uint64_t v2, v5;
    uint32_t v3;
    struct s_1414a63a0_1 *v4;
    struct s_1414a63a0_1 *v6;
    uint8_t local_40[16];
    uint64_t local_30;

    v1 = (struct s_141defed0_3 *)a5;
    if (__builtin_expect(!!((uint8_t)sub_142478140(v1) == 0), 0)) {
        a4 = NULL;
    } else {
        v2 = a6;
        v3 = a7 | 0x40;
        if (a4 == NULL) {
            local_30 = a3;
            *(uint128_u *)local_40 = 0;
            v4 = (struct s_1414a63a0_1 *)sub_141defed0(a1, a2, &local_30, v1, 2, v3, v2, *(uint64_u *)local_40, *(uint64_u *)&local_40[8]);
            a4 = (struct class_1461e0810 *)sub_144f97130(64);
            ((struct class_1461e0810 *)(a4))->ctor();
            sub_142474340(a4, v4, 0, 0, 0);
        } else {
            v5 = a4->f0x8_64;
            local_30 = a3;
            v6 = (struct s_1414a63a0_1 *)sub_141defed0(a1, a2, &local_30, v1, 2, v3, v2, 0, v5);
            sub_1414a67c0(v6);
            sub_142474340(a4, v6, a4, 0, 0);
            sub_144fb0380(v6);
        }
    }
    return (uint64_t)a4;
}

int32_t sub_1424970b0(struct s_1424970b0_0 *a1, void *a2, void *a3)
{
    uint64_t rdi;
    uint64_t v1;
    int32_t v2;
    int32_t v3, v4;

    *(uint32_u *)a3 = 0;
    if (__builtin_expect(!!((a1->f0x4_8 & 4) == 0), 0)) {
        if ((uint8_t)sub_145eb2e10(((struct s_142233c90_32 *)(a1)), 65, 32, 255, 0xff00, 0xff0000, 0xff000000) != 0) {
            rdi = (rdi & 0xffffffffffffff00) | 28;
            return rdi;
        }
        if ((uint8_t)sub_145eb2e10(((struct s_142233c90_32 *)(a1)), 65, 32, 0xff0000, 0xff00, 255, 0xff000000) != 0) {
            rdi = (rdi & 0xffffffffffffff00) | 87;
            return rdi;
        }
        if ((uint8_t)sub_145eb2e10(((struct s_142233c90_32 *)(a1)), 64, 16, 255, 0xff00, 0, 0) != 0) {
            rdi = (rdi & 0xffffffffffffff00) | 49;
            return rdi;
        }
        if ((uint8_t)sub_145eb2e10(((struct s_142233c90_32 *)(a1)), 64, 8, 255, 0, 0, 0) != 0) {
            rdi = (rdi & 0xffffffffffffff00) | 61;
            return rdi;
        }
        if ((uint8_t)sub_145eb2e10(((struct s_142233c90_32 *)(a1)), 2, 8, 0, 0, 0, 255) != 0) {
            rdi = (rdi & 0xffffffffffffff00) | 65;
            return rdi;
        }
        if (__builtin_expect(!!((uint8_t)sub_145eb2e10(((struct s_142233c90_32 *)(a1)), 64, 32, 0xffff, 0xffff0000, 0, 0) != 0), 0)) {
            rdi = (rdi & 0xffffffffffffff00) | 35;
            return rdi;
        }
        v1 = sub_145eb2e10(((struct s_142233c90_32 *)(a1)), 64, 16, 0xffff, 0, 0, 0);
        rdi = (rdi & 0xffffffffffffff00) | 56;
        if ((uint8_t)v1 != 0) {
            return rdi;
        }
        if (__builtin_expect(!!((uint8_t)sub_145eb2e10(((struct s_142233c90_32 *)(a1)), 65, 32, 0x3ff00000, 0xffc00, 1023, 0xc0000000) != 0), 1)) {
            rdi = (rdi & 0xffffffffffffff00) | 24;
            return rdi;
        }
        if ((uint8_t)sub_145eb2e10(((struct s_142233c90_32 *)(a1)), 65, 32, 1023, 0xffc00, 0x3ff00000, 0xc0000000) != 0) {
            *(uint32_u *)a2 = 3886;
            rdi = (rdi & 0xffffffffffffff00) | 24;
            return rdi;
        }
        if ((uint8_t)sub_145eb2e10(((struct s_142233c90_32 *)(a1)), 0x20000, 8, 255, 0, 0, 0) != 0) {
            *(uint32_u *)a2 = 804;
            rdi = (rdi & 0xffffffffffffff00) | 61;
            return rdi;
        }
        if ((uint8_t)sub_145eb2e10(((struct s_142233c90_32 *)(a1)), 0x20000, 16, 0xffff, 0, 0, 0) != 0) {
            *(uint32_u *)a2 = 804;
            return rdi;
        }
        if ((uint8_t)sub_145eb2e10(((struct s_142233c90_32 *)(a1)), 2, 16, 0, 0, 0, 0xffff) != 0) {
            *(uint32_u *)a2 = 2048;
            return rdi;
        }
        if ((uint8_t)sub_145eb2e10(((struct s_142233c90_32 *)(a1)), 0x20001, 16, 255, 0, 0, 0xff00) != 0) {
            *(uint32_u *)a2 = 2852;
            rdi = (rdi & 0xffffffffffffff00) | 49;
            return rdi;
        }
        if ((uint8_t)sub_145eb2e10(((struct s_142233c90_32 *)(a1)), 0x20001, 32, 0xffff, 0, 0, 0xffff0000) != 0) {
            *(uint32_u *)a2 = 2852;
            rdi = 0;
            rdi = (rdi & 0xffffffffffffff00) | 35;
            return rdi;
        }
        if ((uint8_t)sub_145eb2e10(((struct s_142233c90_32 *)(a1)), 0x20001, 8, 15, 0, 0, 240) != 0) {
            *(uint32_u *)a2 = 2852;
            rdi = 0;
            rdi = (rdi & 0xffffffffffffff00) | 127;
            return rdi;
        }
        if (__builtin_expect(!!((uint8_t)sub_145eb2e10(((struct s_142233c90_32 *)(a1)), 64, 8, 15, 240, 0, 0) != 0), 0)) {
            rdi = 127;
            return rdi;
        }
        if (__builtin_expect(!!((uint8_t)sub_145eb2e10(((struct s_142233c90_32 *)(a1)), 64, 16, 0xf800, 2016, 31, 0) != 0), 0)) {
            rdi = 85;
            return rdi;
        }
        if ((uint8_t)sub_145eb2e10(((struct s_142233c90_32 *)(a1)), 65, 16, 0x7c00, 992, 31, 0x8000) != 0) {
            rdi = 86;
            return rdi;
        }
        if ((uint8_t)sub_145eb2e10(((struct s_142233c90_32 *)(a1)), 65, 16, 3840, 240, 15, 0xf000) != 0) {
            rdi = 86;
            rdi = (rdi & 0xffffffffffffff00) | 115;
            return rdi;
        }
        if ((uint8_t)sub_145eb2e10(((struct s_142233c90_32 *)(a1)), 64, 32, 0xff0000, 0xff00, 255, 0) != 0) {
            *(uint32_u *)a3 = 0xff000000;
            rdi = 86;
            rdi = (rdi & 0xffffffffffffff00) | 87;
            return rdi;
        }
        if ((uint8_t)sub_145eb2e10(((struct s_142233c90_32 *)(a1)), 64, 32, 255, 0xff00, 0xff0000, 0) != 0) {
            *(uint32_u *)a3 = 0xff000000;
            rdi = 86;
            rdi = (rdi & 0xffffffffffffff00) | 28;
            return rdi;
        }
        if ((uint8_t)sub_145eb2e10(((struct s_142233c90_32 *)(a1)), 64, 16, 0x7c00, 992, 31, 0) != 0) {
            *(uint32_u *)a3 = 0x80008000;
            rdi = 86;
            return rdi;
        }
        if ((uint8_t)sub_145eb2e10(((struct s_142233c90_32 *)(a1)), 64, 16, 3840, 240, 15, 0) != 0) {
            *(uint32_u *)a3 = 0xf000f000;
            rdi = 86;
            rdi = (rdi & 0xffffffffffffff00) | 115;
            return rdi;
        }
        if ((uint8_t)sub_145eb2e10(((struct s_142233c90_32 *)(a1)), 64, 32, 0x3ff00000, 0xffc00, 1023, 0) != 0) {
            *(uint32_u *)a3 = 0xc0000000;
            rdi = 86;
            rdi = (rdi & 0xffffffffffffff00) | 24;
            return rdi;
        }
        if ((uint8_t)sub_145eb2e10(((struct s_142233c90_32 *)(a1)), 64, 32, 1023, 0xffc00, 0x3ff00000, 0) != 0) {
            *(uint32_u *)a3 = 0xc0000000;
            rdi = 86;
            *(uint32_u *)a2 = 3886;
            rdi = (rdi & 0xffffffffffffff00) | 24;
            return rdi;
        }
        if (__builtin_expect(!!((uint8_t)sub_145eb2e10(((struct s_142233c90_32 *)(a1)), 0x80000, 32, 255, 0xff00, 0xff0000, 0xff000000) != 0), 0)) {
            rdi = 31;
            return rdi;
        }
        rdi = (uint8_t)sub_145eb2e10(((struct s_142233c90_32 *)(a1)), 0x80000, 32, 0xffff, 0xffff0000, 0, 0) == 0 ? (uint32_t)0 : 37;
        return rdi;
    }
    v2 = a1->f0x8_32;
    if (v2 < 110) {
        v3 = v2 - 21;
        if (__builtin_expect(!!(v3 > 46), 0)) {
            if (v2 != 81) {
                rdi = 0;
                return rdi;
            }
            *(uint32_u *)a2 = 804;
            rdi = (rdi & 0xffffffffffffff00) | 56;
            return rdi;
        }
        switch ((uint64_t)v3) {
        case 0:
            rdi = (rdi & 0xffffffffffffff00) | 87;
            return rdi;
        case 1:
            *(uint32_u *)a3 = 0xff000000;
            rdi = (rdi & 0xffffffffffffff00) | 87;
            return rdi;
        case 2:
            rdi = (rdi & 0xffffffffffffff00) | 85;
            return rdi;
        case 3:
            *(uint32_u *)a3 = 0x80008000;
        case 4:
            rdi = (rdi & 0xffffffffffffff00) | 86;
            return rdi;
        case 5:
            rdi = (rdi & 0xffffffffffffff00) | 115;
            return rdi;
        case 6: case 8: case 10: case 14: case 16: case 17: case 18: case 19: case 20: case 21: case 22: case 23: case 24: case 25: case 26: case 27: case 28: case 32: case 33: case 34: case 35: case 36: case 37: case 38: case 40: case 44: case 45:
            rdi = 0;
            return rdi;
        case 7:
            rdi = (rdi & 0xffffffffffffff00) | 65;
            return rdi;
        case 9:
            *(uint32_u *)a3 = 0xf000f000;
            rdi = (rdi & 0xffffffffffffff00) | 115;
            return rdi;
        case 11:
            rdi = (rdi & 0xffffffffffffff00) | 28;
            return rdi;
        case 12:
            *(uint32_u *)a3 = 0xff000000;
            rdi = (rdi & 0xffffffffffffff00) | 28;
            return rdi;
        case 13:
            rdi = (rdi & 0xffffffffffffff00) | 35;
            return rdi;
        case 15:
            rdi = (rdi & 0xffffffffffffff00) | 11;
            return rdi;
        case 29:
            *(uint32_u *)a2 = 804;
            rdi = (rdi & 0xffffffffffffff00) | 61;
            return rdi;
        case 30:
            *(uint32_u *)a2 = 2852;
            rdi = (rdi & 0xffffffffffffff00) | 49;
            return rdi;
        case 31:
            *(uint32_u *)a2 = 2852;
            rdi = (rdi & 0xffffffffffffff00) | 127;
            return rdi;
        case 39:
            rdi = (rdi & 0xffffffffffffff00) | 51;
            return rdi;
        case 41: case 42:
            rdi = (rdi & 0xffffffffffffff00) | 31;
            return rdi;
        case 43:
            rdi = (rdi & 0xffffffffffffff00) | 37;
            return rdi;
        case 46:
            rdi = (rdi & 0xffffffffffffff00) | 24;
            return rdi;
        default:
            __unreachable();
        }
    }
    if (v2 >= 843666497) {
        if (v2 > 1395934017) {
            if (v2 <= 1429488449) {
                if (__builtin_expect(!!(v2 == 1395934018), 1)) {
                    rdi = (rdi & 0xffffffffffffff00) | 81;
                    return rdi;
                }
                if (v2 == 1395999554) {
                    rdi = (rdi & 0xffffffffffffff00) | 84;
                    return rdi;
                }
                if (v2 != 1396065090) {
                    rdi = 0;
                    return rdi;
                }
                rdi = (rdi & 0xffffffffffffff00) | 96;
                return rdi;
            }
            if (__builtin_expect(!!(v2 == 1429488450), 1)) {
                rdi = (rdi & 0xffffffffffffff00) | 80;
                return rdi;
            }
            if (v2 != 1429553986) {
                if (v2 != 1429619522) {
                    rdi = 0;
                    return rdi;
                }
                rdi = (rdi & 0xffffffffffffff00) | 95;
                return rdi;
            }
        } else {
            if (v2 > 877942851) {
                if (v2 == 877942852 || v2 == 894720068) {
                    rdi = (rdi & 0xffffffffffffff00) | 77;
                    return rdi;
                }
                if (v2 != 1094931525) {
                    rdi = 0;
                    return rdi;
                }
                rdi = (rdi & 0xffffffffffffff00) | 123;
                return rdi;
            }
            if (v2 != 843666497) {
                if (v2 == 844388420 || v2 == 861165636) {
                    rdi = (rdi & 0xffffffffffffff00) | 74;
                    return rdi;
                }
                rdi = 0;
                return rdi;
            }
        }
        rdi = (rdi & 0xffffffffffffff00) | 83;
        return rdi;
    }
    if (__builtin_expect(!!(v2 <= 540492609), 0)) {
        v4 = v2 - 110;
        if (v4 > 6) {
            rdi = 0;
            return rdi;
        }
        switch ((uint64_t)v4) {
        case 0:
            rdi = (rdi & 0xffffffffffffff00) | 13;
            return rdi;
        case 1:
            rdi = (rdi & 0xffffffffffffff00) | 54;
            return rdi;
        case 2:
            rdi = (rdi & 0xffffffffffffff00) | 34;
            return rdi;
        case 3:
            rdi = (rdi & 0xffffffffffffff00) | 10;
            return rdi;
        case 4:
            rdi = (rdi & 0xffffffffffffff00) | 41;
            return rdi;
        case 5:
            rdi = (rdi & 0xffffffffffffff00) | 16;
            return rdi;
        case 6:
            rdi = (rdi & 0xffffffffffffff00) | 2;
            return rdi;
        default:
            __unreachable();
        }
    }
    if (v2 <= 826889280) {
        if (v2 == 540492610) {
            rdi = (rdi & 0xffffffffffffff00) | 98;
            return rdi;
        }
        if (v2 != 826496069) {
            rdi = 0;
            return rdi;
        }
        rdi = (rdi & 0xffffffffffffff00) | 121;
        return rdi;
    }
    if (v2 != 826889281) {
        if (v2 == 827611204) {
            rdi = (rdi & 0xffffffffffffff00) | 71;
            return rdi;
        }
        rdi = 0;
        return rdi;
    }
    rdi = (rdi & 0xffffffffffffff00) | 80;
    return rdi;
}

void sub_142497960(uint64_t a1, uint32_t a2)
{
    uint128_t xmm4;
    uint128_t ymm4h;
    v256_t v1, v3, v4, v6, v7, v8, v10, v13, v14;
    uint64_t v2, v5;
    uint128_t v9, v11, v12;

    if (a2 != 0) {
        v1 = concat256_128(ymm4h, xmm4);
        v2 = (a2 + 7) & 0xfffffff8;
        v3 = zext256_64((uint64_t)a2 - 1);
        v4 = xor256(v_shuffle64x4(v3, v3, 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v5 = 0;
        do {
            v6 = v_shuffle64x4(zext256_64(v5), zext256_64(v5), 0, 0, 0, 0);
            v7 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v6, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v4)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v6, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v4)));
            v8 = xor256(v_shuffle64x4(v7, v7, 0, 2, 1, 3), v_eq32x8(v1, v1));
            v9 = ((uint128_t)v_truncsats32to16x4(extract128_256(v8, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v8));
            v10 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v9, v9, 0, 2, 1, 3)), 31);
            __unknown("unlifted vpmaskmovd mem=read",   v5,   a1,   trunc128_256(v10),   extract128_256(v10, 128),   &v11,   &v12);
            v13 = concat256_128(v11, v12);
            v14 = or256(or256(and256(v_shl32x8(v13, 20), v256(0x3ff000003ff00000, 0x3ff000003ff00000, 0x3ff000003ff00000, 0x3ff000003ff00000)), and256(v13, v256(0xc00ffc00c00ffc00, 0xc00ffc00c00ffc00, 0xc00ffc00c00ffc00, 0xc00ffc00c00ffc00))), and256(v_lshr32x8(v13, 20), v256(0x3ff000003ff, 0x3ff000003ff, 0x3ff000003ff, 0x3ff000003ff)));
            __unknown("unlifted vpmaskmovd mem=rw",   v5,   a1,   trunc128_256(v10),   trunc128_256(v14),   extract128_256(v10, 128),   extract128_256(v14, 128));
            v5 = v5 + 8;
        } while (v2 != v5);
    }
    return;
}

void sub_142497a90(void)
{
    uint64_t v1;
    struct s_142496c10_0 *v2;

    sub_142497b20();
    sub_142497bd0();
    sub_142483a30(((struct s_142483a30_0 *)(*(uint64_u *)&g_14760aee8)));
    sub_1424937f0();
    v1 = *(uint64_u *)&g_14760aee0;
    if (v1 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 72);
    }
    v2 = ((struct s_142496c10_0 *)(*(ptr_u *)&g_1475eae90));
    *(uint64_u *)&g_14760aee0 = 0;
    if (v2 != NULL) {
        sub_142496c10(v2);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v2, 64);
    }
    *(uint64_u *)&g_1475eae90 = 0;
    sub_142493550();
    sub_142496cb0();
    sub_14248b570(); return;
}

void sub_142497b20(void)
{
    uint32_t v1, v5, v6, v7, v8;
    void *v2;
    uint64_t v3, v4;

    v1 = *(uint32_u *)&g_14760e0e0;
    v2 = *(ptr_u *)&g_14760e0e8;
    if (v1 == 0) {
        v3 = 0;
    } else {
        v3 = 0;
        while (*(uint32_u *)(((char *)(v2)) + (v3 << 3)) == 0) {
            v3 = v3 + 1;
            if (v1 == v3) goto L_b13;
        }
    }
    if ((uint32_t)v3 != v1) {
        v4 = *(uint64_u *)&g_14ab83ec0;
        for (;;) {
            v5 = *(uint32_u *)(((char *)(v2)) + ((uint64_t)(uint32_t)v3 << 3) + 4);
            if (__builtin_expect(!!(((v4 == 0) | (v5 == 0)) == 0), 1)) {
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v4 + v5, 72);
                v4 = *(uint64_u *)&g_14ab83ec0;
            }
            for (;;) {
                v6 = (uint32_t)v3 + 1;
                if (v6 >= v1) {
                    if (v6 == v1) {
                        v2 = *(ptr_u *)&g_14760e0e8;
                        goto L_b13;
                    }
                    v3 = v6;
                } else {
                    if (*(uint32_u *)(((char *)(v2)) + ((uint64_t)v6 << 3)) != 0) break;
                    v3 = v6;
                }
            }
            v3 = v6;
        }
    }
L_b13:
    v7 = *(uint32_u *)&g_14760e0e4;
    for (;;) {
        if (v7 == 0) break;
        if (*(uint32_u *)v2 != 0) {
            v8 = v7 - 1;
            *(uint32_u *)v2 = 0;
            *(uint32_u *)&g_14760e0e4 = v8;
            v7 = v8;
        }
        v2 = ((char *)(v2)) + 8;
    }
    return;
}

void sub_142497bd0(void)
{
    uint32_t v1, v5, v7, v8, v9, v10, v13, v14, v16, v17, v18, v22, v23, v24, v25, v26, v30, v31, v32,
        v33;
    void *v2, *v4, *v6, *v11, *v19, *v27;
    uint64_t v3, v12, v20, v21, v28, v29;
    bool v15;

    sub_140004b40(((struct s_140004b40_0 *)(&g_14760af90)));
    sub_142497e80();
    CloseHandle(((void *)(*(uint64_u *)&g_14760afd8)));
    v1 = *(uint32_u *)&g_148420aa0;
    v2 = *(ptr_u *)&g_148420aa8;
    if (v1 == 0) {
        v3 = 0;
    } else {
        v3 = 0;
        while (*(uint32_u *)(((char *)(v2)) + (v3 << 3)) == 0) {
            v3 = v3 + 1;
            if (v1 == v3) goto L_b13;
        }
    }
    if ((uint32_t)v3 != v1) {
        v4 = *(ptr_u *)&g_14ab83ec0;
        for (;;) {
            v5 = *(uint32_u *)(((char *)(v2)) + ((uint64_t)(uint32_t)v3 << 3) + 4);
            if (__builtin_expect(!!(((v4 == NULL) | (v5 == 0)) == 0), 1)) {
                v6 = ((char *)(v4)) + v5;
                sub_142497eb0(((struct s_142497eb0_0 *)(v6)));
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v6, 24);
                v4 = *(ptr_u *)&g_14ab83ec0;
            }
            for (;;) {
                v7 = (uint32_t)v3 + 1;
                if (v7 >= v1) {
                    if (v7 == v1) {
                        v2 = *(ptr_u *)&g_148420aa8;
                        goto L_b13;
                    }
                    v3 = v7;
                } else {
                    if (*(uint32_u *)(((char *)(v2)) + ((uint64_t)v7 << 3)) != 0) break;
                    v3 = v7;
                }
            }
            v3 = v7;
        }
    }
L_b13:
    v8 = *(uint32_u *)&g_148420aa4;
    for (;;) {
        if (v8 == 0) break;
        if (*(uint32_u *)v2 != 0) {
            v9 = v8 - 1;
            *(uint32_u *)v2 = 0;
            *(uint32_u *)&g_148420aa4 = v9;
            v8 = v9;
        }
        v2 = ((char *)(v2)) + 8;
    }
    v10 = *(uint32_u *)&g_14760e0d0;
    v11 = *(ptr_u *)&g_14760e0d8;
    if (v10 == 0) {
        v12 = 0;
    } else {
        v12 = 0;
        while (*(uint32_u *)(((char *)(v11)) + (v12 << 3)) == 0) {
            v12 = v12 + 1;
            if (v10 == v12) goto L_b34;
        }
    }
    if ((uint32_t)v12 != v10) {
        for (;;) {
            v13 = *(uint32_u *)(((char *)(v11)) + ((uint64_t)(uint32_t)v12 << 3) + 4);
            if (v13 == 0) {
                do {
                } while ((uint32_t)sub_144fb0380(0) != 0);
            } else {
                do {
                } while ((uint32_t)sub_144fb0380(((struct class_1461ecdb0 *)(*(uint64_u *)&g_14ab83ec0 + v13))) != 0);
            }
            for (;;) {
                v14 = (uint32_t)v12 + 1;
                v15 = v14 == v10;
                if (v14 >= v10) {
                    if (v15) {
                        v11 = *(ptr_u *)&g_14760e0d8;
                        goto L_b34;
                    }
                    v12 = v14;
                } else {
                    if (*(uint32_u *)(((char *)(v11)) + ((uint64_t)v14 << 3)) != 0) break;
                    v12 = v14;
                }
            }
            v12 = v14;
        }
    }
L_b34:
    v16 = *(uint32_u *)&g_14760e0d4;
    for (;;) {
        if (v16 == 0) break;
        if (*(uint32_u *)v11 != 0) {
            v17 = v16 - 1;
            *(uint32_u *)v11 = 0;
            *(uint32_u *)&g_14760e0d4 = v17;
            v16 = v17;
        }
        v11 = ((char *)(v11)) + 8;
    }
    v18 = *(uint32_u *)&g_14760e0b0;
    v19 = *(ptr_u *)&g_14760e0b8;
    if (v18 == 0) {
        v20 = 0;
    } else {
        v20 = 0;
        while (*(uint32_u *)(((char *)(v19)) + (v20 << 3)) == 0) {
            v20 = v20 + 1;
            if (v18 == v20) goto L_b52;
        }
    }
    if ((uint32_t)v20 != v18) {
        v21 = *(uint64_u *)&g_14ab83ec0;
        for (;;) {
            v22 = *(uint32_u *)(((char *)(v19)) + ((uint64_t)(uint32_t)v20 << 3) + 4);
            if (__builtin_expect(!!(((v21 == 0) | (v22 == 0)) == 0), 1)) {
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v21 + v22, 24);
                v21 = *(uint64_u *)&g_14ab83ec0;
            }
            for (;;) {
                v23 = (uint32_t)v20 + 1;
                if (v23 >= v18) {
                    if (v23 == v18) {
                        v19 = *(ptr_u *)&g_14760e0b8;
                        goto L_b52;
                    }
                    v20 = v23;
                } else {
                    if (*(uint32_u *)(((char *)(v19)) + ((uint64_t)v23 << 3)) != 0) break;
                    v20 = v23;
                }
            }
            v20 = v23;
        }
    }
L_b52:
    v24 = *(uint32_u *)&g_14760e0b4;
    for (;;) {
        if (v24 == 0) break;
        if (*(uint32_u *)v19 != 0) {
            v25 = v24 - 1;
            *(uint32_u *)v19 = 0;
            *(uint32_u *)&g_14760e0b4 = v25;
            v24 = v25;
        }
        v19 = ((char *)(v19)) + 8;
    }
    v26 = *(uint32_u *)&g_14760e0c0;
    v27 = *(ptr_u *)&g_14760e0c8;
    if (v26 == 0) {
        v28 = 0;
    } else {
        v28 = 0;
        while (*(uint32_u *)(((char *)(v27)) + (v28 << 3)) == 0) {
            v28 = v28 + 1;
            if (v26 == v28) goto L_b70;
        }
    }
    if ((uint32_t)v28 != v26) {
        v29 = *(uint64_u *)&g_14ab83ec0;
        for (;;) {
            v30 = *(uint32_u *)(((char *)(v27)) + ((uint64_t)(uint32_t)v28 << 3) + 4);
            if (__builtin_expect(!!(((v29 == 0) | (v30 == 0)) == 0), 1)) {
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v29 + v30, 8);
                v29 = *(uint64_u *)&g_14ab83ec0;
            }
            for (;;) {
                v31 = (uint32_t)v28 + 1;
                if (v31 >= v26) {
                    if (v31 == v26) {
                        v27 = *(ptr_u *)&g_14760e0c8;
                        goto L_b70;
                    }
                    v28 = v31;
                } else {
                    if (*(uint32_u *)(((char *)(v27)) + ((uint64_t)v31 << 3)) != 0) break;
                    v28 = v31;
                }
            }
            v28 = v31;
        }
    }
L_b70:
    v32 = *(uint32_u *)&g_14760e0c4;
    for (;;) {
        if (v32 == 0) break;
        if (*(uint32_u *)v27 != 0) {
            v33 = v32 - 1;
            *(uint32_u *)v27 = 0;
            *(uint32_u *)&g_14760e0c4 = v33;
            v32 = v33;
        }
        v27 = ((char *)(v27)) + 8;
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14760af90))); return;
}

void sub_142497e80(void)
{
    sub_145c8f5f0(((struct s_1419c5fc0_1 *)(&g_14760afb0)));
    *(uint128_u *)&g_14760afb0 = 0;
    return;
}

void sub_142497eb0(struct s_142497eb0_0 *a1)
{
    struct s_142497f00_0 *v1;
    uint64_t v2;

    v1 = (struct s_142497f00_0 *)a1->f0x0_64;
    if (v1 != NULL) {
        sub_142497f00(v1);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 112);
    }
    v2 = a1->f0xd08_64;
    if (v2 == 0) {
        return;
    }
    sub_144d9c130(v2); return;
}

void sub_142497f00(struct s_142497f00_0 *a1)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12;

    v1 = a1->f0x8_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    v2 = a1->f0x10_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    v3 = a1->f0x18_64;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    v4 = a1->f0x20_64;
    if (v4 != 0) {
        sub_144d9c130(v4);
    }
    v5 = a1->f0x28_64;
    if (v5 != 0) {
        sub_144d9c130(v5);
    }
    v6 = a1->f0x30_64;
    if (v6 != 0) {
        sub_144d9c130(v6);
    }
    v7 = a1->f0x38_64;
    if (v7 != 0) {
        sub_144d9c130(v7);
    }
    v8 = a1->f0x48_64;
    if (v8 != 0) {
        sub_144d9c130(v8);
    }
    v9 = a1->f0x40_64;
    if (v9 != 0) {
        sub_144d9c130(v9);
    }
    v10 = a1->f0x50_64;
    if (v10 != 0) {
        sub_144d9c130(v10);
    }
    v11 = a1->f0x58_64;
    if (v11 != 0) {
        sub_144d9c130(v11);
    }
    v12 = a1->f0x60_64;
    if (v12 == 0) {
        return;
    }
    sub_144d9c130(v12); return;
}

void sub_142497fc0(void)
{
    sub_142497a90(); return;
}

void *sub_142497fd0(void)
{
    return *(ptr_u *)&g_14760aee0;
}

uint64_t sub_142497fe0(struct s_142497fe0_0 *a1, uint32_t a2, void *a3, void *a4)
{
    uint128_t xmm7;
    struct s_142497fe0_0 *v1, *v24, *v26, *v39;
    struct s_142497fe0_34 *v2;
    uint16_t v3, v13, v27, v37;
    void *v4, *v14, *v25, *v28, *v38, *v54, *v58, *v69, *v73, *v104, *v105, *v106, *v112;
    uint64_t v5, v6, v9, v15, v16, v29, v30, v33, v40, v47, v51, v61, v62, v63, v64, v72, v79, v80, v83,
        v85, v90, v93, v94, v97, v99, v100, v110, v111;
    uint32_t v7, v8, v17, v18, v23, v31, v32, v41, v42, v46, v48, v49, v50, v52, v55, v56, v59, v66, v67,
        v68, v71, v74, v75, v76, v77, v78, v81, v82, v103, v107, v108, v109;
    bool v10, v19, v34, v43, v53, v57, v70;
    int32_t v11, v12, v20, v21, v35, v36, v44, v45;
    struct s_142497fe0_35 *v22;
    struct s_142497fe0_36 *v60;
    uint128_t v65, v88, v95;
    v256_t v84, v86, v87, v89, v91, v92, v96, v98, v101, v102;
    uint128_t local_108;
    uint8_t local_ec[36];
    uint128_t local_c8;
    uint8_t local_b0[37];

    v1 = (struct s_142497fe0_0 *)sub_144ec7d70(((uint64_t)(a1)));
    if (__builtin_expect(!!(v1 != NULL), 1)) {
        return (uint64_t)v1;
    }
    if (*(uint64_u *)&g_1498d2698 != 0) {
        v1 = (struct s_142497fe0_0 *)sub_144ec7e70(((uint64_t)(a1)), a4);
        if (__builtin_expect(!!(v1 != NULL), 0)) {
            return (uint64_t)v1;
        }
    }
    v2 = ((struct s_142497fe0_34 *)(*(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4816)));
    if (v2 != NULL) {
        for (;;) {
            v3 = v2->f0x28_16;
            if (v3 == 0) goto continue_b10;
            v4 = (void *)v2->f0x20_64;
            v5 = (uint32_t)v3 - 1;
            v6 = 0;
            for (;;) {
                v7 = (uint32_t)(v5 + v6) >> 1;
                v8 = *(uint32_u *)(((char *)(v4)) + ((uint64_t)v7 << 2));
                if (v8 == a2) {
                    v9 = v7;
                    break;
                }
                v10 = v8 < a2;
                v11 = v10 ? (uint32_t)v5 : v7 - 1;
                v12 = v10 ? v7 + 1 : (uint32_t)v6;
                if (v12 > v11) goto continue_b10;
                v5 = (uint32_t)v11;
                v6 = (uint32_t)v12;
            }
        L_b17:
            v1 = ((struct s_142497fe0_0 *)(*(ptr_u *)(v2->f0x30_64 + (v9 << 3))));
            if (v1 == NULL) break;
            return (uint64_t)v1;
        continue_b10:
            v2 = (struct s_142497fe0_34 *)v2->f0x10_64;
            if (v2 == NULL) {
                v2 = ((struct s_142497fe0_34 *)(*(ptr_u *)&g_14ab83b08));
                if (v2 == NULL) break;
                v13 = v2->f0x28_16;
                if (v13 == 0) break;
                v14 = (void *)v2->f0x20_64;
                v15 = (uint32_t)v13 - 1;
                v16 = 0;
                for (;;) {
                    v17 = (uint32_t)(v15 + v16) >> 1;
                    v18 = *(uint32_u *)(((char *)(v14)) + ((uint64_t)v17 << 2));
                    if (v18 == a2) {
                        v9 = v17;
                        goto L_b17;
                    }
                    v19 = v18 < a2;
                    v20 = v19 ? (uint32_t)v15 : v17 - 1;
                    v21 = v19 ? v17 + 1 : (uint32_t)v16;
                    if (v21 > v20) goto break_b18;
                    v15 = (uint32_t)v20;
                    v16 = (uint32_t)v21;
                }
            }
        }
    }
break_b18:
    if (*(uint64_u *)&g_14760af00 != 0) {
        v22 = (struct s_142497fe0_35 *)sub_144ec7f90();
        v23 = v22->f0x4_32;
        if (v23 != 0) {
            v24 = ((struct s_142497fe0_0 *)(*(ptr_u *)&g_14ab83b08));
            v25 = ((char *)((void *)v22)) + ((uint64_t)v23 << 3);
            for (;;) {
                v26 = (struct s_142497fe0_0 *)v22->f0x8_64;
                for (;;) {
                    v27 = v26->f0x28_16;
                    if (v27 == 0) goto continue_b26;
                    v28 = (void *)v26->f0x20_64;
                    v29 = (uint32_t)v27 - 1;
                    v30 = 0;
                    for (;;) {
                        v31 = (uint32_t)(v29 + v30) >> 1;
                        v32 = *(uint32_u *)(((char *)(v28)) + ((uint64_t)v31 << 2));
                        if (__builtin_expect(!!(v32 == a2), 1)) {
                            v33 = v31;
                            break;
                        }
                        v34 = v32 < a2;
                        v35 = v34 ? (uint32_t)v29 : v31 - 1;
                        v36 = v34 ? v31 + 1 : (uint32_t)v30;
                        if (v36 > v35) goto continue_b26;
                        v29 = (uint32_t)v35;
                        v30 = (uint32_t)v36;
                    }
                L_b34:
                    v1 = ((struct s_142497fe0_0 *)(*(ptr_u *)(v26->f0x30_64 + (v33 << 3))));
                    if (v1 == NULL) break;
                    return (uint64_t)v1;
                continue_b26:
                    v26 = (struct s_142497fe0_0 *)v26->f0x10_64;
                    if (v26 == NULL) {
                        if (v24 == NULL) break;
                        v37 = v24->f0x28_16;
                        if (v37 == 0) break;
                        v38 = (void *)v24->f0x20_64;
                        v39 = (struct s_142497fe0_0 *)(uint64_t)((uint32_t)v37 - 1);
                        v40 = 0;
                        for (;;) {
                            v41 = (uint32_t)((uint64_t)v39 + v40) >> 1;
                            v42 = *(uint32_u *)(((char *)(v38)) + ((uint64_t)v41 << 2));
                            if (v42 == a2) break;
                            v43 = v42 < a2;
                            v44 = v43 ? (uint32_t)(uint64_t)v39 : v41 - 1;
                            v45 = v43 ? v41 + 1 : (uint32_t)v40;
                            if (v45 > v44) goto break_b35;
                            v39 = (struct s_142497fe0_0 *)(uint64_t)(uint32_t)v44;
                            v40 = (uint32_t)v45;
                        }
                        v26 = v24;
                        v33 = v41;
                        goto L_b34;
                    }
                }
            break_b35:
                if (__builtin_expect(!!((void *)&v22->f0x8_64 != v25), 0)) {
                    v22 = ((struct s_142497fe0_35 *)(((char *)((void *)v22)) + 8));
                } else {
                    break;
                }
            }
        }
    }
    v46 = *(uint32_u *)&g_14760e0d0;
    if (__builtin_expect(!!(((a2 == 0) | (v46 == 0)) == 0), 0)) {
        v47 = *(uint64_u *)&g_14760e0d8;
        v48 = ((a2 >> 16) ^ a2) * 0x85ebca6b;
        v49 = ((v48 >> 13) ^ v48) * 0xc2b2ae35;
        v50 = v46 - 1;
        v51 = ((v49 >> 16) ^ v49) & v50;
        v52 = *(uint32_u *)(v47 + (v51 << 3));
        v53 = v52 == 0;
        if (((v52 == a2) | v53) != 0) {
            if (v53) goto L_b37;
        } else {
            v54 = (void *)(v47 + 8);
            do {
                v51 = (uint32_t)(((uint64_t)v54 + (v51 << 3) - v47) >> 3) & v50;
                v55 = *(uint32_u *)(v47 + (v51 << 3));
            } while (v55 != 0 && v55 != a2);
            if (v55 == 0) goto L_b37;
        }
        v56 = v51;
        for (;;) {
            v57 = v46 == v56;
            if (v57) break;
            v58 = (void *)(v47 + ((uint64_t)v56 << 3));
            if (*(uint32_u *)v58 == 0) goto continue_1424986f1;
            if (v57) break;
            v59 = *(uint32_u *)(((char *)(v58)) + 4);
            return v59 == 0 ? (uint64_t)v59 : *(uint64_u *)&g_14ab83ec0 + v59;
        continue_1424986f1:
            v56 = v56 + 1;
        }
    }
L_b37:
    if (a3 == NULL) {
        return 0;
    }
    *(uint32_u *)local_ec = 2;
    sub_144ec6720();
    v60 = (struct s_142497fe0_36 *)sub_142498770(a3, local_ec);
    sub_144ec6670();
    if (v60 == NULL) {
        return 0;
    }
    v61 = v60->f0x24_32;
    v62 = v60->f0x18_64;
    v63 = *(uint32_u *)local_ec;
    local_c8 = 0;
    *(uint64_u *)local_b0 = v62;
    *(uint64_u *)&local_b0[8] = v61;
    *(uint128_u *)&local_b0[16] = 0;
    *(uint64_u *)&local_b0[29] = 0;
    local_108 = 0;
    v1 = (struct s_142497fe0_0 *)sub_145204e60(0, ((struct s_140164db0_1 *)(((char *)((void *)v60)) + 8)), 0, v63, ((uint64_t)(local_b0)), 8, 0, ((uint64_t)(&local_c8)), __unset(stack_48), __unset(stack_50));
    sub_144ec6720();
    ((struct class_1465f4440 *)((struct class_1465f4440 *)v60))->vf2();
    if (v1 == NULL) {
        sub_144ec6670();
        return (uint64_t)v1;
    }
    v64 = *(uint32_u *)&g_14760e0d0;
    v65 = v_eq32x4(xmm7, xmm7);
    v66 = ((a2 >> 16) ^ a2) * 0x85ebca6b;
    *(v256_u *)&local_ec[4] = v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000);
    v67 = ((v66 >> 13) ^ v66) * 0xc2b2ae35;
    v68 = (v67 >> 16) ^ v67;
    v69 = *(ptr_u *)&g_14760e0d8;
    for (;;) {
        v70 = (uint32_t)v64 == 0;
        if (!v70) {
            v71 = v64 - 1;
            v72 = v68 & v71;
            v73 = ((char *)(v69)) + (v72 << 3);
            v74 = *(uint32_u *)v73;
            if (__builtin_expect(!!(v74 != a2), 0)) {
                v75 = v74;
                while (v75 != 0) {
                    v72 = (uint32_t)(((uint64_t)v73 - (uint64_t)v69 + 8) >> 3) & v71;
                    v73 = ((char *)(v69)) + (v72 << 3);
                    v76 = *(uint32_u *)v73;
                    if (v76 == a2) goto L_b78;
                    v75 = v76;
                }
                v77 = *(uint32_u *)&g_14760e0d4;
                if (v77 == (uint32_t)v64 * 75 / 100) goto L_b48;
                *(uint32_u *)v73 = a2;
                *(uint32_u *)&g_14760e0d4 = v77 + 1;
                v78 = ((uint64_t)v73 - (uint64_t)v69) >> 3;
                for (;;) {
                    if ((uint32_t)v64 == v78) goto break_b95;
                    v79 = v78;
                    if (*(uint32_u *)(((char *)(v69)) + (v79 << 3)) != 0) {
                        v64 = v79;
                        goto break_b95;
                    }
                    v78 = v78 + 1;
                }
            }
            for (;;) {
            L_b78:
                if ((uint32_t)v64 == (uint32_t)v72) break;
                v80 = (uint32_t)v72;
                if (*(uint32_u *)(((char *)(v69)) + (v80 << 3)) != 0) {
                    v64 = v80;
                    goto break_b95;
                }
                v72 = (uint32_t)v72 + 1;
            }
            break;
        }
    L_b48:
        v81 = v64 << 1;
        v82 = v81 < 33 ? 32 : v81;
        v83 = sub_144d9c140(4, (uint64_t)v82 << 3);
        v84 = *(v256_u *)&local_ec[4];
        *(uint64_u *)&g_14760e0d8 = v83;
        *(uint32_u *)&g_14760e0d0 = v82;
        v85 = ((uint64_t)v82 + 7) & 0xfffffffffffffff8;
        v86 = zext256_64((uint64_t)v82 - 1);
        v87 = v_shuffle64x4(v86, v86, 0, 0, 0, 0);
        v88 = trunc128_256(v87) ^ u128(0x8000000000000000, 0x8000000000000000);
        v89 = xor256(v84, v87);
        v90 = 0;
        do {
            v91 = v_shuffle64x4(zext256_64(v90), zext256_64(v90), 0, 0, 0, 0);
            v92 = or256(v91, v256(0x3, 0x2, 0x1, 0x0));
            v93 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v92) ^ u128(0x8000000000000000, 0x8000000000000000), v88));
            v94 = v_truncsats32to16x4((((uint128_t)v93 << 64) | v93) ^ v65);
            if (((uint8_t)v94 & 1) != 0) {
                *(uint32_u *)(v83 + (v90 << 3)) = 0;
            }
            if (((uint8_t)(v94 >> 16) & 1) != 0) {
                *(uint32_u *)(v83 + (v90 << 3) + 8) = 0;
            }
            v95 = v_truncsats32to16x8(zext256_128(v88));
            v96 = concat256_128(v95, v_truncsats32to16x8(v_sgt64x4(xor256(v84, v92), v89)));
            v97 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v96, v96, 0, 2, 1, 3), 128) ^ v65);
            if (((uint8_t)v97 & 1) != 0) {
                *(uint32_u *)(v83 + (v90 << 3) + 16) = 0;
            }
            if (((uint8_t)(v97 >> 16) & 1) != 0) {
                *(uint32_u *)(v83 + (v90 << 3) + 24) = 0;
            }
            v98 = or256(v91, v256(0x7, 0x6, 0x5, 0x4));
            v99 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v98) ^ u128(0x8000000000000000, 0x8000000000000000), v88));
            v100 = v_truncsats32to16x4((((uint128_t)v99 << 64) | v99) ^ v65);
            if (((uint8_t)(v100 >> 32) & 1) != 0) {
                *(uint32_u *)(v83 + (v90 << 3) + 32) = 0;
            }
            if (((uint8_t)(v100 >> 48) & 1) != 0) {
                *(uint32_u *)(v83 + (v90 << 3) + 40) = 0;
            }
            v101 = v_sgt64x4(xor256(v84, v98), v89);
            v102 = concat256_128(v_truncsats32to16x8(v101), v95);
            if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v102, v102, 0, 2, 1, 3), 128) ^ v65) >> 32) & 1) != 0) {
                *(uint32_u *)(v83 + (v90 << 3) + 48) = 0;
            }
            if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v101, v101, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v65) >> 48) & 1) != 0) {
                *(uint32_u *)(v83 + (v90 << 3) + 56) = 0;
            }
            v90 = v90 + 8;
        } while (v85 != v90);
        if (!v70) {
            v103 = v82 - 1;
            v104 = (void *)(v83 + 8);
            v105 = ((char *)(v69)) + ((uint64_t)(uint32_t)v64 << 3);
            v106 = v69;
            do {
                v107 = *(uint32_u *)v106;
                if (v107 == 0) goto continue_142498602;
                v108 = ((v107 >> 16) ^ v107) * 0x85ebca6b;
                v109 = ((v108 >> 13) ^ v108) * 0xc2b2ae35;
                v110 = ((v109 >> 16) ^ v109) & v103;
                for (;;) {
                    v111 = v110 << 3;
                    v112 = (void *)(v83 + v111);
                    if (*(uint32_u *)v112 == 0) break;
                    v110 = v103 & (uint32_t)(((uint64_t)v104 + v111 - v83) >> 3);
                }
                *(uint32_u *)v112 = v107;
                *(uint32_u *)(((char *)(v112)) + 4) = *(uint32_u *)(((char *)(v106)) + 4);
                *(uint32_u *)v106 = 0;
            continue_142498602:
                v106 = ((char *)(v106)) + 8;
            } while (v106 != v105);
        }
        if (v69 == NULL) {
            v69 = (void *)v83;
            v64 = v82;
        } else {
            sub_144d9c130(((uint64_t)(v69)));
            v69 = *(ptr_u *)&g_14760e0d8;
            v64 = *(uint32_u *)&g_14760e0d0;
        }
    }
break_b95:
    *(uint32_u *)(((char *)(v69)) + ((uint64_t)(uint32_t)v64 << 3) + 4) = (uint32_t)(uint64_t)v1 - *(uint32_u *)&g_14ab83ec0;
    sub_1414a67c0(((struct class_1461ecdb0 *)(v1)));
    sub_144ec6670();
    return (uint64_t)v1;
}

void *sub_142498770(void *a1, void *a2)
{
    void *v1;
    uint64_t v2;
    uint32_t local_14;

    v1 = (void *)strrchr(a1, 46);
    local_14 = 2;
    if (v1 == NULL) {
        v2 = ((uint64_t)(sub_1419f4a10(a1, &local_14)));
    } else if ((uint32_t)_stricmp(v1, ((void *)(".png"))) == 0) {
        ((__regs_t (*)(FD_ANYARGS))sub_1424987e0)(a1, 0,   &v2);
    } else {
        v2 = ((uint64_t)(sub_1419f4a10(a1, &local_14)));
    }
    if (a2 != NULL) {
        *(uint32_u *)a2 = local_14;
    }
    return (void *)v2;
}

__regs_t sub_1424987e0(void *a1, uint8_t a2)
{
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbp;
    uint64_t rbx;
    uint128_t xmm7;
    uint128_t xmm6;
    struct s_140048b50_0 *v1;
    uint128_t v2;
    struct class_1461ecb10 *v3;
    uint64_t v4, v5, v7, v8, v9, v13, v15, v26, v28, v33, v35, v37, v42, v47, v50, v61, v62, v64, v65,
        v66, v69, v71, v74, v75, v77, v79, v80, v82, v83, v100, v102, v104, v105, v106, v153, v154, v155;
    struct s_1424987e0_32 *v6, *v11, *v67;
    uint32_t v10, v34, v39, v46, v49, v51, v53, v56, v57, v58, v59, v60, v72, v73, v88, v92, v93, v95,
        v96, v97, v103, v150, v151, v152;
    uint8_t v12, v14, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v27, v29, v30, v31, v32, v40,
        v44, v45, v52, v68, v84, v85, v86, v99, v108, v134, v138;
    void *v36, *v38, *v43, *v55, *v63, *v70, *v76, *v78, *v81, *v98, *v101, *v107, *v115, *v117, *v120,
        *v122, *v124, *v127, *v130, *v133, *v137, *v141, *v143, *v145, *v148, *v156;
    bool v41;
    uint16_t v48;
    int32_t v54, v87, v89, v90, v91, v94, v109, v110, v111, v112, v113, v114, v116, v118, v119, v121,
        v123, v125, v126, v128, v129, v131, v132, v135, v136, v139, v140, v142, v144, v146, v147, v149;
    uint8_t local_5e8[84];
    uint8_t local_594[196];
    uint64_t local_4d0;
    uint8_t local_4c8[88];
    uint8_t local_465[1021];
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

    local_8 = r15;
    local_10 = r14;
    local_18 = r13;
    local_20 = r12;
    local_28 = rsi;
    local_30 = rdi;
    local_38 = rbp;
    local_40 = rbx;
    local_58 = xmm7;
    local_68 = xmm6;
    v1 = (struct s_140048b50_0 *)((void * (*)(FD_ANYARGS))sub_140048c90)(sub_140643cd0(), a1, "png", 1,   &v2);
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return __regs(  0,   v2);
    }
    if ((uint32_t)sub_1451d2260(v1, &local_4d0, 8) != 8) {
        v3 = NULL;
        ((void * (*)(FD_ANYARGS))sub_140048b50)(v1,   &v2);
        return __regs(  (uint64_t)v3,   v2);
    }
    v4 = local_4d0;
    if (v4 != *(uint64_u *)&g_1468929c0) {
        v3 = NULL;
        ((void * (*)(FD_ANYARGS))sub_140048b50)(v1,   &v2);
        return __regs(  (uint64_t)v3,   v2);
    }
    *(uint8_t *)&local_594[11] = a2;
    *(uint32_u *)&local_594[24] = 0;
    *(uint64_u *)&local_594[140] = 0;
    *(uint64_u *)&local_594[76] = 0;
    *(uint64_u *)&local_594[36] = 0;
    *(uint32_u *)&local_594[4] = (v4 & 0xffffffffffffff00) | 28;
    v5 = 0;
    v6 = NULL;
    v7 = 0;
    v3 = NULL;
    for (;;) {
        v8 = sub_141f79e40(v1);
        if ((uint32_t)sub_1451d2260(v1, local_594, 4) != 4) break;
        v9 = sub_1407e0400(0, ((struct s_1453de3f0_1 *)(local_594)), 4);
        if ((uint32_t)v8 == 0) {
            v10 = v9;
            v11 = v6;
        } else {
            if ((uint32_t)v5 >= (uint32_t)v8 || *(uint32_u *)&local_594[24] >= (uint32_t)v8) {
                v11 = v6;
            } else {
                v11 = (struct s_1424987e0_32 *)sub_144d9c140(1, (uint32_t)v8);
                if ((uint32_t)v5 != 0) {
                    memcpy(v11, v6, (uint32_t)v5);
                }
                if (v6 != NULL) {
                    sub_144d9c130(((uint64_t)(v6)));
                }
                *(uint32_u *)&local_594[24] = v8;
            }
            v5 = (uint32_t)v8;
            if ((uint32_t)sub_1451d2260(v1, v11, v5) != (uint32_t)v8) goto L_b175;
            v10 = (uint32_t)sub_1407e0400((uint32_t)v9, ((struct s_1453de3f0_1 *)(v11)), (uint32_t)v8);
        }
        if (v10 != (uint32_t)sub_141f79e40(v1)) goto L_b175;
        if (*(uint32_u *)local_594 == 0x52444849) {
            if ((uint32_t)v7 != 0) goto L_b175;
            if ((uint32_t)v8 != 13) goto L_b177;
            v12 = v11->f0x8_8;
            v13 = ((uint64_t)v6 & 0xffffffffffffff00) | v12;
            v14 = v11->f0x9_8;
            v15 = (v7 & 0xffffffffffffff00) | v14;
            v16 = 1;
            v17 = v14 & 0xfd;
            if (v17 == 0) {
                v18 = 1;
            } else {
                v18 = (v17 == 4) | (((v12 ^ 8) | (v14 ^ 3)) == 0);
            }
            v19 = v11->f0x3_8;
            v20 = v11->f0x7_8;
            v21 = v11->f0xc_8;
            v22 = *(uint8_t *)&local_594[11];
            if (v21 != 0) {
                if (v21 == 1) {
                    if ((v19 & 7) == 0) {
                        v16 = (v20 & 7) == 0;
                        goto L_b39;
                    }
                }
                v16 = 0;
            }
        L_b39:
            *(uint64_u *)&local_594[140] = v21 == 1;
            if (v18 == 0) goto L_b177;
            v23 = v11->f0x2_8;
            v24 = v11->f0x6_8;
            v25 = v11->f0xb_8;
            if ((v12 != 16 && v12 != 8) || ((v25 == 0) & v16) != 1) goto L_b177;
            *(uint64_u *)&local_594[76] = v15;
            *(uint64_u *)&local_594[36] = v13;
            if (((v22 ^ 1) | (v14 != 0)) != 0) {
                if (v22 == 0 || v12 != 16) {
                    v26 = *(uint32_u *)&local_594[4];
                } else {
                    v26 = *(uint32_u *)&local_594[4];
                    if (((uint32_t)v14 | 4) == 6) {
                        v26 = (v26 & 0xffffffffffffff00) | 11;
                    }
                }
            } else {
                v26 = (uint64_t)(v12 == 8) * 5 + 56;
            }
            *(uint32_u *)&local_594[4] = v26;
            sub_14501f4a0(((struct s_1403441f0_0 *)(local_4c8)), v26, (uint16_t)(((uint32_t)v23 << 8) | v19), (uint16_t)(((uint32_t)v24 << 8) | v20), 1, 0, 255, 1, 1);
            v3 = (struct class_1461ecb10 *)sub_140b860c0(((struct s_140317be0_1 *)(local_4c8)));
            v6 = v11;
            v7 = 1;
        } else {
            if (*(uint32_u *)local_594 != 0x45544c50) {
                if (*(uint32_u *)local_594 != 0x54414449) {
                    v6 = v11;
                    continue;
                }
                if ((uint32_t)v7 == 0) goto L_b177;
                if ((uint32_t)v7 == 2) goto L_b175;
                *(v256_u *)&local_4c8[56] = v256(0, 0, 0, 0);
                *(v256_u *)&local_4c8[32] = v256(0, 0, 0, 0);
                *(v256_u *)local_4c8 = v256(0, 0, 0, 0);
                if ((int32_t)sub_1413b9050(((struct s_1413b9050_0 *)(local_4c8)), 15) < 0) goto L_b175;
                v27 = *(uint64_u *)&local_594[76];
                *(uint32_u *)&local_4c8[8] = v8;
                *(ptr_u *)local_4c8 = v11;
                if (__builtin_expect(!!(v27 <= 6), 1)) {
                    v28 = v27;
                    *(uint64_u *)&local_594[164] = v28;
                    switch (v28) {
                    case 0: case 3:
                        v29 = *(uint64_u *)&local_594[36];
                        v30 = v29 >> 3;
                        break;
                    case 1: case 5:
                        goto L_b174;
                    case 2:
                        v30 = (uint64_t)((uint8_t)*(uint64_u *)&local_594[36] >> 3) * 3;
                        break;
                    case 4:
                        v31 = *(uint64_u *)&local_594[36];
                        v30 = (v31 >> 2) & 0x3e;
                        break;
                    case 6:
                        v32 = *(uint64_u *)&local_594[36];
                        v30 = (v32 >> 1) & 0x7c;
                        break;
                    default:
                        __unreachable();
                    }
                    v33 = v30;
                    v34 = ((uint32_t)v3->f0x8_16 + 1) * v30;
                    v35 = v34 << 1;
                    *(uint64_u *)&local_594[188] = v35;
                    if (v30 == 0) {
                        v36 = NULL;
                    } else {
                        v36 = (void *)sub_144d9c140(1, v35);
                    }
                    v37 = v3->f0x18_64;
                    v38 = ((char *)(v36)) + v34;
                    v39 = (uint32_t)sub_144d9f3c0((uint8_t)*(uint32_u *)&local_594[4]) >> 3;
                    v40 = *(uint8_t *)&local_594[140] & 1;
                    *(uint64_u *)&local_594[156] = v37;
                    *(uint64_u *)&local_594[180] = v33;
                    *(ptr_u *)&local_594[132] = v36;
                    *(uint32_u *)&local_594[64] = v39;
                    v41 = v40 != 0;
                    *(uint32_u *)&local_594[108] = v41 ? (uint32_t)7 : 1;
                    *(uint64_u *)&local_594[28] = v33;
                    *(uint64_u *)&local_594[116] = v37 + 7;
                    *(uint64_u *)&local_594[44] = v37 + 3;
                    *(uint64_u *)&local_594[148] = v37 + 1;
                    v42 = v41 ? (uint64_t)&g_1461ecb31 : (uint64_t)&g_1461ecb21;
                    v43 = v36;
                    for (;;) {
                        v44 = *(uint8_t *)v42;
                        *(uint64_u *)&local_594[84] = v42;
                        v45 = *(uint8_t *)(v42 + 1);
                        v46 = v3->f0xa_16;
                        v47 = *(uint64_u *)&local_594[188];
                        v48 = v3->f0x8_16;
                        *(ptr_u *)&local_594[52] = v36;
                        *(uint32_u *)&local_594[112] = v45;
                        v49 = v46 >> (v45 & 0x1f);
                        memset(v43, 0, v47);
                        if (!(v49 == 0)) {
                            v51 = *(uint64_u *)&local_594[180];
                            v52 = v44 & 0x1f;
                            v53 = lshr32((uint32_t)v48, v52);
                            v54 = shl32(*(uint32_u *)&local_594[64], v52);
                            v55 = *(ptr_u *)&local_594[52];
                            *(uint64_u *)&local_594[12] = v53;
                            *(uint32_u *)&local_5e8[80] = v53 + 1;
                            v56 = v53 * v51;
                            *(uint64_u *)&local_594[172] = v54;
                            *(uint64_u *)&local_594[68] = v56;
                            v57 = v56 + 1;
                            *(uint64_u *)&local_594[124] = v51 + v56;
                            *(uint32_u *)&local_594[96] = v57;
                            v58 = v49;
                            v59 = 0;
                            v60 = v57;
                            v61 = v48;
                            for (;;) {
                                v62 = *(uint64_u *)&local_594[28];
                                *(ptr_u *)&local_594[52] = v55;
                                *(uint32_u *)&local_594[100] = v59;
                                *(uint32_u *)&local_4c8[24] = v60;
                                *(uint32_u *)&local_594[104] = v58 - 1;
                                v63 = ((char *)(v38)) + v62;
                                *(ptr_u *)&local_4c8[16] = ((char *)(v63)) - 1;
                                for (;;) {
                                    ((__regs_t (*)(FD_ANYARGS))sub_145532220)(local_4c8,   &v64);
                                    if ((uint32_t)v64 != -5 && *(uint32_u *)&local_4c8[24] == 0) break;
                                    v65 = sub_141f79e40(v1);
                                    v5 = (uint32_t)v65;
                                    if ((uint32_t)sub_1451d2260(v1, local_594, 4) == 4) {
                                        v66 = sub_1407e0400(0, ((struct s_1453de3f0_1 *)(local_594)), 4);
                                        if ((uint32_t)v65 == 0) {
                                            v61 = (uint32_t)v66;
                                        } else {
                                            if (*(uint32_u *)&local_594[24] >= (uint32_t)v65) {
                                                v67 = v11;
                                            } else {
                                                v67 = (struct s_1424987e0_32 *)sub_144d9c140(1, v5);
                                                if (v11 != NULL) {
                                                    sub_144d9c130(((uint64_t)(v11)));
                                                }
                                                *(uint32_u *)&local_594[24] = v65;
                                            }
                                            if ((uint32_t)sub_1451d2260(v1, v67, v5) != (uint32_t)v65) goto L_b167;
                                            v61 = (uint32_t)sub_1407e0400((uint32_t)v66, ((struct s_1453de3f0_1 *)(v67)), (uint32_t)v65);
                                            v11 = v67;
                                        }
                                        if ((uint32_t)v61 == (uint32_t)sub_141f79e40(v1) && *(uint32_u *)local_594 == 0x54414449) goto continue_142498ef7;
                                        v67 = v11;
                                        goto L_b167;
                                    }
                                    v67 = v11;
                                    v5 = 0;
                                L_b169:
                                    v3->vt->vf1_deleting_dtor(v3, 1);
                                    v43 = *(ptr_u *)&local_594[132];
                                    v68 = 0;
                                    v11 = v67;
                                    goto break_b170;
                                continue_142498ef7:
                                    *(uint32_u *)&local_4c8[8] = v65;
                                    *(ptr_u *)local_4c8 = v11;
                                }
                                v69 = *(uint64_u *)&local_594[124];
                                v70 = *(ptr_u *)&local_594[52];
                                v71 = (uint64_t)v38 + *(uint64_u *)&local_594[28] - 1;
                                v72 = *(uint8_t *)v71;
                                *(uint8_t *)v71 = 0;
                                v73 = v72 - 1;
                                if (v73 <= 3) {
                                    switch ((uint64_t)v73) {
                                    case 0:
                                if (__builtin_expect(!!(v73 <= 3), 0)) {
                                            v74 = 0;
                                            v75 = *(uint64_u *)&local_594[28];
                                            do {
                                                v76 = ((char *)(v38)) + v75;
                                                *(uint8_t *)v76 = *(uint8_t *)v76 + *(uint8_t *)(((char *)(v38)) + v74);
                                                v75 = v75 + 1;
                                                v74 = v74 + 1;
                                            } while (v75 < v69);
                                        }
                                        break;
                                    case 1:
                                        if (*(uint32_u *)&local_594[68] != 0) {
                                            v77 = *(uint64_u *)&local_594[28];
                                            do {
                                                v78 = ((char *)(v38)) + v77;
                                                *(uint8_t *)v78 = *(uint8_t *)v78 + *(uint8_t *)(((char *)(v70)) + v77);
                                                v77 = v77 + 1;
                                            } while (v77 < v69);
                                        }
                                        break;
                                    case 2:
                                        if (*(uint32_u *)&local_594[68] != 0) {
                                            v79 = 0;
                                            v80 = *(uint64_u *)&local_594[28];
                                        if (__builtin_expect(!!(*(uint32_u *)&local_594[68] != 0), 0)) {
                                                v81 = ((char *)(v38)) + v80;
                                                *(uint8_t *)v81 = *(uint8_t *)v81 + (uint8_t)((*(uint8_t *)(((char *)(v70)) + v80) + (uint32_t)*(uint8_t *)(((char *)(v38)) + v79)) >> 1);
                                                v80 = v80 + 1;
                                                v79 = v79 + 1;
                                            } while (v80 < v69);
                                        }
                                        break;
                                    case 3:
                                        if (*(uint32_u *)&local_594[68] != 0) {
                                            v82 = 0;
                                            v83 = *(uint64_u *)&local_594[28];
                                            do {
                                                v84 = *(uint8_t *)(((char *)(v70)) + v82);
                                                v85 = *(uint8_t *)(((char *)(v70)) + v83);
                                                v86 = *(uint8_t *)(((char *)(v38)) + v82);
                                                v87 = v85 - (uint32_t)v84;
                                                v88 = (uint32_t)v87 + (uint64_t)v86;
                                                v89 = v84 - (uint32_t)v85;
                                                v90 = v89 < 0 ? v87 : v89;
                                                v91 = v84 - (uint32_t)v86;
                                                v92 = v88 - v84;
                                                v93 = (v91 < 0 ? v86 - (uint32_t)v84 : (uint32_t)v91) & 0xff;
                                                v94 = v84 - v88;
                                                v95 = v94 < 0 ? v92 : (uint32_t)v94;
                                                if (v93 > v95) {
                                                    v96 = v84;
                                                } else {
                                                    v96 = v85;
                                                }
                                                v97 = (uint32_t)v90 & 0xff;
                                                v70 = *(ptr_u *)&local_594[52];
                                                v98 = ((char *)(v38)) + v83;
                                                *(uint8_t *)v98 = *(uint8_t *)v98 + (uint8_t)(v97 > v93 ? v96 : (v97 > v95 ? v96 : (uint32_t)v86));
                                                v83 = v83 + 1;
                                                v82 = v82 + 1;
                                            } while (v83 < *(uint64_u *)&local_594[124]);
                                            v61 = v92;
                                        }
                                        break;
                                    default:
                                        __unreachable();
                                    }
                                }
                                v99 = *(uint8_t *)(*(uint64_u *)&local_594[84] + 2);
                                v100 = sub_1416f7250(v3->f0x8_16, v3->f0xf_8, 0);
                                v101 = *(ptr_u *)&local_594[52];
                                v102 = *(uint64_u *)&local_594[172];
                                v103 = *(uint32_u *)&local_594[100];
                                if (*(uint8_t *)&local_594[76] > 6) {
                                    v50 = v99;
                                    goto continue_b162;
                                }
                                v50 = v99 * *(uint32_u *)&local_594[64];
                                v104 = ((v103 << ((uint8_t)*(uint32_u *)&local_594[112] & 0x1f)) + *(uint8_t *)(*(uint64_u *)&local_594[84] + 3)) * (uint32_t)v100;
                                v105 = *(uint64_u *)&local_594[164];
                                v106 = *(int32_u *)(g_14674ecc8 + (v105 << 2)) + (uint64_t)g_14674ecc8;
                                switch (v105) {
                                case 0:
                                    v107 = (void *)(*(uint64_u *)&local_594[156] + v50 + v104);
                                    v108 = *(uint32_u *)&local_594[4];
                                    if (__builtin_expect(!!(v108 == 61), 0)) {
                                        if (*(uint32_u *)&local_594[12] == 0) break;
                                        v109 = *(uint32_u *)&local_5e8[80];
                                        do {
                                            v110 = v109 - 1;
                                            *(uint8_t *)v107 = *(uint8_t *)v63;
                                            v63 = ((char *)(v63)) + 1;
                                            v109 = v110;
                                            v107 = ((char *)(v107)) + v102;
                                        } while (v109 > 1);
                                    } else if (v108 != 56) {
                                        if (*(uint8_t *)&local_594[36] != 8) {
                                            if (*(uint32_u *)&local_594[12] != 0) {
                                                v111 = *(uint32_u *)&local_5e8[80];
                                                do {
                                                    v112 = v111 - 1;
                                                    *(uint32_u *)v107 = pshufb(insert128(u128(0xffffffffffffffff, 0xffffffffffffffff), *(uint8_t *)v63, 0, 8), 0x1000000);
                                                    v63 = ((char *)(v63)) + 2;
                                                    v111 = v112;
                                                    v107 = ((char *)(v107)) + v102;
                                                } while (v111 > 1);
                                            }
                                        } else {
                                            if (*(uint32_u *)&local_594[12] == 0) break;
                                            v113 = *(uint32_u *)&local_5e8[80];
                                            do {
                                                v114 = v113 - 1;
                                                *(uint32_u *)v107 = pshufb(insert128(u128(0xffffffffffffffff, 0xffffffffffffffff), *(uint8_t *)v63, 0, 8), 0x1000000);
                                                v63 = ((char *)(v63)) + 1;
                                                v113 = v114;
                                                v107 = ((char *)(v107)) + v102;
                                            } while (v113 > 1);
                                        }
                                    } else {
                                        if (*(uint32_u *)&local_594[12] == 0) break;
                                        v115 = ((char *)(v38)) + *(uint64_u *)&local_594[28] + 1;
                                        v116 = *(uint32_u *)&local_5e8[80];
                                        v117 = (void *)(v104 + v50 + *(uint64_u *)&local_594[148]);
                                        do {
                                            v118 = v116 - 1;
                                            *(uint8_t *)(((char *)(v117)) - 1) = *(uint8_t *)v115;
                                            *(uint8_t *)v117 = *(uint8_t *)(((char *)(v115)) - 1);
                                            v115 = ((char *)(v115)) + 2;
                                            v116 = v118;
                                            v117 = ((char *)(v117)) + v102;
                                        } while (v116 > 1);
                                    }
                                    break;
                                case 1: case 5:
                                    break;
                                case 2:
                                    if (*(uint8_t *)&local_594[36] != 8) {
                                        if (*(uint8_t *)&local_594[4] != 11) {
                                            if (*(uint32_u *)&local_594[12] == 0) break;
                                            v119 = *(uint32_u *)&local_5e8[80];
                                            v120 = (void *)(v104 + v50 + *(uint64_u *)&local_594[44]);
                                            do {
                                                v121 = v119 - 1;
                                                *(uint8_t *)(((char *)(v120)) - 3) = *(uint8_t *)v63;
                                                *(uint8_t *)(((char *)(v120)) - 2) = *(uint8_t *)(((char *)(v63)) + 2);
                                                *(uint8_t *)(((char *)(v120)) - 1) = *(uint8_t *)(((char *)(v63)) + 4);
                                                *(uint8_t *)v120 = 255;
                                                v63 = ((char *)(v63)) + 6;
                                                v119 = v121;
                                                v120 = ((char *)(v120)) + v102;
                                            } while (v119 > 1);
                                        } else {
                                            if (*(uint32_u *)&local_594[12] == 0) break;
                                            v122 = ((char *)(v38)) + *(uint64_u *)&local_594[28] + 5;
                                            v123 = *(uint32_u *)&local_5e8[80];
                                            v124 = (void *)(v104 + v50 + *(uint64_u *)&local_594[116]);
                                            do {
                                                v125 = v123 - 1;
                                                *(uint8_t *)(((char *)(v124)) - 7) = *(uint8_t *)(((char *)(v122)) - 4);
                                                *(uint8_t *)(((char *)(v124)) - 6) = *(uint8_t *)(((char *)(v122)) - 5);
                                                *(uint8_t *)(((char *)(v124)) - 5) = *(uint8_t *)(((char *)(v122)) - 2);
                                                *(uint8_t *)(((char *)(v124)) - 4) = *(uint8_t *)(((char *)(v122)) - 3);
                                                *(uint8_t *)(((char *)(v124)) - 3) = *(uint8_t *)v122;
                                                *(uint8_t *)(((char *)(v124)) - 2) = *(uint8_t *)(((char *)(v122)) - 1);
                                                *(uint16_u *)(((char *)(v124)) - 1) = 0xffff;
                                                v122 = ((char *)(v122)) + 6;
                                                v123 = v125;
                                                v124 = ((char *)(v124)) + v102;
                                            } while (v123 > 1);
                                        }
                                    } else {
                                        if (*(uint32_u *)&local_594[12] == 0) break;
                                        v126 = *(uint32_u *)&local_5e8[80];
                                        v127 = (void *)(v104 + v50 + *(uint64_u *)&local_594[44]);
                                        do {
                                            v128 = v126 - 1;
                                            *(uint8_t *)(((char *)(v127)) - 3) = *(uint8_t *)v63;
                                            *(uint8_t *)(((char *)(v127)) - 2) = *(uint8_t *)(((char *)(v63)) + 1);
                                            *(uint8_t *)(((char *)(v127)) - 1) = *(uint8_t *)(((char *)(v63)) + 2);
                                            *(uint8_t *)v127 = 255;
                                            v63 = ((char *)(v63)) + 3;
                                            v126 = v128;
                                            v127 = ((char *)(v127)) + v102;
                                        } while (v126 > 1);
                                    }
                                    break;
                                case 3:
                                    if (*(uint32_u *)&local_594[12] == 0) break;
                                    v129 = *(uint32_u *)&local_5e8[80];
                                    v130 = (void *)(v104 + v50 + *(uint64_u *)&local_594[44]);
                                    do {
                                        v131 = v129 - 1;
                                        *(uint8_t *)(((char *)(v130)) - 3) = *(uint8_t *)(local_5e8 + ((uint64_t)*(uint8_t *)v63 << 2) + 384);
                                        *(uint8_t *)(((char *)(v130)) - 2) = *(uint8_t *)(local_5e8 + ((uint64_t)*(uint8_t *)v63 << 2) + 385);
                                        *(uint8_t *)(((char *)(v130)) - 1) = *(uint8_t *)(local_5e8 + ((uint64_t)*(uint8_t *)v63 << 2) + 386);
                                        *(uint8_t *)v130 = *(uint8_t *)(local_5e8 + ((uint64_t)*(uint8_t *)v63 << 2) + 387);
                                        v63 = ((char *)(v63)) + 1;
                                        v129 = v131;
                                        v130 = ((char *)(v130)) + v102;
                                    } while (v129 > 1);
                                    break;
                                case 4:
                                    if (*(uint8_t *)&local_594[36] != 8) {
                                        if (*(uint32_u *)&local_594[12] == 0) break;
                                        v132 = *(uint32_u *)&local_5e8[80];
                                        v133 = (void *)(v104 + v50 + *(uint64_u *)&local_594[44]);
                                        do {
                                            v134 = *(uint8_t *)v63;
                                            v135 = v132 - 1;
                                            *(uint8_t *)(((char *)(v133)) - 1) = v134;
                                            *(uint8_t *)(((char *)(v133)) - 2) = v134;
                                            *(uint8_t *)(((char *)(v133)) - 3) = v134;
                                            *(uint8_t *)v133 = *(uint8_t *)(((char *)(v63)) + 2);
                                            v63 = ((char *)(v63)) + 4;
                                            v132 = v135;
                                            v133 = ((char *)(v133)) + v102;
                                        } while (v132 > 1);
                                    } else {
                                        if (*(uint32_u *)&local_594[12] == 0) break;
                                        v136 = *(uint32_u *)&local_5e8[80];
                                        v137 = (void *)(v104 + v50 + *(uint64_u *)&local_594[44]);
                                        do {
                                            v138 = *(uint8_t *)v63;
                                            v139 = v136 - 1;
                                            *(uint8_t *)(((char *)(v137)) - 1) = v138;
                                            *(uint8_t *)(((char *)(v137)) - 2) = v138;
                                            *(uint8_t *)(((char *)(v137)) - 3) = v138;
                                            *(uint8_t *)v137 = *(uint8_t *)(((char *)(v63)) + 1);
                                            v63 = ((char *)(v63)) + 2;
                                            v136 = v139;
                                            v137 = ((char *)(v137)) + v102;
                                        } while (v136 > 1);
                                    }
                                    break;
                                case 6:
                                    if (*(uint8_t *)&local_594[36] != 8) {
                                        if (*(uint8_t *)&local_594[4] != 11) {
                                            if (*(uint32_u *)&local_594[12] == 0) break;
                                            v140 = *(uint32_u *)&local_5e8[80];
                                            v141 = (void *)(v104 + v50 + *(uint64_u *)&local_594[44]);
                                            do {
                                                v142 = v140 - 1;
                                                *(uint8_t *)(((char *)(v141)) - 3) = *(uint8_t *)v63;
                                                *(uint8_t *)(((char *)(v141)) - 2) = *(uint8_t *)(((char *)(v63)) + 2);
                                                *(uint8_t *)(((char *)(v141)) - 1) = *(uint8_t *)(((char *)(v63)) + 4);
                                                *(uint8_t *)v141 = *(uint8_t *)(((char *)(v63)) + 6);
                                                v63 = ((char *)(v63)) + 8;
                                                v140 = v142;
                                                v141 = ((char *)(v141)) + v102;
                                            } while (v140 > 1);
                                        } else {
                                            if (*(uint32_u *)&local_594[12] == 0) break;
                                            v143 = ((char *)(v38)) + *(uint64_u *)&local_594[28] + 7;
                                            v144 = *(uint32_u *)&local_5e8[80];
                                            v145 = (void *)(v104 + v50 + *(uint64_u *)&local_594[116]);
                                            do {
                                                v146 = v144 - 1;
                                                *(uint8_t *)(((char *)(v145)) - 7) = *(uint8_t *)(((char *)(v143)) - 6);
                                                *(uint8_t *)(((char *)(v145)) - 6) = *(uint8_t *)(((char *)(v143)) - 7);
                                                *(uint8_t *)(((char *)(v145)) - 5) = *(uint8_t *)(((char *)(v143)) - 4);
                                                *(uint8_t *)(((char *)(v145)) - 4) = *(uint8_t *)(((char *)(v143)) - 5);
                                                *(uint8_t *)(((char *)(v145)) - 3) = *(uint8_t *)(((char *)(v143)) - 2);
                                                *(uint8_t *)(((char *)(v145)) - 2) = *(uint8_t *)(((char *)(v143)) - 3);
                                                *(uint8_t *)(((char *)(v145)) - 1) = *(uint8_t *)v143;
                                                *(uint8_t *)v145 = *(uint8_t *)(((char *)(v143)) - 1);
                                                v143 = ((char *)(v143)) + 8;
                                                v144 = v146;
                                                v145 = ((char *)(v145)) + v102;
                                            } while (v144 > 1);
                                        }
                                    } else {
                                        if (*(uint32_u *)&local_594[12] == 0) break;
                                        v147 = *(uint32_u *)&local_5e8[80];
                                        v148 = (void *)(v104 + v50 + *(uint64_u *)&local_594[44]);
                                        do {
                                            v149 = v147 - 1;
                                            *(uint8_t *)(((char *)(v148)) - 3) = *(uint8_t *)v63;
                                            *(uint8_t *)(((char *)(v148)) - 2) = *(uint8_t *)(((char *)(v63)) + 1);
                                            *(uint8_t *)(((char *)(v148)) - 1) = *(uint8_t *)(((char *)(v63)) + 2);
                                            *(uint8_t *)v148 = *(uint8_t *)(((char *)(v63)) + 3);
                                            v63 = ((char *)(v63)) + 4;
                                            v147 = v149;
                                            v148 = ((char *)(v148)) + v102;
                                        } while (v147 > 1);
                                    }
                                    break;
                                default:
                                    __indirect_jump(__undef64(),   v106,   v104,   g_14674ecc8,   v50,   v38,   v1,   v63,   0,   v102,   v101,   v103,   v5,   v3,   v11,   v61);
                                }
                            continue_b162:
                                v150 = *(uint32_u *)&local_594[104];
                                if (v150 != 0) {
                                    v55 = v38;
                                    v38 = v101;
                                    v58 = v150;
                                    v59 = v103 + 1;
                                    v60 = *(uint32_u *)&local_594[96];
                                } else {
                                    break;
                                }
                            }
                            v36 = v38;
                            v38 = v101;
                        } else {
                            v36 = *(ptr_u *)&local_594[52];
                            v50 = v44;
                        }
                        v43 = *(ptr_u *)&local_594[132];
                        v42 = *(uint64_u *)&local_594[84] + 4;
                        v151 = *(uint32_u *)&local_594[108];
                        *(uint32_u *)&local_594[108] = v151 - 1;
                        if (v151 == 1) {
                            v68 = 1;
                            break;
                        }
                    }
                break_b170:
                    sub_141331130(((struct s_140eefd00_0 *)(local_4c8)));
                    if (v43 != NULL) {
                        sub_144d9c130(((uint64_t)(v43)));
                    }
                    if (v68 == 0) goto L_b177;
                    v6 = v11;
                    v7 = 2;
                    continue;
                L_b167:
                    goto L_b169;
                }
            L_b174:
                sub_141331130(((struct s_140eefd00_0 *)(local_4c8)));
                goto L_b175;
            }
            if ((uint32_t)v7 == 0 || ((uint32_t)v7 == 2 && *(uint8_t *)&local_594[76] == 3)) goto L_b177;
            if (__builtin_expect(!!((uint32_t)v8 < 3), 0)) {
                v6 = v11;
                continue;
            }
            v152 = (uint32_t)v8 / 3;
            v153 = (uint64_t)(v152 > 255 ? 256 : v152) * 3;
            v154 = 0;
            v155 = (uint64_t)local_465;
            do {
                v156 = ((char *)((void *)v11)) + v154;
                *(uint8_t *)(v155 - 3) = *(uint8_t *)v156;
                *(uint8_t *)(v155 - 2) = *(uint8_t *)(((char *)(v156)) + 1);
                v154 = v154 + 3;
                *(uint8_t *)(v155 - 1) = *(uint8_t *)(((char *)(v156)) + 2);
                *(uint8_t *)v155 = 255;
                v155 = v155 + 4;
            } while (v153 != v154);
            v6 = v11;
        }
    }
L_b178:
    if (v6 == NULL) {
        ((void * (*)(FD_ANYARGS))sub_140048b50)(v1,   &v2);
        return __regs(  (uint64_t)v3,   v2);
    }
    sub_144d9c130(((uint64_t)(v6)));
    ((void * (*)(FD_ANYARGS))sub_140048b50)(v1,   &v2);
    return __regs(  (uint64_t)v3,   v2);
L_b175:
    if (v3 != NULL) {
        v3->vt->vf1_deleting_dtor(v3, 1);
    }
L_b177:
    v6 = v11;
    v3 = NULL;
    goto L_b178;
}

void sub_1424995c0(void)
{
    uint64_t local_8;

    local_8 = (uint64_t)"final";
    sub_144dac8f0(&g_14760aff0, &local_8, 64);
    return;
}

int8_t sub_1424995f0(void)
{
    uint64_t v1, v3;
    uint8_t v2;

    v1 = _stricmp(((void *)(*(uint64_u *)&g_1468929b8)), ((void *)("final")));
    if (__builtin_expect(!!((uint32_t)v1 == 0), 0)) {
        v2 = 1;
    } else {
        v3 = _stricmp(((void *)(*(uint64_u *)&g_1468929b8)), ((void *)("final_aco")));
        v2 = (uint32_t)v3 == 0;
    }
    return v2;
}

int32_t sub_142499630(void *a1, void *a2, uint8_t a3)
{
    bool v1, v18, v44;
    struct s_140715f40_0 *v2;
    struct s_142499630_32 *v3;
    uint8_t v4;
    uint64_t v5, v12, v16, v24, v29, v35, v39, v45, v47, v51, v53, v56, v58, v61, v63, v66, v68, v71,
        v73, v76, v78, v80, v81, v82, v83, v84, v85;
    uint32_t v6, v7, v8, v10, v11, v13, v14, v15, v17, v20, v21, v23, v26, v27, v28, v30, v31, v32, v33,
        v34, v36, v37, v38, v40, v42, v43, v48, v49, v50, v52, v55, v57, v60, v62, v65, v67, v70, v72,
        v75, v77;
    struct s_142499630_34 *v9;
    void *v19, *v22, *v25, *v41, *v54, *v59, *v64, *v69, *v74, *v79;
    struct s_142499630_33 *v46;
    uint8_t local_1f9;
    uint32_t local_1f8;
    uint32_t local_1f4;
    uint32_t local_1f0;
    uint32_t local_1ec;
    uint32_t local_1e8;
    uint32_t local_1e4;
    uint8_t local_1d8[8];
    uint64_t local_1d0;
    uint64_t local_1c8;
    uint64_t local_1c0;
    uint64_t local_1b8;
    uint8_t local_1b0[24];
    uint32_t local_198;
    uint32_t local_194;
    uint32_t local_190;
    uint32_t local_18c;
    uint64_t local_188;
    uint32_t local_180;
    uint32_t local_17c;
    uint8_t local_178[16];
    uint8_t local_160[24];
    uint8_t local_148[16];

    v1 = a1 == NULL;
    if (!v1 && *(uint8_t *)a1 != 0) {
        v2 = (struct s_140715f40_0 *)sub_140643cd0();
        sub_140715f40(v2, a1);
    }
    v3 = (struct s_142499630_32 *)sub_140048c90(((struct s_140048c90_0 *)(sub_140643cd0())), a2, ((void *)("fxdb")), 1);
    if (!v1 && *(uint8_t *)a1 != 0) {
        sub_140704900(((struct s_1403667f0_0 *)(sub_140643cd0())));
    }
    if (__builtin_expect(!!(v3 != NULL), 0)) {
        v4 = a3 ^ 1;
        sub_145cac7f0(((struct s_143dbb130_1 *)(local_160)), (int64_t)(int32_t)((uint64_t (*)(FD_ANYARGS))sub_140048a50)(v3->f0x0_64, v3->f0x8_64), v4);
        v5 = *(uint64_u *)&local_160[16];
        if (v5 != 0) {
            sub_145cd3d50(v3, v5, *(uint32_u *)&local_160[8]);
        }
        sub_1451d2260(v3, &local_17c, 4);
        v6 = local_17c;
        v7 = ((uint64_t)&local_17c & 0xffffffffffffff00) | (uint8_t)(((v6 + 0xcbbbb8ad) & 0xfeffffff) == 0);
        if (!((v6 | 0x1000000) != 0x35444753)) {
            local_1f9 = a3;
            *(uint32_u *)&local_1b0[20] = v7;
            local_188 = 0;
            if (v6 != 0x34444753) {
                sub_1451d2260(v3, &local_188, 8);
            }
            sub_1451d2260(v3, &local_18c, 4);
            if (__builtin_expect(!!(local_18c != 0), 0)) {
                v8 = 0;
            if (__builtin_expect(!!(local_18c != 0), 0)) {
                    sub_1451d2260(v3, local_1d8, 4);
                    v9 = (struct s_142499630_34 *)sub_144d9c140(8, *(uint32_u *)local_1d8);
                    sub_1451d2260(v3, v9, *(uint32_u *)local_1d8);
                    v10 = v9->f0x10_32;
                    *(uint32_u *)local_178 = v10;
                    v9->f0x10_64 = 0;
                    v11 = *(uint32_u *)&g_14760e0b0;
                    if (v11 != 0 && v10 != 0) {
                        v12 = *(uint64_u *)&g_14760e0b8;
                        v13 = ((v10 >> 16) ^ v10) * 0x85ebca6b;
                        v14 = ((v13 >> 13) ^ v13) * 0xc2b2ae35;
                        v15 = v11 - 1;
                        v16 = ((v14 >> 16) ^ v14) & v15;
                        v17 = *(uint32_u *)(v12 + (v16 << 3));
                        v18 = v17 == 0;
                        if (v18 || v17 == v10) {
                            if (v18) goto L_b97;
                        } else {
                            v19 = (void *)(v12 + 8);
                            do {
                                v16 = (uint32_t)(((uint64_t)v19 + (v16 << 3) - v12) >> 3) & v15;
                                v20 = *(uint32_u *)(v12 + (v16 << 3));
                            } while (v20 != 0 && v20 != v10);
                            if (v20 == 0) goto L_b97;
                        }
                        v21 = v16;
                        for (;;) {
                            if (v11 == v21) break;
                            v22 = (void *)(v12 + ((uint64_t)v21 << 3));
                            if (*(uint32_u *)v22 == 0) goto continue_142499da0;
                            if (v21 == v11) break;
                            if (*(uint64_u *)(*(uint64_u *)&g_14ab83ec0 + *(uint32_u *)(((char *)(v22)) + 4)) != v9->f0x0_64) {
                                __trap("bp");
                            }
                            sub_144d9c130(((uint64_t)(v9)));
                            goto continue_b98;
                        continue_142499da0:
                            v21 = v21 + 1;
                        }
                    }
                L_b97:
                    sub_141e0e210(((struct s_1400155c0_1 *)(local_148)), local_178);
                    *(uint32_u *)(*(uint64_u *)local_148 + ((uint64_t)*(uint32_u *)&local_148[12] << 3) + 4) = v9 == NULL ? 0 : (uint32_t)(uint64_t)v9 - *(uint32_u *)&g_14ab83ec0;
                continue_b98:
                    v23 = v8 + 1;
                    v8 = v23;
                } while (v8 < local_18c);
            }
            sub_1451d2260(v3, &local_180, 4);
            v24 = local_180;
            v25 = (void *)sub_144f97130(v24);
            sub_1451d2260(v3, v25, v24);
            *(uint32_u *)local_1d8 = (uint32_t)sub_144fc21d0(a2, 0);
            sub_145c4eb30(((struct s_1400155c0_1 *)(local_148)), local_1d8);
            v26 = *(uint32_u *)&g_14ab83ec0;
            v27 = v25 == NULL ? 0 : (uint32_t)(uint64_t)v25 - v26;
            *(uint32_u *)(*(uint64_u *)local_148 + ((uint64_t)*(uint32_u *)&local_148[12] << 3) + 4) = v27;
            ((void (*)(FD_ANYARGS))sub_140f9ffa0)(v25, (uint8_t)v26, (uint8_t)v27);
            sub_142499e50(v3, local_1d8, &local_1f8);
            sub_142499f40(v3, &local_1d0, &local_1f4);
            sub_14249a030(v3, &local_1c8, &local_1f0);
            sub_14249a120(v3, &local_1c0, &local_1ec);
            sub_14249a210(v3, &local_1b8, &local_1e8);
            sub_14249a300(v3, local_1b0, &local_1e4);
            if (local_1f9 != 0) {
                sub_1458044a0();
            }
            sub_140004b40(((struct s_140004b40_0 *)(&g_14760af90)));
            sub_1451d2260(v3, &local_190, 4);
            v28 = local_190;
            if (v28 != 0) {
                v29 = 0;
                v30 = v28;
                v31 = 80;
                do {
                    v32 = (uint32_t)(v29 << 2) * 5 / v30 + 80;
                    if (v32 != v31) {
                        ((fn_t)*(uint64_u *)&g_148fcf918)(0, v32);
                        v31 = v32;
                    }
                    sub_1451d2260(v3, local_148, (uint32_t)sub_1406ab7d0(v3));
                    v33 = (uint32_t)sub_144fc21d0(local_148, 0);
                    local_194 = v33;
                    if (v33 != 0) {
                        v34 = *(uint32_u *)&g_148420aa0;
                        if (v34 != 0) {
                            v35 = *(uint64_u *)&g_148420aa8;
                            v36 = ((v33 >> 16) ^ v33) * 0x85ebca6b;
                            v37 = ((v36 >> 13) ^ v36) * 0xc2b2ae35;
                            v38 = v34 - 1;
                            v39 = ((v37 >> 16) ^ v37) & v38;
                            v40 = *(uint32_u *)(v35 + (v39 << 3));
                            if (__builtin_expect(!!(((v40 == v33) | (v40 == 0)) == 0), 0)) {
                                v41 = (void *)(v35 + 8);
                            if (__builtin_expect(!!(((v40 == v33) | (v40 == 0)) == 0), 0)) {
                                    v39 = (uint32_t)(((uint64_t)v41 + (v39 << 3) - v35) >> 3) & v38;
                                    v42 = *(uint32_u *)(v35 + (v39 << 3));
                                } while (((v42 != 0) & (v42 != v33)) != 0);
                                if (v42 == 0) goto L_b35;
                            } else if (v40 == 0) goto L_b35;
                            v43 = v39;
                            for (;;) {
                                v44 = v34 == v43;
                                if (v44) break;
                                if (*(uint32_u *)(v35 + ((uint64_t)v43 << 3)) == 0) goto continue_1424999d0;
                                if (v44) break;
                                __trap("bp");
                            continue_1424999d0:
                                v43 = v43 + 1;
                            }
                        }
                    }
                L_b35:
                    sub_1451d2260(v3, &local_198, 4);
                    v45 = local_198;
                    v46 = (struct s_142499630_33 *)sub_144f97130(v45 + 3352);
                    if (v46 != NULL) {
                        sub_14247b670(v46);
                    }
                    sub_14247b6c0(v46, v3, 0, v45, ((uint64_t)(local_1d8)), ((uint64_t)(v25)));
                    v46->f0xd08_64 = sub_144fb5bf0(local_148, 0xffffffff);
                    v46->f0xd10_32 = (uint32_t)sub_144fc21d0(local_148, 0);
                    v47 = sub_144f97130(112);
                    if (v47 != 0) {
                        sub_14247c8c0(v47, ((struct s_14247c8c0_1 *)(v46)));
                    }
                    v46->f0x0_64 = v47;
                    sub_141d7a1d0(((struct s_1400155c0_1 *)(local_178)), &local_194);
                    v48 = (uint32_t)v29 + 1;
                    *(uint32_u *)(*(uint64_u *)local_178 + ((uint64_t)*(uint32_u *)&local_178[12] << 3) + 4) = (uint32_t)(uint64_t)v46 - *(uint32_u *)&g_14ab83ec0;
                    v49 = local_190;
                    v29 = v48;
                    v30 = v49;
                } while (v48 < v30);
            }
            sub_145ebd9a0(v3);
            ((fn_t)*(uint64_u *)&g_148fcf918)(0, 100);
            if (local_1f9 != 0) {
                v50 = local_1f8;
                if (v50 != 0) {
                    v51 = 0;
                    v52 = v50;
                    do {
                        v53 = v51 << 3;
                        v54 = *(ptr_u *)(*(uint64_u *)local_1d8 + v53);
                        if (v54 != NULL) {
                            VCALL(v54, 2)(v54);
                            sub_141f76070(((struct s_141f76070_0 *)(*(uint64_u *)(*(uint64_u *)local_1d8 + v53))));
                            v52 = local_1f8;
                        }
                        v51 = v51 + 1;
                    } while (v51 < v52);
                }
                v55 = local_1f4;
                if (v55 != 0) {
                    v56 = 0;
                    v57 = v55;
                    do {
                        v58 = v56 << 3;
                        v59 = *(ptr_u *)(local_1d0 + v58);
                        if (v59 != NULL) {
                            VCALL(v59, 2)(v59);
                            sub_141f76070(((struct s_141f76070_0 *)(*(uint64_u *)(local_1d0 + v58))));
                            v57 = local_1f4;
                        }
                        v56 = v56 + 1;
                    } while (v56 < v57);
                }
                v60 = local_1f0;
                if (v60 != 0) {
                    v61 = 0;
                    v62 = v60;
                    do {
                        v63 = v61 << 3;
                        v64 = *(ptr_u *)(local_1c8 + v63);
                        if (v64 != NULL) {
                            VCALL(v64, 2)(v64);
                            sub_141f76070(((struct s_141f76070_0 *)(*(uint64_u *)(local_1c8 + v63))));
                            v62 = local_1f0;
                        }
                        v61 = v61 + 1;
                    } while (v61 < v62);
                }
                v65 = local_1ec;
                if (v65 != 0) {
                    v66 = 0;
                    v67 = v65;
                    do {
                        v68 = v66 << 3;
                        v69 = *(ptr_u *)(local_1c0 + v68);
                        if (v69 != NULL) {
                            VCALL(v69, 2)(v69);
                            sub_141f76070(((struct s_141f76070_0 *)(*(uint64_u *)(local_1c0 + v68))));
                            v67 = local_1ec;
                        }
                        v66 = v66 + 1;
                    } while (v66 < v67);
                }
                v70 = local_1e8;
                if (v70 != 0) {
                    v71 = 0;
                    v72 = v70;
                    do {
                        v73 = v71 << 3;
                        v74 = *(ptr_u *)(local_1b8 + v73);
                        if (v74 != NULL) {
                            VCALL(v74, 2)(v74);
                            sub_141f76070(((struct s_141f76070_0 *)(*(uint64_u *)(local_1b8 + v73))));
                            v72 = local_1e8;
                        }
                        v71 = v71 + 1;
                    } while (v71 < v72);
                }
                v75 = local_1e4;
                if (v75 != 0) {
                    v76 = 0;
                    v77 = v75;
                    do {
                        v78 = v76 << 3;
                        v79 = *(ptr_u *)(*(uint64_u *)local_1b0 + v78);
                        if (v79 != NULL) {
                            VCALL(v79, 2)(v79);
                            sub_141f76070(((struct s_141f76070_0 *)(*(uint64_u *)(*(uint64_u *)local_1b0 + v78))));
                            v77 = local_1e4;
                        }
                        v76 = v76 + 1;
                    } while (v76 < v77);
                }
            }
            v80 = *(uint64_u *)local_1d8;
            if (v80 != 0) {
                sub_144d9c130(v80);
            }
            v81 = local_1d0;
            v7 = *(uint32_u *)&local_1b0[20];
            if (v81 != 0) {
                sub_144d9c130(v81);
            }
            v82 = local_1c8;
            if (v82 != 0) {
                sub_144d9c130(v82);
            }
            v83 = local_1c0;
            if (v83 != 0) {
                sub_144d9c130(v83);
            }
            v84 = local_1b8;
            if (v84 != 0) {
                sub_144d9c130(v84);
            }
            v85 = *(uint64_u *)local_1b0;
            if (v85 != 0) {
                sub_144d9c130(v85);
            }
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_14760af90)));
        } else {
            sub_140048b50(v3);
        }
        sub_145cac880(((struct s_143dbb130_1 *)(local_160)));
    } else {
        v7 = 0;
    }
    return v7;
}

void sub_142499e50(struct s_14247f590_0 *a1, void *a2, void *a3)
{
    uint32_t v1, v2, v4, v6;
    uint64_t v3, v5, v8;
    int32_t v7;
    uint32_t local_14c;
    uint8_t local_148[264];

    sub_1451d2260(a1, a3, 4);
    v1 = *(uint32_u *)a3;
    *(uint64_u *)a2 = sub_144f97130((uint64_t)v1 << 3);
    if (v1 == 0) {
        return;
    }
    v2 = 0;
    v3 = v1;
    v4 = 0xffffffff;
    v5 = 0;
    do {
        v6 = v2 / (uint32_t)v3;
        if (v6 != v4) {
            ((fn_t)*(uint64_u *)&g_148fcf918)(0, v6);
            v4 = v6;
        }
        sub_1451d2260(a1, local_148, (uint32_t)sub_1406ab7d0(a1));
        v7 = (uint32_t)sub_1406ab7d0(a1);
        sub_1451d2260(a1, &local_14c, 4);
        ((__regs_t (*)(FD_ANYARGS))sub_14247f590)(a1, 0, local_14c, v7 > 66, 1,   &v8);
        *(uint64_u *)(*(uint64_u *)a2 + (v5 << 3)) = v8;
        v5 = v5 + 1;
        v3 = *(uint32_u *)a3;
        v2 = v2 + 15;
    } while (v5 < v3);
    return;
}

void sub_142499f40(struct s_14247ef00_0 *a1, void *a2, void *a3)
{
    uint32_t v1, v2, v4, v6;
    uint64_t v3, v5, v8;
    int32_t v7;
    uint32_t local_14c;
    uint8_t local_148[264];

    sub_1451d2260(a1, a3, 4);
    v1 = *(uint32_u *)a3;
    *(uint64_u *)a2 = sub_144f97130((uint64_t)v1 << 3);
    if (v1 == 0) {
        return;
    }
    v2 = 0;
    v3 = v1;
    v4 = 14;
    v5 = 0;
    do {
        v6 = v2 / (uint32_t)v3 + 15;
        if (v6 != v4) {
            ((fn_t)*(uint64_u *)&g_148fcf918)(0, v6);
            v4 = v6;
        }
        sub_1451d2260(a1, local_148, (uint32_t)sub_1406ab7d0(a1));
        v7 = (uint32_t)sub_1406ab7d0(a1);
        sub_1451d2260(a1, &local_14c, 4);
        ((__regs_t (*)(FD_ANYARGS))sub_14247ef00)(a1, 0, local_14c, v7 > 66, 1,   &v8);
        *(uint64_u *)(*(uint64_u *)a2 + (v5 << 3)) = v8;
        v5 = v5 + 1;
        v3 = *(uint32_u *)a3;
        v2 = v2 + 45;
    } while (v5 < v3);
    return;
}

void sub_14249a030(struct s_14247e850_0 *a1, void *a2, void *a3)
{
    uint32_t v1, v4, v5;
    uint64_t v2, v3, v7;
    int32_t v6;
    uint32_t local_14c;
    uint8_t local_148[264];

    sub_1451d2260(a1, a3, 4);
    v1 = *(uint32_u *)a3;
    *(uint64_u *)a2 = sub_144f97130((uint64_t)v1 << 3);
    if (v1 == 0) {
        return;
    }
    v2 = 0;
    v3 = v1;
    v4 = 59;
    do {
        v5 = (uint32_t)v2 / (uint32_t)v3 + 60;
        if (v5 != v4) {
            ((fn_t)*(uint64_u *)&g_148fcf918)(0, v5);
            v4 = v5;
        }
        sub_1451d2260(a1, local_148, (uint32_t)sub_1406ab7d0(a1));
        v6 = (uint32_t)sub_1406ab7d0(a1);
        sub_1451d2260(a1, &local_14c, 4);
        ((__regs_t (*)(FD_ANYARGS))sub_14247e850)(a1, 0, local_14c, v6 > 66, 1,   &v7);
        *(uint64_u *)(*(uint64_u *)a2 + (v2 << 3)) = v7;
        v2 = v2 + 1;
        v3 = *(uint32_u *)a3;
    } while (v2 < v3);
    return;
}

void sub_14249a120(struct s_14247dfb0_0 *a1, void *a2, void *a3)
{
    uint32_t v1, v4, v5;
    uint64_t v2, v3, v7;
    int32_t v6;
    uint32_t local_14c;
    uint8_t local_148[264];

    sub_1451d2260(a1, a3, 4);
    v1 = *(uint32_u *)a3;
    *(uint64_u *)a2 = sub_144f97130((uint64_t)v1 << 3);
    if (v1 == 0) {
        return;
    }
    v2 = 0;
    v3 = v1;
    v4 = 60;
    do {
        v5 = (uint32_t)v2 / (uint32_t)v3 + 61;
        if (v5 != v4) {
            ((fn_t)*(uint64_u *)&g_148fcf918)(0, v5);
            v4 = v5;
        }
        sub_1451d2260(a1, local_148, (uint32_t)sub_1406ab7d0(a1));
        v6 = (uint32_t)sub_1406ab7d0(a1);
        sub_1451d2260(a1, &local_14c, 4);
        ((__regs_t (*)(FD_ANYARGS))sub_14247dfb0)(a1, 0, local_14c, v6 > 66, 1,   &v7);
        *(uint64_u *)(*(uint64_u *)a2 + (v2 << 3)) = v7;
        v2 = v2 + 1;
        v3 = *(uint32_u *)a3;
    } while (v2 < v3);
    return;
}

void sub_14249a210(struct s_14247d710_0 *a1, void *a2, void *a3)
{
    uint32_t v1, v4, v5;
    uint64_t v2, v3, v7;
    int32_t v6;
    uint32_t local_14c;
    uint8_t local_148[264];

    sub_1451d2260(a1, a3, 4);
    v1 = *(uint32_u *)a3;
    *(uint64_u *)a2 = sub_144f97130((uint64_t)v1 << 3);
    if (v1 == 0) {
        return;
    }
    v2 = 0;
    v3 = v1;
    v4 = 61;
    do {
        v5 = (uint32_t)v2 / (uint32_t)v3 + 62;
        if (v5 != v4) {
            ((fn_t)*(uint64_u *)&g_148fcf918)(0, v5);
            v4 = v5;
        }
        sub_1451d2260(a1, local_148, (uint32_t)sub_1406ab7d0(a1));
        v6 = (uint32_t)sub_1406ab7d0(a1);
        sub_1451d2260(a1, &local_14c, 4);
        ((__regs_t (*)(FD_ANYARGS))sub_14247d710)(a1, 0, local_14c, v6 > 66, 1,   &v7);
        *(uint64_u *)(*(uint64_u *)a2 + (v2 << 3)) = v7;
        v2 = v2 + 1;
        v3 = *(uint32_u *)a3;
    } while (v2 < v3);
    return;
}

void sub_14249a300(struct s_14247cfb0_0 *a1, void *a2, void *a3)
{
    uint32_t v1, v2, v4, v6;
    uint64_t v3, v5, v8;
    int32_t v7;
    uint32_t local_14c;
    uint8_t local_148[264];

    sub_1451d2260(a1, a3, 4);
    v1 = *(uint32_u *)a3;
    *(uint64_u *)a2 = sub_144f97130((uint64_t)v1 << 3);
    if (v1 == 0) {
        return;
    }
    v2 = 0;
    v3 = v1;
    v4 = 62;
    v5 = 0;
    do {
        v6 = v2 / (uint32_t)v3 + 63;
        if (v6 != v4) {
            ((fn_t)*(uint64_u *)&g_148fcf918)(0, v6);
            v4 = v6;
        }
        sub_1451d2260(a1, local_148, (uint32_t)sub_1406ab7d0(a1));
        v7 = (uint32_t)sub_1406ab7d0(a1);
        sub_1451d2260(a1, &local_14c, 4);
        ((__regs_t (*)(FD_ANYARGS))sub_14247cfb0)(a1, 0, local_14c, v7 > 66, 1,   &v8);
        *(uint64_u *)(*(uint64_u *)a2 + (v5 << 3)) = v8;
        v5 = v5 + 1;
        v3 = *(uint32_u *)a3;
        v2 = v2 + 17;
    } while (v5 < v3);
    return;
}

void sub_14249a3f0(struct s_14249a3f0_0 *a1)
{
    if (a1 == NULL || a1->f0xc_32 != 37 || a1->f0x8_32 != 0) {
        return;
    }
    sub_144daa220(((void *)(*(uint64_u *)&g_14760afd8)), 1); return;
}

int8_t sub_14249a420(struct s_14249a420_0 *a1, struct s_14249a420_1 *a2)
{
    struct s_14249a420_32 *v1;
    uint64_t v2;
    uint8_t v3;

    v1 = (struct s_14249a420_32 *)sub_141adcc20(a2, 0);
    a1->f0x38_64 = (uint64_t)v1;
    if (v1 != NULL) {
        v2 = sub_141f79e90(((struct s_1400bdeb0_32 *)(((char *)((void *)a1)) + 64)), ((struct s_144f42240_0 *)(v1->f0xc98_64 + 8)));
        v3 = a2->f0x40_8;
        if (v3 != 0) {
            a1->f0x40_8 = v3;
            a1->f0x42_16 = ((uint32_t)1 << ((uint32_t)((v2 & 0xffffffffffffff00) | a2->f0x40_8) & 0x1f)) | 0xff00;
        }
    }
    return v1 != NULL;
}

void sub_14249a480(void *a1)
{
    struct s_140715f40_0 *v1;
    struct s_14249a480_32 *v2;
    uint64_t v3, v4, v5, v8, v13, v15, v22;
    uint32_t v6, v9, v10, v11, v12, v14, v17, v18, v19, v20, v21, v23, v24, v25;
    struct s_14249a480_33 *v7;
    void *v16;
    uint32_t local_1c0;
    uint32_t local_1bc;
    uint64_t local_1b8;
    uint32_t local_1ac;
    uint8_t local_1a8[24];
    uint8_t local_189[64];
    uint8_t local_149;
    uint8_t local_148[264];

    if (a1 == NULL) {
        return;
    }
    if (*(uint8_t *)a1 == 0) {
        return;
    }
    v1 = (struct s_140715f40_0 *)sub_140643cd0();
    sub_140715f40(v1, a1);
    v2 = (struct s_14249a480_32 *)sub_140048c90(((struct s_140048c90_0 *)(sub_140643cd0())), ((void *)("presets")), ((void *)("spsdb")), 1);
    sub_140704900(((struct s_1403667f0_0 *)(sub_140643cd0())));
    if (__builtin_expect(!!(v2 == NULL), 1)) {
        return;
    }
    v3 = ((uint64_t (*)(FD_ANYARGS))sub_140048a50)(v2->f0x0_64, v2->f0x8_64);
    v4 = (int32_t)v3;
    *(uint8_t *)local_1a8 = 1;
    *(uint64_u *)&local_1a8[8] = v4;
    v5 = ((uint64_t (*)(FD_ANYARGS))sub_140104070)(sub_144fc99c0(0, 0), v4, 16);
    *(uint64_u *)&local_1a8[16] = v5;
    if (v5 != 0) {
        sub_145cd3d50(v2, v5, (uint32_t)v3);
    }
    sub_1451d2260(v2, &local_1ac, 4);
    if (local_1ac == 0x31535053) {
        sub_1451d2260(v2, &local_1bc, 4);
        if (__builtin_expect(!!(local_1bc != 0), 0)) {
            v6 = 0;
            do {
                local_149 = 0;
                v7 = (struct s_14249a480_33 *)sub_144f97130(72);
                if (v7 != NULL) {
                    v7->f0x38_64 = 0;
                    v7->f0x40_32 = 0xff010000;
                }
                sub_1451d2260(v2, local_148, (uint32_t)sub_1406ab7d0(v2));
                sub_1451d2260(v2, local_189, (uint32_t)sub_1406ab7d0(v2));
                sub_1451d2260(v2, &local_149, 1);
                sub_140643cd0();
                local_1b8 = ((uint64_t)(sub_1454524e0(local_148)));
                sub_144dac8f0(v7, &local_1b8, 52);
                if (__builtin_expect(!!((uint8_t)sub_14249a420(v7, ((struct s_140081150_36 *)(local_189))) == 0), 1)) {
                    ((void (*)(FD_ANYARGS))sub_144d9c130)(v7, 72);
                } else {
                    v8 = sub_144fc21d0(local_148, 0);
                    v9 = (((uint32_t)v8 >> 16) ^ (uint32_t)v8) * 0x85ebca6b;
                    v10 = ((v9 >> 13) ^ v9) * 0xc2b2ae35;
                    v11 = (v10 >> 16) ^ v10;
                    for (;;) {
                        v12 = *(uint32_u *)&g_14760e0e0;
                        if (v12 == 0) goto continue_b21;
                        v13 = *(uint64_u *)&g_14760e0e8;
                        v14 = v12 - 1;
                        v15 = v11 & v14;
                        v16 = (void *)(v13 + (v15 << 3));
                        v17 = *(uint32_u *)v16;
                        if (__builtin_expect(!!(v17 != (uint32_t)v8), 0)) {
                            v18 = v17;
                            while (v18 != 0) {
                                v15 = (uint32_t)(((uint64_t)v16 - v13 + 8) >> 3) & v14;
                                v16 = (void *)(v13 + (v15 << 3));
                                v19 = *(uint32_u *)v16;
                                if (v19 == (uint32_t)v8) goto L_b32;
                                v18 = v19;
                            }
                            v20 = *(uint32_u *)&g_14760e0e4;
                            if (v20 == v12 * 75 / 100) goto continue_b21;
                            *(uint32_u *)v16 = v8;
                            *(uint32_u *)&g_14760e0e4 = v20 + 1;
                            v21 = ((uint64_t)v16 - v13) >> 3;
                            for (;;) {
                                if (v12 == v21) {
                                    v22 = v12;
                                    goto break_b28;
                                }
                                v22 = v21;
                                if (*(uint32_u *)(v13 + (v22 << 3)) != 0) goto break_b28;
                                v21 = v21 + 1;
                            }
                        }
                        for (;;) {
                        L_b32:
                            if (v12 == (uint32_t)v15) {
                                v22 = v12;
                                goto break_b28;
                            }
                            v22 = (uint32_t)v15;
                            if (*(uint32_u *)(v13 + (v22 << 3)) != 0) goto break_b28;
                            v15 = (uint32_t)v15 + 1;
                        }
                    continue_b21:
                        local_1c0 = v8;
                        sub_141f79f10(v12 << 1);
                        v8 = local_1c0;
                    }
                break_b28:
                    v23 = *(uint32_u *)&g_14ab83ec0;
                    v24 = (uint32_t)(uint64_t)v7 - v23;
                    *(uint32_u *)(v13 + ((uint64_t)(uint32_t)v22 << 3) + 4) = v24;
                    ((void (*)(FD_ANYARGS))sub_140974a20)(*(uint64_u *)(v7->f0x38_64 + 3336), v7->f0x42_16, (uint8_t)v24, (uint8_t)v23);
                }
                v25 = v6 + 1;
                v6 = v25;
            } while (v6 < local_1bc);
        }
    }
    sub_140048b50(v2);
    sub_145cac880(((struct s_143dbb130_1 *)(local_1a8)));
    return;
}

void sub_14249a790(struct s_14249a790_0 *a1)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    void *v1, *v4, *v10, *v15, *v16;
    struct s_14249a790_32 *v2;
    uint8_t v3, v7, v13, v18;
    int32_t v5;
    uint64_t v6, v8, v9, v11, v12, v14, v17, v20, v21, v22, v23, v24, v26;
    struct s_14249a790_35 *v19;
    struct s_14249a790_37 *v25;
    uint8_t local_a8[8];
    uint8_t local_a0[16];
    uint8_t local_90[80];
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
    v1 = (void *)a1->f0x30_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_14249a790_32 *)a1->f0x0_64;
    v3 = v2->f0xcfd_8;
    if (v3 == 0) {
        return;
    }
    v4 = (void *)v2->f0x0_64;
    v5 = (uint32_t)v3 << 2;
    *(ptr_u *)&local_90[64] = a1;
    v6 = (v5 + 15) & 0xfffffff0;
    v7 = *(uint8_t *)v4;
    __chkstk();
    v8 = (uint64_t)local_a8 - v6;
    *(uint64_u *)&local_90[16] = v5;
    memset(((void *)(v8)), 0, v5);
    *(uint64_u *)&local_90[48] = v7;
    v9 = (uint32_t)v7 << 4;
    v10 = ((char *)(v1)) + v9;
    v11 = *(uint64_u *)v10;
    *(ptr_u *)&local_90[32] = v1;
    *(uint64_u *)&local_90[40] = v9;
    *(uint64_u *)&local_90[72] = v11;
    v12 = *(uint64_u *)(((char *)(v10)) + 8);
    v13 = *(uint8_t *)(((char *)(v4)) + 1);
    *(ptr_u *)&local_90[56] = v4;
    *(uint64_u *)&local_90[24] = v12;
    if (v13 != 0) {
        v14 = *(uint64_u *)&g_14a943aa8;
        v15 = *(ptr_u *)(*(uint64_u *)&local_90[56] + 8);
        v16 = *(ptr_u *)(*(uint64_u *)&local_90[64] + 16);
        v17 = 0;
        do {
            v18 = *(uint8_t *)(((char *)(v15)) + v17);
            if (v18 == 255) goto continue_14249a894;
            v19 = (struct s_14249a790_35 *)sub_144f96840(v16, v17);
            if (__builtin_expect(!!(v19 == NULL), 0)) {
                v20 = sub_144f96880(*(uint64_u *)(*(uint64_u *)&local_90[56] + 16), v17);
            } else {
                v20 = (v19->f0x18_64 - v14) >> 5;
            }
            *(uint32_u *)(v8 + ((uint64_t)v18 << 2)) = v20;
        continue_14249a894:
            v17 = v17 + 1;
        } while (v13 != v17);
    }
    v21 = *(uint64_u *)&local_90[24];
    v22 = *(uint64_u *)&local_90[16];
    if (v21 != 0) {
        v23 = *(uint64_u *)&local_90[32] + *(uint64_u *)&local_90[40] + 8;
        v24 = atomic_cas64(v23, v21, 0);
        v25 = ((struct s_140014250_35 *)(*(ptr_u *)&local_90[64]));
        if (__builtin_expect(!!(v21 != v24), 0)) {
            return;
        }
        v26 = (uint32_t)*(uint64_u *)&local_90[48] << 4;
        *(uint64_u *)local_a0 = *(uint64_u *)(v25->f0x30_64 + v26);
        *(uint64_u *)&local_a0[8] = v21;
        sub_144fb0200(((struct s_1401851d0_32 *)(local_a0)), v22);
        sub_1400f9f00(((struct s_140007b80_0 *)(local_90)), v22);
        *(uint128_u *)(v25->f0x30_64 + v26) = *(uint128_u *)local_90;
        *(uint64_u *)&local_90[72] = *(uint64_u *)(v25->f0x30_64 + v26);
    }
    memcpy(((void *)(*(uint64_u *)&local_90[72])), ((void *)(v8)), v22);
    return;
}

void sub_14249a950(void *a1, struct s_14249a960_1 *a2, void *a3)
{
    sub_14249a960(a1, a2, a3); return;
}

void sub_14249a960(void *a1, struct s_14249a960_1 *a2, void *a3)
{
    uint16_t v1, v6;
    uint64_t v2, v3, v5, v7, v8;
    uint8_t v4;

    if (*(uint8_t *)(((char *)(a3)) + 1) != 0) {
        v1 = *(uint16_u *)&g_14760e1e2;
        if (v1 != 0) {
            v2 = (uint32_t)v1 >> 2;
            v3 = (uint64_t)a2 + (v2 << 3) + 0x5540;
            if (*(uint64_u *)v3 != 0) {
                *(uint64_u *)v3 = 0;
                a2->f0x20_64 = a2->f0x20_64 | ((uint64_t)4096 << ((uint8_t)v1 & 3));
                sub_144da8e20(a2, v1, 0);
                *(uint16_u *)(((char *)((void *)a2)) + (v2 << 1) + 0x70c0) = 0;
            }
        }
    }
    v4 = *(uint8_t *)(((char *)(a3)) + 2);
    if (v4 == 0) {
        return;
    }
    v5 = 0;
    do {
        v6 = *(uint16_u *)(*(uint64_u *)(*(uint64_u *)*(uint64_u *)a1 + 48) + ((uint64_t)*(uint8_t *)(((char *)(a3)) + v5 + 3) << 1));
        if (v6 == 0) goto continue_b9;
        v7 = (uint32_t)v6 >> 2;
        v8 = (uint64_t)a2 + (v7 << 3) + 64;
        if (*(uint64_u *)v8 != 0) {
            *(uint64_u *)v8 = 0;
            a2->f0x20_64 = a2->f0x20_64 | ((uint64_t)1 << ((uint8_t)v6 & 3));
            sub_144d9dcb0(a2, v6, 0);
            *(uint16_u *)(((char *)((void *)a2)) + (v7 << 1) + 0x6200) = 0;
        }
    continue_b9:
        v5 = v5 + 1;
    } while (v4 != (uint32_t)v5);
    return;
}

void *sub_14249aa50(uint64_t a1)
{
    uint64_t v1, v4, v6, v8, v9;
    void *v2;
    struct s_14249aa50_34 *v3;
    struct s_14249aa50_35 *v5, *v7;

    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4416;
    v2 = *(ptr_u *)v1;
    if (v2 == NULL) {
        return *(ptr_u *)&g_14999e9e0;
    }
    v3 = ((struct s_14249aa50_34 *)(*(ptr_u *)v2));
    if (v3 == NULL) {
        return *(ptr_u *)&g_14999e9e0;
    }
    v4 = 0;
    do {
        v5 = (struct s_14249aa50_35 *)v3->f0x30_64;
        if (__builtin_expect(!!(v5 == NULL), 1)) {
            v6 = 0;
        } else {
            v7 = v5;
            do {
                v8 = v7->f0x0_64;
                if (((uint32_t)v8 & 7) == 5) {
                    v6 = v7->f0x8_64;
                    goto L_b11;
                }
                v7 = (struct s_14249aa50_35 *)(v8 & 0xfffffffffffffff8);
            } while (v7 != NULL);
            for (;;) {
                v9 = v5->f0x0_64;
                if (((uint8_t)v9 & 7) == 0) break;
                v5 = (struct s_14249aa50_35 *)(v9 & 0xfffffffffffffff8);
                if (v5 == NULL) {
                    v6 = 0;
                    goto L_b11;
                }
            }
            ((uint64_t (*)(FD_ANYARGS))sub_144f66800)(2, ((char *)((void *)v5)) + 8,   &v6);
        }
    L_b11:
        if (v6 == a1) {
            return *(ptr_u *)(*(uint64_u *)(*(uint64_u *)v1 + (v4 << 3)) + 40);
        }
        v3 = ((struct s_14249aa50_34 *)(*(ptr_u *)(*(uint64_u *)v1 + (v4 << 3) + 8)));
        v4 = v4 + 1;
    } while (v3 != NULL);
    return *(ptr_u *)&g_14999e9e0;
}

struct class_1461ecb10 *sub_14249ab20(struct s_140b86110_1 *a1, void *a2)
{
    struct class_1461ecb10 *v1;

    v1 = (struct class_1461ecb10 *)sub_144f97130(48);
    ((struct class_1461ecb10 *)(v1))->ctor_2(a1);
    v1->f0x18_64 = (uint64_t)a2;
    v1->f0x20_8 = v1->f0x20_8 & 0xfe;
    return v1;
}

uint64_t sub_14249ab60(struct s_14249ab60_0 *a1, struct s_14249ab60_1 *a2, uint64_t a3)
{
    uint64_t r15;
    uint64_t rsi;
    int8_t v1, v2, v20, v47, v54, v68, v71, v72, v73, v89, v90, v91;
    uint64_t v3, v5, v6, v8, v9, v10, v16, v21, v23, v32, v34, v35, v36, v39, v40, v41, v52, v56, v57,
        v65, v66, v67, v75, v77, v78, v80, v81, v84, v85, v86, v87, v88, v106, v107;
    uint32_t v4, v7, v13, v15, v17, v19, v43, v44, v45, v46, v48, v49, v50, v62, v63, v64, v69, v70, v76,
        v79, v83, v93, v97, v98, v100, v101, v102, v103, v105, v110, v111;
    uint16_t v11, v12, v14, v18, v24, v33, v42, v55;
    bool v22, v58;
    v256_t v25, v26, v27, v28, v29, v30, v31;
    void *v37, *v38, *v51, *v53, *v74, *v82, *v104;
    float v59, v60, v61;
    uint32_t v92, v94, v95, v96, v99;
    struct s_14249ab60_32 *v108;
    struct s_1453de3f0_1 *v109;
    uint8_t local_2c8[42];
    uint8_t local_29e[22];
    uint8_t local_288[128];
    uint8_t local_208[352];
    uint64_t local_a0;

    local_a0 = (uint64_t)&g_146202d60;
    if (a3 != 0) {
    } else {
        ((struct class_146202d60 *)(&local_a0))->sub_141f7a220(((struct s_140317be0_1 *)(((char *)((void *)a1)) + 8)));
        a3 = (uint64_t)&local_a0;
    }
    v1 = a1->f0xf_8;
    v2 = v1;
    v3 = (rsi & 0xffffffffffffff00) | 255;
    if (v1 > 23) {
        if (v1 != 24) {
            if (v1 != 28) goto L_b23;
            v4 = a1->f0x24_32;
            v2 = 28;
            if (v4 < 4) goto L_b23;
            v5 = a1->f0x18_64;
            v6 = 3;
            do {
                v3 = (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & *(uint8_t *)(v5 + v6));
                v6 = v6 + 4;
            } while (v6 < v4);
            goto L_b23;
        }
    } else {
        if (__builtin_expect(!!(v1 == 11), 1)) {
            v7 = a1->f0x24_32;
            v2 = 11;
            if (v7 < 7) goto L_b23;
            v8 = a1->f0x18_64;
            v9 = 6;
            for (;;) {
                v10 = v8 + v9;
                v3 = (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & *(uint8_t *)v10 & *(uint8_t *)(v10 + 1));
                v9 = v9 + 8;
                if (v9 >= v7) goto L_b23;
            }
        }
        if (v1 != 21) goto L_b23;
    }
    v11 = a1->f0xa_16;
    if (v11 != 0) {
        v12 = a1->f0x8_16;
        v13 = 0;
        v14 = v11;
        do {
            if (__builtin_expect(!!(v12 != 0), 0)) {
                v15 = 0;
                do {
                    r15 = a1->f0x18_64;
                    v16 = VCALL(a3, 2)(a3, v15, v13, 0, 0);
                    v17 = v15 + 1;
                    v3 = (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & (uint8_t)(*(uint32_u *)(r15 + v16) >> 30));
                    v18 = a1->f0x8_16;
                    v15 = v17;
                } while (v15 < v18);
                v14 = a1->f0xa_16;
                v12 = v18;
            }
            v19 = v13 + 1;
            v13 = v19;
        } while (v13 < v14);
        v2 = a1->f0xf_8;
    }
L_b23:
    v20 = v2 == 11;
    v21 = (r15 & 0xffffffffffffff00) | v20;
    v22 = (uint8_t)v3 != 255;
    v23 = (v3 & 0xffffffffffffff00) | (uint8_t)v22;
    sub_144da7db0(a2, &g_1468929c0, 8);
    *(uint64_u *)&local_288[24] = 0;
    *(uint64_u *)&g_14760e1e4 = 0;
    *(uint64_u *)&g_14760e1e9 = 0;
    *(uint16_u *)&g_14760e1e6 = bswap16(a1->f0x8_16);
    v24 = a1->f0xa_16;
    *(uint8_t *)&g_14760e1ea = (uint8_t)(v24 >> 8);
    *(uint8_t *)&g_14760e1eb = v24;
    *(uint8_t *)&g_14760e1ec = (uint8_t)(v21 << 3) + 8;
    *(uint8_t *)&g_14760e1ed = (uint8_t)(v23 << 2) | 2;
    sub_14249b650(a2, ((struct s_1453de3f0_1 *)("IHDR")), ((struct s_1453de3f0_1 *)(&g_14760e1e4)), 13);
    v26 = *(v256_t *)&g_14615cb80;
    v25 = *(v256_t *)&g_14615cb60;
    *(v256_u *)&local_208[96] = *(v256_t *)&g_14615cb40;
    v27 = *(v256_t *)&g_14615cba0;
    *(v256_u *)&local_208[128] = v25;
    *(v256_u *)&local_208[160] = v26;
    v28 = *(v256_t *)&g_14615cbc0;
    *(v256_u *)&local_208[192] = v27;
    v29 = *(v256_t *)&g_14615cbe0;
    *(v256_u *)&local_208[224] = v28;
    v30 = *(v256_t *)&g_14615cc00;
    *(v256_u *)&local_208[256] = v29;
    v31 = *(v256_t *)&g_14615cc20;
    *(v256_u *)&local_208[288] = v30;
    *(v256_u *)&local_208[320] = v31;
    *(uint32_u *)&local_288[48] = (uint32_t)sub_1406af070(a2->f0x18_64, a2->f0x20_32);
    sub_14249b6e0(a2, 0);
    sub_144da7db0(a2, ((void *)("IDAT")), 4);
    v32 = sub_1407e0400(0, ((struct s_1453de3f0_1 *)("IDAT")), 4);
    *(v256_u *)&local_208[56] = v256(0, 0, 0, 0);
    *(v256_u *)&local_208[32] = v256(0, 0, 0, 0);
    *(v256_u *)local_208 = v256(0, 0, 0, 0);
    if (__builtin_expect(!!((int32_t)sub_140eefdf0(((struct s_140eefd00_0 *)(local_208)), 1, 15, 8, 3) < 0), 1)) {
        sub_140048b50(a2);
        return 0;
    }
    *(uint32_u *)&local_29e[2] = v32;
    v33 = a1->f0x8_16;
    *(ptr_u *)&local_288[64] = a2;
    v34 = shl64((uint64_t)v22 + 3, v20);
    v35 = (uint32_t)v34 * ((uint64_t)v33 + 1);
    v36 = sub_144d9c140(1, (uint32_t)(v35 * 3) + 0x4000);
    v37 = (void *)(v36 + 0x4000);
    v38 = (void *)(v36 + v35 + 0x4000);
    *(uint64_u *)&local_288[32] = v36;
    v39 = v35 + (uint64_t)v38;
    memset(v37, 0, (uint32_t)(v35 + v34));
    v40 = *(uint64_u *)&local_288[32];
    v41 = v34 + v39 - 1;
    *(uint64_u *)&local_29e[6] = v35;
    *(uint64_u *)&local_288[40] = v34;
    *(uint8_t *)v41 = 4;
    *(uint64_u *)&local_288[72] = v41;
    *(uint64_u *)&local_288[112] = (uint64_t)((uint32_t)(v35 - 9) >> 3) + 1;
    *(uint64_u *)&local_288[96] = (uint64_t)((uint32_t)(v35 - 5) >> 2) + 1;
    *(uint64_u *)&local_208[16] = v40;
    *(uint32_u *)&local_208[24] = 0x4000;
    v42 = a1->f0xa_16;
    *(uint32_u *)&local_288[52] = v33 * (uint32_t)v34 + 1;
    v43 = (uint32_t)(v35 - 7) / 6;
    v44 = (uint32_t)(v35 - 4) / 3;
    *(uint64_u *)&local_288[80] = v33 * v34;
    *(uint64_u *)&local_288[104] = v43 + 1;
    *(uint64_u *)&local_288[88] = v44 + 1;
    *(uint64_u *)&local_288[120] = v40 + (((uint64_t)v33 << 1) + 3) * v34 + 0x4000;
    v45 = v42;
    v46 = 0;
    for (;;) {
        *(ptr_u *)&local_29e[14] = v37;
        for (;;) {
            v47 = (v45 != 0) & (*(uint32_u *)&local_208[8] == 0);
            v34 = (v34 & 0xffffffffffffff00) | v47;
            if (v47 != 1) {
                v37 = *(ptr_u *)&local_29e[14];
            } else {
                v48 = *(uint64_u *)&local_288[40];
                *(uint8_t *)&local_29e[1] = v47;
                *(uint32_u *)&local_288[60] = v45;
                v49 = v48 - 3;
                if (v49 <= 5) {
                    switch ((uint64_t)v49) {
                    case 0:
                        if (__builtin_expect(!!(*(uint32_u *)&local_29e[6] >= 4), 0)) {
                            v50 = 0;
                            v51 = ((char *)(v38)) + 5;
                            do {
                                v52 = a1->f0x18_64;
                                v53 = (void *)(VCALL(a3, 2)(a3, v50, v46, 0, 0)   + v52);
                                v54 = a1->f0xf_8;
                                if (v54 == 21) {
                                    *(uint8_t *)(((char *)(v51)) - 2) = *(uint8_t *)(local_2c8 + ((*(uint32_u *)v53 >> 22) & 0xff) + 288);
                                    *(uint8_t *)(((char *)(v51)) - 1) = *(uint8_t *)(local_2c8 + ((*(uint32_u *)v53 >> 12) & 0xff) + 288);
                                    v55 = 2050;
                                } else {
                                    if (v54 != 24) {
                                        if (v54 == 28) {
                                            *(uint8_t *)(((char *)(v51)) - 2) = *(uint8_t *)(local_2c8 + *(uint8_t *)v53 + 288);
                                            *(uint8_t *)(((char *)(v51)) - 1) = *(uint8_t *)(local_2c8 + *(uint8_t *)(((char *)(v53)) + 1) + 288);
                                            v56 = *(uint8_t *)(((char *)(v53)) + 2);
                                            goto continue_b46;
                                        }
                                        v57 = (__clobbered_r8 & 0xffffffffffffff00) | 1;
                                        *(uint8_t *)local_29e = 0;
                                        if (v54 <= 55) {
                                            if (((uint64_t)0x80010000100000 >> ((uint64_t)v54 & 0x3f)) & 1) goto L_b42;
                                        }
                                        v58 = v54 == 118;
                                        if (!v58) {
                                            v57 = (__clobbered_r8 & 0xffffffffffffff00) | (uint8_t)((v58 | (v54 == 20)) << 1);
                                        }
                                    L_b42:
                                        sub_145152790(v54, local_29e, v57);
                                        if (*(uint8_t *)local_29e != 5) {
                                            sub_14027d780(((struct s_14027d780_0 *)(local_288)), v53, v54, 2);
                                            v59 = *(float_u *)local_288;
                                            *(uint8_t *)(((char *)(v51)) - 2) = *(uint8_t *)(local_2c8 + (f32_to_i32_trunc(as_f32((uint32_t)~(int32_t)-(int32_t)(v59 < 0.0f) & as_u32(f32_min_x86(1.0f, v59) * 255.0f))) & 0xff) + 288);
                                            v60 = *(float_u *)&local_288[4];
                                            *(uint8_t *)(((char *)(v51)) - 1) = *(uint8_t *)(local_2c8 + (f32_to_i32_trunc(as_f32((uint32_t)~(int32_t)-(int32_t)(v60 < 0.0f) & as_u32(f32_min_x86(1.0f, v60) * 255.0f))) & 0xff) + 288);
                                            v61 = *(float_u *)&local_288[8];
                                            v62 = f32_to_i32_trunc(as_f32((uint32_t)(~(uint128_t)(uint32_t)-(int32_t)(v61 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v61) * 255.0f), 0, 32))));
                                            v63 = 255;
                                        } else {
                                            sub_14027d780(((struct s_14027d780_0 *)(local_288)), v53, v54, 2);
                                            *(uint8_t *)(((char *)(v51)) - 2) = *(uint8_t *)(local_2c8 + (f32_to_i32_trunc(*(float_u *)local_288) & 0xff) + 288);
                                            *(uint8_t *)(((char *)(v51)) - 1) = *(uint8_t *)(local_2c8 + (f32_to_i32_trunc(*(float_u *)&local_288[4]) & 0xff) + 288);
                                            v62 = f32_to_i32_trunc(*(float_u *)&local_288[8]);
                                            v63 = 255;
                                        }
                                        v56 = v62 & v63;
                                        goto continue_b46;
                                    }
                                    *(uint8_t *)(((char *)(v51)) - 2) = *(uint8_t *)(local_2c8 + ((*(uint32_u *)v53 >> 2) & 0xff) + 288);
                                    *(uint8_t *)(((char *)(v51)) - 1) = *(uint8_t *)(local_2c8 + ((*(uint32_u *)v53 >> 12) & 0xff) + 288);
                                    v55 = 2070;
                                }
                                v56 = lshr32(*(uint32_u *)v53, (uint8_t)v55) & (shl32(1, (uint8_t)(v55 >> 8)) - 1);
                            continue_b46:
                                v64 = v50 + 1;
                                *(uint8_t *)v51 = *(uint8_t *)(local_2c8 + v56 + 288);
                                v50 = v64;
                                v51 = ((char *)(v51)) + 3;
                            } while (*(uint32_u *)&local_288[88] != v50);
                            v34 = v54;
                        }
                        break;
                    case 1:
                        if (*(uint32_u *)&local_29e[6] >= 5) {
                            v65 = 0;
                            do {
                                v66 = a1->f0x18_64;
                                v67 = VCALL(a3, 2)(a3, (uint32_t)v65, v46, 0, 0);
                                v68 = a1->f0xf_8;
                                if (__builtin_expect(!!(v68 == 21), 0)) {
                                    v69 = *(uint32_u *)(v66 + v67) >> 22;
                                    v70 = 255;
                                    v71 = 12;
                                    v72 = 2;
                                    v73 = 30;
                                } else if (v68 == 24) {
                                    v69 = *(uint32_u *)(v66 + v67) >> 2;
                                    v70 = 255;
                                    v71 = 12;
                                    v72 = 22;
                                    v73 = 30;
                                } else {
                                    if (v68 != 28) goto continue_b62;
                                    v69 = *(uint8_t *)(v66 + v67);
                                    v70 = 255;
                                    v71 = 8;
                                    v72 = 16;
                                    v73 = 24;
                                }
                                v74 = ((char *)(v38)) + (v65 << 2);
                                *(uint8_t *)(((char *)(v74)) + 4) = *(uint8_t *)(local_2c8 + (v69 & v70) + 288);
                                v75 = v66 + v67;
                                *(uint8_t *)(((char *)(v74)) + 5) = *(uint8_t *)(local_2c8 + ((*(uint32_u *)v75 >> (v71 & 0x1f)) & v70) + 288);
                                *(uint8_t *)(((char *)(v74)) + 6) = *(uint8_t *)(local_2c8 + ((*(uint32_u *)v75 >> (v72 & 0x1f)) & v70) + 288);
                                *(uint8_t *)(((char *)(v74)) + 7) = *(uint32_u *)v75 >> (v73 & 0x1f);
                            continue_b62:
                                v65 = v65 + 1;
                            } while (*(uint32_u *)&local_288[96] != (uint32_t)v65);
                        }
                        break;
                    case 2: case 4:
                        break;
                    case 3:
                        if (__builtin_expect(!!(*(uint32_u *)&local_29e[6] >= 7), 0)) {
                            v76 = 0;
                            v34 = (uint64_t)v38 + 11;
                            do {
                                v77 = a1->f0x18_64;
                                v78 = v77 + VCALL(a3, 2)(a3, v76, v46, 0, 0);
                                v79 = v76 + 1;
                                *(uint8_t *)(v34 - 5) = *(uint8_t *)(v78 + 1);
                                *(uint8_t *)(v34 - 4) = *(uint8_t *)v78;
                                *(uint8_t *)(v34 - 3) = *(uint8_t *)(v78 + 3);
                                *(uint8_t *)(v34 - 2) = *(uint8_t *)(v78 + 2);
                                *(uint8_t *)(v34 - 1) = *(uint8_t *)(v78 + 5);
                                *(uint8_t *)v34 = *(uint8_t *)(v78 + 4);
                                v34 = v34 + 6;
                                v76 = v79;
                            } while (*(uint32_u *)&local_288[104] != v76);
                        }
                        break;
                    case 5:
                        if (*(uint32_u *)&local_29e[6] >= 9) {
                            v80 = 0;
                            do {
                                v34 = a1->f0x18_64;
                                v81 = v34 + VCALL(a3, 2)(a3, (uint32_t)v80, v46, 0, 0);
                                v82 = ((char *)(v38)) + (v80 << 3);
                                *(uint8_t *)(((char *)(v82)) + 8) = *(uint8_t *)(v81 + 1);
                                *(uint8_t *)(((char *)(v82)) + 9) = *(uint8_t *)v81;
                                *(uint8_t *)(((char *)(v82)) + 10) = *(uint8_t *)(v81 + 3);
                                *(uint8_t *)(((char *)(v82)) + 11) = *(uint8_t *)(v81 + 2);
                                *(uint8_t *)(((char *)(v82)) + 12) = *(uint8_t *)(v81 + 5);
                                *(uint8_t *)(((char *)(v82)) + 13) = *(uint8_t *)(v81 + 4);
                                *(uint8_t *)(((char *)(v82)) + 14) = *(uint8_t *)(v81 + 7);
                                *(uint8_t *)(((char *)(v82)) + 15) = *(uint8_t *)(v81 + 6);
                                v80 = v80 + 1;
                            } while (*(uint32_u *)&local_288[112] != (uint32_t)v80);
                        }
                        break;
                    default:
                        __unreachable();
                    }
                }
                v83 = *(uint64_u *)&local_29e[6];
                v84 = *(uint64_u *)&local_288[80];
                *(uint32_u *)&local_288[56] = v46;
                if (__builtin_expect(!!(*(uint32_u *)&local_288[40] < v83), 0)) {
                    v85 = *(uint64_u *)&local_288[40];
                    v87 = v85 + (uint64_t)v38;
                    v86 = *(uint64_u *)&local_29e[14] + v85;
                    v88 = 0;
                    do {
                        v89 = *(uint8_t *)(v86 + v88);
                        v90 = *(uint8_t *)(*(uint64_u *)&local_29e[14] + v88);
                        v91 = *(uint8_t *)(((char *)(v38)) + v88);
                        v92 = v89 - (uint32_t)v90;
                        v93 = (uint32_t)v92 + (uint64_t)v91;
                        v94 = v90 - (uint32_t)v89;
                        v95 = v94 < 0 ? v92 : v94;
                        v96 = v90 - (uint32_t)v91;
                        v97 = v93 - v90;
                        v98 = (v96 < 0 ? v91 - (uint32_t)v90 : (uint32_t)v96) & 0xff;
                        v99 = v90 - v93;
                        v100 = v99 < 0 ? v97 : (uint32_t)v99;
                        if (v98 > v100) {
                            v101 = v90;
                        } else {
                            v101 = v89;
                        }
                        v102 = (uint32_t)v95 & 0xff;
                        *(uint8_t *)(*(uint64_u *)&local_288[120] + v88) = *(uint8_t *)(v87 + v88) - (uint8_t)(v102 > v98 ? v101 : (v102 > v100 ? v101 : (uint32_t)v91));
                        v88 = v88 + 1;
                    } while (v84 != v88);
                    v34 = v97;
                }
                v103 = *(uint32_u *)&local_288[52];
                v104 = *(ptr_u *)&local_29e[14];
                v34 = (v34 & 0xffffffffffffff00) | *(uint8_t *)&local_29e[1];
                v46 = *(uint32_u *)&local_288[56] + 1;
                v45 = *(uint32_u *)&local_288[60] - 1;
                *(uint64_u *)local_208 = *(uint64_u *)&local_288[72];
                *(uint32_u *)&local_208[8] = v103;
                v37 = v38;
                v38 = v104;
            }
            if ((int32_t)sub_140015a90(((struct s_140015a90_0 *)(local_208)), (uint32_t)(v45 == 0) << 2) >= 0) {
                v105 = *(uint32_u *)&local_208[24];
                if (v105 != 0x4000) break;
                goto continue_14249b50a;
            }
            sub_140eefd00(((struct s_140eefd00_0 *)(local_208)));
            v106 = 0;
        L_b80:
            v107 = *(uint64_u *)&local_288[32];
            if (v107 == 0) {
                return v106;
            }
            sub_144d9c130(v107);
            return v106;
        continue_14249b50a:
            *(ptr_u *)&local_29e[14] = v37;
            if ((uint8_t)v34 == 0) {
                sub_140eefd00(((struct s_140eefd00_0 *)(local_208)));
                v108 = ((struct s_140006410_0 *)(*(ptr_u *)&local_288[64]));
                sub_14249b6e0(v108, *(uint32_u *)&local_29e[2]);
                sub_14249b650(v108, ((struct s_1453de3f0_1 *)("IEND")), 0, 0);
                v106 = ((uint64_t)(sub_1428ca230(((void *)(v108->f0x18_64)), v108->f0x20_32)));
                sub_140115720(v108, *(uint32_u *)&local_288[48]);
                sub_14249b6e0(v108, *(uint64_u *)&local_288[24]);
                sub_140115720(v108, (uint32_t)v106);
                goto L_b80;
            }
        }
        v34 = v46;
        v109 = ((struct s_1453de3f0_1 *)(*(ptr_u *)&local_288[32]));
        v110 = 0x4000 - v105;
        sub_144da7db0(((struct s_140006410_0 *)(*(uint64_u *)&local_288[64])), v109, v110);
        *(uint32_u *)&local_29e[2] = (uint32_t)sub_1407e0400(*(uint32_u *)&local_29e[2], v109, v110);
        v111 = *(uint64_u *)&local_288[24];
        *(ptr_u *)&local_208[16] = v109;
        *(uint32_u *)&local_208[24] = 0x4000;
        *(uint64_u *)&local_288[24] = v111 + v110;
        v46 = v34;
    }
}

void sub_14249b650(struct s_144da7db0_0 *a1, struct s_1453de3f0_1 *a2, struct s_1453de3f0_1 *a3, uint32_t a4)
{
    uint64_t v1, v2;

    sub_14249b6e0(a1, a4);
    sub_144da7db0(a1, a2, 4);
    v1 = sub_1407e0400(0, a2, 4);
    if (__builtin_expect(!!(((a4 == 0) | (a3 == NULL)) == 0), 1)) {
        v2 = sub_1407e0400((uint32_t)v1, a3, a4);
        sub_144da7db0(a1, a3, a4);
        v1 = (uint32_t)v2;
    }
    sub_14249b6e0(a1, (uint32_t)v1); return;
}

void sub_14249b6e0(struct s_144da7db0_0 *a1, uint32_t a2)
{
    sub_140006590(a1, (uint8_t)(a2 >> 24));
    sub_140006590(a1, (uint8_t)(a2 >> 16));
    sub_140006590(a1, (uint8_t)(a2 >> 8));
    sub_140006590(a1, (uint8_t)a2); return;
}

int32_t class_146202d60::vf3(uint32_t a2, uint32_t a3, uint32_t a4)
{
    return a2 * this->f0x10_32 + a3 * this->f0x18_32 + (a4 * this->f0x1c_32 + this->f0x14_32);
}

int8_t class_146202d60::vf5(void *a2, void *a3)
{
    uint32_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10;

    if (this->f0x8_32 == this->f0x18_32) {
        v1 = this->f0xc_32;
        if (v1 == this->f0x1c_32) {
            memcpy(a2, a3, v1 * this->f0x24_32);
            return 1;
        }
    }
    v2 = this->f0x24_32;
    if (v2 == 0) {
        return 1;
    }
    if (this->f0x20_32 == 0) {
        return 1;
    }
    v3 = 1;
    v4 = 0;
    v5 = v2;
    for (;;) {
        if (v3 == 0) goto continue_b10;
        v6 = 0;
        do {
            v7 = this->f0x18_32;
            memcpy(((char *)(a2)) + this->f0x1c_32 * v4 + v7 * v6, ((char *)(a3)) + this->f0xc_32 * v4 + this->f0x8_32 * v6, v7);
            v8 = this->f0x20_32;
            v9 = v6 + 1;
            v6 = v9;
        } while (v6 < v8);
        v5 = this->f0x24_32;
        v3 = v8;
    continue_b10:
        v10 = v4 + 1;
        if (v10 >= v5) {
            return 1;
        }
        v4 = v10;
    }
}

int32_t class_146202d60::vf7()
{
    return this->f0x20_32 * this->f0x18_32 * this->f0x24_32;
}

void sub_14249b800(void *a1, void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9)
{
    void *v1, *v3, *v4, *v5, *v6;
    struct s_14249b800_32 *v2;
    uint32_t v7;
    uint64_t v8;
    struct s_1428ca110_0 *v9;
    uint32_t local_b8;
    uint8_t local_b4[28];
    uint32_t local_6c;

    v1 = (void *)a5;
    v2 = (struct s_14249b800_32 *)sub_140048c90(((struct s_140048c90_0 *)(sub_140643cd0())), a1, ((void *)("dds")), 1);
    if (v2 != NULL) {
        sub_1451d2260(v2, &local_b8, 4);
        if (local_b8 == 0x20534444) {
            if (((uint32_t)sub_1451d2260(v2, local_b4, 124) & 0xfffffffc) == 124 && *(uint32_u *)local_b4 == 124) {
                if (local_6c == 32) {
                    v3 = (void *)a9;
                    v4 = (void *)a8;
                    v5 = (void *)a7;
                    v6 = (void *)a6;
                    *(uint32_u *)a3 = *(uint32_u *)&local_b4[12];
                    *(uint32_u *)a4 = *(uint32_u *)&local_b4[8];
                    if ((*(uint32_u *)&local_b4[4] >> 17) & 1) {
                        v7 = *(uint32_u *)&local_b4[24];
                    } else {
                        v7 = 1;
                    }
                    *(uint32_u *)v1 = v7;
                    *(uint8_t *)a2 = (uint8_t)sub_1424970b0(((struct s_1400e8f70_37 *)(&local_6c)), v4, v3);
                    *(uint32_u *)v6 = (uint32_t)sub_1406af070(v2->f0x18_64, v2->f0x20_32);
                    v8 = ((uint64_t (*)(FD_ANYARGS))sub_140048a50)(v2->f0x0_64, v2->f0x8_64);
                    *(uint32_u *)v5 = (uint32_t)v8 - *(uint32_u *)v6;
                    sub_140048b50(v2);
                    return;
                }
            }
        }
        *(uint8_t *)a2 = 0;
        *(uint32_u *)v1 = 0;
        sub_140048b50(v2);
        return;
    }
    v9 = (struct s_1428ca110_0 *)sub_140643cd0();
    sub_1428ca110(v9, a1);
    *(uint8_t *)a2 = 0;
    *(uint32_u *)v1 = 0;
    return;
}
