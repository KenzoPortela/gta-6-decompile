#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aabe60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/scene/scene_1400044d0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1400063f0.h"
#include "americas/src/sub_story/game/audio/audio_1400095a0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/camera/camera_14002ca80.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/audio/audio_14002d130.h"
#include "americas/src/sub_story/game/vfx/vfx_14002dab0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/renderer/renderer_140030e40.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/renderer/renderer_140032130.h"
#include "americas/src/sub_story/game/physics/physics_140037fc0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/vfx/vfx_140064630.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/scene/scene_1400716e0.h"
#include "americas/src/sub_story/game/audio/audio_140080cb0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/audio/audio_140084d70.h"
#include "americas/src/sub_story/game/camera/camera_140088c70.h"
#include "americas/src/sub_story/game/audio/audio_140093430.h"
#include "americas/src/sub_story/game/physics/physics_1400c4de0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/task/ai_1400ee6b0.h"
#include "americas/src/sub_story/game/audio/audio_1400f3720.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/task/ai_140140130.h"
#include "americas/src/sub_story/game/script/script_14018aa50.h"
#include "americas/src/sub_story/game/renderer/renderer_1401a5f20.h"
#include "americas/src/sub_story/game/task/ai_1401da720.h"
#include "americas/src/sub_story/game/scene/scene_1401f7500.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/stats/stats_14026a8d0.h"
#include "americas/src/sub_story/game/frontend/frontend_140299090.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/streaming/streaming_14031f560.h"
#include "americas/src/sub_story/game/physics/physics_1403365c0.h"
#include "americas/src/sub_story/game/stats/stats_14034d990.h"
#include "americas/src/sub_story/game/peds/peds_14038d8d0.h"
#include "americas/src/sub_story/game/task/ai_1403ab770.h"
#include "americas/src/sub_story/game/task/ai_1403b4dc0.h"
#include "americas/src/sub_story/game/network/network_1403dc2f0.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/audio/audio_140423560.h"
#include "americas/src/sub_story/game/peds/peds_1404246d0.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/vfx/vfx_140526b10.h"
#include "americas/src/sub_story/game/vfx/vfx_140526e30.h"
#include "americas/src/sub_story/game/vfx/vfx_140526ed0.h"
#include "americas/src/sub_story/game/vfx/vfx_140526fa0.h"
#include "americas/src/sub_story/game/scene/scene_140527070.h"
#include "americas/src/sub_story/game/peds/peds_1405429d0.h"
#include "americas/src/sub_story/game/audio/audio_14059f4a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405cbca0.h"
#include "americas/src/sub_story/game/camera/camera_1405f3a40.h"
#include "americas/src/sub_story/game/scene/scene_1406e55d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406feaa0.h"
#include "americas/src/sub_story/game/control/control_14074f3f0.h"
#include "americas/src/sub_story/game/network/network_1407df690.h"
#include "americas/src/sub_story/game/audio/audio_140835770.h"
#include "americas/src/sub_story/game/renderer/renderer_1408a7b80.h"
#include "americas/src/sub_story/game/audio/audio_140901c60.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aa7ee0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aaba00.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140abb0b0.h"
#include "americas/src/sub_story/game/task/ai_140b8d6d0.h"
#include "americas/src/sub_story/game/network/network_140d4fcd0.h"
#include "americas/src/sub_story/game/task/ai_140eda8b0.h"
#include "americas/src/sub_story/game/scene/scene_14102dcd0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1413ab740.h"
#include "americas/src/sub_story/game/audio/audio_141562b60.h"
#include "americas/src/sub_story/game/network/network_1416430a0.h"
#include "americas/src/sub_story/game/renderer/renderer_14171fdf0.h"
#include "americas/src/sub_story/game/task/ai_141ac0720.h"
#include "americas/src/sub_story/game/peds/peds_141c3aed0.h"
#include "americas/src/sub_story/game/renderer/renderer_141ce5bb0.h"
#include "americas/src/sub_story/game/vfx/vfx_141f7e890.h"
#include "americas/src/sub_story/game/vfx/vfx_141f7e8d0.h"
#include "americas/src/sub_story/game/peds/peds_141f7e960.h"
#include "americas/src/sub_story/game/peds/peds_141fae290.h"
#include "americas/src/sub_story/game/renderer/renderer_1420806e0.h"
#include "americas/src/sub_story/game/text/text_1424a1760.h"
#include "americas/src/sub_story/game/peds/peds_1424c7790.h"
#include "americas/src/sub_story/game/peds/peds_1424c7840.h"
#include "americas/src/sub_story/game/peds/peds_1424c7880.h"
#include "americas/src/sub_story/game/peds/peds_1424c8800.h"
#include "americas/src/sub_story/game/peds/peds_1424c8840.h"
#include "americas/src/sub_story/game/peds/peds_1424c8970.h"
#include "americas/src/sub_story/game/peds/peds_1424c8c70.h"
#include "americas/src/sub_story/game/peds/peds_1424c8ca0.h"
#include "americas/src/sub_story/game/scene/scene_1424c8cf0.h"
#include "americas/src/sub_story/game/system/system_1424c8e30.h"
#include "americas/src/sub_story/game/peds/peds_1424c8ec0.h"
#include "americas/src/sub_story/game/peds/peds_1424c8f20.h"
#include "americas/src/sub_story/game/peds/peds_1424c9000.h"
#include "americas/src/sub_story/game/peds/peds_1424c90d0.h"
#include "americas/src/sub_story/game/peds/peds_1424ca320.h"
#include "americas/src/sub_story/game/peds/peds_1424ca4d0.h"
#include "americas/src/sub_story/game/peds/peds_1424caab0.h"
#include "americas/src/sub_story/game/peds/peds_1424cb370.h"
#include "americas/src/sub_story/game/peds/peds_1424cb490.h"
#include "americas/src/sub_story/game/renderer/renderer_1424cb850.h"
#include "americas/src/sub_story/game/scene/scene_1429688a0.h"
#include "americas/src/sub_story/game/camera/camera_143854460.h"
#include "americas/src/sub_story/game/scene/scene_1438efe10.h"
#include "americas/src/sub_story/game/peds/peds_1439ab340.h"
#include "americas/src/sub_story/game/peds/peds_1439ab370.h"
#include "americas/src/sub_story/game/task/ai_143bda580.h"
#include "americas/src/sub_story/game/task/ai_143bdc520.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/network/network_144db6760.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_144dd57c0.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/task/ai_144eae470.h"
#include "americas/src/sub_story/game/system/system_144ec11b0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/task/ai_144edb0d0.h"
#include "americas/src/sub_story/game/peds/peds_144edc710.h"
#include "americas/src/sub_story/game/peds/peds_144edcc50.h"
#include "americas/src/sub_story/game/network/network_144f136d0.h"
#include "americas/src/sub_story/game/peds/peds_144f7ac60.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb81a0.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb8210.h"
#include "americas/src/sub_story/game/renderer/renderer_144fbbe70.h"
#include "americas/src/sub_story/game/audio/audio_144fc5f20.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc6090.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc6390.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc63e0.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc6580.h"
#include "americas/src/sub_story/game/streaming/streaming_145001f10.h"
#include "americas/src/sub_story/game/renderer/renderer_1450021b0.h"
#include "americas/src/sub_story/game/stats/stats_1450a1260.h"
#include "americas/src/sub_story/game/task/ai_1450bc1b0.h"
#include "americas/src/sub_story/game/audio/audio_1450bc930.h"
#include "americas/src/sub_story/game/camera/camera_1450caf90.h"
#include "americas/src/sub_story/game/physics/physics_145180510.h"
#include "americas/src/sub_story/game/task/ai_1451c63c0.h"
#include "americas/src/sub_story/game/renderer/renderer_145203a10.h"
#include "americas/src/sub_story/game/network/network_14522cf70.h"
#include "americas/src/sub_story/game/task/ai_145238ab0.h"
#include "americas/src/sub_story/game/task/ai_1452445a0.h"
#include "americas/src/sub_story/game/task/ai_14528cc50.h"
#include "americas/src/sub_story/game/peds/peds_1452e25d0.h"
#include "americas/src/sub_story/game/task/ai_1452fb540.h"
#include "americas/src/sub_story/game/peds/peds_145316770.h"
#include "americas/src/sub_story/game/peds/peds_1453167c0.h"
#include "americas/src/sub_story/game/physics/physics_1453346f0.h"
#include "americas/src/sub_story/game/camera/camera_1453fa130.h"
#include "americas/src/sub_story/game/peds/peds_14540ca30.h"
#include "americas/src/sub_story/game/streaming/streaming_1454198d0.h"
#include "americas/src/sub_story/game/audio/audio_145464f00.h"
#include "americas/src/sub_story/game/audio/audio_145465200.h"
#include "americas/src/sub_story/game/audio/audio_145465610.h"
#include "americas/src/sub_story/game/audio/audio_145465b30.h"
#include "americas/src/sub_story/game/peds/peds_145465fb0.h"
#include "americas/src/sub_story/game/audio/audio_145466170.h"
#include "americas/src/sub_story/game/audio/audio_145466270.h"
#include "americas/src/sub_story/game/audio/audio_1454662d0.h"
#include "americas/src/sub_story/game/audio/audio_145466360.h"
#include "americas/src/sub_story/game/audio/audio_145466370.h"
#include "americas/src/sub_story/game/audio/audio_145466450.h"
#include "americas/src/sub_story/game/audio/audio_1454664f0.h"
#include "americas/src/sub_story/game/audio/audio_145467410.h"
#include "americas/src/sub_story/game/audio/audio_145467420.h"
#include "americas/src/sub_story/game/control/control_14548f220.h"
#include "americas/src/sub_story/game/network/network_145491cd0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/peds/peds_1456eb6f0.h"
#include "americas/src/sub_story/game/peds/peds_1456eb7e0.h"
#include "americas/src/sub_story/game/peds/peds_1456eb9b0.h"
#include "americas/src/sub_story/game/system/system_145eb30a0.h"

void sub_140aabe60(struct s_140aabe60_0 *a1, float a2)
{
    a1->f0x1300_32 = as_u32(a2);
    sub_140aaf0f0(a1);
    sub_145465610(a1);
    sub_140ab16f0(a1);
    sub_140ab25d0(a1);
    sub_1454664f0(a1);
    sub_140aac730(a1);
    sub_140aac0f0(a1);
    sub_140aabf00(a1);
    sub_140aaeb70(a1);
    sub_145465200(a1);
    sub_140aacd50(a1);
    sub_140aae330(a1);
    sub_140aacaf0(a1);
    sub_140aac200(a1);
    sub_140aad430(a1);
    sub_140aac4f0(a1); return;
}

int8_t sub_140aabf00(struct s_140aabf00_0 *a1)
{
    uint64_t v1, v9;
    float v2, v7;
    void *v3, *v6;
    struct s_140aabf00_32 *v4;
    uint128_t v5, v8;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    if (__builtin_expect(!!(a1->f0x38_16 == 0 || (a1->f0x131e_8 & 0x10) == 0), 0)) {
        sub_1400cc7a0(&local_58, ((struct s_1400016d0_33 *)(a1->f0x8_64)));
        v1 = (uint64_t)&local_58;
    } else {
        v2 = a1->f0x12f4_f32;
        sub_140aabfe0(a1, &local_58, v2 + v2);
        v1 = (uint64_t)&local_58;
    }
    v3 = ((char *)((void *)a1)) + 3984;
    *(uint128_t *)v3 = *(uint128_t *)v1;
    v4 = (struct s_140aabf00_32 *)a1->f0x12d8_64;
    if (__builtin_expect(!!(v4 == NULL), 0)) {
        v4 = (struct s_140aabf00_32 *)a1->f0x12d0_64;
    }
    v5 = *(uint128_t *)v3;
    v6 = ((char *)((void *)a1)) + 4000;
    local_38 = *(uint128_t *)v6;
    v7 = v4->f0xb8_f32 * a1->f0x1300_f32;
    v8 = (uint128_t)as_u32(f32_min_x86(1.0f, v7));
    local_28 = v_shuffle32x4(v8, v8, 0, 0, 0, 0);
    local_48 = v5;
    v9 = sub_145180510(&local_58, &local_28, &local_38, &local_48);
    *(uint128_t *)v6 = local_58;
    return v9;
}

void sub_140aabfe0(struct s_140aabfe0_0 *a1, void *a2, float a3)
{
    uint16_t v1;
    uint64_t v2, v4;
    void *v3;

    v1 = a1->f0x68_16;
    v2 = (uint32_t)((uint64_t)v1 - 1);
    if (v1 != 0) {
        v3 = (void *)a1->f0x60_64;
        v4 = 0;
        while (!(*(float_u *)(((char *)(v3)) + (v4 << 3)) >= a3)) {
            v4 = v4 + 1;
            if (v1 == v4) goto L_b6;
        }
        v2 = (uint32_t)v4;
    }
L_b6:
    if ((int32_t)v2 >= 0) {
        if (__builtin_expect(!!((int32_t)v2 < a1->f0x98_16), 0)) {
            sub_140aac030(a1, a2, v2); return;
        }
    }
    *(uint128_t *)a2 = *(uint128_t *)(((char *)((void *)a1)) + 3984);
    return;
}

void sub_140aac030(struct s_140aac030_0 *a1, void *a2, uint32_t a3)
{
    uint64_t v1, v2, v4, v5;
    uint128_t v3, v6, v7, v8, v9;

    if (a1->f0x38_16 <= a3) {
        sub_144f7ac60(a2); return;
    }
    v1 = (uint64_t)a3 << 7;
    v2 = a1->f0x30_64 + v1;
    if (__builtin_expect(!!((*(uint8_t *)(v2 + 112) & 1) == 0), 0)) {
        sub_144f7ac60(a2); return;
    }
    v3 = *(uint128_t *)(v2 + 96);
    if (a1->f0x48_16 > a3) {
        v4 = a1->f0x40_64 + v1;
        if ((*(uint8_t *)(v4 + 112) & 1) != 0) {
            v3 = v_fadd32x4(v3, *(uint128_u *)(v4 + 96));
        }
    }
    if (__builtin_expect(!!(a1->f0x58_16 > a3), 0)) {
        v5 = a1->f0x50_64 + v1;
        if ((*(uint8_t *)(v5 + 112) & 1) != 0) {
            v3 = v_fadd32x4(v3, *(uint128_u *)(v5 + 96));
        }
    }
    if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v3, 0)) & 7) != 0), 1)) {
        v6 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
        v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
        v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
        v9 = rsqrtps(v8);
        *(uint128_t *)a2 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v9, v9), v8), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v9, v9), v3);
        return;
    }
    sub_144f7ac60(a2); return;
}

void sub_140aac0f0(struct s_140aac0f0_0 *a1)
{
    uint64_t v1, v2, v4;
    float v3, v9;
    void *v5, *v8;
    struct s_140aac0f0_32 *v6;
    uint128_t v7, v10;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    v1 = sub_140aac1f0(a1->f0x131e_8);
    v2 = sub_144ec11b0(a1->f0x12f8_32, 64);
    if ((uint8_t)v1 == 0 && (uint8_t)v2 == 0) {
        return;
    }
    if (__builtin_expect(!!((uint8_t)v1 == 0), 0)) {
        v3 = a1->f0x12f4_f32;
        sub_1456eb6f0(a1, &local_58, v3 + v3);
        v4 = (uint64_t)&local_58;
    } else {
        sub_140ab0d60(&local_58, ((struct s_1400016d0_33 *)(a1->f0x8_64)));
        v4 = (uint64_t)&local_58;
    }
    v5 = ((char *)((void *)a1)) + 3952;
    *(uint128_t *)v5 = *(uint128_t *)v4;
    v6 = (struct s_140aac0f0_32 *)a1->f0x12d8_64;
    if (__builtin_expect(!!(v6 == NULL), 0)) {
        v6 = (struct s_140aac0f0_32 *)a1->f0x12d0_64;
    }
    v7 = *(uint128_t *)v5;
    v8 = ((char *)((void *)a1)) + 3968;
    local_38 = *(uint128_t *)v8;
    v9 = v6->f0xb4_f32 * a1->f0x1300_f32;
    v10 = (uint128_t)as_u32(f32_min_x86(1.0f, v9));
    local_28 = v_shuffle32x4(v10, v10, 0, 0, 0, 0);
    local_48 = v7;
    sub_145180510(&local_58, &local_28, &local_38, &local_48);
    *(uint128_t *)v8 = local_58;
    return;
}

int8_t sub_140aac1f0(uint8_t a1)
{
    return (a1 & 0x18) != 16;
}

void sub_140aac200(struct s_140aac200_0 *a1)
{
    uint32_t v1, v2, v4;
    struct s_140aac200_32 *v3;
    void *v5, *v6;
    uint128_t v7;
    uint8_t local_48[16];

    if ((int8_t)a1->f0x131e_8 < 0) {
        return;
    }
    v1 = a1->f0x12f8_32;
    if (__builtin_expect(!!((uint8_t)sub_144ec11b0(v1, 4096) == 0), 0)) {
        if ((uint8_t)sub_144ec11b0(v1, 16) == 0) {
            a1->f0x134_32 = 0;
            goto L_b6;
        }
    }
    v2 = *(uint32_u *)&g_14abbef40;
    v3 = (struct s_140aac200_32 *)a1->f0x12d8_64;
    v4 = a1->f0x1310_32 - v2;
    if (v3 == NULL) {
        v3 = (struct s_140aac200_32 *)a1->f0x12d0_64;
    }
    if (v4 > v3->f0xfc_32) {
        a1->f0x1310_32 = v2;
        a1->f0x134_32 = 0;
        v5 = ((char *)((void *)a1)) + 304;
        v6 = (void *)sub_140aac320(((void *)(*(uint64_u *)*(uint64_u *)&g_149975a58)));
        v7 = v3->f0xf8_32;
        sub_1454662d0(a1, local_48);
        sub_140aae890(v6, ((struct s_140003fc0_0 *)(v5)), local_48, v7);
    }
L_b6:
    sub_140ab0870(a1);
    sub_140aac3d0(a1);
    sub_140aad130(a1);
    sub_140aac330(((struct s_140aac330_0 *)(a1))); return;
}

void *sub_140aac320(void *a1)
{
    return (void *)((uint64_t)a1 + 0x118b90);
}

void sub_140aac330(struct s_140aac330_0 *a1)
{
    uint8_t v1;
    void *v2, *v4;
    v256_t v3;

    v1 = a1->f0x1200_8;
    if (__builtin_expect(!!(a1->f0x11c0_8 != 0), 1)) {
        v2 = ((char *)((void *)a1)) + 4496;
        if (v1 != 0 && !(a1->f0x11e8_f32 > a1->f0x11a8_f32)) {
            v2 = ((char *)((void *)a1)) + 4560;
        }
    } else {
        if (v1 == 0) {
            a1->f0x1240_8 = 0;
            *(uint128_t *)(((char *)((void *)a1)) + 4624) = 0;
            *(uint64_u *)(((char *)((void *)a1)) + 4640) = 0xbf800000;
            *(uint64_u *)(((char *)((void *)a1)) + 4648) = 0xbf800000bf800000;
            a1->f0x1230_64 = 0xbf800000;
            a1->f0x1238_64 = 0;
            return;
        }
        v2 = ((char *)((void *)a1)) + 4560;
    }
    v3 = *(v256_u *)v2;
    v4 = ((char *)((void *)a1)) + 4624;
    *(v256_u *)&a1->f0x1230_64 = *(v256_u *)(((char *)(v2)) + 32);
    *(v256_u *)v4 = v3;
    sub_140ab02c0(((struct s_140030be0_0 *)(a1)), ((struct s_140aafd60_1 *)(v4))); return;
}

void sub_140aac3d0(struct s_140aac3d0_0 *a1)
{
    uint32_t v1, v6;
    void *v2, *v5;
    uint64_t v3, v4, v7;
    uint8_t v8;
    bool v9;

    if (__builtin_expect(!!((uint8_t)sub_144ec11b0(a1->f0x12f8_32, 8192) != 0), 0)) {
        if ((int8_t)a1->f0x131e_8 < 0) {
            return;
        }
        v1 = a1->f0x254_32;
        if (v1 == 0) {
            sub_1424caab0(a1);
        } else {
            v2 = (void *)a1->f0x258_64;
            v3 = ((uint64_t)v1 << 4) + ((uint64_t)v1 << 7);
            v4 = 0;
            for (;;) {
                v5 = ((char *)(v2)) + v4;
                v6 = *(uint32_u *)(((char *)(v5)) + 48);
                v7 = sub_145467410(v6);
                v8 = (uint8_t)sub_145467420(v6, *(uint32_u *)(((char *)(v5)) + 140));
                if (v8 != 0) break;
                v9 = (uint8_t)v7 == 0;
                if (v9) break;
                v4 = v4 + 144;
                if (v3 == v4) {
                    if (v9) {
                        sub_1424ca4d0(a1);
                        sub_140aafd60(a1, ((struct s_140aafd60_1 *)(((char *)((void *)a1)) + 4496)), ((struct s_140040120_33 *)(((char *)((void *)a1)) + 240)), ((struct s_140040120_33 *)(((char *)((void *)a1)) + 256))); return;
                    }
                    sub_1424caab0(a1);
                    sub_1424ca4d0(a1);
                    sub_140aafd60(a1, ((struct s_140aafd60_1 *)(((char *)((void *)a1)) + 4496)), ((struct s_140040120_33 *)(((char *)((void *)a1)) + 240)), ((struct s_140040120_33 *)(((char *)((void *)a1)) + 256))); return;
                }
            }
            if ((uint8_t)v7 != 0) {
                sub_1424caab0(a1);
            }
            if (v8 != 0) {
                sub_140aafd60(a1, ((struct s_140aafd60_1 *)(((char *)((void *)a1)) + 4496)), ((struct s_140040120_33 *)(((char *)((void *)a1)) + 240)), ((struct s_140040120_33 *)(((char *)((void *)a1)) + 256))); return;
            }
        }
        sub_1424ca4d0(a1);
        sub_140aafd60(a1, ((struct s_140aafd60_1 *)(((char *)((void *)a1)) + 4496)), ((struct s_140040120_33 *)(((char *)((void *)a1)) + 240)), ((struct s_140040120_33 *)(((char *)((void *)a1)) + 256))); return;
    }
    a1->f0x11c0_8 = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 4496) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 4512) = 0xbf800000;
    *(uint64_u *)(((char *)((void *)a1)) + 4520) = 0xbf800000bf800000;
    a1->f0x11b0_64 = 0xbf800000;
    a1->f0x11b8_64 = 0;
    return;
}

void sub_140aac4f0(struct s_140aac4f0_0 *a1)
{
    uint32_t v1, v5;
    v256_t v2, v3, v4;
    float v6, v8, v12;
    uint64_t v7, v9, v14;
    uint128_t v10, v11;
    struct s_140aac4f0_32 *v13;
    uint8_t local_c78[32];
    uint8_t local_c58[3141];

    if ((int8_t)a1->f0x131e_8 < 0) {
        return;
    }
    if (__builtin_expect(!!((uint8_t)sub_144ec11b0(a1->f0x12f8_32, 0x8000) == 0), 0)) {
        ((uint64_t (*)(FD_ANYARGS))sub_140526c50)(a1, 0); return;
    }
    if (a1->f0x180_8 == 1) {
        ((uint64_t (*)(FD_ANYARGS))sub_140526c50)(a1, 0); return;
    }
    v1 = a1->f0x150_32;
    if (v1 == 0) {
        return;
    }
    if ((uint32_t)sub_140b8fe70(v1, 3) != 1) {
        return;
    }
    v2 = *(v256_t *)&g_14615d280;
    v3 = *(v256_t *)&g_14615d2a0;
    v4 = *(v256_t *)&g_14615d2c0;
    *(v256_u *)&local_c58[2112] = v2;
    *(v256_u *)&local_c58[2080] = v3;
    *(v256_u *)&local_c58[2048] = v4;
    *(v256_u *)&local_c58[2208] = v2;
    *(v256_u *)&local_c58[2176] = v3;
    *(v256_u *)&local_c58[2144] = v4;
    *(v256_u *)&local_c58[2304] = v2;
    *(v256_u *)&local_c58[2272] = v3;
    *(v256_u *)&local_c58[2240] = v4;
    *(v256_u *)&local_c58[2400] = v2;
    *(v256_u *)&local_c58[2368] = v3;
    *(v256_u *)&local_c58[2336] = v4;
    *(v256_u *)&local_c58[2496] = v2;
    *(v256_u *)&local_c58[2464] = v3;
    *(v256_u *)&local_c58[2432] = v4;
    *(v256_u *)&local_c58[2592] = v2;
    *(v256_u *)&local_c58[2560] = v3;
    *(v256_u *)&local_c58[2528] = v4;
    *(v256_u *)&local_c58[2688] = v2;
    *(v256_u *)&local_c58[2656] = v3;
    *(v256_u *)&local_c58[2624] = v4;
    *(v256_u *)&local_c58[2784] = v2;
    *(v256_u *)&local_c58[2752] = v3;
    *(v256_u *)&local_c58[2720] = v4;
    *(uint32_u *)&local_c58[3136] = 0;
    *(uint8_t *)&local_c58[3140] = 0;
    if ((uint32_t)sub_141ac0720(a1->f0x150_32, ((struct s_141ac0730_1 *)(local_c58))) != 0) {
        return;
    }
    v5 = *(uint32_u *)&local_c58[3136];
    if (v5 == 0) {
        v6 = 0.0f;
    } else {
        v7 = 0;
        v8 = 0.0f;
        do {
            v9 = v7 + 1;
            v8 = f32_max_x86(*(float_u *)(local_c78 + (v7 << 2) + 2848), v8);
            v7 = v9;
        } while (v5 != v7);
        v6 = v8;
    }
    v10 = v_fadd32x4(*(uint128_t *)(((char *)((void *)a1)) + 368), u128(0x44840000c0a00000, 0xc4a7800044840000));
    if (3.0f >= as_f32((uint32_t)(v_shuffle64x2(v10, v10, 1, 2) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)))) {
        v11 = v_fmul32x4(v10, v10);
        if (100.0f >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7)))) {
            v6 = f32_max_x86(v6, 3.0f);
        }
    }
    v12 = a1->f0x160_f32;
    a1->f0x160_f32 = v6;
    a1->f0x180_8 = 1;
    if (!(as_f32((uint32_t)((uint128_t)as_u32(v12 - v6) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) > 1e-6f)) {
        return;
    }
    v13 = (struct s_140aac4f0_32 *)a1->f0x8_64;
    if (v13 == NULL) {
        return;
    }
    v14 = ((uint64_t)(sub_14074f4f0(v13->f0x9c_32)));
    if (v14 == 0) {
        return;
    }
    sub_140424c20(((void *)(v14)));
    return;
}

int8_t sub_140aac730(struct s_140aac730_0 *a1)
{
    uint64_t v1, v2, v10;
    bool v3;
    struct s_140aac730_32 *v4, *v6, *v11;
    uint128_t v5, v9, v12, v15, v16, v18;
    float v7, v8, v14;
    void *v13, *v17, *v19;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    v1 = sub_140aac970(a1);
    v2 = sub_144ec11b0(a1->f0x12f8_32, 8);
    v3 = (uint8_t)v1 != 0;
    if (!v3 && (uint8_t)v2 == 0) {
        return v2;
    }
    if (__builtin_expect(!!(v3), 0)) {
        sub_144fc6090(((struct s_1400044d0_16 *)(&local_a8)), ((struct s_1400016d0_33 *)(a1->f0x8_64)));
        *(uint128_t *)(((char *)((void *)a1)) + 3888) = local_a8;
    } else {
        v4 = (struct s_140aac730_32 *)a1->f0x12d8_64;
        if (v4 == NULL) {
            v4 = (struct s_140aac730_32 *)a1->f0x12d0_64;
        }
        v5 = sub_140ab2370(((struct s_1400016d0_33 *)(a1->f0x8_64)));
        v6 = (struct s_140aac730_32 *)a1->f0x12d8_64;
        if (v6 == NULL) {
            v6 = (struct s_140aac730_32 *)a1->f0x12d0_64;
        }
        v7 = as_f32((uint32_t)v5) * v6->f0x90_f32;
        v8 = v4->f0x94_f32;
        v9 = v_select32x4(insert128(v5, (uint32_t)-(int32_t)(v7 < v8), 0, 32), (uint128_t)as_u32(v8), (uint128_t)as_u32(f32_min_x86(v4->f0x98_f32, v7)));
        if (__builtin_expect(!!((uint8_t)sub_144ec11b0(a1->f0x12f8_32, 2) == 0 || (a1->f0x840_8 & 1) == 0 || !(as_f32((uint32_t)v9) > a1->f0x804_f32)), 1)) {
            sub_140aaca00(a1, &local_a8, v9);
            v10 = (uint64_t)&local_a8;
        } else {
            sub_144fc6090(((struct s_1400044d0_16 *)(&local_a8)), ((struct s_1400016d0_33 *)(a1->f0x8_64)));
            v10 = (uint64_t)&local_a8;
        }
        *(uint128_t *)(((char *)((void *)a1)) + 3888) = *(uint128_t *)v10;
        sub_140aadf40(a1, &local_a8);
        *(uint128_t *)(((char *)((void *)a1)) + 3920) = local_a8;
    }
    v11 = (struct s_140aac730_32 *)a1->f0x12d8_64;
    if (v11 == NULL) {
        v11 = (struct s_140aac730_32 *)a1->f0x12d0_64;
    }
    v12 = *(uint128_t *)(((char *)((void *)a1)) + 3888);
    v13 = ((char *)((void *)a1)) + 3904;
    v14 = v11->f0xb0_f32 * a1->f0x1300_f32;
    local_58 = *(uint128_t *)v13;
    v15 = (uint128_t)as_u32(f32_min_x86(1.0f, v14));
    v16 = v_shuffle32x4(v15, v15, 0, 0, 0, 0);
    local_48 = v16;
    local_68 = v12;
    sub_145180510(&local_a8, &local_48, &local_58, &local_68);
    v17 = ((char *)((void *)a1)) + 3920;
    *(uint128_t *)v13 = local_a8;
    *(uint128_t *)v17 = *(uint128_t *)(v3 ? (uint64_t)v13 : (uint64_t)v17);
    v18 = *(uint128_t *)(((char *)((void *)a1)) + ((uint32_t)((uint8_t)v1 ^ 1) << 4) + 3904);
    v19 = ((char *)((void *)a1)) + 3936;
    local_78 = v16;
    local_88 = *(uint128_t *)v19;
    local_98 = v18;
    v2 = sub_145180510(&local_a8, &local_78, &local_88, &local_98);
    *(uint128_t *)v19 = local_a8;
    return v2;
}

int8_t sub_140aac970(struct s_140aac970_0 *a1)
{
    uint8_t v1, v2;
    struct s_140aac970_32 *v3;
    float v4, v5;
    void *v6;
    uint128_t v7, v8;
    uint128_t local_38;

    v1 = a1->f0x131e_8;
    v2 = 1;
    if (__builtin_expect(!!((v1 & 4) != 0), 1)) {
        return v2;
    }
    if ((v1 & 0x10) == 0) {
        if (a1->f0x98_16 != 0) {
            v3 = (struct s_140aac970_32 *)a1->f0x12d8_64;
            if (v3 == NULL) {
                v3 = (struct s_140aac970_32 *)a1->f0x12d0_64;
            }
            v4 = v3->f0x64_f32;
            v5 = v4 + v4;
            sub_1454662d0(a1, &local_38);
            v6 = (void *)a1->f0x90_64;
            v7 = v_fsub32x4(local_38, *(uint128_u *)(((char *)(v6)) + 16));
            v8 = v_fmul32x4(v7, v7);
            v2 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7))) > v5 * v5;
        }
    } else {
        v2 = 0;
    }
    return v2;
}

void sub_140aaca00(struct s_140aaca00_0 *a1, void *a2, float a3)
{
    uint8_t v1;
    int64_t v2, v3;
    uint16_t v4;
    uint64_t v5, v7;
    void *v6;

    v1 = a1->f0x131e_8;
    if ((v1 & 4) != 0) {
        *(uint128_t *)a2 = *(uint128_t *)(((char *)((void *)a1)) + 3888);
        return;
    }
    if (__builtin_expect(!!((uint8_t)sub_144ec11b0(a1->f0x12f8_32, 8) == 0), 0)) {
        ((void (*)(FD_ANYARGS))sub_144f7ac60)(a2, 8); return;
    }
    if (__builtin_expect(!!((v1 & 0x10) == 0), 0)) {
        if (a1->f0x98_16 == 0) {
            ((void (*)(FD_ANYARGS))sub_144f7ac60)(a2, 8); return;
        }
        v2 = 0;
        v3 = 1;
    } else {
        v4 = a1->f0x68_16;
        v5 = (uint32_t)((uint64_t)v4 - 1);
        if (v4 != 0) {
            v6 = (void *)a1->f0x60_64;
            v7 = 0;
            while (!(*(float_u *)(((char *)(v6)) + (v7 << 3) + 4) >= a3)) {
                v7 = v7 + 1;
                if (v4 == v7) goto L_b9;
            }
            v5 = (uint32_t)v7;
        }
    L_b9:
        if ((int32_t)v5 < 0) {
            *(uint128_t *)a2 = *(uint128_t *)(((char *)((void *)a1)) + 3888);
            return;
        }
        if ((int32_t)v5 >= a1->f0x98_16) {
            *(uint128_t *)a2 = *(uint128_t *)(((char *)((void *)a1)) + 3888);
            return;
        }
        v2 = (uint32_t)v5 - 2;
        v3 = (uint32_t)(v5 + 2);
    }
    sub_145464f00(a1, a2, v2, v3); return;
}

void sub_140aacaf0(struct s_140aacaf0_0 *a1)
{
    struct s_140aacaf0_32 *v1;
    struct s_140aacaf0_33 *v2;
    int8_t v3, v5, v19, v20;
    struct s_140aacaf0_34 *v4;
    uint16_t v6, v7, v8, v10, v11, v12, v13;
    uint64_t v9, v14, v15, v16;
    uint128_t v17;
    struct s_140aacaf0_35 *v18;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    if ((int8_t)a1->f0x131e_8 < 0) {
        return;
    }
    if (__builtin_expect(!!((uint8_t)sub_144ec11b0(a1->f0x12f8_32, 2048) == 0), 1)) {
        return;
    }
    a1->f0xe8_16 = 0;
    v1 = (struct s_140aacaf0_32 *)a1->f0x8_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_140aacaf0_33 *)((void * (*)(FD_ANYARGS))sub_1450bd950)(v1->f0x9c_32, 0);
    if (v2 == NULL) {
        return;
    }
    if ((v2->f0x1d85_8 & 1) == 0 && v2->f0x76c_32 == 0) {
        return;
    }
    v3 = v2->f0x1d80_8;
    if (__builtin_expect(!!(v3 != 255), 0)) {
        v4 = (struct s_140aacaf0_34 *)((void * (*)(FD_ANYARGS))sub_14528cc50)(((char *)((void *)v2)) + (uint64_t)v3 * 24 + 1904, 0);
        if (v4 != NULL) goto L_b9;
    }
    v5 = v2->f0x1d81_8;
    if (v5 == 255) {
        return;
    }
    v4 = (struct s_140aacaf0_34 *)sub_14528cc50(((struct s_140b8b5a0_32 *)(((char *)((void *)v2)) + (uint64_t)v5 * 24 + 1904)));
    if (v4 == NULL) {
        return;
    }
L_b9:
    if (a1->f0xc8_16 == 0) {
        return;
    }
    v6 = a1->f0xca_16;
    v7 = a1->f0xea_16;
    if (v7 >= v6) {
        v8 = v7;
    } else {
        v9 = a1->f0xe0_64;
        if (__builtin_expect(!!(v9 == 0), 0)) {
            a1->f0xe8_32 = 0;
            v10 = v6;
            sub_141c3c0c0(((struct s_140abace0_1 *)(((char *)((void *)a1)) + 224)), v10, 0);
            v8 = a1->f0xea_16;
        } else {
            sub_144d9c130(v9);
            v11 = a1->f0xca_16;
            a1->f0xe0_64 = 0;
            a1->f0xe8_32 = 0;
            if (__builtin_expect(!!(v11 == 0), 0)) {
                v8 = 0;
            } else {
                v12 = v11;
                sub_141c3c0c0(((struct s_140abace0_1 *)(((char *)((void *)a1)) + 224)), v12, 0);
                v8 = a1->f0xea_16;
            }
        }
    }
    v13 = a1->f0xc8_16;
    if (v8 < v13) {
        sub_141c3c0c0(((struct s_140abace0_1 *)(((char *)((void *)a1)) + 224)), v13, a1->f0xe8_16);
    }
    a1->f0xe8_16 = v13;
    *(uint128_t *)a1->f0xe0_64 = *(uint128_t *)a1->f0xc0_64;
    if (a1->f0xc8_16 >= 2) {
        v14 = 16;
        v15 = 1;
        do {
            v16 = a1->f0xc0_64 + v14;
            v17 = *(uint128_t *)(v16 - 16);
            local_68 = *(uint128_t *)v16;
            local_78 = v17;
            sub_1424cb490(((struct s_140014c20_0 *)(&local_58)), v4->f0x1204_32, ((void *)(v4->f0x1208_64)), ((struct s_140001550_33 *)(&local_78)), ((uint64_t)(&local_68)));
            v15 = v15 + 1;
            *(uint128_t *)(a1->f0xe0_64 + v14) = local_58;
            v14 = v14 + 16;
        } while (v15 < a1->f0xc8_16);
    }
    v18 = (struct s_140aacaf0_35 *)a1->f0x12d8_64;
    if (v18 == NULL) {
        v18 = (struct s_140aacaf0_35 *)a1->f0x12d0_64;
    }
    v19 = v18->f0xe0_8;
    v20 = v19;
    while (v20 != 0) {
        sub_145465fb0(((struct s_140abace0_1 *)(((char *)((void *)a1)) + 224)));
        v20 = v20 - 1;
    }
    return;
}

void sub_140aacd50(struct s_140aacd50_0 *a1)
{
    uint8_t v1;
    int16_t v2;
    struct s_140aacd50_33 *v3;
    int64_t v4, v8;
    uint64_t v5, v6, v16, v19;
    uint128_t v7, v12, v15;
    uint32_t v9;
    void *v10, *v11, *v13, *v17, *v18;
    v256_t v14;
    uint64_t local_208;
    uint8_t local_200[68];
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint8_t local_198[16];
    uint8_t local_188[16];
    uint8_t local_178[16];
    uint8_t local_168[260];

    if (__builtin_expect(!!((uint8_t)sub_144ec11b0(a1->f0x12f8_32, 1024) == 0), 1)) {
        a1->f0x12c4_8 = 0;
        a1->f0x131f_8 = a1->f0x131f_8 & 0xfb;
    } else {
        v1 = a1->f0x131f_8;
        if (a1->f0x1314_8 == 3) {
            if ((v1 & 4) == 0) {
                a1->f0x131f_8 = v1 | 4;
                a1->f0x12c4_8 = 0;
                v2 = a1->f0x18_16;
                if (v2 == 0) {
                    return;
                }
                *(uint64_u *)local_200 = 0;
                *(uint32_u *)&local_168[256] = 0;
                *(uint8_t *)&local_168[101] = 0;
                *(uint8_t *)&local_168[133] = 0;
                *(uint8_t *)&local_168[165] = 0;
                *(uint8_t *)&local_168[197] = 0;
                *(uint8_t *)&local_168[229] = 0;
                *(v256_u *)local_168 = v256(0, 0, 0, 0);
                *(v256_u *)&local_168[16] = v256(0, 0, 0, 0);
                *(uint32_u *)&local_168[48] = 0xffffffff;
                *(uint64_u *)&local_200[8] = 0xffffffffffff;
                *(uint32_u *)&local_200[16] = 0;
                *(v256_u *)&local_168[64] = v256(0, 0, 0, 0);
                *(v256_u *)&local_200[24] = v256(0, 0, 0, 0);
                *(uint32_u *)&local_200[56] = 0;
                *(uint8_t *)&local_200[60] = 1;
                *(uint32_u *)&local_200[64] = 0xffffffff;
                v3 = (struct s_140aacd50_33 *)sub_145238d70(*(uint32_u *)(a1->f0x8_64 + 156));
                if (v3 != NULL) {
                    *(uint32_u *)&local_200[16] = v3->f0x60_32;
                    *(uint64_u *)&local_200[8] = v3->f0x58_64;
                }
                if (v2 == 1) {
                    return;
                }
                v4 = (uint64_t)v2 - 1;
                v5 = v2 > 2 ? (uint32_t)v2 : 2;
                local_208 = (uint64_t)a1 + 4688;
                v6 = 16;
                v7 = 0;
                v8 = 1;
                v9 = 0;
                do {
                    v10 = (void *)a1->f0x10_64;
                    v11 = ((char *)(v10)) + v6;
                    v7 = v_fadd32x4(v7, v_fsub32x4(*(uint128_t *)v11, *(uint128_u *)(((char *)(v11)) - 16)));
                    v12 = v_fmul32x4(v7, v7);
                    if (((2.25f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7)))) & (v8 < v4)) != 0) goto continue_b11;
                    local_1a8 = *(uint128_t *)(((char *)(v10)) + ((uint64_t)v9 << 4));
                    local_1b8 = v7;
                    if ((uint32_t)sub_140aad090(&local_1a8, &local_1b8, ((struct s_1403aba90_2 *)(local_200)), ((struct s_1403aba90_3 *)(local_168))) == 0) {
                        *(uint128_t *)local_208 = *(uint128_t *)local_168;
                        *(uint128_t *)(((char *)((void *)a1)) + 4704) = *(uint128_t *)&local_168[64];
                        *(uint128_t *)(((char *)((void *)a1)) + 4720) = *(uint128_t *)&local_168[80];
                        *(uint128_t *)(((char *)((void *)a1)) + 4736) = *(uint128_t *)&local_168[16];
                        v13 = *(ptr_u *)&local_168[32];
                        if (v13 != NULL) {
                            v14 = *(v256_u *)v13;
                            *(v256_u *)(((char *)((void *)a1)) + 4764) = *(v256_u *)(((char *)(v13)) + 12);
                            *(v256_u *)(((char *)((void *)a1)) + 4752) = v14;
                        }
                        v15 = *(uint128_t *)local_168;
                        a1->f0x12c4_8 = 1;
                        v16 = (uint64_t)local_198;
                        v17 = ((char *)((void *)a1)) + 4800;
                        v18 = ((char *)((void *)a1)) + 4796;
                        goto L_b19;
                    }
                    *(uint64_u *)&local_200[8] = 0xffffffffffff;
                    v19 = *(uint64_u *)&local_168[32];
                    *(uint32_u *)&local_200[16] = 0;
                    *(uint64_u *)&local_200[24] = v19;
                    v7 = 0;
                    v9 = v8;
                continue_b11:
                    v8 = v8 + 1;
                    v6 = v6 + 16;
                } while (v5 != (uint64_t)v8);
                return;
            }
            if (a1->f0x12c4_8 != 1) {
                return;
            }
            v15 = *(uint128_t *)(((char *)((void *)a1)) + 4688);
            v16 = (uint64_t)local_188;
            v17 = ((char *)((void *)a1)) + 4800;
            v18 = ((char *)((void *)a1)) + 4796;
        } else {
            a1->f0x131f_8 = v1 & 0xfb;
            if (a1->f0x12c4_8 != 1) {
                return;
            }
            v15 = *(uint128_t *)(((char *)((void *)a1)) + 4688);
            v16 = (uint64_t)local_178;
            v17 = ((char *)((void *)a1)) + 4800;
            v18 = ((char *)((void *)a1)) + 4796;
        }
    L_b19:
        *(uint128_t *)v16 = v15;
        sub_140ab2210(a1, ((void *)(v16)), v17, v18);
    }
    return;
}

int32_t sub_140aad090(void *a1, void *a2, struct s_1403aba90_2 *a3, struct s_1403aba90_3 *a4)
{
    uint64_t local_20;
    uint128_t local_18;

    local_20 = *(uint64_u *)a2;
    local_18 = *(uint128_t *)a1;
    return sub_140aad0c0(&local_18, &local_20, a3, a4);
}

int32_t sub_140aad0c0(void *a1, void *a2, struct s_1403aba90_2 *a3, struct s_1403aba90_3 *a4)
{
    uint128_t v1;
    uint64_t v2;
    uint128_t local_48;
    uint128_t local_38;

    sub_140004b40(((struct s_140004b40_0 *)(&g_14a9b3f60)));
    local_38 = *(uint128_t *)a1;
    v1 = *(uint64_u *)a2;
    local_48 = v1;
    v2 = sub_1403aba90(((struct s_1403785b0_1 *)(&local_38)), &local_48, a3, a4);
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14a9b3f60)));
    return v2;
}

void sub_140aad130(struct s_140aad130_0 *a1)
{
    uint16_t v1;
    uint64_t v2, v3;
    uint128_t v4, v7, v8, v9, v10, v11, v12;
    void *v5, *v6;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;

    if ((uint8_t)sub_144ec11b0(a1->f0x12f8_32, 4096) != 0) {
        v1 = a1->f0xc8_16;
        if (v1 < 3) {
            return;
        }
        a1->f0x118_16 = 0;
        a1->f0x128_16 = 0;
        v2 = (uint64_t)((v1 < 5 ? (uint32_t)v1 : 5) - 1) << 4;
        v3 = 0;
        v4 = 0;
        do {
            v5 = (void *)a1->f0xc0_64;
            v6 = ((char *)(v5)) + v3;
            v7 = v_shuffle32x4(v_fsub32x4(*(uint128_t *)(((char *)(v6)) + 16), *(uint128_u *)v6), 0, 0, 1, 6, 3);
            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v7, 0)) & 7) != 0) {
                v8 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
                v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
                v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
                v11 = rsqrtps(v10);
                v12 = v_fcmp_olt32x4(0, v10) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v11, v11), v10), u128(0x3f0000003f000000, 0x3f0000003f000000)), v11, v11), v7);
            } else {
                sub_140aad320(a1, &local_78);
                v12 = local_78;
                v5 = (void *)a1->f0xc0_64;
            }
            local_88 = v12;
            local_98 = *(uint128_t *)(((char *)(v5)) + v3);
            sub_140aad7c0(a1, ((struct s_140005a50_0 *)(&local_98)), &local_88, v4);
            v3 = v3 + 16;
            v4 = insert128(v4, as_u32(as_f32((uint32_t)v4) + a1->f0x12f4_f32), 0, 32);
        } while (v2 != v3);
        sub_140aafd60(a1, ((struct s_140aafd60_1 *)(((char *)((void *)a1)) + 4560)), ((struct s_140040120_33 *)(((char *)((void *)a1)) + 272)), ((struct s_140040120_33 *)(((char *)((void *)a1)) + 288))); return;
    }
    a1->f0x1200_8 = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 4560) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 4576) = 0xbf800000;
    *(uint64_u *)(((char *)((void *)a1)) + 4584) = 0xbf800000bf800000;
    a1->f0x11f0_64 = 0xbf800000;
    a1->f0x11f8_64 = 0;
    return;
}

void sub_140aad320(struct s_140aad320_0 *a1, void *a2)
{
    struct s_140aad3b0_1 *v1;
    void *v2;
    uint128_t v3, v4, v5, v6, v7;

    v1 = (struct s_140aad3b0_1 *)a1->f0x8_64;
    if (v1 != NULL) {
        sub_140aad3b0(a2, v1); return;
    }
    if (__builtin_expect(!!(a1->f0x18_16 < 2), 0)) {
        *(uint128_t *)a2 = 0;
        return;
    }
    v2 = (void *)a1->f0x10_64;
    v3 = v_fsub32x4(*(uint128_t *)(((char *)(v2)) + 16), *(uint128_u *)v2);
    v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v7 = rsqrtps(v6);
    *(uint128_t *)a2 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v6) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v7, v7), v6), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v7, v7), v3);
    return;
}

void sub_140aad3b0(void *a1, struct s_140aad3b0_1 *a2)
{
    struct s_140aad3b0_32 *v1;
    struct s_144fb8210_0 *v2;

    if (a2 == NULL) {
        *(uint128_t *)a1 = 0;
    } else {
        v1 = (struct s_140aad3b0_32 *)sub_144d9f7c0(a2->f0x9c_32);
        if (v1 != NULL) {
            if (__builtin_expect(!!((uint8_t)sub_144db68c0(v1->f0x1708_32) != 0), 0)) {
                v2 = (struct s_144fb8210_0 *)sub_144edcb10(v1);
            } else {
                v2 = (struct s_144fb8210_0 *)sub_144e2c880(v1);
            }
            sub_144fb81a0(v2, a1, 1); return;
        }
        *(uint128_t *)a1 = *(uint128_t *)(((char *)((void *)a2)) + 80);
    }
    return;
}

void sub_140aad430(struct s_140aad430_0 *a1)
{
    struct s_140aad430_32 *v1;
    struct s_140aad430_33 *v2;
    uint16_t v3, v4, v5, v7, v8, v9, v10, v11, v16;
    uint64_t v6, v12, v13, v14, v15, v18, v19, v20, v24;
    void *v17, *v23;
    uint128_t v21;
    struct s_140aad430_34 *v22;
    uint64_t local_188;
    uint64_t local_180;
    uint8_t local_178[48];
    uint128_t local_148;
    uint8_t local_138[32];
    uint8_t local_110[24];
    uint8_t local_f8[96];

    if (__builtin_expect(!!((int8_t)a1->f0x131e_8 < 0), 1)) {
        return;
    }
    if ((uint8_t)sub_144ec11b0(a1->f0x12f8_32, 0x4000) == 0) {
        return;
    }
    v1 = (struct s_140aad430_32 *)a1->f0x8_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_140aad430_33 *)((void * (*)(FD_ANYARGS))sub_1450bd950)(v1->f0x9c_32, 0);
    if (__builtin_expect(!!(v2 == NULL), 1)) {
        return;
    }
    a1->f0x148_16 = 0;
    if (a1->f0xc8_16 == 0) {
        return;
    }
    v3 = a1->f0xca_16;
    local_188 = (uint64_t)&a1->f0x140_64;
    v4 = a1->f0x14a_16;
    if (v4 >= v3) {
        v5 = v4;
    } else {
        v6 = *(uint64_u *)local_188;
        if (__builtin_expect(!!(v6 == 0), 0)) {
            a1->f0x14a_16 = 0;
            v7 = v3;
            sub_1424cb370(((struct s_140145b90_0 *)(local_188)), v7, 0);
            v5 = a1->f0x14a_16;
        } else {
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v6, 0);
            v8 = a1->f0xca_16;
            a1->f0x140_64 = 0;
            a1->f0x148_32 = 0;
            if (v8 == 0) {
                v5 = 0;
            } else {
                v9 = v8;
                sub_1424cb370(((struct s_140145b90_0 *)(local_188)), v9, 0);
                v5 = a1->f0x14a_16;
            }
        }
    }
    v10 = a1->f0xc8_16;
    if (v5 >= v10) {
        v11 = v10;
    } else {
        sub_1424cb370(((struct s_140145b90_0 *)(local_188)), v10, a1->f0x148_16);
        v11 = a1->f0xc8_16;
    }
    a1->f0x148_16 = v10;
    if (v11 == 0) {
        return;
    }
    v12 = 64;
    v13 = 0;
    v14 = 0;
    do {
        v15 = a1->f0x140_64 + v12;
        *(uint8_t *)(v15 - 64) = 0;
        sub_143bdc520(((void *)(v15 - 48)));
        *(uint128_t *)v15 = 0;
        *(uint64_u *)(v15 - 16) = 0;
        v13 = v13 + 1;
        *(uint128_t *)(a1->f0x140_64 + v12) = *(uint128_t *)(a1->f0xc0_64 + v14);
        v16 = a1->f0xc8_16;
        v12 = v12 + 80;
        v14 = v14 + 16;
    } while (v13 < v16);
    if (((v2->f0x76c_32 == 0) | (v16 < 2)) != 0) {
        return;
    }
    v17 = ((char *)((void *)v2)) + 7568;
    local_180 = (uint64_t)v2 + 1896;
    v18 = 16;
    v19 = 0;
    v20 = 1;
    do {
        v21 = *(uint128_t *)(a1->f0xc0_64 + v18);
        sub_141563080(((struct s_140001830_35 *)(local_f8)));
        *(uint64_u *)local_f8 = a1->f0x8_64;
        *(uint128_t *)&local_f8[80] = v21;
        *(v256_u *)&local_f8[32] = *(v256_u *)v17;
        ((struct class_1464763b0 *)((struct class_1464763b0 *)local_110))->ctor();
        *(uint64_u *)&local_178[16] = 0;
        *(ptr_u *)local_178 = local_110;
        *(ptr_u *)&local_178[8] = local_f8;
        *(uint64_u *)&local_110[16] = 0x3f0000003e800000;
        *(ptr_u *)&local_178[24] = (void *)sub_1439ab340;
        *(ptr_u *)&local_178[32] = (void *)sub_1439ab370;
        *(ptr_u *)&local_178[40] = (void *)sub_1400efa10;
        v22 = (struct s_140aad430_34 *)sub_1400ef050(((struct s_140001550_33 *)(local_180)), ((struct s_1400ef050_1 *)(local_178)));
        if (v22 == NULL) goto continue_b21;
        local_148 = v21;
        sub_145491cd0(v22->f0x1204_32, ((void *)(v22->f0x1208_64)), local_138, &local_148);
        if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(*(uint128_u *)local_138 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) goto continue_b21;
        if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(*(uint128_u *)&local_138[16] & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0) {
            v23 = (void *)local_188;
            v24 = *(uint64_u *)v23 + v19;
            *(uint8_t *)(v24 + 80) = 1;
            *(v256_u *)(v24 + 96) = *(v256_u *)local_138;
            *(ptr_u *)(*(uint64_u *)v23 + v19 + 128) = v22;
        }
    continue_b21:
        v20 = v20 + 1;
        v18 = v18 + 16;
        v19 = v19 + 80;
    } while (v20 < a1->f0xc8_16);
    return;
}

int32_t sub_140aad7c0(struct s_140aad7c0_0 *a1, struct s_140aad7c0_1 *a2, void *a3, float a4)
{
    struct s_140aad7c0_32 *v1;
    uint32_t v2, v21, v24, v25, v49, v60;
    float v3, v4, v41, v51;
    uint128_t v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v20, v26, v27, v28, v29, v30, v31,
        v32, v33, v34, v35, v36, v37, v38, v39, v40, v42, v43, v44, v45, v46;
    uint64_t v17, v18, v22, v47, v48, v53, v58;
    struct s_140aad7c0_33 *v19;
    struct s_140aad7c0_34 *v23;
    struct s_140aad7c0_35 *v50;
    uint16_t v52, v57;
    void *v54, *v56, *v59, *v62;
    v256_t v55, v61;
    uint8_t local_208[16];
    uint8_t local_1f8[48];
    uint8_t local_1c8[32];
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint8_t local_178[64];
    uint128_t local_138;
    uint8_t local_128[64];

    v1 = (struct s_140aad7c0_32 *)a1->f0x12d8_64;
    if (v1 == NULL) {
        v1 = (struct s_140aad7c0_32 *)a1->f0x12d0_64;
    }
    v2 = *(uint128_u *)&g_1492504f4;
    v3 = v1->f0x64_f32;
    v4 = v1->f0x88_f32;
    local_138 = *(uint128_t *)a3;
    sub_1452445a0(local_128, &local_138);
    v5 = *(uint128_t *)local_128;
    v6 = *(uint128_t *)&local_128[16];
    v7 = *(uint128_t *)&local_128[32];
    v8 = a2->f0x0_32;
    v9 = a2->f0x4_32;
    v10 = a2->f0x8_32;
    *(uint8_t *)&local_128[52] = 0;
    *(v256_u *)local_128 = v256(0, 0, 0, 0);
    *(v256_u *)&local_128[16] = v256(0, 0, 0, 0);
    *(uint8_t *)&local_178[52] = 0;
    *(v256_u *)local_178 = v256(0, 0, 0, 0);
    *(v256_u *)&local_178[16] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_128[48] = 0xbf800000;
    *(uint32_u *)&local_178[48] = 0xbf800000;
    if (__builtin_expect(!!(a1->f0x134_32 != 0), 0)) {
        v11 = v_shuffle32x4(v5, v7, 0, 4, 1, 5);
        v12 = v_shuffle32x4(v6, 0, 0, 4, 1, 5);
        v13 = v_shuffle32x4(v11, v12, 0, 4, 1, 5);
        v14 = v_shuffle32x4(v11, v12, 2, 6, 3, 7);
        v15 = v_shuffle32x4(v_shuffle32x4(v5, v7, 2, 6, 3, 7), v_shuffle32x4(v6, 0, 2, 6, 3, 7), 0, 4, 1, 5);
        *(uint128_t *)&local_1c8[16] = v15;
        v16 = v2;
        *(uint128_t *)&local_1f8[32] = v_shuffle32x4(v16, v16, 0, 0, 0, 0);
        v17 = 0;
        v18 = 0;
        for (;;) {
            v19 = (struct s_140aad7c0_33 *)sub_144eae720(((struct s_1400854e0_0 *)(a1->f0x138_64 + v17)));
            if (v19 != NULL) {
                sub_144edb2c0(v19, local_1f8, 0);
                sub_1451c7370(v19, local_1c8);
                v20 = v_fmuladd32x4(*(uint128_t *)&local_1f8[32], *(uint128_t *)local_1c8, *(uint128_u *)local_1f8);
                sub_1453167c0(v19, ((struct s_1400854e0_0 *)(local_1f8)));
                if (*(uint64_u *)local_1f8 != 0) {
                    v21 = *(uint32_u *)&local_1f8[16];
                    v22 = (uint64_t)v21 & 0x1ffff;
                    if (v22 != 0x1ffff) {
                        v23 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v21 >> 17) & 0x1f) << 3))));
                        if (v23 == NULL) goto L_b15;
                        v24 = *(uint32_u *)(v23->f0x28_64 + (v22 << 2));
                        if (((v24 >> 17) & 0x3ff) != v21 >> 22) goto L_b15;
                        v25 = v23->f0x30_32;
                        if ((v24 & v25) != v25) goto L_b15;
                        if (v23->f0x0_64 == 0) goto L_b15;
                    }
                    *(uint128_t *)local_208 = (uint128_t)as_u32(v3) ^ u128(0x8000000080000000, 0x8000000080000000);
                    sub_144edb2c0(((struct s_1400854e0_0 *)(local_1f8)), local_1c8, 0);
                    sub_1451c7370(((struct s_1400854e0_0 *)(local_1f8)), &local_188);
                    v26 = v_fadd32x4(v_fmuladd32x4(local_188, *(uint128_u *)&local_1f8[32], v_fneg32x4(v20)), *(uint128_u *)local_1c8);
                    v27 = *(uint128_t *)a2;
                    v28 = v_shuffle32x4(v_fmul32x4(v26, v26), 0, 0, 1, 2, 7);
                    v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
                    v30 = v_shuffle32x4(v_fmul32x4(v26, v_fsub32x4(v27, v20)), 0, 0, 1, 2, 7);
                    v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
                    v32 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
                    v33 = rcpps(v32);
                    v34 = v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v32) & v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v32, v33, u128(0xbf800000bf800000, 0xbf800000bf800000))), v33, v33), v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7))), 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
                    v35 = v_fmuladd32x4(v34, v26, v20);
                    v36 = (uint32_t)v35;
                    v37 = v_fmuladd32x4(v_shuffle32x4(v35, v35, 2, 2, 6, 6), *(uint128_u *)&local_1c8[16], v_fmuladd32x4(v14, v_shuffle32x4(v35, v35, 1, 1, 5, 5), v_fmuladd32x4(v13, v_shuffle32x4(v36, v36, 0, 0, 0, 0), v_fmuladd32x4(v_fneg32x4(v15), v_shuffle32x4(v10, v10, 0, 0, 0, 0), v_fneg32x4(v_fmuladd32x4(v14, v_shuffle32x4(v9, v9, 0, 0, 0, 0), v_fmul32x4(v13, v_shuffle32x4(v8, v8, 0, 0, 0, 0))))))));
                    if (__builtin_expect(!!(!(as_f32((uint32_t)*(uint128_t *)local_208) > as_f32((uint32_t)v_shuffle32x4(v37, v37, 1, 1, 3, 3)))), 1)) {
                        if (!(v3 > f32_max_x86(as_f32((uint32_t)(v37 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v37)))) {
                            v38 = v_shuffle32x4(v_fsub32x4(v35, v27), 0, 0, 1, 6, 3);
                            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v38, 0)) & 7) != 0) {
                                v39 = v_fmul32x4(v38, v38);
                                v40 = v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7));
                                v41 = as_f32(rsqrtss((uint32_t)v40));
                                v42 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v40)), 0, 32) & insert128(v40, as_u32(f32_fma(f32_fma(v41 * v41 * as_f32((uint32_t)v40), -0.5f, 0.5f), v41, v41) * as_f32((uint32_t)v40)), 0, 32);
                                *(uint128_t *)local_208 = v42;
                                if (!(as_f32((uint32_t)v42) > v4)) {
                                    sub_1451c7370(v19, &local_198);
                                    v43 = v_shuffle32x4(v_fmul32x4(v38, local_198), 0, 0, 1, 2, 7);
                                    v44 = v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7));
                                    if (0.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7)))) {
                                        sub_1451c7370(((struct s_1400854e0_0 *)(local_1f8)), &local_1a8);
                                        v45 = v_shuffle32x4(v_fmul32x4(v38, local_1a8), 0, 0, 1, 2, 7);
                                        v46 = v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7));
                                        if (0.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7)))) goto L_b15;
                                    }
                                    v47 = 0.0f > as_f32((uint32_t)v37) ? (uint64_t)local_128 : (uint64_t)local_178;
                                    v48 = v47 + 52;
                                    if (*(uint8_t *)v48 == 1) {
                                        if (!(*(float_u *)(v47 + 44) > *(float_u *)local_208)) goto L_b15;
                                    }
                                    *(uint8_t *)v48 = 1;
                                    v49 = *(uint128_t *)local_208;
                                    *(float_u *)(v47 + 32) = a4;
                                    *(uint32_u *)(v47 + 44) = v49;
                                    v50 = ((struct s_140093430_1 *)(*(ptr_u *)local_1f8));
                                    *(uint128_t *)(v47 + 16) = *(uint128_t *)a2;
                                    *(uint128_t *)v47 = v35;
                                    v51 = *(float_u *)(v19->f0x0_64 + 72);
                                    *(float_u *)(v47 + 48) = f32_fma(v50->f0x48_f32 - v51, as_f32((uint32_t)v34), v51);
                                }
                            }
                        }
                    }
                }
            }
        L_b15:
            v18 = v18 + 1;
            v17 = v17 + 40;
            if (v18 >= a1->f0x134_32) break;
        }
    }
    v52 = a1->f0x118_16;
    if (v52 == a1->f0x11a_16) {
        sub_140abaa80(((struct s_140145b90_0 *)(((char *)((void *)a1)) + 272)), (uint64_t)v52 + 16, v52);
        v53 = a1->f0x118_16;
    } else {
        v53 = v52;
    }
    v54 = (void *)a1->f0x110_64;
    a1->f0x118_16 = v53 + 1;
    v55 = *(v256_u *)local_128;
    v56 = ((char *)(v54)) + ((uint32_t)(uint16_t)v53 << 6);
    *(v256_u *)(((char *)(v56)) + 32) = *(v256_u *)&local_128[32];
    *(v256_u *)v56 = v55;
    v57 = a1->f0x128_16;
    if (v57 == a1->f0x12a_16) {
        sub_140abaa80(((struct s_140145b90_0 *)(((char *)((void *)a1)) + 288)), (uint64_t)v57 + 16, v57);
        v58 = a1->f0x128_16;
    } else {
        v58 = v57;
    }
    v59 = (void *)a1->f0x120_64;
    a1->f0x128_16 = v58 + 1;
    v60 = (uint32_t)(uint16_t)v58 << 6;
    v61 = *(v256_u *)local_178;
    v62 = ((char *)(v59)) + v60;
    *(v256_u *)(((char *)(v62)) + 32) = *(v256_u *)&local_178[32];
    *(v256_u *)v62 = v61;
    return v60;
}

void sub_140aadde0(struct s_140aadde0_0 *a1)
{
    struct s_140ab2370_0 *v1;
    uint128_t v2, v4, v8, v9, v10;
    float v3, v5, v6, v7;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    if (__builtin_expect(!!(a1->f0x118c_8 != 1), 1)) {
        return;
    }
    v1 = (struct s_140ab2370_0 *)a1->f0x8_64;
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        local_58 = *(uint128_t *)a1->f0x10_64;
    } else {
        local_48 = *(uint128_t *)(((char *)((void *)v1)) + 112);
        sub_144dc3790(&local_48, &local_58);
    }
    v2 = v_fsub32x4(*(uint128_t *)(((char *)((void *)a1)) + 4448), local_58);
    v3 = as_f32((uint32_t)v_shuffle64x2(v2, v2, 1, 2));
    if (!(f32_max_x86(as_f32(as_u32(v3) ^ 0x80000000), v3) > 0.5f)) {
        v4 = v_fmul32x4(v2, v2);
        v5 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7)));
        v6 = as_f32(rsqrtss(as_u32(v5)));
        v7 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v5) & as_u32(f32_fma(f32_fma(v6 * v6 * v5, -0.5f, 0.5f), v6, v6) * v5));
        if (!(v7 > 2.0f)) {
            sub_140aad320(a1, &local_38);
            v8 = v_shuffle32x4(v_fmul32x4(*(uint128_t *)(((char *)((void *)a1)) + 4432), local_38), 0, 0, 1, 2, 7);
            v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
            if (__builtin_expect(!!(!(0.7f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7))))), 0)) {
                a1->f0x1184_f32 = v7;
                v10 = sub_140ab2370(((struct s_1400016d0_33 *)(a1->f0x8_64)));
                a1->f0x1180_32 = v_select32x4(insert128(v10, (uint32_t)-(int32_t)(as_f32((uint32_t)v10) == 0.0f), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000), (uint128_t)as_u32(a1->f0x1184_f32 / as_f32((uint32_t)v10)));
                return;
            }
        }
    }
    a1->f0x118c_8 = 0;
    return;
}

void sub_140aadf40(struct s_140aadf40_0 *a1, void *a2)
{
    uint16_t v1, v10;
    struct s_140aadf40_32 *v2;
    float v3, v4, v7, v14, v16, v21, v22, v25, v30;
    void *v5, *v11, *v17;
    uint64_t v6, v13;
    uint128_t v8, v9, v15, v18, v19, v23, v24, v26, v27, v28, v29, v31, v32, v33, v34;
    struct s_140aadf40_33 *v12;
    uint32_t v20;
    uint8_t local_138[32];
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;

    v1 = a1->f0x38_16;
    if (__builtin_expect(!!(v1 < 2), 1)) {
        sub_144f7ac60(a2); return;
    }
    v2 = (struct s_140aadf40_32 *)a1->f0x30_64;
    if ((v2->f0x70_8 & 1) != 0) {
        if (v2->f0x68_f32 >= 0.95f && (v2->f0xf0_8 & 1) != 0 && v2->f0xe8_f32 >= 0.95f && (v3 = v2->f0x58_f32 - v2->f0xd8_f32, v4 = f32_max_x86(as_f32(as_u32(v3) ^ 0x80000000), v3), 0.02f > f32_max_x86(as_f32(as_u32(v4) ^ 0x80000000), v4))) {
            sub_144f7ac60(a2); return;
        }
    }
    v5 = ((char *)((void *)v2)) + 240;
    v6 = (uint64_t)v1 - 1;
    v7 = 0.0f;
    while ((*(uint8_t *)v5 & 1) != 0) {
        v8 = v_fsub32x4(*(uint128_t *)(((char *)(v5)) - 32), *(uint128_u *)(((char *)(v5)) - 160));
        v9 = v_fmul32x4(v8, v8);
        v7 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7))) + v7;
        if (v6 == 1) break;
        v5 = ((char *)(v5)) + 128;
        v6 = v6 - 1;
    }
    v10 = a1->f0x98_16;
    if (v10 == 0) {
        sub_144f7ac60(a2); return;
    }
    v11 = (void *)a1->f0x90_64;
    v12 = (struct s_140aadf40_33 *)a1->f0x8_64;
    *(uint64_u *)&local_138[24] = (uint64_t)((uint32_t)v10 << 4) * 9;
    v13 = 0;
    v14 = 0.0f;
    v15 = 0;
    v16 = 0.0f;
    for (;;) {
        v17 = ((char *)(v11)) + v13;
        if (*(uint8_t *)(((char *)(v17)) + 128) != 1) {
            sub_144f7ac60(local_138);
        } else {
            v18 = *(uint128_t *)(((char *)(v17)) + 32);
            v19 = *(uint128_t *)(((char *)((void *)v12)) + 112);
            v20 = v12->f0x9c_32;
            local_108 = *(uint128_t *)(((char *)(v17)) + 16);
            local_f8 = v19;
            local_118 = v18;
            sub_144fc6580(local_138, &local_f8, v20, &local_108, ((uint64_t)(&local_118)));
        }
        v21 = *(float_u *)&local_138[8];
        if (!(f32_max_x86(as_f32(as_u32(v21) ^ 0x80000000), v21) >= 0.05f)) {
            v22 = v16;
            break;
        }
        v23 = v_fsub32x4(*(uint128_t *)(((char *)(v17)) + 32), *(uint128_u *)(((char *)(v17)) + 16));
        v24 = v_fmul32x4(v23, v23);
        v25 = v14 + as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7)));
        v14 = v25;
        if (v25 >= v7) {
            v22 = v16;
            break;
        }
        v26 = v_shuffle32x4(v24, 0, 0, 1, 2, 7);
        v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
        v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
        v29 = rsqrtps(v28);
        v30 = as_f32((uint32_t)v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v28) & (uint32_t)v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v29, v29), v28), u128(0x3f0000003f000000, 0x3f0000003f000000)), v29, v29), v28));
        v15 = v_fmuladd32x4(v_shuffle32x4((uint128_t)as_u32(v30), (uint128_t)as_u32(v30), 0, 0, 0, 0), *(uint128_u *)local_138, v15);
        v22 = v16 + v30;
        v16 = v22;
        if (v22 > 0.2f) break;
        v13 = v13 + 144;
        if (*(uint64_u *)&local_138[24] == v13) break;
    }
    if (!(0.2f > v22)) {
        if (((uint8_t)movemask32x4(v_fcmp_oeq32x4(v15, 0)) & 7) != 7) {
            v31 = v_shuffle32x4(v_fmul32x4(v15, v15), 0, 0, 1, 2, 7);
            v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
            v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
            v34 = rsqrtps(v33);
            *(uint128_t *)a2 = v_fcmp_olt32x4(0, v33) & v_fmul32x4(v15, v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v34, v34), v33), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v34, v34));
            return;
        }
    }
    sub_144f7ac60(a2); return;
}

void sub_140aae330(struct s_140aae330_0 *a1)
{
    void *rbx;
    void *v1, *v8, *v13, *v14, *v16, *v21, *v22, *v31, *v36, *v39, *v46, *v49;
    struct s_140aae330_32 *v2;
    uint64_t v3, v7, v10, v11, v17, v20, v23, v30, v35, v38, v44, v45, v47, v48;
    uint128_t v4, v6, v24, v26, v27, v28, v29, v32, v34;
    uint16_t v5, v12, v19, v25, v33, v37, v40, v41, v42, v43;
    uint8_t v9, v18, v50, v51;
    uint32_t v15;
    uint64_t local_70;

    v1 = (void *)a1->f0x12d8_64;
    if (v1 == NULL) {
        v1 = (void *)a1->f0x12d0_64;
    }
    if (__builtin_expect(!!(*(uint8_t *)(((char *)(v1)) + 2) == 1), 0)) {
        sub_141ce5ea0(((struct s_140abace0_1 *)(((char *)((void *)a1)) + 192)), ((struct s_140040120_33 *)(((char *)((void *)a1)) + 16))); return;
    }
    if (__builtin_expect(!!((uint8_t)sub_145466270(a1) != 0), 0)) {
        if ((uint8_t)sub_145466360(a1, 1) == 0) {
            return;
        }
        a1->f0xc8_16 = 0;
        v2 = (struct s_140aae330_32 *)a1->f0x12e0_64;
        if (v2->f0x8_16 != 0) {
            rbx = (void *)48;
            v3 = 0;
            for (;;) {
                v4 = *(uint128_t *)(((char *)(rbx)) + v2->f0x0_64);
                v5 = a1->f0xc8_16;
                v6 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v4, v4, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                if (v5 != a1->f0xca_16) {
                    v7 = v5;
                } else {
                    sub_141c3c0c0(((struct s_140abace0_1 *)(((char *)((void *)a1)) + 192)), (uint64_t)v5 + 16, v5);
                    v7 = a1->f0xc8_16;
                }
                v8 = (void *)a1->f0xc0_64;
                a1->f0xc8_16 = v7 + 1;
                *(uint128_t *)(((char *)(v8)) + ((uint32_t)(uint16_t)v7 << 4)) = v_fmuladd32x4(v_shuffle64x2(v6, v6, 1, 3), 0x4200000042000000, v4);
                v9 = a1->f0x840_8;
                if ((v9 & 4) != 0 && (v9 & 1) != 0 && v3 == a1->f0x830_32) break;
                v2 = (struct s_140aae330_32 *)a1->f0x12e0_64;
                v3 = v3 + 1;
                rbx = ((char *)(rbx)) + 128;
                if (v3 >= v2->f0x8_16) break;
            }
        }
    } else {
        if ((uint8_t)sub_145466360(a1, 4) == 0) {
            return;
        }
        a1->f0xc8_16 = 0;
        if (a1->f0x78_16 != 0) {
            v10 = 0;
            v11 = 0;
            do {
                v12 = a1->f0xc8_16;
                v13 = (void *)a1->f0x70_64;
                v14 = (void *)a1->f0xc0_64;
                if (__builtin_expect(!!(v12 == a1->f0xca_16), 0)) {
                    v15 = (uint64_t)v12 + 16;
                    local_70 = v12;
                    v16 = (void *)sub_144d9c140(16, v15 << 4);
                    if (v12 != 0) {
                        memcpy(v16, v14, (uint32_t)v12 << 4);
                    }
                    if (__builtin_expect(!!(v14 != NULL), 1)) {
                        sub_144d9c130(((uint64_t)(v14)));
                        v14 = v16;
                    }
                    a1->f0xca_16 = v15;
                    a1->f0xc0_64 = (uint64_t)v16;
                    v17 = a1->f0xc8_16;
                    rbx = v14;
                    v14 = v16;
                } else {
                    v17 = v12;
                    rbx = v14;
                }
                a1->f0xc8_16 = v17 + 1;
                *(uint128_t *)(((char *)(v14)) + ((uint32_t)(uint16_t)v17 << 4)) = *(uint128_t *)(((char *)(v13)) + v10 + 16);
                v18 = a1->f0x840_8;
                if ((v18 & 1) != 0 && v11 == a1->f0x830_32) {
                    if (__builtin_expect(!!((v18 & 4) != 0), 0)) {
                        v19 = a1->f0xc8_16;
                        rbx = ((char *)((void *)a1)) + 1936;
                        if (v19 != a1->f0xca_16) {
                            v20 = v19;
                        } else {
                            sub_141c3c0c0(((struct s_140abace0_1 *)(((char *)((void *)a1)) + 192)), (uint64_t)v19 + 16, v19);
                            v20 = a1->f0xc8_16;
                        }
                        v21 = (void *)a1->f0xc0_64;
                        a1->f0xc8_16 = v20 + 1;
                        *(uint128_t *)(((char *)(v21)) + ((uint32_t)(uint16_t)v20 << 4)) = *(uint128_t *)rbx;
                        break;
                    }
                    v22 = ((char *)((void *)a1)) + 1968;
                    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v22)) & 7) == 0) break;
                    rbx = ((char *)((void *)a1)) + 1936;
                    v23 = a1->f0x70_64 + v11 * 144;
                    v24 = v_fsub32x4(*(uint128_t *)(v23 + 32), *(uint128_u *)(v23 + 16));
                    v25 = a1->f0xc8_16;
                    v26 = v_fmul32x4(v24, v24);
                    v27 = (uint32_t)v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
                    v28 = v_shuffle32x4(v27, v27, 0, 0, 0, 0);
                    v29 = rsqrtps(v28);
                    if (v25 != a1->f0xca_16) {
                        v30 = v25;
                    } else {
                        sub_141c3c0c0(((struct s_140abace0_1 *)(((char *)((void *)a1)) + 192)), (uint64_t)v25 + 16, v25);
                        v30 = a1->f0xc8_16;
                    }
                    v31 = (void *)a1->f0xc0_64;
                    a1->f0xc8_16 = v30 + 1;
                    *(uint128_t *)(((char *)(v31)) + ((uint32_t)(uint16_t)v30 << 4)) = *(uint128_t *)rbx;
                    v32 = (uint32_t)v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v28) & (uint32_t)v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v29, v29), v28), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v29, v29), v28);
                    v33 = a1->f0xc8_16;
                    v34 = v_fmuladd32x4(v_shuffle32x4(v32, v32, 0, 0, 0, 0), *(uint128_t *)v22, *(uint128_u *)rbx);
                    if (v33 != a1->f0xca_16) {
                        v35 = v33;
                    } else {
                        sub_141c3c0c0(((struct s_140abace0_1 *)(((char *)((void *)a1)) + 192)), (uint64_t)v33 + 16, v33);
                        v35 = a1->f0xc8_16;
                    }
                    v36 = (void *)a1->f0xc0_64;
                    a1->f0xc8_16 = v35 + 1;
                    *(uint128_t *)(((char *)(v36)) + ((uint32_t)(uint16_t)v35 << 4)) = v34;
                    break;
                }
                v37 = a1->f0xc8_16;
                rbx = (void *)a1->f0x70_64;
                if (__builtin_expect(!!(v37 == a1->f0xca_16), 0)) {
                    sub_141c3c0c0(((struct s_140abace0_1 *)(((char *)((void *)a1)) + 192)), (uint64_t)v37 + 16, v37);
                    v38 = a1->f0xc8_16;
                } else {
                    v38 = v37;
                }
                v39 = (void *)a1->f0xc0_64;
                v11 = v11 + 1;
                a1->f0xc8_16 = v38 + 1;
                *(uint128_t *)(((char *)(v39)) + ((uint32_t)(uint16_t)v38 << 4)) = *(uint128_t *)(((char *)(rbx)) + v10 + 32);
                v10 = v10 + 144;
            } while (v11 < a1->f0x78_16);
        }
    }
    v40 = a1->f0xc8_16;
    v41 = a1->f0xd8_16;
    if (__builtin_expect(!!(v41 == v40 || a1->f0xda_16 == 0), 0)) {
        v42 = v41;
        v43 = v40;
    } else {
        v44 = a1->f0xd0_64;
        if (v44 == 0) {
            v42 = v41;
            v43 = v40;
        } else {
            sub_144d9c130(v44);
            v42 = a1->f0xd8_16;
            v43 = a1->f0xc8_16;
        }
    }
    if (v42 != v43) {
        a1->f0xd8_16 = v43;
        a1->f0xda_16 = v43;
        if (v43 == 0) {
            a1->f0xd0_64 = 0;
            goto L_b21;
        }
        v45 = sub_144d9c140(16, (uint32_t)v43 << 4);
        a1->f0xd0_64 = v45;
        v43 = a1->f0xd8_16;
    } else {
        v45 = a1->f0xd0_64;
    }
    if (v43 != 0) {
        v46 = (void *)a1->f0xc0_64;
        v47 = (uint32_t)v43 << 4;
        v48 = 0;
        do {
            *(uint128_t *)(v45 + v48) = *(uint128_t *)(((char *)(v46)) + v48);
            v48 = v48 + 16;
        } while (v47 != v48);
    }
L_b21:
    v49 = (void *)a1->f0x12d8_64;
    if (v49 == NULL) {
        v49 = (void *)a1->f0x12d0_64;
    }
    v50 = *(uint8_t *)(((char *)(v49)) + 224);
    if (__builtin_expect(!!(v50 == 0), 1)) {
        return;
    }
    v51 = v50;
    do {
        sub_145465fb0(((struct s_140abace0_1 *)(((char *)((void *)a1)) + 208)));
        v51 = v51 - 1;
    } while (v51 != 0);
    return;
}

void sub_140aae890(void *a1, struct s_140aae890_1 *a2, void *a3, float a4)
{
    void *v1, *v17, *v18;
    struct s_140aae890_33 *v2;
    uint128_t v3, v6, v9, v11, v12, v13;
    struct s_140aae890_34 *v4, *v7;
    uint64_t v5, v8, v14, v16;
    float v10;
    uint32_t v15;
    uint8_t local_110[32];
    uint8_t local_e8[16];

    v1 = ((char *)(a1)) + 8;
    if (__builtin_expect(!!((uint8_t)sub_140aaeb20(((struct s_140001550_33 *)(v1))) == 0), 1)) {
        return;
    }
    sub_143bda620(v1, ((struct s_1408a8340_0 *)(local_110)));
    sub_1408a8310(((struct s_1408a8340_0 *)(local_e8)), v1);
    if (*(uint64_u *)&local_110[8] == *(uint64_u *)&local_e8[8]) {
        return;
    }
    do {
        v2 = (struct s_140aae890_33 *)sub_144eae720(((struct s_1400854e0_0 *)((uint64_t)*(uint32_u *)&local_110[28] * 40 + *(uint64_u *)(*(uint64_u *)&local_110[16] + 8))));
        if (v2 == NULL) goto continue_b20;
        sub_144edb2c0(v2, local_e8, 0);
        v3 = *(uint128_t *)local_e8;
        if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v3 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) goto continue_b20;
        v4 = (struct s_140aae890_34 *)v2->f0x0_64;
        if (v4 == NULL) {
            v5 = 0;
        } else if (v4->f0x28_32 == -1) {
            v5 = 0;
        } else if (v4->f0x2c_32 != -1) {
            v5 = (__clobbered_rdx & 0xffffffffffffff00) | 1;
        } else {
            v5 = (__clobbered_rdx & 0xffffffffffffff00) | (uint8_t)(v4->f0x20_64 != -1);
        }
        ((__regs_t (*)(FD_ANYARGS))sub_143bda7b0)(v2, v5, v2, sub_1453167c0,   &v6);
        v7 = (struct s_140aae890_34 *)v2->f0x0_64;
        if (v7 == NULL) {
            v8 = 0;
        } else if (v7->f0x18_32 == -1) {
            v8 = 0;
        } else if (v7->f0x1c_32 != -1) {
            v8 = (__clobbered_rdx & 0xffffffffffffff00) | 1;
        } else {
            v8 = (__clobbered_rdx & 0xffffffffffffff00) | (uint8_t)(v7->f0x10_64 != -1);
        }
        ((__regs_t (*)(FD_ANYARGS))sub_143bda7b0)(v2, v8, v2, sub_145316770,   &v9);
        v10 = f32_fma(f32_max_x86(as_f32((uint32_t)v9), as_f32((uint32_t)v6)), 0.5f, a4);
        v11 = v_fsub32x4(*(uint128_t *)a3, v3);
        v12 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
        v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
        if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7))) > v10 * v10) goto continue_b20;
        v14 = (uint64_t)*(uint32_u *)&local_110[28] * 40 + *(uint64_u *)(*(uint64_u *)&local_110[16] + 8);
        v15 = a2->f0x4_32;
        if (v15 != a2->f0x0_32) {
            v16 = v15;
        } else {
            sub_1420806e0(a2, (v15 < 2 ? 1 : v15 >> 1) + v15);
            v16 = a2->f0x4_32;
        }
        a2->f0x4_32 = v16 + 1;
        v17 = (void *)a2->f0x8_64;
        v18 = ((char *)(v17)) + (uint64_t)(uint32_t)v16 * 40;
        *(uint64_u *)(((char *)(v18)) + 32) = *(uint64_u *)(v14 + 32);
        *(v256_u *)v18 = *(v256_u *)v14;
    continue_b20:
        sub_143bda8d0(((struct s_143bda660_0 *)(local_110)));
        sub_1408a8310(((struct s_1408a8340_0 *)(local_e8)), v1);
    } while (*(uint64_u *)&local_110[8] != *(uint64_u *)&local_e8[8]);
    return;
}

int8_t sub_140aaeb20(struct s_140aaeb20_0 *a1)
{
    uint32_t v1;
    struct s_143bda580_0 *v2;
    uint64_t v3, v4;
    uint8_t v5;

    v1 = a1->f0x4_32;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return 0;
    }
    v2 = ((struct s_143bda580_0 *)(((char *)((void *)a1)) + 8));
    v3 = v1;
    do {
        if ((uint8_t)sub_143bda580(v2) == 0) {
            return 0;
        }
        v4 = sub_143bda5b0(v2);
        if ((uint8_t)v4 == 0) {
            return 0;
        }
        v5 = 1;
        v2 = ((struct s_143bda580_0 *)(((char *)((void *)v2)) + 1320));
        v3 = v3 - 1;
    } while (v3 != 0);
    return v5;
}

uint64_t sub_140aaeb70(struct s_140aaeb70_0 *a1)
{
    uint64_t v1, v10, v11, v12, v22, v25, v28;
    void *v2, *v3, *v4, *v5, *v6, *v7, *v8, *v23, *v24, *v26, *v27, *v29, *v30;
    uint128_t v9, v14, v15, v16, v18, v19, v20;
    struct s_140aaeb70_32 *v13;
    uint32_t v17;
    float v21;
    uint8_t local_1e8[176];
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;

    v1 = sub_144ec11b0(a1->f0x12f8_32, 8);
    if (__builtin_expect(!!((uint8_t)v1 == 0), 1)) {
        return v1;
    }
    v1 = sub_145466360(a1, 5);
    if ((uint8_t)v1 == 0) {
        return v1;
    }
    a1->f0x1008_8 = 0;
    v2 = ((char *)((void *)a1)) + 4048;
    *(v256_u *)v2 = v256(0, 0, 0, 0);
    v1 = (uint64_t)a1 + 4016;
    *(v256_u *)v1 = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 4064) = v256(0, 0, 0, 0);
    a1->f0x1000_64 = 0x7f7fffff7f7fffff;
    a1->f0x1068_8 = 0;
    v3 = ((char *)((void *)a1)) + 4144;
    *(v256_u *)v3 = v256(0, 0, 0, 0);
    v4 = ((char *)((void *)a1)) + 4112;
    *(v256_u *)v4 = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 4160) = v256(0, 0, 0, 0);
    a1->f0x1060_64 = 0x7f7fffff7f7fffff;
    a1->f0x10c8_8 = 0;
    v5 = ((char *)((void *)a1)) + 4240;
    *(v256_u *)v5 = v256(0, 0, 0, 0);
    v6 = ((char *)((void *)a1)) + 4208;
    *(v256_u *)v6 = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 4256) = v256(0, 0, 0, 0);
    a1->f0x10c0_64 = 0x7f7fffff7f7fffff;
    a1->f0x1128_8 = 0;
    *(v256_u *)(((char *)((void *)a1)) + 4352) = v256(0, 0, 0, 0);
    v7 = ((char *)((void *)a1)) + 4336;
    *(v256_u *)v7 = v256(0, 0, 0, 0);
    v8 = ((char *)((void *)a1)) + 4304;
    *(v256_u *)v8 = v256(0, 0, 0, 0);
    a1->f0x1120_64 = 0x7f7fffff7f7fffff;
    ((void (*)(FD_ANYARGS))sub_144f7ac60)(&local_b8, 5);
    if (a1->f0x98_16 == 0) {
        return 0;
    }
    v9 = local_b8;
    *(ptr_u *)&local_1e8[40] = ((char *)((void *)a1)) + 4032;
    *(ptr_u *)&local_1e8[32] = v2;
    *(uint64_u *)&local_1e8[48] = v1;
    *(ptr_u *)&local_1e8[24] = ((char *)((void *)a1)) + 4096;
    *(ptr_u *)&local_1e8[16] = ((char *)((void *)a1)) + 4100;
    *(ptr_u *)&local_1e8[128] = v4;
    *(ptr_u *)&local_1e8[120] = ((char *)((void *)a1)) + 4128;
    *(ptr_u *)&local_1e8[112] = v3;
    *(ptr_u *)&local_1e8[104] = ((char *)((void *)a1)) + 4192;
    *(ptr_u *)&local_1e8[96] = ((char *)((void *)a1)) + 4196;
    *(ptr_u *)&local_1e8[88] = v6;
    *(ptr_u *)&local_1e8[80] = ((char *)((void *)a1)) + 4224;
    *(ptr_u *)&local_1e8[72] = v5;
    *(ptr_u *)&local_1e8[64] = ((char *)((void *)a1)) + 4288;
    *(ptr_u *)&local_1e8[56] = ((char *)((void *)a1)) + 4292;
    *(ptr_u *)&local_1e8[168] = v8;
    *(ptr_u *)&local_1e8[160] = ((char *)((void *)a1)) + 4320;
    *(ptr_u *)&local_1e8[152] = v7;
    *(ptr_u *)&local_1e8[144] = ((char *)((void *)a1)) + 4384;
    *(ptr_u *)&local_1e8[136] = ((char *)((void *)a1)) + 4388;
    v10 = 16;
    v11 = 0;
    do {
        v12 = a1->f0x90_64 + v10;
        if (__builtin_expect(!!(*(uint8_t *)(v12 + 112) != 1), 1)) {
            return v1;
        }
        local_c8 = *(uint128_t *)v12;
        v1 = sub_145466170(a1, &local_c8);
        if ((uint8_t)v1 == 0) {
            return v1;
        }
        v13 = (struct s_140aaeb70_32 *)a1->f0x8_64;
        v14 = *(uint128_t *)v12;
        v15 = *(uint128_t *)(v12 + 16);
        v16 = *(uint128_t *)(((char *)((void *)v13)) + 112);
        local_e8 = v14;
        v17 = v13->f0x9c_32;
        local_d8 = v16;
        local_f8 = v15;
        sub_144fc6580(local_1e8, &local_d8, v17, &local_e8, ((uint64_t)(&local_f8)));
        v18 = v_fcmp_olt32x4(v14, v15);
        v19 = v_shuffle32x4(v_fmul32x4(v9, *(uint128_u *)local_1e8), 0, 0, 1, 2, 7);
        v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
        v21 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7)));
        if (0.95f >= v21) {
            if (__builtin_expect(!!(((uint8_t)(v18 >> 64) & 1) != 0), 0)) {
                if (a1->f0x10c8_8 == 0) {
                    a1->f0x10c8_8 = 1;
                    *(uint128_t *)*(uint64_u *)&local_1e8[80] = *(uint128_t *)v12;
                    *(uint128_t *)*(uint64_u *)&local_1e8[88] = *(uint128_t *)v12;
                    *(uint128_t *)*(uint64_u *)&local_1e8[72] = *(uint128_t *)local_1e8;
                    local_118 = *(uint128_t *)v12;
                    v22 = (uint64_t)&local_118;
                    v24 = *(ptr_u *)&local_1e8[64];
                    v23 = *(ptr_u *)&local_1e8[56];
                    sub_140ab2210(a1, ((void *)(v22)), v23, v24);
                }
            } else if (a1->f0x1128_8 == 0) {
                a1->f0x1128_8 = 1;
                *(uint128_t *)*(uint64_u *)&local_1e8[160] = *(uint128_t *)v12;
                *(uint128_t *)*(uint64_u *)&local_1e8[168] = *(uint128_t *)v12;
                *(uint128_t *)*(uint64_u *)&local_1e8[152] = *(uint128_t *)local_1e8;
                local_108 = *(uint128_t *)v12;
                v25 = (uint64_t)&local_108;
                v26 = *(ptr_u *)&local_1e8[136];
                v27 = *(ptr_u *)&local_1e8[144];
                sub_140ab2210(a1, ((void *)(v25)), v26, v27);
            }
        }
        if (!(0.85f >= v21)) goto continue_b9;
        if (__builtin_expect(!!(((uint8_t)(v18 >> 64) & 1) != 0), 0)) {
            if (a1->f0x1008_8 != 0) goto continue_b9;
            a1->f0x1008_8 = 1;
            *(uint128_t *)*(uint64_u *)&local_1e8[40] = *(uint128_t *)v12;
            *(uint128_t *)*(uint64_u *)&local_1e8[48] = *(uint128_t *)v12;
            *(uint128_t *)*(uint64_u *)&local_1e8[32] = *(uint128_t *)local_1e8;
            local_138 = *(uint128_t *)v12;
            v28 = (uint64_t)&local_138;
            v30 = *(ptr_u *)&local_1e8[24];
            v29 = *(ptr_u *)&local_1e8[16];
        } else {
            if (a1->f0x1068_8 != 0) goto continue_b9;
            a1->f0x1068_8 = 1;
            *(uint128_t *)*(uint64_u *)&local_1e8[120] = *(uint128_t *)v12;
            *(uint128_t *)*(uint64_u *)&local_1e8[128] = *(uint128_t *)v12;
            *(uint128_t *)*(uint64_u *)&local_1e8[112] = *(uint128_t *)local_1e8;
            local_128 = *(uint128_t *)v12;
            v28 = (uint64_t)&local_128;
            v29 = *(ptr_u *)&local_1e8[96];
            v30 = *(ptr_u *)&local_1e8[104];
        }
        sub_140ab2210(a1, ((void *)(v28)), v29, v30);
    continue_b9:
        v1 = a1->f0x98_16;
        v11 = v11 + 1;
        v10 = v10 + 144;
    } while (v11 < v1);
    return v1;
}

void sub_140aaf0f0(struct s_140aaf0f0_0 *a1)
{
    void *v1, *v2, *v5, *v25, *v26, *v27, *v28, *v29, *v30, *v32, *v33, *v34, *v35, *v39, *v45, *v52;
    uint128_t v3, v4, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22,
        v23, v24, v36, v40, v41, v42, v43, v44, v48, v49, v50;
    int32_t v31, v37;
    uint64_t v38;
    struct s_140aaf0f0_32 *v46;
    float v47;
    uint16_t v51;
    struct s_1452e2b10_0 *v53;
    uint64_t local_1c8;
    uint64_t local_1c0;
    uint64_t local_1b8;
    uint8_t local_1b0[4];
    uint32_t local_1ac;
    uint128_t local_1a8;
    uint8_t local_198[120];
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;

    sub_140aafac0(a1);
    v1 = ((char *)((void *)a1)) + 2128;
    if (__builtin_expect(!!((a1->f0x930_8 & 1) != 0), 0)) {
        sub_140aad320(a1, &local_88);
        v2 = ((char *)((void *)a1)) + 2272;
        v3 = v_shuffle32x4(v_fmul32x4(*(uint128_t *)v2, local_88), 0, 0, 1, 2, 7);
        v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
        if (!(0.9f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7))))) {
            v5 = ((char *)((void *)a1)) + 2176;
            v6 = v_fsub32x4(*(uint128_t *)v5, *(uint128_u *)(((char *)((void *)a1)) + 2256));
            v7 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
            v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
            sub_1454662d0(a1, &local_98);
            v9 = *(uint128_t *)v5;
            v10 = v_fsub32x4(v9, local_98);
            v11 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
            v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
            if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7))) + 0.5f)) {
                v13 = v_shuffle32x4(v_fsub32x4(v9, *(uint128_u *)v2), 0, 0, 1, 6, 3);
                if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, v13)) & 7) != 0), 1)) {
                    sub_1454662d0(a1, &local_a8);
                    v14 = v_shuffle32x4(v_fsub32x4(*(uint128_t *)v5, local_a8), 0, 0, 1, 6, 3);
                    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, v14)) & 7) == 0) goto L_b22;
                    v15 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
                    v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
                    v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
                    v18 = rsqrtps(v17);
                    v19 = v_shuffle32x4(v_fmul32x4(v14, v14), 0, 0, 1, 2, 7);
                    v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
                    v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
                    v22 = rsqrtps(v21);
                    v23 = v_shuffle32x4(v_fmul32x4(v_fcmp_olt32x4(0, v21) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v22, v22), v21), u128(0x3f0000003f000000, 0x3f0000003f000000)), v22, v22), v14), v_fcmp_olt32x4(0, v17) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v18, v18), v17), u128(0x3f0000003f000000, 0x3f0000003f000000)), v18, v18), v13)), 0, 0, 1, 2, 7);
                    v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
                    if (0.9f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7)))) goto L_b22;
                }
                local_c8 = *(uint128_t *)(((char *)((void *)a1)) + 2144);
                sub_140ab2210(a1, &local_c8, ((char *)((void *)a1)) + 2292, ((char *)((void *)a1)) + 2288);
                goto L_b1;
            }
        }
    L_b22:
        sub_1450bc1b0(((struct s_140030be0_0 *)(v1)), 0);
        a1->f0x930_8 = a1->f0x930_8 & 0xf8;
        *(v256_u *)(((char *)((void *)a1)) + 2240) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)a1)) + 2144) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)a1)) + 2176) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)a1)) + 2208) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)a1)) + 2256) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)a1)) + 2304) = v256(0, 0, 0, 0);
        a1->f0x8f0_64 = 0x7f7fffff7f7fffff;
        a1->f0x8f8_32 = 0xbf800000;
        a1->f0x920_32 = 0xffffffff;
        a1->f0x928_64 = 0;
    }
L_b1:
    if (__builtin_expect(!!((uint8_t)sub_145466270(a1) != 0), 0)) {
        if (__builtin_expect(!!((a1->f0x840_8 & 1) != 0), 0)) {
            local_f8 = *(uint128_t *)(((char *)((void *)a1)) + 1904);
            sub_140ab2210(a1, &local_f8, ((char *)((void *)a1)) + 2052, ((char *)((void *)a1)) + 2048);
        }
        if ((a1->f0xa20_8 & 1) != 0) {
            local_108 = *(uint128_t *)(((char *)((void *)a1)) + 2384);
            sub_140ab2210(a1, &local_108, ((char *)((void *)a1)) + 2532, ((char *)((void *)a1)) + 2528);
        }
    } else {
        sub_140aaf830(a1);
        if ((uint8_t)sub_145466360(a1, 4) == 0) {
            return;
        }
        v25 = ((char *)((void *)a1)) + 1888;
        sub_1450bc1b0(((struct s_140030be0_0 *)(v25)), 0);
        a1->f0x840_8 = a1->f0x840_8 & 0xf8;
        v26 = ((char *)((void *)a1)) + 2000;
        *(v256_u *)v26 = v256(0, 0, 0, 0);
        v27 = ((char *)((void *)a1)) + 1904;
        *(v256_u *)v27 = v256(0, 0, 0, 0);
        v28 = ((char *)((void *)a1)) + 1936;
        *(v256_u *)v28 = v256(0, 0, 0, 0);
        v29 = ((char *)((void *)a1)) + 1968;
        *(v256_u *)v29 = v256(0, 0, 0, 0);
        v30 = ((char *)((void *)a1)) + 2016;
        *(v256_u *)v30 = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)a1)) + 2064) = v256(0, 0, 0, 0);
        a1->f0x800_64 = 0x7f7fffff7f7fffff;
        a1->f0x808_32 = 0xbf800000;
        a1->f0x830_32 = 0xffffffff;
        a1->f0x838_64 = 0;
        if (__builtin_expect(!!((uint8_t)sub_144ec11b0(a1->f0x12f8_32, 2) == 0), 1)) {
            return;
        }
        sub_140ab78e0(a1, ((struct s_140ab78e0_1 *)(local_198)), &local_1ac);
        v31 = local_1ac;
        if (v31 != -1) {
            if (a1->f0x38_16 != 0) {
                a1->f0x840_8 = a1->f0x840_8 | 1;
                v32 = ((char *)((void *)a1)) + 1920;
                v33 = ((char *)((void *)a1)) + 2032;
                local_1c8 = (uint64_t)v27;
                local_1c0 = (uint64_t)v28;
                local_1b8 = (uint64_t)v26;
                if ((void *)v25 != local_198) {
                    sub_1450bc1b0(((struct s_140030be0_0 *)(v25)), ((struct s_1400016d0_33 *)(*(uint64_u *)&local_198[8])));
                }
                sub_1454662d0(a1, &local_1a8);
                *(uint128_t *)v30 = local_1a8;
                sub_140aad320(a1, &local_1a8);
                v34 = (void *)local_1c8;
                v35 = (void *)local_1c0;
                *(uint128_t *)v33 = local_1a8;
                *(uint128_t *)v34 = *(uint128_t *)&local_198[48];
                *(uint128_t *)v32 = *(uint128_t *)&local_198[64];
                *(uint128_t *)v35 = *(uint128_t *)&local_198[80];
                a1->f0x830_32 = v31;
                a1->f0x838_64 = *(uint64_u *)&local_198[112];
                v36 = *(uint128_t *)&local_198[48];
                v37 = (uint32_t)a1->f0x38_16 - 1;
                v38 = a1->f0x30_64 + ((uint64_t)(uint32_t)(v37 >= v31 ? v31 : v37) << 7);
                *(uint128_t *)(((char *)((void *)a1)) + 1984) = v_shuffle32x4(v_shuffle32x4(v36, (uint128_t)*(uint32_u *)(v38 + 88), 0, 1, 4, 3), v36, 0, 1, 2, 4);
                *(uint128_t *)local_1b8 = *(uint128_t *)(v38 + 96);
                v39 = ((char *)((void *)a1)) + 1952;
                *(uint128_t *)v39 = v_fsub32x4(*(uint128_t *)&local_198[32], *(uint128_u *)&local_198[16]);
                a1->f0x7a8_32 = 0;
                v40 = *(uint128_t *)v39;
                if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v40, 0)) & 7) != 0) {
                    v41 = v_shuffle32x4(v_fmul32x4(v40, v40), 0, 0, 1, 2, 7);
                    v42 = v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7));
                    v43 = v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7));
                    v44 = rsqrtps(v43);
                    *(uint128_t *)v39 = v_fcmp_olt32x4(0, v43) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v44, v44), v43), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v44, v44), v40);
                }
                v45 = ((char *)((void *)a1)) + 2052;
                if (__builtin_expect(!!(a1->f0x88_16 != 0), 0)) {
                    a1->f0x840_8 = a1->f0x840_8 | 4;
                    v46 = (struct s_140aaf0f0_32 *)a1->f0x12d8_64;
                    if (v46 == NULL) {
                        v46 = (struct s_140aaf0f0_32 *)a1->f0x12d0_64;
                    }
                    v34 = (void *)local_1c8;
                    v47 = v46->f0x64_f32 * 0.5f;
                    v48 = v_fsub32x4(*(uint128_t *)(a1->f0x80_64 + 16), *(uint128_u *)v28);
                    v49 = v_shuffle32x4(v_fmul32x4(v48, v48), 0, 0, 1, 2, 7);
                    v50 = v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7));
                    if (v47 * v47 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v50, v50, 0, 2, 4, 6), v_shuffle32x4(v50, v50, 1, 3, 5, 7)))) {
                        sub_140aad320(a1, &local_b8);
                        v51 = a1->f0x88_16;
                        v52 = (void *)a1->f0x80_64;
                        local_d8 = local_b8;
                        sub_1424ca320(v52, v51, &local_1a8, &local_d8, ((uint64_t)(local_1b0)));
                        *(uint128_t *)v29 = local_1a8;
                        a1->f0x840_8 = (a1->f0x840_8 & 0xfb) | (((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v29)) & 7) == 0) << 2);
                    }
                }
                local_e8 = *(uint128_t *)v27;
                sub_140ab2210(a1, &local_e8, v45, ((char *)((void *)a1)) + 2048);
                sub_1450bc1b0(((struct s_140030be0_0 *)(v1)), ((struct s_1400016d0_33 *)(a1->f0x768_64)));
                memcpy(((char *)((void *)a1)) + 2144, v34, 209);
            }
        } else {
            sub_140aafa60(a1);
            a1->f0x88_16 = 0;
        }
        v53 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_198[8]));
        if (v53 != NULL) {
            sub_1452e2b10(v53, *(uint16_u *)local_198);
        }
    }
    return;
}

void sub_140aaf830(struct s_140aaf830_0 *a1)
{
    uint32_t v1, v5;
    uint64_t v2, v3, v4, v6, v8, v9;
    void *v7, *v10, *v11, *v12, *v13;
    float v14;
    uint128_t v15;
    struct s_1452e2b10_0 *v16;
    uint8_t local_e8[129];

    if (__builtin_expect(!!((uint8_t)sub_144ec11b0(a1->f0x12f8_32, 128) == 0), 1)) {
        ((void (*)(FD_ANYARGS))sub_140aafa60)(a1, 128); return;
    }
    v1 = a1->f0x264_32;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return;
    }
    v2 = (uint64_t)v1 * 144 - 144;
    v3 = 0;
    for (;;) {
        v4 = a1->f0x268_64 + v3;
        v5 = *(uint32_u *)(v4 + 48);
        v6 = sub_145467410(v5);
        if ((uint8_t)sub_145467420(v5, *(uint32_u *)(v4 + 140)) != 0 || (uint8_t)v6 == 0) break;
        if (v2 != v3) {
            v3 = v3 + 144;
        } else {
            break;
        }
    }
    if ((uint8_t)v6 == 0) {
        return;
    }
    v7 = ((char *)((void *)a1)) + 128;
    a1->f0x88_16 = 0;
    v8 = 16;
    v9 = 0;
    do {
        v10 = (void *)a1->f0x268_64;
        *(uint64_u *)&local_e8[104] = 0;
        *(v256_u *)&local_e8[72] = v256(0, 0, 0, 0);
        *(v256_u *)&local_e8[40] = v256(0, 0, 0, 0);
        *(v256_u *)&local_e8[8] = v256(0, 0, 0, 0);
        *(uint8_t *)&local_e8[128] = 1;
        v11 = ((char *)(v10)) + v8;
        *(uint32_u *)&local_e8[120] = *(uint32_u *)(((char *)(v11)) + 112);
        v12 = ((char *)(v11)) + 48;
        *(uint128_t *)&local_e8[16] = *(uint128_t *)v12;
        v13 = ((char *)(v11)) + 64;
        *(uint128_t *)&local_e8[32] = *(uint128_t *)v13;
        if (*(uint16_u *)(((char *)(v11)) + 30) != 0) {
            *(uint128_t *)&local_e8[48] = *(uint128_t *)*(uint64_u *)v11;
            *(uint128_t *)&local_e8[64] = *(uint128_t *)(*(uint64_u *)v11 + 16);
            *(uint8_t *)&local_e8[128] = 0;
            sub_1450bc1b0(((struct s_140030be0_0 *)(local_e8)), ((struct s_1400016d0_33 *)(sub_14540d1f0(*(uint32_u *)(*(uint64_u *)v11 + 32)))));
            v14 = f32_max_x86(0.0f, -0.05f + *(float_u *)(*(uint64_u *)v11 + 44));
            if (v14 > 0.0f) {
                v15 = *(uint128_t *)v12;
                *(uint128_t *)&local_e8[80] = v_fmuladd32x4(v_fsub32x4(*(uint128_t *)v13, v15), v_shuffle32x4((uint128_t)as_u32(v14), (uint128_t)as_u32(v14), 0, 0, 0, 0), v15);
            }
        }
        sub_145eb36b0(((struct s_140123730_33 *)(v7)), ((struct s_14000a5e0_0 *)(local_e8)));
        v16 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_e8[8]));
        if (v16 != NULL) {
            sub_1452e2b10(v16, *(uint16_u *)local_e8);
        }
        v9 = v9 + 1;
        v8 = v8 + 144;
    } while (v9 < a1->f0x264_32);
    return;
}

void sub_140aafa60(struct s_140aafa60_0 *a1)
{
    uint32_t v1;
    struct class_1461f7400 *v2;
    uint64_t v3, v4;

    v1 = a1->f0x264_32;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = (struct class_1461f7400 *)a1->f0x268_64;
        v3 = ((uint64_t)v1 << 4) + ((uint64_t)v1 << 7);
        for (;;) {
            v2->vt->vf0_deleting_dtor(v2, 0);
            v2 = ((struct class_1461f7400 *)(((char *)((void *)v2)) + 144));
            v4 = v3 - 144;
            if (v3 == 144) break;
            v3 = v4;
        }
    }
    a1->f0x264_32 = 0;
    return;
}

void sub_140aafac0(struct s_140aafac0_0 *a1)
{
    void *v1, *v16, *v17, *v18;
    uint32_t v2, v11, v19, v20;
    uint128_t v3, v6, v8, v9, v10, v13, v21;
    float v4, v7;
    struct s_140aafac0_32 *v5;
    struct s_140ab3180_1 *v12;
    uint64_t v14, v15, v22;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;

    if (__builtin_expect(!!((a1->f0x840_8 & 1) == 0), 1)) {
        return;
    }
    v1 = ((char *)((void *)a1)) + 1904;
    local_b8 = *(uint128_t *)v1;
    sub_140ab2210(a1, &local_b8, ((char *)((void *)a1)) + 2052, ((char *)((void *)a1)) + 2048);
    if ((a1->f0x840_8 & 2) != 0) {
        return;
    }
    v2 = a1->f0x12f8_32;
    if ((uint8_t)sub_144ec11b0(v2, 4) == 0) {
        if ((uint8_t)sub_144ec11b0(v2, 512) == 0) {
            return;
        }
    }
    v3 = *(uint128_t *)v1;
    v4 = a1->f0x798_f32;
    v5 = (struct s_140aafac0_32 *)a1->f0x12d8_64;
    v6 = v_fmul32x4(v_fadd32x4(v3, *(uint128_u *)(((char *)((void *)a1)) + 1936)), u128(0x3f0000003f000000, 0x3f0000003f000000));
    if (v5 == NULL) {
        v5 = (struct s_140aafac0_32 *)a1->f0x12d0_64;
    }
    v7 = v5->f0xd0_f32;
    ((uint64_t (*)(FD_ANYARGS))sub_140ab0400)(a1,   &v8);
    v9 = v_shuffle32x4(v_shuffle32x4(v6, (uint128_t)as_u32(f32_max_x86(0.0f, v7 - as_f32((uint32_t)v8)) + v4), 0, 1, 4, 3), v6, 0, 1, 2, 4);
    v10 = v_shuffle32x4(v_shuffle32x4(v6, insert128(0x3e800000, as_u32(f32_fma(a1->f0x7d8_f32, 0.25f, a1->f0x7c8_f32)), 0, 32), 0, 1, 4, 3), v6, 0, 1, 2, 4);
    if ((uint8_t)sub_145466370(a1) != 0) {
        v11 = v5->f0x64_32;
        v12 = ((struct class_1461f5e00 *)(((char *)((void *)a1)) + 912));
        local_78 = v10;
        local_88 = v9;
        sub_140ab3180(a1, v12, &local_88, &local_78, v11);
        v13 = *(uint128_t *)(((char *)((void *)a1)) + 1984);
        local_e8 = *(uint128_t *)v1;
        local_f8 = v13;
        v14 = (uint64_t)&local_f8;
        v15 = (uint64_t)&local_e8;
        v16 = ((char *)((void *)a1)) + 2064;
        v17 = ((char *)((void *)a1)) + 2080;
        v18 = ((char *)((void *)a1)) + 2056;
    } else {
        v19 = a1->f0x3c0_32;
        v12 = ((struct class_1461f5e00 *)(((char *)((void *)a1)) + 912));
        if ((uint8_t)sub_145467410(v19) == 0) {
            if ((uint8_t)sub_145467420(v19, a1->f0x41c_32) != 0) {
                return;
            }
            v20 = v5->f0x64_32;
            local_98 = v10;
            local_a8 = v9;
            sub_140ab3180(a1, v12, &local_a8, &local_98, v20);
            return;
        }
        v21 = *(uint128_t *)(((char *)((void *)a1)) + 1984);
        local_c8 = v3;
        local_d8 = v21;
        v14 = (uint64_t)&local_d8;
        v15 = (uint64_t)&local_c8;
        v16 = ((char *)((void *)a1)) + 2064;
        v17 = ((char *)((void *)a1)) + 2080;
        v18 = ((char *)((void *)a1)) + 2056;
    }
    v22 = sub_140ab77c0(v12, v16, v17, v18, v15, v14);
    a1->f0x840_8 = (a1->f0x840_8 & 0xfd) | ((uint8_t)v22 << 1);
    return;
}

void sub_140aafd60(struct s_140aafd60_0 *a1, struct s_140aafd60_1 *a2, struct s_140ab0120_1 *a3, struct s_140ab0120_1 *a4)
{
    uint8_t v1;
    float v2, v3, v5, v6, v11, v12, v13, v14, v16, v17, v19, v20, v21, v22;
    uint32_t v4, v15;
    bool v7, v8, v9, v10, v23, v24;
    struct s_140aafd60_32 *v18;
    uint32_t local_b4;
    uint32_t local_b0;
    uint32_t local_ac;
    uint8_t local_a8[4];
    uint32_t local_a4;
    uint32_t local_a0;
    uint8_t local_9c[4];
    uint8_t local_98[4];
    uint8_t local_94[4];
    uint32_t local_90;
    uint32_t local_8c;
    uint8_t local_88[16];
    uint8_t local_78[16];

    v1 = a2->f0x30_8;
    if (__builtin_expect(!!(v1 == 1), 0)) {
        v2 = a2->f0x28_f32;
        if (v2 > 0.0f) {
            v3 = f32_max_x86(0.0f, v2 - a1->f0x1300_f32);
            a2->f0x28_f32 = v3;
            if (v3 > 0.0f) {
                return;
            }
        }
    }
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v4 = 0;
    } else {
        v4 = a2->f0x2c_32;
    }
    local_b4 = v4;
    a2->f0x30_8 = 0;
    *(uint128_t *)a2 = 0;
    *(uint64_u *)&a2->f0x10_32 = 0xbf800000;
    *(uint64_u *)(((char *)((void *)a2)) + 24) = 0xbf800000bf800000;
    a2->f0x20_64 = 0xbf800000;
    a2->f0x28_64 = 0;
    sub_140ab0120(a1, a3, &local_8c, &local_ac, ((uint64_t)(local_98)), ((uint64_t)(&local_b0)), ((uint64_t)(local_9c)), ((uint64_t)(local_78)));
    sub_140ab0120(a1, a4, &local_90, &local_a0, ((uint64_t)(local_94)), ((uint64_t)(&local_a4)), ((uint64_t)(local_a8)), ((uint64_t)(local_88)));
    v5 = as_f32(local_8c);
    v6 = as_f32(local_90);
    v7 = f32_unordered(v5, 0.0f);
    v8 = f32_lessgreater(v5, 0.0f);
    if (__builtin_expect(!!(!v8 && !v7), 1)) {
        v9 = f32_unordered(v6, 0.0f);
        if (__builtin_expect(!!(!f32_lessgreater(v6, 0.0f) && !v9), 1)) {
            sub_140ab02c0(a1, a2);
            return;
        }
    }
    if (__builtin_expect(!!(v8 || v7 || !(v6 > 0.0f)), 0)) {
        if (v5 > 0.0f) {
            v10 = f32_unordered(v6, 0.0f);
            if (!f32_lessgreater(v6, 0.0f) && !v10) {
                v11 = 1.0f;
                v12 = 0.0f;
                goto L_b13;
            }
        }
        v13 = v5 - v6;
        v14 = f32_max_x86(as_f32(as_u32(v13) ^ 0x80000000), v13);
        if (!(v14 > 0.0f)) {
            v11 = 0.0f;
            v12 = 0.0f;
        } else {
            v15 = -(int32_t)(v6 < v5);
            if (v5 > v6) {
                v11 = v14;
            } else {
                v11 = 0.0f;
            }
            v12 = as_f32(~v15 & as_u32(v14));
        }
        v16 = as_f32(local_ac);
        v17 = as_f32(local_a0);
        if (__builtin_expect(!!(!(v17 > v16)), 0)) {
            if (v16 > v17) {
                v12 = f32_max_x86(0.0f, f32_fma(v17, -0.5f, 1.0f)) + v12;
            }
        } else {
            v11 = f32_max_x86(0.0f, f32_fma(v16, -0.5f, 1.0f)) + v11;
        }
        v18 = (struct s_140aafd60_32 *)a1->f0x12d8_64;
        if (v18 == NULL) {
            v18 = (struct s_140aafd60_32 *)a1->f0x12d0_64;
        }
        v19 = as_f32(local_b0);
        v20 = as_f32(local_a4);
        v21 = v18->f0x88_f32;
        if (__builtin_expect(!!(!(v20 > v19)), 0)) {
            if (v19 > v20) {
                v12 = f32_max_x86(0.0f, 1.0f - v20 / v21) + v12;
            }
        } else {
            v11 = f32_max_x86(0.0f, 1.0f - v19 / v21) + v11;
        }
        v22 = v11 - v12;
        if (__builtin_expect(!!(0.1f > f32_max_x86(as_f32(as_u32(v22) ^ 0x80000000), v22)), 0)) {
            if (__builtin_expect(!!(local_b4 != 1), 1)) {
                v12 = v12 + 0.1f;
            } else {
                v11 = v11 + 0.1f;
            }
        }
    } else {
        v11 = 0.0f;
        v12 = 1.0f;
    }
L_b13:
    a2->f0x30_8 = 1;
    v23 = v11 > v12;
    if (__builtin_expect(!!((local_b4 & ((uint32_t)v23 - 3)) != 0), 0)) {
        a2->f0x28_64 = 0x3e800000;
        return;
    }
    v24 = !(v11 > v12);
    if (!v23) {
        v5 = v6;
    }
    a2->f0x2c_32 = (uint32_t)v24 + 1;
    a2->f0x14_f32 = v5;
    a2->f0x18_32 = *(uint32_u *)(v23 ? (uint64_t)&local_ac : (uint64_t)&local_a0);
    a2->f0x10_32 = *(uint32_u *)(v23 ? (uint64_t)local_98 : (uint64_t)local_94);
    a2->f0x1c_32 = *(uint32_u *)(v23 ? (uint64_t)&local_b0 : (uint64_t)&local_a4);
    a2->f0x20_32 = *(uint32_u *)(v23 ? (uint64_t)local_9c : (uint64_t)local_a8);
    *(uint128_t *)a2 = *(uint128_t *)(v23 ? (uint64_t)local_78 : (uint64_t)local_88);
    sub_140ab02c0(a1, a2);
    return;
}

void sub_140ab0120(void *a1, struct s_140ab0120_1 *a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    void *v1, *v2, *v3, *v4, *v11, *v13;
    uint16_t v5, v8;
    uint64_t v6, v9;
    int64_t v7;
    float v10, v16, v17, v19, v20;
    uint128_t v12, v14, v15;
    struct s_140ab0120_32 *v18;
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint128_t local_58;

    v1 = (void *)a6;
    v2 = (void *)a8;
    v3 = (void *)a7;
    v4 = (void *)a5;
    *(uint32_u *)a3 = 0;
    *(uint32_u *)v1 = 0x7f7fffff;
    *(uint32_u *)a4 = 0x7f7fffff;
    *(uint32_u *)v3 = 0xbf800000;
    *(uint32_u *)v4 = 0xbf800000;
    *(uint128_t *)v2 = 0;
    v5 = a2->f0x8_16;
    if (__builtin_expect(!!(v5 < 2), 1)) {
        return;
    }
    v6 = 0;
    v7 = 0;
    v8 = v5;
    do {
        v9 = a2->f0x0_64 + v6;
        if (*(uint8_t *)(v9 + 52) != 1) goto continue_b3;
        v10 = *(float_u *)v1;
        local_70 = (uint64_t)a1;
        local_78 = (uint64_t)a2;
        local_60 = (uint64_t)a3;
        if (v10 >= 100000000.0f) {
            v11 = (void *)(v9 + 16);
            v12 = *(uint128_t *)v11;
            local_68 = v9;
            local_58 = v12;
            sub_140ab2210(((struct s_140030be0_0 *)(local_70)), &local_58, a4, v4);
            v13 = (void *)local_68;
            v14 = v_fsub32x4(*(uint128_t *)v11, *(uint128_u *)v9);
            v15 = v_fmul32x4(v14, v14);
            v16 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7)));
            v17 = as_f32(rsqrtss(as_u32(v16)));
            *(uint32_u *)v1 = (uint32_t)-(int32_t)(1.1754944e-38f <= v16) & as_u32(f32_fma(f32_fma(v17 * v17 * v16, -0.5f, 0.5f), v17, v17) * v16);
            *(uint32_u *)v3 = *(uint32_u *)(v9 + 48);
            v18 = (struct s_140ab0120_32 *)local_78;
            *(uint128_t *)v2 = *(uint128_t *)v13;
            v8 = v18->f0x8_16;
        }
        v19 = *(float_u *)(v9 + 96) - *(float_u *)(v9 + 32);
        if (*(uint8_t *)(v9 + 116) != 0) {
            v20 = v19;
        } else {
            v20 = v19 * 0.5f;
        }
        a3 = (void *)local_60;
        a2 = (struct s_140ab0120_1 *)local_78;
        a1 = (void *)local_70;
        *(float_u *)a3 = v20 + *(float_u *)a3;
    continue_b3:
        v7 = v7 + 1;
        v6 = v6 + 64;
    } while (v7 < (int64_t)((uint64_t)v8 - 1));
    return;
}

void sub_140ab02c0(struct s_140ab0400_0 *a1, struct s_140ab02c0_1 *a2)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v10;
    uint32_t v9;
    uint32_t local_5c;
    uint128_t local_58;
    uint128_t local_48;
    uint8_t local_38[16];
    uint128_t local_28;

    a2->f0x24_32 = 0;
    sub_140ab0480(a1, &local_58);
    sub_1454662d0(a1, &local_28);
    v1 = v_shuffle32x4(v_fsub32x4(*(uint128_t *)a2, local_28), 0, 0, 1, 6, 3);
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v1, 0)) & 7) != 0) {
        v2 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
        v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
        v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
        v5 = rsqrtps(v4);
        v6 = v_shuffle32x4(v_fmul32x4(v_fcmp_olt32x4(0, v4) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v5, v5), v4), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v5, v5), v1), local_58), 0, 0, 1, 2, 7);
        v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
        v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
        if (!(as_f32((uint32_t)v8) > -1.0f)) {
            v9 = 0x40490fdb;
        } else if (!(1.0f > as_f32((uint32_t)v8))) {
            v9 = 0;
        } else {
            v9 = (uint32_t)as_u128(acosf(v8));
        }
        if (a2->f0x2c_32 == 1) {
            v9 = v9 ^ 0x80000000;
        }
        a2->f0x24_32 = v9;
    }
    if (!(0.0f > a2->f0x20_f32)) {
        return;
    }
    local_48 = *(uint128_t *)a2;
    if ((uint8_t)sub_140ab0540(a1, &local_48, local_38, &local_5c) != 0) {
        v10 = local_5c;
    } else {
        ((uint64_t (*)(FD_ANYARGS))sub_140ab0400)(a1,   &v10);
    }
    a2->f0x20_32 = v10;
    return;
}

uint64_t sub_140ab0400(struct s_140ab0400_0 *a1)
{
    struct s_140ab0400_32 *v1;

    v1 = (struct s_140ab0400_32 *)a1->f0x12d8_64;
    if (v1 == NULL) {
        v1 = (struct s_140ab0400_32 *)a1->f0x12d0_64;
    }
    if (v1->f0xd8_8 != 1) {
        v1 = (struct s_140ab0400_32 *)a1->f0x8_64;
        if (v1 != NULL) {
            v1 = (struct s_140ab0400_32 *)sub_144e63d10(*(uint32_u *)(((char *)((void *)v1)) + 156));
            if (v1 != NULL) {
                v1 = ((struct s_140aabb10_32 *)(*(ptr_u *)(((char *)((void *)v1)) + 2344)));
            }
        }
    }
    return (uint64_t)v1;
}

void sub_140ab0480(struct s_140ab0480_0 *a1, void *a2)
{
    struct s_140ab0480_32 *v1;
    uint64_t v2;
    void *v3;
    uint128_t v4, v5, v6, v7, v8;

    v1 = (struct s_140ab0480_32 *)a1->f0x8_64;
    if (v1 != NULL) {
        v2 = ((uint64_t)(sub_144d9f7c0(v1->f0x9c_32)));
        if (v2 != 0) {
            sub_144fb81a0(((struct s_140030e40_0 *)(sub_144ecfea0(((void *)(v2))))), a2, 1); return;
        }
    }
    if (a1->f0x18_16 < 2) {
        *(uint128_t *)a2 = 0;
    } else {
        v3 = (void *)a1->f0x10_64;
        v4 = v_fsub32x4(*(uint128_t *)(((char *)(v3)) + 16), *(uint128_u *)v3);
        v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
        v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
        v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
        v8 = rsqrtps(v7);
        *(uint128_t *)a2 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v7) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v8, v8), v7), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v8, v8), v4);
    }
    return;
}

int8_t sub_140ab0540(struct s_140ab0540_0 *a1, void *a2, void *a3, void *a4)
{
    uint32_t v1, v9, v12, v13;
    uint128_t v2, v3, v8, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26;
    uint64_t v4, v6, v10, v30;
    float v5, v27, v28, v29;
    struct s_140ab0540_32 *v7;
    struct s_140ab0540_33 *v11;
    uint8_t v31;
    uint128_t local_128;
    uint8_t local_118[20];
    uint128_t local_f8;

    v1 = *(uint128_u *)&g_1492504f4;
    *(uint32_u *)a4 = 0xbf800000;
    if (__builtin_expect(!!(a1->f0x134_32 != 0), 0)) {
        v2 = v1;
        v3 = v_shuffle32x4(v2, v2, 0, 0, 0, 0);
        v4 = 0;
        v5 = -1.0f;
        v6 = 0;
        for (;;) {
            v7 = (struct s_140ab0540_32 *)sub_144eae720(((struct s_1400854e0_0 *)(a1->f0x138_64 + v4)));
            if (v7 != NULL) {
                sub_144edb2c0(v7, local_118, 0);
                sub_1451c7370(v7, &local_128);
                v8 = v_fmuladd32x4(v3, local_128, *(uint128_u *)local_118);
                sub_1453167c0(v7, ((struct s_1400854e0_0 *)(local_118)));
                if (__builtin_expect(!!(*(uint64_u *)local_118 != 0), 0)) {
                    v9 = *(uint32_u *)&local_118[16];
                    v10 = (uint64_t)v9 & 0x1ffff;
                    if (v10 != 0x1ffff) {
                        v11 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v9 >> 17) & 0x1f) << 3))));
                        if (v11 == NULL) goto L_b8;
                        v12 = *(uint32_u *)(v11->f0x28_64 + (v10 << 2));
                        if (((v12 >> 17) & 0x3ff) != v9 >> 22) goto L_b8;
                        v13 = v11->f0x30_32;
                        if ((v12 & v13) != v13) goto L_b8;
                        if (v11->f0x0_64 == 0) goto L_b8;
                    }
                    sub_144edb2c0(((struct s_1400854e0_0 *)(local_118)), &local_128, 0);
                    sub_1451c7370(((struct s_1400854e0_0 *)(local_118)), &local_f8);
                    v14 = *(uint128_t *)a2;
                    v15 = v_fadd32x4(v_fmuladd32x4(local_f8, v3, v_fneg32x4(v8)), local_128);
                    v16 = v_shuffle32x4(v_fmul32x4(v15, v15), 0, 0, 1, 2, 7);
                    v17 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v14, v8), v15), 0, 0, 1, 2, 7);
                    v18 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
                    v19 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
                    v20 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
                    v21 = rcpps(v20);
                    v22 = v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v20) & v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v20, v21, u128(0xbf800000bf800000, 0xbf800000bf800000))), v21, v21), v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7))), 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
                    v23 = v_fmuladd32x4(v22, v15, v8);
                    v24 = v_fsub32x4(v23, v14);
                    v25 = v_fmul32x4(v24, v24);
                    v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
                    v27 = as_f32(rsqrtss((uint32_t)v26));
                    v28 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v26)), 0, 32) & insert128(v26, as_u32(f32_fma(f32_fma(-0.5f, v27 * v27 * as_f32((uint32_t)v26), 0.5f), v27, v27) * as_f32((uint32_t)v26)), 0, 32)));
                    if (!(v28 > 0.25f)) {
                        if (0.0f > v5 || v5 > v28) {
                            v29 = *(float_u *)(v7->f0x0_64 + 72);
                            *(float_u *)a4 = f32_fma(*(float_u *)(*(uint64_u *)local_118 + 72) - v29, as_f32((uint32_t)v22), v29);
                            *(uint128_t *)a3 = v23;
                            v5 = v28;
                        }
                    }
                }
            }
        L_b8:
            v30 = a1->f0x134_32;
            v6 = v6 + 1;
            v4 = v4 + 40;
            if (v6 >= v30) {
                v31 = v5 >= 0.0f;
                break;
            }
        }
    } else {
        v31 = 0;
    }
    return v31;
}

void sub_140ab0870(struct s_140ab0870_0 *a1)
{
    uint128_t v1, v2, v3, v7, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v28, v29, v30,
        v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49,
        v50, v51, v52;
    uint64_t v4, v5, v9;
    struct s_140ab0870_32 *v6;
    uint32_t v8, v11, v12;
    struct s_140ab0870_33 *v10;
    float v25, v26, v27;
    uint128_t local_158;
    uint128_t local_148;
    uint8_t local_138[48];
    uint128_t local_108;
    uint128_t local_f8;

    sub_1454662d0(a1, &local_148);
    a1->f0xf2c_8 = 0;
    a1->f0xf20_64 = 0;
    *(uint128_t *)&a1->f0xf10_32 = 0;
    a1->f0xf28_32 = 0xbf800000;
    if (__builtin_expect(!!(a1->f0x134_32 == 0), 1)) {
        return;
    }
    v1 = local_148;
    v2 = *(uint32_u *)&g_1492504f4;
    v3 = v_shuffle32x4(v2, v2, 0, 0, 0, 0);
    v4 = 0;
    v5 = 0;
    for (;;) {
        v6 = (struct s_140ab0870_32 *)sub_144eae720(((struct s_1400854e0_0 *)(a1->f0x138_64 + v4)));
        if (v6 != NULL) {
            sub_144edb2c0(v6, local_138, 0);
            sub_1451c7370(v6, &local_158);
            v7 = v_fmuladd32x4(v3, local_158, *(uint128_u *)local_138);
            sub_1453167c0(v6, ((struct s_1400854e0_0 *)(local_138)));
            if (*(uint64_u *)local_138 != 0) {
                v8 = *(uint32_u *)&local_138[16];
                v9 = (uint64_t)v8 & 0x1ffff;
                if (__builtin_expect(!!(v9 != 0x1ffff), 0)) {
                    v10 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v8 >> 17) & 0x1f) << 3))));
                    if (v10 == NULL) goto L_b7;
                    v11 = *(uint32_u *)(v10->f0x28_64 + (v9 << 2));
                    if (((v11 >> 17) & 0x3ff) != v8 >> 22) goto L_b7;
                    v12 = v10->f0x30_32;
                    if ((v11 & v12) != v12) goto L_b7;
                    if (v10->f0x0_64 == 0) goto L_b7;
                }
                sub_144edb2c0(((struct s_1400854e0_0 *)(local_138)), &local_158, 0);
                sub_1451c7370(((struct s_1400854e0_0 *)(local_138)), &local_108);
                v13 = v_fadd32x4(v_fmuladd32x4(local_108, v3, v_fneg32x4(v7)), local_158);
                v14 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
                v15 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v1, v7), v13), 0, 0, 1, 2, 7);
                v16 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
                v17 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
                v18 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
                v19 = rcpps(v18);
                v20 = v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v18) & v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v18, v19, u128(0xbf800000bf800000, 0xbf800000bf800000))), v19, v19), v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7))), 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v21 = v_fmuladd32x4(v20, v13, v7);
                v22 = v_fsub32x4(v21, v1);
                v23 = v_fmul32x4(v22, v22);
                v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
                v25 = as_f32(rsqrtss((uint32_t)v24));
                v26 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v24)), 0, 32) & insert128(v24, as_u32(f32_fma(f32_fma(-0.5f, v25 * v25 * as_f32((uint32_t)v24), 0.5f), v25, v25) * as_f32((uint32_t)v24)), 0, 32)));
                if (__builtin_expect(!!(!(v26 > 2.0f)), 0)) {
                    if (a1->f0xf2c_8 == 1) {
                        if (!(a1->f0xf28_f32 > v26)) goto L_b7;
                    }
                    a1->f0xf2c_8 = 1;
                    *(uint128_t *)&a1->f0xf10_32 = v21;
                    a1->f0xf28_f32 = v26;
                    v27 = *(float_u *)(v6->f0x0_64 + 72);
                    a1->f0xf20_f32 = f32_fma(*(float_u *)(*(uint64_u *)local_138 + 72) - v27, as_f32((uint32_t)v20), v27);
                }
            }
        }
    L_b7:
        v5 = v5 + 1;
        v4 = v4 + 40;
        if (v5 < a1->f0x134_32) continue;
        if ((a1->f0xf2c_8 & 1) == 0) break;
        v28 = local_148;
        v29 = v_shuffle32x4(v_fsub32x4(*(uint128_t *)&a1->f0xf10_32, v28), 0, 0, 1, 6, 3);
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v29, 0)) & 7) == 0) break;
        v30 = v_shuffle32x4(v_fmul32x4(v29, v29), 0, 0, 1, 2, 7);
        v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
        v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
        v33 = rsqrtps(v32);
        v34 = v_fcmp_olt32x4(0, v32) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v33, v33), v32), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v33, v33), v29);
        sub_140aad320(a1, &local_158);
        v35 = local_158;
        local_f8 = v35;
        sub_1452445a0(local_138, &local_f8);
        v36 = *(uint128_t *)&local_138[16];
        v37 = *(uint128_t *)local_138;
        v38 = *(uint128_t *)&local_138[32];
        v39 = v_shuffle32x4(v37, v38, 0, 4, 1, 5);
        v40 = v_shuffle32x4(v36, 0, 0, 4, 1, 5);
        v41 = v_shuffle32x4(v_shuffle32x4(v37, v38, 2, 6, 3, 7), v_shuffle32x4(v36, 0, 2, 6, 3, 7), 0, 4, 1, 5);
        v42 = v_shuffle32x4(v39, v40, 0, 4, 1, 5);
        v43 = v_shuffle32x4(v39, v40, 2, 6, 3, 7);
        v44 = (uint32_t)v28;
        v45 = a1->f0xf10_32;
        v46 = a1->f0xf14_32;
        v47 = a1->f0xf18_32;
        v48 = v_fmuladd32x4(v41, v_shuffle32x4(v47, v47, 0, 0, 0, 0), v_fneg32x4(v_fmuladd32x4(v_fneg32x4(v43), v_shuffle32x4(v46, v46, 0, 0, 0, 0), v_fmuladd32x4(v_fneg32x4(v42), v_shuffle32x4(v45, v45, 0, 0, 0, 0), v_fmuladd32x4(v41, v_shuffle32x4(v28, v28, 2, 2, 6, 6), v_fmuladd32x4(v43, v_shuffle32x4(v28, v28, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v44, v44, 0, 0, 0, 0), v42)))))));
        v49 = v_shuffle32x4(v_fmul32x4(v35, v34), 0, 0, 1, 2, 7);
        v50 = v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7));
        v51 = v_fadd32x4(v_shuffle32x4(v50, v50, 0, 2, 4, 6), v_shuffle32x4(v50, v50, 1, 3, 5, 7));
        if (!(as_f32((uint32_t)v51) > -1.0f)) {
            v52 = 0x40490fdb;
        } else if (!(1.0f > as_f32((uint32_t)v51))) {
            v52 = 0;
        } else {
            v52 = acosf(v51);
        }
        a1->f0xf24_f32 = as_f32((uint32_t)v52) * as_f32((uint32_t)v_select32x4(insert128(v48, (uint32_t)-(int32_t)(as_f32((uint32_t)v48) < 0.0f), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000), ~insert128(v48, (uint32_t)-(int32_t)(as_f32((uint32_t)v48) == 0.0f), 0, 32) & 0x3f800000));
        return;
    }
    return;
}

void sub_140ab0d60(void *a1, struct s_140ab0d60_1 *a2)
{
    uint32_t v1;
    struct s_140ab0d60_32 *v2;
    float v3, v90;
    uint128_t v4, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27,
        v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46,
        v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65,
        v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84,
        v85, v86, v87, v88, v89, v91, v92, v93, v94, v95, v96, v97, v98, v99, v100, v101, v102;
    struct s_140ab0d60_33 *v5;
    uint64_t v6, v8, v10;
    int32_t v7, v9;
    uint128_t local_e8;
    uint128_t local_d8;

    if (a2 == NULL) {
        sub_144f7ac60(a1); return;
    }
    v1 = a2->f0x9c_32;
    v2 = (struct s_140ab0d60_32 *)sub_144e63d10(v1);
    if (v2 == NULL) {
        sub_144f7ac60(a1); return;
    }
    if ((uint8_t)sub_144fc6390(v2) == 0) {
        sub_144f7ac60(a1); return;
    }
    if (sub_144fc63e0(a2, 0) != 0) {
        sub_144f7ac60(a1); return;
    }
    v3 = v2->f0x648_f32;
    if (v3 == -1000000.0f || v2->f0x698_8 != 1) {
        sub_144f7ac60(a1); return;
    }
    v4 = *(uint128_t *)(((char *)((void *)v2)) + 1632);
    v5 = (struct s_140ab0d60_33 *)sub_144da10f0(v1);
    if (__builtin_expect(!!(v5 != NULL), 0)) {
        v6 = v5->f0x3c0_64;
        if (__builtin_expect(!!((v6 >> 46) & 1), 0)) {
            v7 = v5->f0x3b8_32;
            if (v7 >= 1) {
                v8 = 0;
                for (;;) {
                    if ((uint32_t)*(uint16_u *)(((char *)((void *)v5)) + (v8 << 2) + 850) << 16 == 0x16e0000) goto L_b22;
                    v8 = v8 + 1;
                    if ((uint64_t)v7 == v8) break;
                }
            }
        }
        if (!((v6 >> 55) & 1)) goto L_140ab0e5e;
        v9 = v5->f0x3b8_32;
        if (v9 < 1) goto L_140ab0e5e;
        v10 = 0;
        for (;;) {
            if ((uint32_t)*(uint16_u *)(((char *)((void *)v5)) + (v10 << 2) + 850) << 16 == 0x1b70000) break;
            v10 = v10 + 1;
            if ((uint64_t)v9 == v10) goto L_140ab0e5e;
        }
    L_b22:
        sub_144f7ac60(&local_d8);
        v11 = local_d8;
        v12 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
        v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
        v14 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
        v15 = v_shuffle32x4(v_fmul32x4(v11, v4), 0, 0, 1, 2, 7);
        v16 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
        v17 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
        v18 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7)));
        v19 = rsqrtps(v18);
        v20 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v19, v19), v18), u128(0x3f0000003f000000, 0x3f0000003f000000)), v19, v19), v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7))), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v21 = v20 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        v22 = v_fmul32x4(v20, v20);
        v23 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v21);
        v24 = rsqrtps(v23);
        v25 = v_fmuladd32x4(v_fmul32x4(v22, v22), v_fmuladd32x4(v21, v_fmuladd32x4(v21, v_fmuladd32x4(v21, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v21, v_fmuladd32x4(v21, v_fmuladd32x4(v21, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
        v26 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v23) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v24, v24), v23), u128(0x3f0000003f000000, 0x3f0000003f000000)), v24, v24), v23);
        if (__builtin_expect(!!((v_fcmp_olt32x4(u128(0x3f490fdb3f490fdb, 0x3f490fdb3f490fdb), v_select32x4(v20, v_fmuladd32x4(v_fneg32x4(v25), v26, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v25, v26))) & u128(0x8000000080000000, 0x8000000080000000)) != 0), 0)) {
            sub_144f7ac60(&local_e8);
            v27 = local_e8;
            v28 = v_shuffle32x4(v_fmul32x4(v27, v4), 0, 0, 1, 2, 7);
            v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
            v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
            v31 = v_fadd32x4(v30, u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac));
            if ((v_fcmp_ugt32x4(v31, u128(0x3f8000003f800000, 0x3f8000003f800000)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                v32 = v30 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                v33 = v_fmul32x4(v30, v30);
                v34 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v32);
                v35 = rsqrtps(v34);
                v36 = v_fmuladd32x4(v_fmuladd32x4(v32, v_fmuladd32x4(v32, v_fmuladd32x4(v32, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmul32x4(v33, v33), v_fmuladd32x4(v32, v_fmuladd32x4(v32, v_fmuladd32x4(v32, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
                v37 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v34) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v34, v_fmul32x4(v35, v35)), u128(0x3f0000003f000000, 0x3f0000003f000000)), v35, v35), v34);
                v38 = v_select32x4(v_fcmp_ugt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v31), v_select32x4(v_fcmp_ole32x4(v_fadd32x4(v30, u128(0xb727c5acb727c5ac, 0xb727c5acb727c5ac)), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x4016cbe44016cbe4, 0x4016cbe44016cbe4), v_fadd32x4(v_select32x4(v30, v_fmuladd32x4(v_fneg32x4(v37), v36, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v37, v36)), u128(0xbf490fdbbf490fdb, 0xbf490fdbbf490fdb))), u128(0xbf490fdbbf490fdb, 0xbf490fdbbf490fdb));
                v39 = v_fcmp_olt32x4(v4 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x3f13cd3a3f13cd3a, 0x3f13cd3a3f13cd3a));
                v40 = (uint32_t)v39;
                v41 = v_select32x4(v_fcmp_ole32x4(u128(0x3f7fff583f7fff58, 0x3f7fff583f7fff58), v32), v_select32x4(v_shuffle32x4(v40, v40, 0, 0, 0, 0), 0x3f800000, v_select32x4(v_shuffle32x4(v39, v39, 1, 1, 5, 5), 0x3f80000000000000, u128(0x3f800000, 0x0))), v27);
                v42 = v_shuffle32x4(v41, v41, 1, 2, 4, 7);
                v43 = v_fmul32x4(v38, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983));
                v44 = v_ftosi_rtz32x4(v_fadd32x4((v43 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000), v43));
                v45 = v_sitof32x4(v44);
                v46 = v_fmuladd32x4(v45, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v45, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(v38, u128(0x3f0000003f000000, 0x3f0000003f000000))));
                v47 = v_fmul32x4(v46, v46);
                v48 = v_fmuladd32x4(v47, v_fmuladd32x4(v47, v_fmuladd32x4(v47, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v49 = v_fmuladd32x4(v_fmul32x4(v47, v46), v_fmuladd32x4(v47, v_fmuladd32x4(v47, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v46);
                v50 = v44 & u128(0x100000001, 0x100000001);
                v51 = v_select32x4(v_eq32x4(v50, 0), v49, v48);
                v52 = v_select32x4(v_sub32x4(0, v50), v49, v48);
                v53 = v_shuffle32x4(v4, v4, 1, 2, 4, 7);
                v54 = v_shuffle32x4(v4, v4, 2, 0, 5, 7);
                v55 = v_fmuladd32x4(v_fneg32x4(v54), v42, v_fmul32x4(v53, v_shuffle32x4(v41, v41, 2, 0, 5, 7)));
                v56 = v_select32x4(v_eq32x4(v_sub32x4(v44, v_eq32x4(v42, v42)) & u128(0x200000002, 0x200000002), 0), v52, v52 ^ u128(0x8000000080000000, 0x8000000080000000));
                v57 = v_shuffle32x4(v_fmul32x4(v55, v55), 0, 0, 1, 2, 7);
                v58 = v_fadd32x4(v_shuffle32x4(v57, v57, 0, 2, 4, 6), v_shuffle32x4(v57, v57, 1, 3, 5, 7));
                v59 = v_fadd32x4(v_shuffle32x4(v58, v58, 0, 2, 4, 6), v_shuffle32x4(v58, v58, 1, 3, 5, 7));
                v60 = rsqrtps(v59);
                v61 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v60, v60), v59), u128(0x3f0000003f000000, 0x3f0000003f000000)), v60, v60), v55), v_select32x4(v_eq32x4(v44 & u128(0x200000002, 0x200000002), 0), v51, v51 ^ u128(0x8000000080000000, 0x8000000080000000))), v56, 0, 1, 2, 7);
                v62 = v_shuffle32x4(v61, v61, 1, 2, 4, 7);
                v63 = v_fneg32x4(v_shuffle32x4(v61, v61, 2, 0, 5, 7));
                v64 = v_fmuladd32x4(v63, v53, v_fmul32x4(v54, v62));
                v65 = v_fadd32x4(v64, v64);
                v4 = v_fadd32x4(v_fmuladd32x4(v65, v_shuffle32x4(v56, v56, 3, 3, 7, 7), v4), v_fmuladd32x4(v63, v_shuffle32x4(v65, v65, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v65, v65, 2, 0, 5, 7), v62)));
            }
        }
        *(uint128_t *)a1 = v4;
        return;
    }
L_140ab0e5e:
    v66 = *(uint128_t *)(((char *)((void *)a2)) + 64);
    v67 = *(uint128_t *)(((char *)((void *)a2)) + 80);
    v68 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v4, v4, 2, 0, 5, 7)), v_shuffle32x4(v66, v66, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v66, v66, 2, 0, 5, 7), v_shuffle32x4(v4, v4, 1, 2, 4, 7)));
    v69 = v_shuffle32x4(v_fmul32x4(v68, v68), 0, 0, 1, 2, 7);
    v70 = v_fadd32x4(v_shuffle32x4(v69, v69, 0, 2, 4, 6), v_shuffle32x4(v69, v69, 1, 3, 5, 7));
    v71 = v_fadd32x4(v_shuffle32x4(v70, v70, 0, 2, 4, 6), v_shuffle32x4(v70, v70, 1, 3, 5, 7));
    v72 = rsqrtps(v71);
    v73 = v_shuffle32x4(v_fmul32x4(v67, v67), 0, 0, 1, 2, 7);
    v74 = v_fadd32x4(v_shuffle32x4(v73, v73, 0, 2, 4, 6), v_shuffle32x4(v73, v73, 1, 3, 5, 7));
    v75 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v72, v72), v71), u128(0x3f0000003f000000, 0x3f0000003f000000)), v72, v72), v68);
    v76 = v_shuffle32x4(v_fmul32x4(v75, v75), 0, 0, 1, 2, 7);
    v77 = v_shuffle32x4(v_fmul32x4(v75, v67), 0, 0, 1, 2, 7);
    v78 = v_fadd32x4(v_shuffle32x4(v76, v76, 0, 2, 4, 6), v_shuffle32x4(v76, v76, 1, 3, 5, 7));
    v79 = v_fadd32x4(v_shuffle32x4(v77, v77, 0, 2, 4, 6), v_shuffle32x4(v77, v77, 1, 3, 5, 7));
    v80 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v78, v78, 0, 2, 4, 6), v_shuffle32x4(v78, v78, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v74, v74, 0, 2, 4, 6), v_shuffle32x4(v74, v74, 1, 3, 5, 7)));
    v81 = rsqrtps(v80);
    v82 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v81, v81), v80), u128(0x3f0000003f000000, 0x3f0000003f000000)), v81, v81), v_fadd32x4(v_shuffle32x4(v79, v79, 0, 2, 4, 6), v_shuffle32x4(v79, v79, 1, 3, 5, 7))), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v83 = v82 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v84 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v83);
    v85 = rsqrtps(v84);
    v86 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v84) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v85, v85), v84), u128(0x3f0000003f000000, 0x3f0000003f000000)), v85, v85), v84);
    v87 = v_fmul32x4(v82, v82);
    v88 = v_fmuladd32x4(v_fmul32x4(v87, v87), v_fmuladd32x4(v83, v_fmuladd32x4(v83, v_fmuladd32x4(v83, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v83, v_fmuladd32x4(v83, v_fmuladd32x4(v83, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
    v89 = v_shuffle64x2(v75, v75, 1, 2);
    v90 = as_f32((uint32_t)v_select32x4(insert128(v89, (uint32_t)-(int32_t)(as_f32((uint32_t)v89) < 0.0f), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f == as_f32((uint32_t)v89)), u128(0x8000000080000000, 0x8000000080000000), u128(0xbf800000bf800000, 0xbf800000bf800000)))) * as_f32((uint32_t)v_select32x4(v82, v_fmuladd32x4(v_fneg32x4(v88), v86, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v88, v86)));
    v91 = (uint128_t)as_u32(v90 * 0.63661975f);
    v92 = v_shuffle32x4(v91, v91, 0, 0, 0, 0);
    v93 = (v92 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
    v94 = v_ftosi_rtz32x4(v_fadd32x4(v92, v93));
    v95 = v_sitof32x4(v94);
    v96 = v_fmuladd32x4(v95, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v95, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v90), (uint128_t)as_u32(v90), 0, 0, 0, 0)));
    v97 = v_fmul32x4(v96, v96);
    v98 = v_fmuladd32x4(v97, v_fmuladd32x4(v97, v_fmuladd32x4(v97, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v99 = v94 & u128(0x100000001, 0x100000001);
    v100 = v_fmuladd32x4(v_fmul32x4(v96, v97), v_fmuladd32x4(v97, v_fmuladd32x4(v97, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v96);
    v101 = v_select32x4(v_eq32x4(v99, 0), v100, v98);
    v102 = v_select32x4(v_sub32x4(0, v99), v100, v98);
    *(uint128_t *)a1 = v_fmuladd32x4(v_fneg32x4(v75), v_select32x4(v_eq32x4(v94 & u128(0x200000002, 0x200000002), 0), v101, v101 ^ u128(0x8000000080000000, 0x8000000080000000)), v_fmul32x4(v_select32x4(v_eq32x4(v_sub32x4(v94, v_eq32x4(v93, v93)) & u128(0x200000002, 0x200000002), 0), v102, v102 ^ u128(0x8000000080000000, 0x8000000080000000)), v4));
    return;
}

void sub_140ab16f0(struct s_140ab16f0_0 *a1)
{
    uint8_t v1, v2;
    uint64_t v3, v22, v27, v35, v43, v55, v106, v113;
    void *v4, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v21, *v29, *v30, *v31, *v32,
        *v37, *v44, *v46, *v56, *v57, *v58, *v63, *v64, *v66, *v69, *v72, *v84, *v90, *v98, *v107, *v108,
        *v110, *v112, *v114, *v115, *v120, *v122;
    struct s_140ab16f0_32 *v16;
    float v17, v25, v33, v73, v80, v82, v83, v85, v86, v94, v102, v118;
    struct s_140ab16f0_33 *v18;
    uint32_t v19, v28, v39, v42, v45, v87, v88, v89, v97, v104, v105;
    uint16_t v20;
    struct s_140ab16f0_34 *v23, *v24;
    uint32_t v26, v34, v47, v67, v70, v125;
    uint128_t v36, v38, v40, v41, v48, v49, v50, v51, v52, v53, v54, v59, v60, v62, v68, v71, v75, v76,
        v78, v79, v81, v91, v92, v93, v95, v96, v99, v100, v101, v103, v116, v117, v123, v124;
    struct s_1450bc1b0_0 *v61;
    v256_t v65, v111, v121;
    struct s_140ab16f0_35 *v74, *v77;
    struct s_1450bc1b0_0 *v109;
    struct s_1450bc1b0_0 *v119;
    uint8_t local_108[8];
    uint64_t local_100;
    uint64_t local_f8;
    uint64_t local_f0;
    uint64_t local_e8;
    uint64_t local_e0;
    uint64_t local_d8;
    uint64_t local_d0;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;

    if ((uint8_t)sub_145466370(a1) == 0) {
        if ((uint8_t)sub_140ab23f0(a1) == 0) {
            return;
        }
    }
    v1 = a1->f0xc2c_8;
    if (((((v1 & 8) == 0) | ~v1) & 1) == 0) {
        local_88 = *(uint128_t *)(((char *)((void *)a1)) + 2928);
        sub_140ab2210(a1, &local_88, ((char *)((void *)a1)) + 3108, ((char *)((void *)a1)) + 3104);
        sub_1450bc1b0(((struct s_140030be0_0 *)(((char *)((void *)a1)) + 3120)), ((struct s_1400016d0_33 *)(a1->f0xa78_64)));
        sub_1450bc1b0(((struct s_140030be0_0 *)(((char *)((void *)a1)) + 3136)), ((struct s_1400016d0_33 *)(a1->f0xa88_64)));
        sub_1450bc1b0(((struct s_140030be0_0 *)(((char *)((void *)a1)) + 3152)), ((struct s_1400016d0_33 *)(a1->f0xa98_64)));
        memcpy(((char *)((void *)a1)) + 3168, ((char *)((void *)a1)) + 2720, 397);
        a1->f0xde8_32 = *(uint32_u *)&g_14abbef40;
    }
    v2 = a1->f0xdec_8;
    if ((v2 & 8) != 0 && (v2 & 1) != 0) {
        local_98 = *(uint128_t *)(((char *)((void *)a1)) + 3376);
        sub_140ab2210(a1, &local_98, ((char *)((void *)a1)) + 3556, ((char *)((void *)a1)) + 3552);
    }
    if ((uint8_t)sub_145466270(a1) != 0) {
        v3 = (__clobbered_rdx & 0xffffffffffffff00) | 3;
    } else {
        v3 = (__clobbered_rdx & 0xffffffffffffff00) | 4;
    }
    if ((uint8_t)sub_145466360(a1, v3) == 0) {
        return;
    }
    a1->f0xc2c_8 = a1->f0xc2c_8 & 0xf0;
    v4 = ((char *)((void *)a1)) + 2672;
    local_d0 = (uint64_t)v4;
    sub_1450bc1b0(((struct s_140030be0_0 *)(v4)), 0);
    v5 = ((char *)((void *)a1)) + 2688;
    local_e0 = (uint64_t)v5;
    sub_1450bc1b0(((struct s_140030be0_0 *)(v5)), 0);
    v6 = ((char *)((void *)a1)) + 2704;
    local_f0 = (uint64_t)v6;
    sub_1450bc1b0(((struct s_140030be0_0 *)(v6)), 0);
    v7 = ((char *)((void *)a1)) + 2720;
    *(uint64_u *)v7 = 0x3f800000;
    *(uint64_u *)(((char *)(v7)) + 8) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 2736) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)a1)) + 2744) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 2752) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 2760) = 0x3f800000;
    v8 = ((char *)((void *)a1)) + 2784;
    *(uint64_u *)v8 = 0x3f800000;
    *(uint64_u *)(((char *)(v8)) + 8) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 2800) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)a1)) + 2808) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 2816) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 2824) = 0x3f800000;
    v9 = ((char *)((void *)a1)) + 2848;
    *(uint64_u *)v9 = 0x3f800000;
    *(uint64_u *)(((char *)(v9)) + 8) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 2864) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)a1)) + 2872) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 2880) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 2888) = 0x3f800000;
    v10 = ((char *)((void *)a1)) + 3072;
    *(v256_u *)v10 = v256(0, 0, 0, 0);
    v11 = ((char *)((void *)a1)) + 2912;
    *(v256_u *)v11 = v256(0, 0, 0, 0);
    v12 = ((char *)((void *)a1)) + 2944;
    *(v256_u *)v12 = v256(0, 0, 0, 0);
    v13 = ((char *)((void *)a1)) + 2976;
    *(v256_u *)v13 = v256(0, 0, 0, 0);
    v14 = ((char *)((void *)a1)) + 3008;
    *(v256_u *)v14 = v256(0, 0, 0, 0);
    v15 = ((char *)((void *)a1)) + 3040;
    *(v256_u *)v15 = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 3084) = v256(0, 0, 0, 0);
    if ((uint8_t)sub_144ec11b0(a1->f0x12f8_32, 1) == 0) {
        return;
    }
    *(uint64_u *)local_108 = a1->f0x38_16;
    v16 = (struct s_140ab16f0_32 *)a1->f0x8_64;
    if (v16 == NULL) {
        v17 = 0.0f;
    } else {
        v18 = (struct s_140ab16f0_33 *)v16->f0x20_64;
        if (v18 == NULL) {
            v17 = 0.0f;
        } else {
            v19 = v18->f0x27c_32;
            if (v19 != 0) {
                v20 = *(uint16_u *)&g_149aa3260;
                if (v20 != 0) {
                    v21 = *(ptr_u *)&g_149aa3258;
                    v22 = 0;
                    do {
                        v23 = ((struct s_140ab16f0_34 *)(*(ptr_u *)(((char *)(v21)) + (v22 << 3))));
                        if (v23->f0x0_32 == v19) {
                            v17 = as_f32(v23->f0x64_32);
                            goto L_b19;
                        }
                        v22 = v22 + 1;
                    } while (v20 != v22);
                }
            }
            v24 = ((struct s_140ab16f0_34 *)(*(ptr_u *)&g_149aa3268));
            if (v24 == NULL) {
                v17 = 0.0f;
            } else {
                v17 = as_f32(v24->f0x64_32);
            }
        }
    }
L_b19:
    if (*(uint16_u *)local_108 < 2) {
        return;
    }
    v25 = v17 * v17;
    local_d8 = (uint64_t)v7;
    local_e8 = (uint64_t)v8;
    local_f8 = (uint64_t)v9;
    local_100 = (uint64_t)v11;
    v26 = *(uint64_u *)local_108 - 1;
    v27 = 0;
    v28 = 1;
    do {
        v29 = (void *)a1->f0x30_64;
        v30 = ((char *)(v29)) + ((uint64_t)(uint32_t)v27 << 7);
        v31 = ((char *)(v30)) + 80;
        v32 = ((char *)(v29)) + ((uint64_t)v28 << 7);
        v33 = *(float_u *)(((char *)(v30)) + 88) - *(float_u *)(((char *)(v32)) + 88);
        if (v33 >= as_f32((uint32_t)sub_140ab20e0(a1))) {
            if ((uint32_t)v27 == 0) {
                v27 = 0;
            } else {
                local_b8 = *(uint128_t *)v31;
                if ((uint8_t)sub_145466170(a1, &local_b8) == 0) goto L_b22;
                if (__builtin_expect(!!((uint32_t)v27 == -1), 1)) {
                    return;
                }
            }
            v34 = v27 + 1;
            v35 = (uint32_t)v27;
            if (__builtin_expect(!!(v34 >= *(int32_u *)local_108), 0)) {
                v36 = 0;
            } else {
                v37 = (void *)a1->f0x30_64;
                v38 = *(uint128_t *)(((char *)(v37)) + (v35 << 7) + 80);
                v39 = v34;
                for (;;) {
                    v40 = v_fsub32x4(*(uint128_t *)(((char *)(v37)) + ((uint64_t)v39 << 7) + 80), v38);
                    v41 = v_fmul32x4(v40, v40);
                    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7))) > 0.001f) break;
                    v42 = v39 + 1;
                    if (__builtin_expect(!!(*(uint32_u *)local_108 == v42), 0)) {
                        v36 = 0;
                        goto L_b39;
                    }
                    v39 = v42;
                }
                v36 = v_shuffle32x4(v40, 0, 0, 1, 6, 3);
            }
        L_b39:
            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v36, 0)) & 7) == 0) {
                v43 = a1->f0x30_64 + (v35 << 7);
                v44 = (void *)(v43 + 80);
                v45 = v34;
                v46 = (void *)(v43 - 48);
                for (;;) {
                    v47 = v45 - 1;
                    if (v47 < 1) break;
                    v48 = v_fsub32x4(*(uint128_t *)v44, *(uint128_u *)v46);
                    v49 = v_fmul32x4(v48, v48);
                    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7))) > 0.001f) {
                        v36 = v_shuffle32x4(v48, 0, 0, 1, 6, 3);
                        break;
                    }
                    v45 = v47;
                    v46 = ((char *)(v46)) - 128;
                }
            }
            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v36, 0)) & 7) != 0) {
                v50 = v_shuffle32x4(v_fmul32x4(v36, v36), 0, 0, 1, 2, 7);
                v51 = v_fadd32x4(v_shuffle32x4(v50, v50, 0, 2, 4, 6), v_shuffle32x4(v50, v50, 1, 3, 5, 7));
                v52 = v_fadd32x4(v_shuffle32x4(v51, v51, 0, 2, 4, 6), v_shuffle32x4(v51, v51, 1, 3, 5, 7));
                v53 = rsqrtps(v52);
                v36 = v_fcmp_olt32x4(0, v52) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v53, v53), v52), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v53, v53), v36);
            }
            ((uint64_t (*)(FD_ANYARGS))sub_140ab0400)(a1,   &v54);
            a1->f0xc2c_8 = a1->f0xc2c_8 | 1;
            v55 = v35 << 7;
            a1->f0xc28_32 = *(uint32_u *)&g_14abbef40;
            *(uint128_t *)(((char *)((void *)a1)) + 2960) = v36;
            *(uint128_t *)v13 = v36;
            v56 = (void *)a1->f0x30_64;
            v57 = ((char *)(v56)) + v55;
            v58 = ((char *)(v57)) + 80;
            *(uint128_t *)local_100 = *(uint128_t *)v58;
            sub_144f7ac60(&local_c8);
            v59 = (uint32_t)v54;
            v60 = v_shuffle32x4(v59, v59, 0, 0, 0, 0);
            v61 = (struct s_1450bc1b0_0 *)local_d0;
            v62 = v_fmuladd32x4(v60, local_c8, *(uint128_u *)v58);
            v63 = ((char *)((void *)a1)) + 2928;
            *(uint128_t *)v63 = v62;
            *(uint128_t *)v12 = *(uint128_t *)(((char *)(v57)) + 96);
            if (v61 != v57) {
                sub_1450bc1b0(v61, ((struct s_1400016d0_33 *)(*(uint64_u *)(((char *)(v57)) + 8))));
                v56 = (void *)a1->f0x30_64;
                v62 = *(uint128_t *)v63;
            }
            v64 = ((char *)(v56)) + v55;
            v65 = *(v256_u *)(((char *)(v64)) + 16);
            v66 = (void *)local_d8;
            *(v256_u *)(((char *)(v66)) + 32) = *(v256_u *)(((char *)(v64)) + 48);
            *(v256_u *)v66 = v65;
            local_a8 = v62;
            sub_140ab2210(a1, &local_a8, ((char *)((void *)a1)) + 3108, ((char *)((void *)a1)) + 3104);
            v67 = a1->f0x38_16;
            if (!(v34 >= v67)) {
                v69 = (void *)a1->f0x30_64;
                v70 = (uint32_t)v27 + 2;
                v71 = *(uint128_t *)(((char *)(v69)) + ((uint64_t)(uint32_t)v34 << 7) + 80);
                if (v70 < v67) {
                    v72 = ((char *)(v69)) + ((uint64_t)(uint32_t)v70 << 7);
                    v73 = *(float_u *)(((char *)(v72)) + 88) - as_f32((uint32_t)v_shuffle64x2(v71, v71, 1, 2));
                    if (0.5f > f32_max_x86(as_f32(as_u32(v73) ^ 0x80000000), v73)) {
                        v68 = v_fmul32x4(v_fadd32x4(v71, *(uint128_u *)(((char *)(v72)) + 80)), u128(0x3f0000003f000000, 0x3f0000003f000000));
                        goto L_b48;
                    }
                }
                v74 = (struct s_140ab16f0_35 *)a1->f0x12d8_64;
                if (v74 == NULL) {
                    v74 = (struct s_140ab16f0_35 *)a1->f0x12d0_64;
                }
                v75 = (uint128_t)as_u32(v74->f0x64_f32 * 0.5f);
                v68 = v_fmuladd32x4(v_fneg32x4(v36), v_shuffle32x4(v75, v75, 0, 0, 0, 0), v71);
            } else {
                v68 = 0;
            }
        L_b48:
            v76 = *(uint128_t *)v11;
            v77 = (struct s_140ab16f0_35 *)a1->f0x12d8_64;
            v78 = v_fsub32x4(v68, v76);
            v79 = v_fmul32x4(v78, v78);
            if (v77 == NULL) {
                v77 = (struct s_140ab16f0_35 *)a1->f0x12d0_64;
            }
            v80 = v77->f0x64_f32;
            if (v80 * v80 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v79, v79, 0, 2, 4, 6), v_shuffle32x4(v79, v79, 1, 3, 5, 7)))) {
                v81 = (uint128_t)as_u32(v80 * 1.05f);
                v68 = v_shuffle32x4(v68, v_fmuladd32x4(v_shuffle32x4(v81, v81, 0, 0, 0, 0), v36, v68), 4, 5, 2, 3);
            }
            *(uint128_t *)(((char *)((void *)a1)) + 3088) = v68;
            if (__builtin_expect(!!(v34 < *(int32_u *)local_108), 1)) {
                v82 = v77->f0xbc_f32;
                v83 = v77->f0xc0_f32;
                v84 = (void *)a1->f0x30_64;
                v85 = v82 * v82;
                v86 = v83 * v83;
                v87 = v34;
                v88 = 0xffffffff;
                v89 = 0xffffffff;
                for (;;) {
                    v90 = ((char *)(v84)) + ((uint64_t)v87 << 7);
                    if ((*(uint8_t *)(((char *)(v90)) + 112) & 1) == 0) goto continue_b54;
                    v91 = *(uint128_t *)(((char *)(v90)) + 80);
                    v92 = v_fsub32x4(v76, v91);
                    v93 = v_fmul32x4(v92, v92);
                    v94 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v93, v93, 0, 2, 4, 6), v_shuffle32x4(v93, v93, 1, 3, 5, 7)));
                    if (!(v94 >= v85) || !(v86 >= v94)) goto continue_b54;
                    v95 = v_fsub32x4(v91, v76);
                    v96 = v_shuffle64x2(v95, v95, 1, 2);
                    if (-0.25f > as_f32((uint32_t)v96)) {
                        if (v88 != -1) goto continue_b54;
                        if (!(v77->f0xc4_f32 >= as_f32((uint32_t)(v96 ^ u128(0x8000000080000000, 0x8000000080000000))))) {
                            v97 = v87 + 1;
                            if (v97 == *(uint32_u *)local_108) break;
                            v87 = v97;
                            for (;;) {
                                v98 = ((char *)(v84)) + ((uint64_t)v87 << 7);
                                if ((*(uint8_t *)(((char *)(v98)) + 112) & 1) == 0) {
                                    v88 = 0xffffffff;
                                    goto continue_b54;
                                }
                                v99 = *(uint128_t *)(((char *)(v98)) + 80);
                                v100 = v_fsub32x4(v76, v99);
                                v101 = v_fmul32x4(v100, v100);
                                v102 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v101, v101, 0, 2, 4, 6), v_shuffle32x4(v101, v101, 1, 3, 5, 7)));
                                if (!(v102 >= v85) || !(v86 >= v102)) {
                                    v88 = 0xffffffff;
                                    goto continue_b54;
                                }
                                v103 = v_fsub32x4(v99, v76);
                                v96 = v_shuffle64x2(v103, v103, 1, 2);
                                if (!(-0.25f > as_f32((uint32_t)v96))) {
                                    v88 = 0xffffffff;
                                    goto L_b94;
                                }
                                if (v77->f0xc4_f32 >= as_f32((uint32_t)(v96 ^ u128(0x8000000080000000, 0x8000000080000000)))) break;
                                v104 = v87 + 1;
                                if (*(uint32_u *)local_108 == v104) goto break_b62;
                                v87 = v104;
                            }
                        }
                        v88 = v87;
                        goto continue_b54;
                    }
                L_b94:
                    if (v89 != -1) goto continue_b54;
                    if (!(v77->f0xc8_f32 >= as_f32((uint32_t)v96))) {
                        v89 = 0xffffffff;
                    } else {
                        v89 = v87;
                    }
                continue_b54:
                    v105 = v87 + 1;
                    if (__builtin_expect(!!(v105 == *(uint32_u *)local_108), 1)) {
                        if (v88 == -1) break;
                        a1->f0xc2c_8 = a1->f0xc2c_8 | 2;
                        v106 = (uint64_t)v88 << 7;
                        v107 = ((char *)(v84)) + v106;
                        v108 = ((char *)(v107)) + 80;
                        *(uint128_t *)(((char *)((void *)a1)) + 2992) = *(uint128_t *)v108;
                        sub_144f7ac60(&local_c8);
                        v109 = (struct s_1450bc1b0_0 *)local_e0;
                        *(uint128_t *)v14 = v_fmuladd32x4(v60, local_c8, *(uint128_u *)v108);
                        *(uint128_t *)(((char *)((void *)a1)) + 3024) = *(uint128_t *)(((char *)(v107)) + 96);
                        if (v109 != v107) {
                            sub_1450bc1b0(v109, ((struct s_1400016d0_33 *)(*(uint64_u *)(((char *)(v107)) + 8))));
                            v84 = (void *)a1->f0x30_64;
                        }
                        v110 = ((char *)(v84)) + v106;
                        v111 = *(v256_u *)(((char *)(v110)) + 16);
                        v112 = (void *)local_e8;
                        *(v256_u *)(((char *)(v112)) + 32) = *(v256_u *)(((char *)(v110)) + 48);
                        *(v256_u *)v112 = v111;
                        break;
                    }
                    v87 = v105;
                }
            break_b62:
                if (v89 != -1) {
                    v113 = (uint64_t)v89 << 7;
                    v114 = ((char *)(v84)) + v113;
                    v115 = ((char *)(v114)) + 80;
                    v116 = v_fsub32x4(*(uint128_t *)v115, *(uint128_u *)local_100);
                    v117 = v_fmul32x4(v116, v116);
                    v118 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v117, v117, 0, 2, 4, 6), v_shuffle32x4(v117, v117, 1, 3, 5, 7)));
                    if (v118 > v85 && v86 > v118) {
                        a1->f0xc2c_8 = a1->f0xc2c_8 | 4;
                        *(uint128_t *)v15 = *(uint128_t *)v115;
                        sub_144f7ac60(&local_c8);
                        v119 = (struct s_1450bc1b0_0 *)local_f0;
                        *(uint128_t *)(((char *)((void *)a1)) + 3056) = v_fmuladd32x4(local_c8, v60, *(uint128_u *)v115);
                        *(uint128_t *)v10 = *(uint128_t *)(((char *)(v114)) + 96);
                        if (v119 != v114) {
                            sub_1450bc1b0(v119, ((struct s_1400016d0_33 *)(*(uint64_u *)(((char *)(v114)) + 8))));
                            v84 = (void *)a1->f0x30_64;
                        }
                        v120 = ((char *)(v84)) + v113;
                        v121 = *(v256_u *)(((char *)(v120)) + 16);
                        v122 = (void *)local_f8;
                        *(v256_u *)(((char *)(v122)) + 32) = *(v256_u *)(((char *)(v120)) + 48);
                        *(v256_u *)v122 = v121;
                    }
                }
            }
            sub_140ab8b90(a1);
            if ((uint8_t)sub_145466370(a1) == 0) {
                return;
            }
            sub_140ab8700(a1); return;
        }
    L_b22:
        v123 = v_fsub32x4(*(uint128_t *)v31, *(uint128_u *)(((char *)(v32)) + 80));
        v124 = v_fmul32x4(v123, v123);
        if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v124, v124, 0, 2, 4, 6), v_shuffle32x4(v124, v124, 1, 3, 5, 7))) > v25) {
            if ((*(uint8_t *)(((char *)(v30)) + 112) & 2) != 0) {
                return;
            }
            v27 = (uint32_t)v27 + 1;
            v28 = v27;
        }
        if ((int32_t)v27 >= v26) {
            return;
        }
        v125 = v28 + 1;
        v28 = v125;
    } while ((int32_t)v28 < *(int32_u *)local_108);
    return;
}

float sub_140ab20e0(struct s_140ab20e0_0 *a1)
{
    struct s_140ab20e0_32 *v1;
    float v2;
    struct s_140ab20e0_33 *v3;
    bool v4, v5;
    uint32_t v6, v10;
    struct s_140ab20e0_34 *v7;
    uint64_t v8, v14;
    struct s_140ab20e0_35 *v9;
    struct s_140ab20e0_36 *v11;
    uint16_t v12;
    void *v13;

    v1 = (struct s_140ab20e0_32 *)a1->f0x12d8_64;
    if (v1 == NULL) {
        v1 = (struct s_140ab20e0_32 *)a1->f0x12d0_64;
    }
    v2 = v1->f0x6c_f32;
    v3 = (struct s_140ab20e0_33 *)a1->f0x8_64;
    v4 = v3 == NULL;
    if (__builtin_expect(!!(v4), 0)) {
        v5 = f32_unordered(v2, -1.0f);
        if (f32_lessgreater(v2, -1.0f) || v5) {
            v6 = as_u32(v2);
        } else {
            v6 = 0xbf800000;
        }
    } else {
        v7 = (struct s_140ab20e0_34 *)sub_144e63d10(v3->f0x9c_32);
        if (__builtin_expect(!!(v7 == NULL || (v7->f0xb79_8 & 8) == 0), 1)) {
            v6 = as_u32(v2);
        } else {
            v8 = ((uint64_t)(sub_1450021b0(v7->f0x688_64)));
            if (v8 == 0 || *(uint8_t *)(v8 + 48) != 2) {
                v6 = as_u32(v2);
            } else if ((uint8_t)(*(uint8_t *)(v8 + 250) - 9) < 3) {
                v6 = as_u32(v2);
            } else {
                v6 = v1->f0x70_32;
            }
        }
        if (as_f32(v6) != -1.0f) {
            return as_f32(v6);
        }
        if (v4) {
            return -1.0f;
        }
        v9 = (struct s_140ab20e0_35 *)v3->f0x20_64;
        if (v9 == NULL) {
            return -1.0f;
        }
        v10 = v9->f0x27c_32;
        if (v10 == 0) {
            v11 = ((struct s_140ab20e0_36 *)(*(ptr_u *)&g_149aa3268));
            if (v11 != NULL) {
                return f32_min_x86(v11->f0x58_f32, v11->f0x50_f32);
            }
            return -1.0f;
        }
        v12 = *(uint16_u *)&g_149aa3260;
        if (v12 != 0) {
            v13 = *(ptr_u *)&g_149aa3258;
            v14 = 0;
            do {
                v11 = ((struct s_140ab20e0_36 *)(*(ptr_u *)(((char *)(v13)) + (v14 << 3))));
                if (v11->f0x0_32 == v10) {
                    return f32_min_x86(v11->f0x58_f32, v11->f0x50_f32);
                }
                v14 = v14 + 1;
            } while (v12 != v14);
        }
        v11 = ((struct s_140ab20e0_36 *)(*(ptr_u *)&g_149aa3268));
        if (v11 != NULL) {
            v6 = as_u32(f32_min_x86(v11->f0x58_f32, v11->f0x50_f32));
        } else {
            v6 = 0xbf800000;
        }
    }
    return as_f32(v6);
}

uint64_t sub_140ab2210(struct s_140ab2210_0 *a1, void *a2, void *a3, void *a4)
{
    uint128_t v1, v3, v10, v11, v14;
    struct s_140ab2370_0 *v2;
    struct s_140ab2210_32 *v4, *v5;
    uint32_t v6, v9;
    uint8_t v7;
    uint64_t v8;
    float v12, v13;
    uint128_t local_58;
    uint128_t local_48;

    v1 = *(uint128_t *)a2;
    v2 = (struct s_140ab2370_0 *)a1->f0x8_64;
    if (__builtin_expect(!!(v2 == NULL), 0)) {
        local_58 = *(uint128_t *)a1->f0x10_64;
    } else {
        local_48 = *(uint128_t *)(((char *)((void *)v2)) + 112);
        sub_144dc3790(&local_48, &local_58);
    }
    v3 = v_fsub32x4(v1, local_58);
    v4 = (struct s_140ab2210_32 *)a1->f0x12d0_64;
    v5 = (struct s_140ab2210_32 *)a1->f0x12d8_64;
    if (__builtin_expect(!!((uint8_t)sub_140ab2360(((struct s_140081150_36 *)(v4)), ((struct s_140081150_36 *)(v5))) != 0), 0)) {
        v3 = v_shuffle32x4(v3, 0, 0, 1, 6, 3);
    }
    v6 = movemask32x4(v_fcmp_oeq32x4(v3, 0));
    v7 = ~(uint8_t)v6;
    v8 = ((uint64_t)v6 & 0xffffffffffffff00) | v7;
    if (!((v7 & 7) == 0)) {
        v10 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
        v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
        v12 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7)));
        v13 = as_f32(rsqrtss(as_u32(v12)));
        *(float_u *)a3 = f32_max_x86(0.0f, as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v12) & as_u32(f32_fma(f32_fma(v13 * v13 * v12, -0.5f, 0.5f), v13, v13) * v12)) - *(float_u *)((v5 != NULL ? (uint64_t)v5 : (uint64_t)v4) + 100));
        v14 = ((uint128_t (*)(FD_ANYARGS))sub_140ab2370)(v2,   &v8);
        v9 = v_select32x4(insert128(v14, (uint32_t)-(int32_t)(as_f32((uint32_t)v14) < 0.15f), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000), (uint128_t)as_u32(*(float_u *)a3 / as_f32((uint32_t)v14)));
    } else {
        *(uint32_u *)a3 = 0;
        v9 = 0;
    }
    *(uint32_u *)a4 = v9;
    return v8;
}

int8_t sub_140ab2360(struct s_140ab2360_0 *a1, struct s_140ab2360_0 *a2)
{
    return *(uint8_t *)((a2 != NULL ? (uint64_t)a2 : (uint64_t)a1) + 64);
}

uint128_t sub_140ab2370(struct s_140ab2370_0 *a1)
{
    uint128_t v1;
    struct s_140ab2370_32 *v2;
    uint8_t local_2c[4];
    uint8_t local_28[16];

    if (a1 == NULL) {
        v1 = 0;
    } else {
        v2 = (struct s_140ab2370_32 *)sub_144d9f7c0(a1->f0x9c_32);
        if (v2 == NULL) {
            v1 = 0;
        } else {
            *(uint64_u *)local_28 = v2->f0x1490_64;
            *(uint64_u *)&local_28[8] = v2->f0x1498_64;
            v1 = sub_144e2d5a0(((struct s_140341340_1 *)(local_28)), a1, local_2c, 2, 0);
        }
    }
    return v1;
}

int32_t sub_140ab23f0(struct s_140ab23f0_0 *a1)
{
    uint64_t rdi;
    uint8_t v1, v10;
    uint32_t v2, v3, v4, v5;
    void *v6, *v7;
    uint64_t v8, v9;
    uint64_t local_50;
    uint64_t local_48;

    if (__builtin_expect(!!((uint8_t)sub_144ec11b0(a1->f0x12f8_32, 1) == 0), 0)) {
        ((void (*)(FD_ANYARGS))sub_140ab2520)(a1, 1);
        return (rdi & 0xffffffffffffff00) | 1;
    }
    v1 = a1->f0xc2c_8;
    if ((v1 & 1) == 0) {
        ((void (*)(FD_ANYARGS))sub_140ab2520)(a1, 1);
        return (rdi & 0xffffffffffffff00) | 1;
    }
    if ((((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)(((char *)((void *)a1)) + 2960))) & 7) != 0) & ((v1 & 8) == 0)) == 0) {
        ((void (*)(FD_ANYARGS))sub_140ab2520)(a1, 1);
        return (rdi & 0xffffffffffffff00) | 1;
    }
    v2 = a1->f0x244_32;
    v3 = a1->f0x234_32;
    v4 = (rdi & 0xffffffffffffff00) | 1;
    v5 = v3 > v2 ? v3 : v2;
    if (v5 == 0) {
        return v4;
    }
    v6 = (void *)a1->f0x248_64;
    v7 = (void *)a1->f0x238_64;
    local_48 = v5;
    local_50 = (uint64_t)v6;
    v8 = 0;
    v9 = 48;
    v10 = 0;
    for (;;) {
        if (v8 < v3) {
            if (__builtin_expect(!!((uint8_t)((int8_t (*)(FD_ANYARGS))sub_145467410)(*(uint32_u *)(((char *)(v7)) + v9), 1)   == 0), 0)) {
                v10 = 0;
                break;
            }
            v10 = 1;
        }
        if (v8 >= v2) goto continue_b11;
        if (__builtin_expect(!!((uint8_t)((int8_t (*)(FD_ANYARGS))sub_145467410)(*(uint32_u *)(((char *)(v6)) + v9), 1)   == 0), 1)) {
            v10 = 0;
            break;
        }
        v10 = 1;
    continue_b11:
        v8 = v8 + 1;
        if (v5 == v8) break;
        v9 = v9 + 160;
    }
    if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_145467410)(a1->f0x2a0_32, 1)   != 0) {
        if ((v10 & (uint8_t)((int8_t (*)(FD_ANYARGS))sub_145467410)(a1->f0x330_32, 1)) == 1) {
            ((void (*)(FD_ANYARGS))sub_140ab8700)(a1, 1);
            return v4;
        }
    }
    return 0;
}

void sub_140ab2520(struct s_140ab2520_0 *a1)
{
    uint32_t v1, v5;
    void *v2, *v6;
    uint64_t v3, v4, v7, v8;

    v1 = a1->f0x234_32;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = (void *)a1->f0x238_64;
        v3 = ((uint64_t)v1 << 5) + ((uint64_t)v1 << 7);
        for (;;) {
            VCALL(v2, 0)(v2, 0);
            v2 = ((char *)(v2)) + 160;
            v4 = v3 - 160;
            if (v3 == 160) break;
            v3 = v4;
        }
    }
    a1->f0x234_32 = 0;
    v5 = a1->f0x244_32;
    if (__builtin_expect(!!(v5 != 0), 0)) {
        v6 = (void *)a1->f0x248_64;
        v7 = ((uint64_t)v5 << 5) + ((uint64_t)v5 << 7);
        for (;;) {
            VCALL(v6, 0)(v6, 0);
            v6 = ((char *)(v6)) + 160;
            v8 = v7 - 160;
            if (v7 == 160) break;
            v7 = v8;
        }
    }
    a1->f0x244_32 = 0;
    ((struct class_1461f5e00 *)((struct class_1461f5e00 *)((uint64_t)a1 + 624)))->vf1();
    ((struct class_1461f5e00 *)((struct class_1461f5e00 *)((uint64_t)a1 + 768)))->vf1(); return;
}

uint64_t sub_140ab25d0(struct s_140ab25d0_0 *a1)
{
    uint64_t v1, v13, v49, v51, v106;
    uint8_t v2, v3, v7, v9, v14, v21, v64, v67, v107;
    void *v4, *v6, *v15, *v16, *v20, *v23, *v24, *v28, *v41, *v53, *v61, *v62, *v75, *v76, *v84, *v86,
        *v99;
    struct s_140ab25d0_32 *v5, *v17, *v35, *v44, *v79, *v93, *v102;
    uint128_t v8, v26, v27, v29, v30, v31, v32, v33, v34, v38, v39, v40, v42, v43, v45, v57, v58, v63,
        v65, v66, v68, v69, v71, v72, v73, v77, v78, v80, v81, v82, v85, v87, v88, v89, v90, v91, v92,
        v96, v97, v98, v100, v101, v103, v105;
    v256_t v10, v11, v12;
    float v18, v19, v22, v36, v46, v52, v54, v55, v56, v59, v70, v94, v104;
    uint32_t v25;
    uint32_t v37, v74, v83, v95;
    int16_t v47;
    struct s_140ab25d0_33 *v48, *v60;
    int64_t v50;
    uint64_t local_290;
    uint64_t local_288;
    uint64_t local_280;
    uint8_t local_278[32];
    uint128_t local_258;
    uint128_t local_248;
    uint128_t local_238;
    uint32_t local_228;
    uint8_t local_218[16];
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

    v1 = sub_144ec11b0(a1->f0x12f8_32, 512);
    v2 = a1->f0x6d0_8;
    v3 = v2;
    v4 = ((char *)((void *)a1)) + 1632;
    if ((uint8_t)v1 == 0) {
        a1->f0x6d0_8 = v2 & 0xf8;
        a1->f0x6c8_32 = 0;
        *(v256_u *)(((char *)((void *)a1)) + 1696) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)a1)) + 1664) = v256(0, 0, 0, 0);
        *(v256_u *)v4 = v256(0, 0, 0, 0);
        a1->f0x6c0_64 = 0x7f7fffff7f7fffff;
        a1->f0x6cc_32 = 0;
        a1->f0x750_8 = a1->f0x750_8 & 0xf8;
        a1->f0x748_64 = 0;
        *(v256_u *)(((char *)((void *)a1)) + 1760) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)a1)) + 1792) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)a1)) + 1824) = v256(0, 0, 0, 0);
        a1->f0x740_64 = 0x7f7fffff7f7fffff;
        v5 = NULL;
    } else {
        if ((v2 & 1) != 0) {
            v6 = ((char *)((void *)a1)) + 1648;
            local_188 = *(uint128_t *)v6;
            sub_140ab2210(a1, &local_188, ((char *)((void *)a1)) + 1732, ((char *)((void *)a1)) + 1728);
            v7 = a1->f0x6d0_8;
            if ((v7 & 2) != 0) {
                v3 = v7;
            } else {
                v5 = (struct s_140ab25d0_32 *)sub_140ab97e0(a1);
                if ((uint8_t)(uint64_t)v5 == 0) {
                    return (uint64_t)v5;
                }
                v3 = a1->f0x6d0_8;
            }
            if ((v3 & 4) == 0) {
                local_198 = *(uint128_t *)v4;
                v8 = *(uint128_t *)v6;
                local_1a8 = v8;
                v5 = (struct s_140ab25d0_32 *)sub_140ab77c0(((struct class_1461f5e00 *)(((char *)((void *)a1)) + 1344)), v4, ((char *)((void *)a1)) + 1664, ((char *)((void *)a1)) + 1736, ((uint64_t)(&local_198)), ((uint64_t)(&local_1a8)));
                v9 = (a1->f0x6d0_8 & 0xfb) | (uint8_t)((uint64_t)v5 << 2);
                a1->f0x6d0_8 = v9;
                if (__builtin_expect(!!((uint8_t)(uint64_t)v5 == 0), 1)) {
                    return (uint64_t)v5;
                }
                v3 = v9;
            }
            if ((~v3 & 6) == 0) {
                v10 = *(v256_u *)v4;
                v11 = *(v256_u *)(((char *)((void *)a1)) + 1664);
                v12 = *(v256_u *)(((char *)((void *)a1)) + 1696);
                *(v256_u *)&a1->f0x740_64 = *(v256_u *)&a1->f0x6c0_64;
                *(v256_u *)(((char *)((void *)a1)) + 1824) = v12;
                *(v256_u *)(((char *)((void *)a1)) + 1792) = v11;
                *(v256_u *)(((char *)((void *)a1)) + 1760) = v10;
                a1->f0x74c_32 = *(uint32_u *)&g_14abbef40;
            }
        }
        if (__builtin_expect(!!((uint8_t)sub_145466270(a1) != 0), 1)) {
            v13 = (__clobbered_rdx & 0xffffffffffffff00) | 3;
        } else {
            v13 = (__clobbered_rdx & 0xffffffffffffff00) | 4;
        }
        v5 = (struct s_140ab25d0_32 *)sub_145466360(a1, v13);
        if (__builtin_expect(!!((uint8_t)(uint64_t)v5 == 0), 1)) {
            return (uint64_t)v5;
        }
        v14 = v3 & 0xf8;
        a1->f0x6d0_8 = v14;
        a1->f0x6c8_32 = 0;
        v15 = ((char *)((void *)a1)) + 1696;
        *(v256_u *)v15 = v256(0, 0, 0, 0);
        v16 = ((char *)((void *)a1)) + 1664;
        *(v256_u *)v16 = v256(0, 0, 0, 0);
        *(v256_u *)v4 = v256(0, 0, 0, 0);
        a1->f0x6c0_64 = 0x7f7fffff7f7fffff;
        a1->f0x6cc_32 = 0;
        v17 = (struct s_140ab25d0_32 *)a1->f0x12d8_64;
        if (v17 == NULL) {
            v17 = (struct s_140ab25d0_32 *)a1->f0x12d0_64;
        }
        v18 = v17->f0xcc_f32;
        v19 = v17->f0xd0_f32;
        local_280 = (uint64_t)v16;
        v20 = ((char *)((void *)a1)) + 1648;
        local_290 = (uint64_t)v20;
        local_288 = (uint64_t)a1 + 1680;
        *(ptr_u *)&local_278[24] = ((char *)((void *)a1)) + 1728;
        *(ptr_u *)&local_278[16] = ((char *)((void *)a1)) + 1732;
        if (__builtin_expect(!!((uint8_t)sub_145466270(a1) != 0 && (v21 = a1->f0x840_8, ((((v21 & 2) == 0) | ~v21) & 1) == 0)), 0)) {
            v22 = a1->f0x808_f32;
            if (v22 >= v18 && v19 >= v22) {
                v23 = ((char *)((void *)a1)) + 2064;
                if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v23)) & 7) != 0) {
                    a1->f0x6cc_32 = *(uint32_u *)&g_14abbef40;
                    a1->f0x6d0_8 = v14 | 5;
                    a1->f0x6c8_f32 = v22;
                    v24 = (void *)local_280;
                    *(uint128_t *)v4 = *(uint128_t *)v23;
                    *(uint128_t *)v24 = *(uint128_t *)(((char *)((void *)a1)) + 2080);
                    v25 = a1->f0x830_32;
                    if (__builtin_expect(!!(!((uint8_t)sub_1424c7950(a1, ((struct s_1424c7950_1 *)(*(uint64_u *)a1->f0x12e0_64 + ((uint64_t)(uint32_t)(v25 > 1 ? v25 : 1) << 7) - 128)), local_278, local_218, ((uint64_t)(&local_228)), ((uint64_t)(&local_238)), ((uint64_t)(&local_248))) == 0 || (~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, local_248)) & 7) == 0)), 0)) {
                        v26 = local_248;
                        *(uint128_t *)local_290 = local_238;
                    } else {
                        *(uint128_t *)local_290 = *(uint128_t *)(((char *)((void *)a1)) + 1984);
                        v26 = *(uint128_t *)(((char *)((void *)a1)) + 2000);
                    }
                    *(uint128_t *)local_288 = v26;
                    local_1b8 = *(uint128_t *)v20;
                    sub_140ab2210(a1, &local_1b8, ((void *)(*(uint64_u *)&local_278[16])), ((void *)(*(uint64_u *)&local_278[24])));
                    ((uint64_t (*)(FD_ANYARGS))sub_140ab0400)(a1,   &v27);
                    v28 = ((char *)((void *)a1)) + 1056;
                    ((struct class_1461f5e00 *)((struct class_1461f5e00 *)v28))->vf1();
                    v29 = *(uint128_t *)v4;
                    v30 = v_shuffle32x4(v_fsub32x4(v29, *(uint128_u *)v20), 0, 0, 1, 6, 3);
                    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v30, 0)) & 7) != 0) {
                        v31 = v_shuffle32x4(v_fmul32x4(v30, v30), 0, 0, 1, 2, 7);
                        v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
                        v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
                        v34 = rsqrtps(v33);
                        v30 = v_fcmp_olt32x4(0, v33) & v_fmul32x4(v30, v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v34, v34), v33), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v34, v34));
                    }
                    v35 = (struct s_140ab25d0_32 *)a1->f0x12d8_64;
                    if (v35 == NULL) {
                        v35 = (struct s_140ab25d0_32 *)a1->f0x12d0_64;
                    }
                    v36 = 0.5f * v35->f0x64_f32;
                    sub_144f7ac60(&local_258);
                    v38 = (uint32_t)v27;
                    v37 = v35->f0x64_32;
                    v39 = (uint128_t)as_u32(0.5f * as_f32((uint32_t)v27));
                    v40 = v_fmuladd32x4(v_shuffle32x4(v39, v39, 0, 0, 0, 0), local_258, v29);
                    local_e8 = v40;
                    local_f8 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4((uint128_t)as_u32(v36), (uint128_t)as_u32(v36), 0, 0, 0, 0)), v30, v40);
                    sub_140ab9410(a1, ((struct class_1461f5e00 *)(v28)), &local_f8, &local_e8, v37);
                    v41 = ((char *)((void *)a1)) + 1200;
                    ((struct class_1461f5e00 *)((struct class_1461f5e00 *)v41))->vf1();
                    sub_144f7ac60(&local_258);
                    v42 = v_fmuladd32x4(v_shuffle32x4(v38, v38, 0, 0, 0, 0), local_258, *(uint128_u *)v20);
                    sub_144f7ac60(&local_258);
                    v43 = a1->f0x6c8_32;
                    v44 = (struct s_140ab25d0_32 *)a1->f0x12d8_64;
                    v45 = v_fmuladd32x4(v_shuffle32x4(v43, v43, 0, 0, 0, 0), local_258, v42);
                    if (v44 == NULL) {
                        v44 = (struct s_140ab25d0_32 *)a1->f0x12d0_64;
                    }
                    v46 = v44->f0x64_f32 * 0.9f;
                    local_108 = v45;
                    local_118 = v42;
                    sub_140ab9410(a1, ((struct class_1461f5e00 *)(v41)), &local_118, &local_108, v46);
                    if ((uint8_t)sub_145466370(a1) != 0) {
                        sub_140ab97e0(a1);
                    }
                }
            }
        }
        v47 = a1->f0x38_16;
        if (v47 == 0 || v47 == 1) {
            return v47;
        }
        v48 = (struct s_140ab25d0_33 *)a1->f0x30_64;
        v49 = 128;
        v5 = (struct s_140ab25d0_32 *)(uint64_t)v47;
        v50 = 0;
        do {
            v51 = a1->f0x30_64 + v49;
            if ((*(uint8_t *)(v51 - 16) & 1) == 0 || (*(uint8_t *)(v51 + 112) & 1) == 0) goto continue_b17;
            v52 = *(float_u *)(v51 - 40);
            v53 = (void *)(v51 + 88);
            v54 = *(float_u *)v53;
            v55 = v54 - v52;
            if (__builtin_expect(!!(v18 > v55 || v55 > v19), 0)) {
                v56 = v48->f0x58_f32;
                if (!(v56 > v52) || (v57 = v_fsub32x4(*(uint128_t *)(((char *)((void *)v48)) + 80), *(uint128_u *)(v51 - 48)), v58 = v_fmul32x4(v57, v57), !(16.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v58, v58, 0, 2, 4, 6), v_shuffle32x4(v58, v58, 1, 3, 5, 7)))))) goto continue_b17;
                v59 = v54 - v56;
                if (!(v59 >= v18) || !(v19 >= v59)) goto continue_b17;
                v60 = v48;
            } else {
                v60 = (struct s_140ab25d0_33 *)(v51 - 128);
            }
            if (__builtin_expect(!!((a1->f0x6d0_8 & 1) != 0), 0)) {
                local_1c8 = *(uint128_t *)(((char *)((void *)v60)) + 80);
                sub_140ab2210(a1, &local_1c8, local_278, local_218);
                local_1d8 = *(uint128_t *)v20;
                sub_140ab2210(a1, &local_1d8, &local_228, &local_238);
                v5 = (struct s_140ab25d0_32 *)a1->f0x12d8_64;
                if (v5 == NULL) {
                    v5 = (struct s_140ab25d0_32 *)a1->f0x12d0_64;
                }
                if (v5->f0x64_f32 + *(float_u *)local_278 > as_f32(local_228)) {
                    return (uint64_t)v5;
                }
            }
            v61 = (void *)(v51 + 80);
            v62 = ((char *)((void *)v60)) + 80;
            v63 = v_shuffle32x4(v_fsub32x4(*(uint128_t *)v61, *(uint128_u *)v62), 0, 0, 1, 6, 3);
            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, v63)) & 7) != 0) {
                v64 = a1->f0x6d0_8;
                a1->f0x6c8_32 = 0;
                v65 = v_shuffle32x4(v_fmul32x4(v63, v63), 0, 0, 1, 2, 7);
                v66 = v_fadd32x4(v_shuffle32x4(v65, v65, 0, 2, 4, 6), v_shuffle32x4(v65, v65, 1, 3, 5, 7));
                v67 = (v64 & 0xf8) + 1;
                v68 = v_fadd32x4(v_shuffle32x4(v66, v66, 0, 2, 4, 6), v_shuffle32x4(v66, v66, 1, 3, 5, 7));
                v69 = rsqrtps(v68);
                v70 = as_f32((uint32_t)v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v68) & (uint32_t)v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v69, v69), v68), u128(0x3f0000003f000000, 0x3f0000003f000000)), v69, v69), v68));
                v71 = v_shuffle32x4((uint128_t)as_u32(v70), (uint128_t)as_u32(v70), 0, 0, 0, 0);
                v72 = rcpps(v71);
                v73 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v72, v71, u128(0xbf800000bf800000, 0xbf800000bf800000))), v72, v72), v63);
                *(v256_u *)v15 = v256(0, 0, 0, 0);
                *(v256_u *)v16 = v256(0, 0, 0, 0);
                *(v256_u *)v4 = v256(0, 0, 0, 0);
                a1->f0x6c0_64 = 0x7f7fffff7f7fffff;
                v74 = *(uint32_u *)&g_14abbef40;
                a1->f0x6cc_32 = v74;
                *(uint128_t *)v15 = v73;
                a1->f0x6d0_8 = v67;
                v75 = (void *)local_280;
                *(uint128_t *)v4 = *(uint128_t *)v61;
                v76 = (void *)(v51 + 96);
                *(uint128_t *)v75 = *(uint128_t *)v76;
                ((uint64_t (*)(FD_ANYARGS))sub_140ab0400)(a1, v67, (uint8_t)v74,   &v77);
                v78 = (uint32_t)v77;
                v79 = (struct s_140ab25d0_32 *)a1->f0x12d8_64;
                v80 = (uint128_t)as_u32(v70 * -0.5f);
                v81 = v_fmuladd32x4(v_shuffle32x4(v78, v78, 0, 0, 0, 0), *(uint128_u *)v76, v_fmuladd32x4(v73, v_shuffle32x4(v80, v80, 0, 0, 0, 0), *(uint128_u *)v61));
                v82 = v_fmuladd32x4(*(uint128_t *)(v51 - 32), u128(0x3e8000003e800000, 0x3e8000003e800000), *(uint128_u *)(v51 - 48));
                if (v79 == NULL) {
                    v79 = (struct s_140ab25d0_32 *)a1->f0x12d0_64;
                }
                v83 = v79->f0x64_32;
                v84 = ((char *)((void *)a1)) + 1344;
                local_128 = v82;
                local_138 = v81;
                sub_140ab3180(a1, ((struct class_1461f5e00 *)(v84)), &local_138, &local_128, v83);
                *(uint128_t *)local_290 = *(uint128_t *)v62;
                *(uint128_t *)local_288 = *(uint128_t *)(((char *)((void *)v60)) + 96);
                local_1e8 = *(uint128_t *)v20;
                a1->f0x6c8_f32 = *(float_u *)v53 - v60->f0x58_f32;
                sub_140ab2210(a1, &local_1e8, ((void *)(*(uint64_u *)&local_278[16])), ((void *)(*(uint64_u *)&local_278[24])));
                ((uint64_t (*)(FD_ANYARGS))sub_140ab0400)(a1,   &v85);
                v86 = ((char *)((void *)a1)) + 1056;
                ((struct class_1461f5e00 *)((struct class_1461f5e00 *)v86))->vf1();
                v87 = *(uint128_t *)v4;
                v88 = v_shuffle32x4(v_fsub32x4(v87, *(uint128_u *)v20), 0, 0, 1, 6, 3);
                if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v88, 0)) & 7) != 0) {
                    v89 = v_shuffle32x4(v_fmul32x4(v88, v88), 0, 0, 1, 2, 7);
                    v90 = v_fadd32x4(v_shuffle32x4(v89, v89, 0, 2, 4, 6), v_shuffle32x4(v89, v89, 1, 3, 5, 7));
                    v91 = v_fadd32x4(v_shuffle32x4(v90, v90, 0, 2, 4, 6), v_shuffle32x4(v90, v90, 1, 3, 5, 7));
                    v92 = rsqrtps(v91);
                    v88 = v_fcmp_olt32x4(0, v91) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v92, v92), v91), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v92, v92), v88);
                }
                v93 = (struct s_140ab25d0_32 *)a1->f0x12d8_64;
                if (v93 == NULL) {
                    v93 = (struct s_140ab25d0_32 *)a1->f0x12d0_64;
                }
                v94 = 0.5f * v93->f0x64_f32;
                sub_144f7ac60(local_278);
                v95 = v93->f0x64_32;
                v96 = (uint32_t)v85;
                v97 = (uint128_t)as_u32(0.5f * as_f32((uint32_t)v85));
                v98 = v_fmuladd32x4(v_shuffle32x4(v97, v97, 0, 0, 0, 0), *(uint128_u *)local_278, v87);
                local_148 = v98;
                local_158 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4((uint128_t)as_u32(v94), (uint128_t)as_u32(v94), 0, 0, 0, 0)), v88, v98);
                sub_140ab9410(a1, ((struct class_1461f5e00 *)(v86)), &local_158, &local_148, v95);
                v99 = ((char *)((void *)a1)) + 1200;
                ((struct class_1461f5e00 *)((struct class_1461f5e00 *)v99))->vf1();
                sub_144f7ac60(local_278);
                v100 = v_fmuladd32x4(v_shuffle32x4(v96, v96, 0, 0, 0, 0), *(uint128_t *)local_278, *(uint128_u *)v20);
                sub_144f7ac60(local_278);
                v101 = a1->f0x6c8_32;
                v102 = (struct s_140ab25d0_32 *)a1->f0x12d8_64;
                v103 = v_fmuladd32x4(v_shuffle32x4(v101, v101, 0, 0, 0, 0), *(uint128_u *)local_278, v100);
                if (v102 == NULL) {
                    v102 = (struct s_140ab25d0_32 *)a1->f0x12d0_64;
                }
                v104 = v102->f0x64_f32 * 0.9f;
                local_168 = v103;
                local_178 = v100;
                sub_140ab9410(a1, ((struct class_1461f5e00 *)(v99)), &local_178, &local_168, v104);
                v5 = (struct s_140ab25d0_32 *)sub_145466370(a1);
                if ((uint8_t)(uint64_t)v5 == 0) {
                    return (uint64_t)v5;
                }
                sub_140ab97e0(a1);
                local_1f8 = *(uint128_t *)v4;
                v105 = *(uint128_t *)v20;
                local_208 = v105;
                v106 = sub_140ab77c0(((struct class_1461f5e00 *)(v84)), v4, ((void *)(local_280)), ((char *)((void *)a1)) + 1736, ((uint64_t)(&local_1f8)), ((uint64_t)(&local_208)));
                v107 = (uint8_t)v106 << 2;
                a1->f0x6d0_8 = (a1->f0x6d0_8 & 0xfb) | v107;
                return (v106 & 0xffffffffffffff00) | v107;
            }
            v5 = (struct s_140ab25d0_32 *)(uint64_t)a1->f0x38_16;
        continue_b17:
            v50 = v50 + 1;
            v49 = v49 + 128;
        } while (v50 < (int64_t)((uint64_t)(uint16_t)(uint64_t)v5 - 1));
    }
    return (uint64_t)v5;
}

void sub_140ab3180(struct s_140ab5960_0 *a1, struct s_140ab3180_1 *a2, void *a3, void *a4, uint32_t a5)
{
    uint32_t v1;

    v1 = a5;
    VCALL(a2, 1)(a2);
    *(uint128_t *)(((char *)((void *)a2)) + 64) = *(uint128_t *)a3;
    *(uint128_t *)(((char *)((void *)a2)) + 80) = *(uint128_t *)a4;
    a2->f0x80_32 = v1;
    sub_140ab5960(a1, a2); return;
}

void sub_140ab31f0(struct s_140ab31f0_0 *a1)
{
    uint64_t rax;
    uint8_t v1;
    uint64_t v2, v3, v4, v5, v6, v7, v8;

    if (a1->f0x12f8_32 == 0) {
        return;
    }
    v1 = a1->f0x1314_8;
    v2 = (rax & 0xffffffffffffff00) | v1;
    if (__builtin_expect(!!((a1->f0x131f_8 & 2) == 0), 0)) {
        if (v1 == 1) {
            ((void (*)(FD_ANYARGS))sub_140ab4af0)(a1,   &v3);
            v2 = (v3 & 0xffffffffffffff00) | a1->f0x1314_8;
        }
        if ((uint8_t)v2 == 2) {
            ((void (*)(FD_ANYARGS))sub_140ab39f0)(a1,   &v4);
            v2 = (v4 & 0xffffffffffffff00) | a1->f0x1314_8;
        }
    } else if ((uint8_t)(v2 - 1) < 2) {
        sub_140ab4af0(a1);
        ((void (*)(FD_ANYARGS))sub_140ab39f0)(a1,   &v5);
        v2 = (v5 & 0xffffffffffffff00) | a1->f0x1314_8;
    }
    if ((uint8_t)v2 == 3) {
        ((void (*)(FD_ANYARGS))sub_140ab3670)(a1,   &v6);
        v2 = (v6 & 0xffffffffffffff00) | a1->f0x1314_8;
    }
    if (__builtin_expect(!!((a1->f0x131f_8 & 2) == 0), 0)) {
        if ((uint8_t)v2 == 4) {
            ((void (*)(FD_ANYARGS))sub_140ab35a0)(a1,   &v7);
            v2 = (v7 & 0xffffffffffffff00) | a1->f0x1314_8;
        }
        if ((uint8_t)v2 != 5) {
            if ((uint8_t)v2 == 6) {
                sub_140ab4210(a1); return;
            }
            return;
        }
    } else {
        if (((uint8_t)v2 & 0xfe) != 4) {
            if ((uint8_t)v2 == 6) {
                sub_140ab4210(a1); return;
            }
            return;
        }
        sub_140ab35a0(a1);
    }
    ((void (*)(FD_ANYARGS))sub_140ab32c0)(a1,   &v8);
    v2 = (v8 & 0xffffffffffffff00) | a1->f0x1314_8;
    if ((uint8_t)v2 == 6) {
        sub_140ab4210(a1); return;
    }
    return;
}

void sub_140ab32c0(struct s_140ab32c0_0 *a1)
{
    int8_t v1, v4, v5;
    uint32_t v2;
    uint64_t v3, v6;

    v1 = a1->f0x1314_8;
    if (__builtin_expect(!!(((a1->f0x131f_8 >> 1) & (v1 > 5)) != 0), 0)) {
        return;
    }
    v2 = a1->f0x12f8_32;
    v3 = sub_144ec11b0(v2, 8);
    v4 = a1->f0x131e_8;
    v5 = ((v4 & 8) == 0) & (uint8_t)sub_144ec11b0(v2, 64);
    if (__builtin_expect(!!((uint8_t)v3 != 0), 0)) {
        if ((v4 & 4) == 0) {
            ((void (*)(FD_ANYARGS))sub_140ab34e0)(a1, 64);
            if (v5 != 0) {
                sub_1456eb9b0(a1);
            }
            v6 = 0;
            sub_140ab3370(a1, v6); return;
        }
    }
    if (__builtin_expect(!!(v5 != 0), 0)) {
        sub_1456eb9b0(a1);
        v6 = 0;
        sub_140ab3370(a1, v6); return;
    }
    v6 = v1 == 5;
    sub_140ab3370(a1, v6); return;
}

void sub_140ab3370(struct s_140ab3370_0 *a1, uint8_t a2)
{
    uint8_t v1;
    uint64_t v2;
    uint32_t v3, v4, v5, v6;

    if (a2 == 0 || a1->f0x12f8_32 == 0) {
        return;
    }
    v1 = a1->f0x1314_8;
    *(uint8_t *)(((char *)((void *)a1)) + v1 + 4886) = 1;
    v2 = v1;
    for (;;) {
        v3 = v2 + 1;
        v4 = ((v3 & 0xffff) * 9363) >> 16;
        v5 = ((((v3 - v4) & 0xffff) >> 1) + v4) >> 2;
        v6 = v2 + (v5 - (v5 << 3)) + 1;
        if ((uint8_t)sub_140ab3400(a1, (uint8_t)v6) == 0) {
            v2 = v6;
        } else {
            break;
        }
    }
    if (v1 != (uint8_t)v6) {
        a1->f0x1314_8 = v6;
        a1->f0x12fc_32 = *(uint32_u *)&g_14abbef40;
    }
    return;
}

int8_t sub_140ab3400(struct s_140ab3400_0 *a1, uint8_t a2)
{
    void *v1, *v6;
    uint8_t v2;
    uint64_t v3;
    bool v4, v5;

    if (__builtin_expect(!!(a2 != 1), 0)) {
        if (__builtin_expect(!!(a2 == 3), 0)) {
            if (__builtin_expect(!!(a1->f0x12f8_32 == 0), 1)) {
                return 0;
            }
            v1 = (void *)a1->f0x12d8_64;
            if (v1 == NULL) {
                v1 = (void *)a1->f0x12d0_64;
            }
            if (v1 == NULL) {
                return 0;
            }
            v2 = *(uint8_t *)(((char *)(v1)) + 28);
        } else {
            if (a2 != 2) {
                if (a2 > 4) {
                    if (a2 == 6) {
                        v3 = sub_144e2c670(0xc4deaee9);
                        v4 = a1->f0x12f8_32 == 0x8000;
                        return !v4 & (uint8_t)v3;
                    }
                    if (a2 != 5) {
                        return 0;
                    }
                    v5 = (a1->f0x12f8_8 & 0x4c) == 0;
                } else {
                    v5 = a1->f0x12f8_32 == 0;
                }
                return !v5;
            }
            if (a1->f0x12f8_32 == 0) {
                return 0;
            }
            v6 = (void *)a1->f0x12d8_64;
            if (v6 == NULL) {
                v6 = (void *)a1->f0x12d0_64;
            }
            if (v6 == NULL) {
                return 0;
            }
            v2 = *(uint8_t *)(((char *)(v6)) + 27);
        }
        return v2 ^ 1;
    }
    v3 = sub_145466270(a1);
    v4 = (a1->f0x12f8_32 & 0x282) == 0;
    return !v4 & (uint8_t)v3;
}

void sub_140ab34e0(struct s_140ab34e0_0 *a1)
{
    uint32_t v1, v6;
    void *v2, *v5;
    uint64_t v3, v4, v7;
    uint8_t v8;

    if (__builtin_expect(!!((uint8_t)sub_145466370(a1) == 0), 1)) {
        v1 = a1->f0x204_32;
        if (v1 == 0) {
            sub_140ab55c0(a1); return;
        }
        v2 = (void *)a1->f0x208_64;
        v3 = ((uint64_t)v1 << 4) + ((uint64_t)v1 << 7);
        v4 = 0;
        for (;;) {
            v5 = ((char *)(v2)) + v4;
            v6 = *(uint32_u *)(((char *)(v5)) + 48);
            v7 = sub_145467410(v6);
            v8 = (uint8_t)sub_145467420(v6, *(uint32_u *)(((char *)(v5)) + 140));
            if (v8 != 0) break;
            if ((uint8_t)v7 == 0) break;
            v4 = v4 + 144;
            if (__builtin_expect(!!(v3 == v4), 1)) {
                if ((uint8_t)v7 != 0) {
                    sub_140ab5020(a1); return;
                }
                sub_140ab55c0(a1); return;
            }
        }
        if ((uint8_t)v7 != 0) {
            sub_140ab5020(a1); return;
        }
        if (v8 != 0) {
            return;
        }
        sub_140ab55c0(a1); return;
    }
    sub_140ab55c0(a1);
    sub_140ab5020(a1); return;
}

void sub_140ab35a0(struct s_140ab35a0_0 *a1)
{
    uint32_t v1, v6;
    void *v2, *v5;
    uint64_t v3, v4, v7;
    uint8_t v8;

    if (__builtin_expect(!!((a1->f0x131f_8 & 2) != 0 && a1->f0x1314_8 > 4), 0)) {
        return;
    }
    if (__builtin_expect(!!((uint8_t)sub_145466370(a1) == 0), 1)) {
        v1 = a1->f0x1f4_32;
        if (v1 == 0) {
            sub_140ab70a0(a1); return;
        }
        v2 = (void *)a1->f0x1f8_64;
        v3 = ((uint64_t)v1 << 4) + ((uint64_t)v1 << 7);
        v4 = 0;
        for (;;) {
            v5 = ((char *)(v2)) + v4;
            v6 = *(uint32_u *)(((char *)(v5)) + 48);
            v7 = sub_145467410(v6);
            v8 = (uint8_t)sub_145467420(v6, *(uint32_u *)(((char *)(v5)) + 140));
            if (v8 != 0) break;
            if ((uint8_t)v7 == 0) break;
            v4 = v4 + 144;
            if (__builtin_expect(!!(v3 == v4), 1)) {
                if ((uint8_t)v7 != 0) {
                    sub_140ab5a20(a1); return;
                }
                sub_140ab70a0(a1); return;
            }
        }
        if ((uint8_t)v7 != 0) {
            sub_140ab5a20(a1); return;
        }
        if (v8 != 0) {
            return;
        }
        sub_140ab70a0(a1); return;
    }
    sub_140ab70a0(a1);
    sub_140ab5a20(a1); return;
}

void sub_140ab3670(struct s_140ab3670_0 *a1)
{
    struct s_140ab3670_32 *v1;
    uint32_t v2, v3, v4, v5, v6, v12, v16, v19;
    void *v7, *v11;
    uint64_t v8, v9, v13, v14, v15, v17, v18, v20;
    uint8_t v10;
    uint32_t local_54;

    v1 = (struct s_140ab3670_32 *)a1->f0x12d8_64;
    if (v1 == NULL) {
        v1 = (struct s_140ab3670_32 *)a1->f0x12d0_64;
    }
    if (__builtin_expect(!!(v1->f0x1c_8 == 1), 0)) {
        sub_140ab3370(a1, 1); return;
    }
    if (__builtin_expect(!!((uint8_t)sub_145466370(a1) == 0), 1)) {
        v2 = a1->f0x1e4_32;
        v3 = a1->f0x1d4_32;
        v4 = a1->f0x1c4_32;
        v5 = v3 > v2 ? v3 : v2;
        v6 = v4 > v5 ? v4 : v5;
        if (v6 == 0) {
            sub_140ab38b0(a1); return;
        }
        v7 = (void *)a1->f0x1c8_64;
        v8 = 0;
        v9 = 140;
        v10 = 0;
        for (;;) {
            if (__builtin_expect(!!(v8 < v4), 1)) {
                v11 = ((char *)(v7)) + v9;
                v12 = *(uint32_u *)(((char *)(v11)) - 92);
                v13 = sub_145467410(v12);
                v10 = v13;
                v14 = sub_145467420(v12, *(uint32_u *)v11);
                if ((uint8_t)v14 != 0 || (uint8_t)v13 == 0) break;
            }
            if (v8 < v3) {
                v15 = a1->f0x1d8_64 + v9;
                v16 = *(uint32_u *)(v15 - 92);
                local_54 = v16;
                v17 = sub_145467410(v16);
                v10 = v17;
                v14 = sub_145467420(v16, *(uint32_u *)v15);
                if ((uint8_t)v14 != 0) break;
                if ((uint8_t)v17 == 0) break;
            }
            if (v8 >= v2) goto continue_b11;
            v18 = a1->f0x1e8_64 + v9;
            v19 = *(uint32_u *)(v18 - 92);
            local_54 = v19;
            v20 = sub_145467410(v19);
            v10 = v20;
            v14 = sub_145467420(v19, *(uint32_u *)v18);
            if ((uint8_t)v14 != 0 || (uint8_t)v20 == 0) break;
        continue_b11:
            v8 = v8 + 1;
            if (v6 == v8) {
                if ((v10 & 1) != 0) {
                    sub_140ab3820(a1); return;
                }
                sub_140ab38b0(a1); return;
            }
            v9 = v9 + 160;
        }
        if (__builtin_expect(!!(v10 != 0), 0)) {
            sub_140ab3820(a1); return;
        }
        if ((uint8_t)v14 != 0) {
            return;
        }
        sub_140ab38b0(a1); return;
    }
    sub_140ab38b0(a1);
    sub_140ab3820(a1); return;
}

void sub_140ab3820(struct s_140ab3820_0 *a1)
{
    void *v1;
    uint64_t v2;

    v1 = ((char *)((void *)a1)) + 48;
    sub_140ab4390(a1, ((struct s_1400095e0_32 *)(((char *)((void *)a1)) + 448)), ((struct s_140123730_33 *)(v1)));
    if ((uint8_t)sub_144ec11b0(a1->f0x12f8_32, 64) != 0) {
        sub_140ab4390(a1, ((struct s_1400095e0_32 *)(((char *)((void *)a1)) + 464)), ((struct s_140123730_33 *)(((char *)((void *)a1)) + 64)));
        sub_140ab4390(a1, ((struct s_1400095e0_32 *)(((char *)((void *)a1)) + 480)), ((struct s_140123730_33 *)(((char *)((void *)a1)) + 80)));
    }
    v2 = sub_140ab3950(a1, ((struct s_140040120_33 *)(v1)));
    a1->f0x131f_8 = (a1->f0x131f_8 & 0xf7) | ((uint8_t)v2 << 3);
    sub_140ab3370(a1, 1); return;
}

uint64_t sub_140ab38b0(struct s_140ab38b0_0 *a1)
{
    struct s_140ab38b0_32 *v1;
    void *v2;
    uint64_t v3;

    sub_140526fa0(a1);
    v1 = (struct s_140ab38b0_32 *)a1->f0x12d8_64;
    if (v1 == NULL) {
        v1 = (struct s_140ab38b0_32 *)a1->f0x12d0_64;
    }
    v2 = ((char *)((void *)a1)) + 448;
    if (__builtin_expect(!!(v1->f0x1b_8 == 1), 0)) {
        sub_140abab50(a1, ((struct s_140ab3c40_2 *)(v2)));
    } else {
        sub_140ab3c40(a1, ((struct s_1400095e0_32 *)(((char *)((void *)a1)) + 400)), ((struct s_140ab3c40_2 *)(v2)), 1);
    }
    v3 = sub_144ec11b0(a1->f0x12f8_32, 64);
    if ((uint8_t)v3 == 0) {
        return v3;
    }
    sub_140ab3c40(a1, ((struct s_1400095e0_32 *)(((char *)((void *)a1)) + 416)), ((struct s_140ab3c40_2 *)(((char *)((void *)a1)) + 464)), 0);
    return sub_140ab3c40(a1, ((struct s_1400095e0_32 *)(((char *)((void *)a1)) + 432)), ((struct s_140ab3c40_2 *)(((char *)((void *)a1)) + 480)), 0);
}

int8_t sub_140ab3950(struct s_140aad320_0 *a1, struct s_140ab3950_1 *a2)
{
    uint16_t v1;
    uint8_t v2;
    uint64_t v3, v5;
    struct s_140ab3950_32 *v4;
    uint128_t v6;
    uint64_t local_18;

    sub_140aad320(a1, &local_18);
    v1 = a2->f0x8_16;
    if (__builtin_expect(!!(v1 < 2), 0)) {
        v2 = 0;
    } else {
        v3 = 1 - (uint64_t)v1;
        v4 = (struct s_140ab3950_32 *)(a2->f0x0_64 + 88);
        v5 = 2;
        v2 = 1;
        while ((v4->f0x18_8 & 2) == 0 || (v6 = v_fmul32x4((uint128_t)local_18, (uint128_t)v4->f0x8_64), !(0.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7))))) || !(-0.1f > v4->f0x80_f32 - v4->f0x0_f32)) {
            v2 = v5 < v1;
            if (v3 + v5 == 1) {
                return v2 & 1;
            }
            v4 = ((struct s_140ab3950_32 *)(((char *)((void *)v4)) + 128));
            v5 = v5 + 1;
        }
    }
    return v2 & 1;
}

void sub_140ab39f0(struct s_140ab39f0_0 *a1)
{
    struct s_140ab39f0_32 *v1;
    uint64_t v2, v9, v13, v14, v17, v18, v21, v24, v27;
    uint32_t v3, v4, v5, v6, v7, v12, v20, v23, v26;
    void *v8, *v10, *v15, *v19, *v22, *v25;
    uint8_t v11;
    struct class_1461f73e0 *v16;
    uint32_t local_64;

    v1 = (struct s_140ab39f0_32 *)a1->f0x12d8_64;
    if (v1 == NULL) {
        v1 = (struct s_140ab39f0_32 *)a1->f0x12d0_64;
    }
    if (__builtin_expect(!!(v1->f0x1b_8 == 1), 0)) {
        sub_140ab3370(a1, (a1->f0x1314_8 == 2) | ((a1->f0x131f_8 & 2) == 0)); return;
    }
    if (__builtin_expect(!!((uint8_t)sub_145466370(a1) == 0), 0)) {
        if (__builtin_expect(!!((a1->f0x131e_8 & 8) == 0), 0)) {
            v2 = sub_144ec11b0(a1->f0x12f8_32, 64);
        } else {
            v2 = 0;
        }
        v3 = a1->f0x1a4_32;
        v4 = a1->f0x1b4_32;
        v5 = a1->f0x194_32;
        v6 = v4 > v3 ? v4 : v3;
        v7 = v5 > v6 ? v5 : v6;
        if (v7 == 0) {
            sub_140ab6aa0(a1); return;
        }
        v8 = (void *)a1->f0x198_64;
        if (__builtin_expect(!!((uint8_t)v2 == 0), 1)) {
            v9 = 0;
            v10 = ((char *)(v8)) + 48;
            v11 = 0;
            for (;;) {
                if (v9 >= v5) goto continue_b12;
                v12 = *(uint32_u *)v10;
                v13 = sub_145467410(v12);
                v11 = v13;
                v14 = sub_145467420(v12, *(uint32_u *)(((char *)(v10)) + 92));
                if ((uint8_t)v14 == 0 && (uint8_t)v13 != 0) goto continue_b12;
                if (v11 != 0) {
                    sub_140ab3370(a1, (a1->f0x1314_8 == 2) | ((a1->f0x131f_8 & 2) == 0)); return;
                }
                if ((uint8_t)v14 == 0) {
                    sub_140ab6aa0(a1); return;
                }
                return;
            continue_b12:
                v9 = v9 + 1;
                if (v7 == v9) {
                    if ((v11 & 1) != 0) {
                        sub_140ab3370(a1, (a1->f0x1314_8 == 2) | ((a1->f0x131f_8 & 2) == 0)); return;
                    }
                    sub_140ab6aa0(a1); return;
                }
                v10 = ((char *)(v10)) + 144;
            }
        }
        v15 = (void *)a1->f0x1a8_64;
        v16 = (struct class_1461f73e0 *)a1->f0x1b8_64;
        v17 = 140;
        v11 = 0;
        v18 = 0;
        do {
            if (v18 < v5) {
                v19 = ((char *)(v8)) + v17;
                v20 = *(uint32_u *)(((char *)(v19)) - 92);
                v21 = sub_145467410(v20);
                v11 = v21;
                v14 = sub_145467420(v20, *(uint32_u *)v19);
                if ((uint8_t)v14 != 0 || (uint8_t)v21 == 0) {
                    if (v11 != 0) {
                        sub_140ab3370(a1, (a1->f0x1314_8 == 2) | ((a1->f0x131f_8 & 2) == 0)); return;
                    }
                    if ((uint8_t)v14 == 0) {
                        sub_140ab6aa0(a1); return;
                    }
                    return;
                }
            }
            if (v18 < v3) {
                v22 = ((char *)(v15)) + v17;
                v23 = *(uint32_u *)(((char *)(v22)) - 92);
                local_64 = v23;
                v24 = sub_145467410(v23);
                v11 = v24;
                v14 = sub_145467420(v23, *(uint32_u *)v22);
                if ((uint8_t)v14 != 0 || (uint8_t)v24 == 0) {
                    if (v11 != 0) {
                        sub_140ab3370(a1, (a1->f0x1314_8 == 2) | ((a1->f0x131f_8 & 2) == 0)); return;
                    }
                    if ((uint8_t)v14 == 0) {
                        sub_140ab6aa0(a1); return;
                    }
                    return;
                }
            }
            if (v18 >= v4) goto continue_b27;
            v25 = ((char *)((void *)v16)) + v17;
            v26 = *(uint32_u *)(((char *)(v25)) - 92);
            local_64 = v26;
            v27 = sub_145467410(v26);
            v11 = v27;
            v14 = sub_145467420(v26, *(uint32_u *)v25);
            if ((uint8_t)v14 == 0 && (uint8_t)v27 != 0) goto continue_b27;
            if (v11 != 0) {
                sub_140ab3370(a1, (a1->f0x1314_8 == 2) | ((a1->f0x131f_8 & 2) == 0)); return;
            }
            if ((uint8_t)v14 == 0) {
                sub_140ab6aa0(a1); return;
            }
            return;
        continue_b27:
            v18 = v18 + 1;
            v17 = v17 + 144;
        } while (v7 != v18);
        if ((v11 & 1) != 0) {
            sub_140ab3370(a1, (a1->f0x1314_8 == 2) | ((a1->f0x131f_8 & 2) == 0)); return;
        }
        sub_140ab6aa0(a1); return;
    }
    sub_140ab6aa0(a1);
    sub_140ab3370(a1, (a1->f0x1314_8 == 2) | ((a1->f0x131f_8 & 2) == 0)); return;
}

uint64_t sub_140ab3c40(struct s_140ab3c40_0 *a1, struct s_140ab3c40_1 *a2, struct s_140ab3c40_2 *a3, uint8_t a4)
{
    void *v1, *v10, *v18, *v19, *v20, *v29;
    float v2, v3, v12, v22, v27, v30;
    uint32_t v4, v5, v6, v15, v31, v32;
    uint64_t v7, v8, v9, v11, v13, v14, v16, v33;
    struct class_1461f5e20 *v17;
    uint128_t v21, v23, v24, v25, v28;
    struct s_140ab3c40_32 *v26;
    uint64_t local_108;
    uint64_t local_100;
    uint8_t local_f8[16];
    uint8_t local_e8[32];
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;

    sub_1454662d0(a1, local_e8);
    v1 = (void *)a1->f0x12d8_64;
    if (v1 == NULL) {
        v1 = (void *)a1->f0x12d0_64;
    }
    v2 = *(float_u *)&local_e8[8];
    v3 = *(float_u *)(((char *)(v1)) + 236);
    v4 = a2->f0x4_32;
    v5 = v4 < 16 ? v4 : 16;
    if (__builtin_expect(!!(a3->f0x0_32 < v5), 1)) {
        v1 = (void *)sub_144d9c140(16, v5 * 160);
        v6 = a3->f0x4_32;
        if (v6 != 0) {
            v7 = a3->f0x8_64;
            *(ptr_u *)&local_e8[24] = v1;
            v8 = ((uint64_t)v6 << 5) + ((uint64_t)v6 << 7);
            *(uint64_u *)&local_e8[16] = v8;
            local_100 = v7;
            local_108 = v7;
            do {
                if (v1 != NULL) {
                    ((struct class_1461f5e20 *)((struct class_1461f5e20 *)v1))->ctor_2(((struct s_1401180c0_34 *)(local_108)));
                }
                local_108 = local_108 + 160;
                v9 = *(uint64_u *)&local_e8[16];
                *(uint64_u *)&local_e8[16] = v9 - 160;
                v1 = ((char *)(v1)) + 160;
            } while (v9 != 160);
            do {
                v10 = (void *)local_100;
                VCALL(v10, 0)(v10, 0);
                v1 = *(ptr_u *)&local_e8[24];
                local_100 = (uint64_t)v10 + 160;
                v8 = v8 - 160;
            } while (v8 != 0);
        }
        v11 = a3->f0x8_64;
        if (__builtin_expect(!!(v11 != 0), 0)) {
            sub_144d9c130(v11);
        }
        a3->f0x8_64 = (uint64_t)v1;
        a3->f0x0_32 = v5;
    }
    if (v4 == 0) {
        return (uint64_t)v1;
    }
    v12 = v3 * v3;
    v13 = v5 - 1;
    v14 = 0;
    do {
        v15 = a3->f0x4_32;
        if (v15 == a3->f0x0_32) {
            sub_140aba800(a3, (v15 > 1 ? v15 >> 1 : 1) + v15);
            v16 = a3->f0x4_32;
        } else {
            v16 = v15;
        }
        v17 = (struct class_1461f5e20 *)a3->f0x8_64;
        a3->f0x4_32 = v16 + 1;
        v18 = ((char *)((void *)v17)) + (uint64_t)(uint32_t)v16 * 160;
        if (v17 != NULL) {
            ((struct class_1461f5e20 *)((struct class_1461f5e20 *)v18))->ctor();
        }
        v19 = (void *)a2->f0x8_64;
        v20 = ((char *)(v19)) + v14 * 144;
        v21 = *(uint128_t *)(((char *)(v20)) + 80);
        if (*(uint16_u *)(((char *)(v20)) + 46) != 0) {
            v22 = *(float_u *)(*(uint64_u *)(((char *)(v20)) + 16) + 8);
            v23 = insert128(0xbe19999a, as_u32(-0.15f + v22), 0, 32);
            if (v2 > v22) {
                v21 = v_shuffle32x4(v21, (uint128_t)as_u32(v2), 0, 1, 4, 3);
            } else {
                v21 = v_shuffle32x4(v21, v23, 0, 1, 4, 3);
            }
        }
        if (v14 == v13 || (v24 = v_fsub32x4(*(uint128_t *)(((char *)(v19)) + 64), v21), v25 = v_fmul32x4(v24, v24), !(v12 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7))))) || a4 == 0) {
            v26 = (struct s_140ab3c40_32 *)a1->f0x12d8_64;
            if (v26 == NULL) {
                v26 = (struct s_140ab3c40_32 *)a1->f0x12d0_64;
            }
            v27 = as_f32((uint32_t)v_shuffle64x2(v21, v21, 1, 2)) - v2 + v26->f0xe8_f32;
            sub_144f7ac60(local_e8);
            v28 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4((uint128_t)as_u32(v27), (uint128_t)as_u32(v27), 0, 0, 0, 0)), *(uint128_u *)local_e8, v21);
            local_b8 = v21;
            local_a8 = v28;
            v1 = (void *)sub_140ab4040(a1, &local_b8, &local_a8, ((struct class_1461f5e20 *)(v18)));
            v14 = v14 + 1;
        } else {
            v14 = v14 + 1;
            v29 = ((char *)(v19)) + v14 * 144;
            if (*(uint16_u *)(((char *)(v29)) + 46) != 0) {
                v30 = *(float_u *)(*(uint64_u *)(((char *)(v29)) + 16) + 8);
                v31 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v30 < v2), (uint128_t)as_u32(v2), insert128(0xbe19999a, as_u32(-0.15f + v30), 0, 32));
            } else {
                v31 = *(uint32_u *)(((char *)(v29)) + 88);
            }
            v32 = *(uint32_u *)(((char *)(v29)) + 92);
            v33 = *(uint64_u *)(((char *)(v29)) + 80);
            local_c8 = v21;
            *(uint64_u *)local_f8 = v33;
            *(uint32_u *)&local_f8[8] = v31;
            *(uint32_u *)&local_f8[12] = v32;
            v1 = (void *)sub_140ab4090(a1, &local_c8, local_f8, ((struct class_1461f5e20 *)(v18)));
        }
    } while (v14 != v5);
    return (uint64_t)v1;
}

struct class_1461f5e20 *class_1461f5e20::ctor()
{
    ((struct class_1461f5e00 *)((struct class_1461f5e00 *)this))->ctor();
    this->vt = ((struct class_1461f5e20_vtbl *)((void *)&g_1461f5e20));
    this->f0x90_64 = 0;
    return this;
}

struct class_1461f5e00 *class_1461f5e00::ctor()
{
    this->vt = ((struct class_1461f5e00_vtbl *)((void *)&g_1461f5e00));
    *(uint128_t *)(((char *)((void *)this)) + 16) = 0;
    this->f0x20_64 = 0;
    this->f0x28_64 = 0x20ffffffff;
    this->f0x30_32 = 0;
    this->f0x34_8 = 0;
    this->f0x80_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 64) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 96) = v256(0, 0, 0, 0);
    this->f0x84_8 = this->f0x84_8 & 0xfc;
    this->f0x88_64 = 0xffffffff00000000;
    return this;
}

uint64_t sub_140ab4040(struct s_140ab5960_0 *a1, void *a2, void *a3, struct class_1461f5e20 *a4)
{
    sub_140ab4100(a4, 0);
    *(uint128_t *)(((char *)((void *)a4)) + 64) = *(uint128_t *)a2;
    *(uint128_t *)(((char *)((void *)a4)) + 80) = *(uint128_t *)a3;
    return sub_140ab5960(a1, ((struct class_1461f5e00 *)(a4)));
}

uint64_t sub_140ab4090(struct s_140ab4090_0 *a1, void *a2, void *a3, struct class_1461f5e20 *a4)
{
    struct s_140ab4090_32 *v1;

    sub_140ab4100(a4, 1);
    *(uint128_t *)(((char *)((void *)a4)) + 64) = *(uint128_t *)a2;
    *(uint128_t *)(((char *)((void *)a4)) + 80) = *(uint128_t *)a3;
    v1 = (struct s_140ab4090_32 *)a1->f0x12d8_64;
    if (v1 == NULL) {
        v1 = (struct s_140ab4090_32 *)a1->f0x12d0_64;
    }
    a4->f0x80_32 = v1->f0xe8_32;
    return sub_140ab5960(a1, ((struct class_1461f5e00 *)(a4)));
}

void sub_140ab4100(struct class_1461f5e20 *a1, uint8_t a2)
{
    uint64_t v1;
    struct s_140ab4100_32 *v2;

    v1 = a1->f0x90_64;
    if (a2 == 0) {
        if (v1 == 0) {
            return;
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 32);
    } else {
        if (v1 != 0) {
            return;
        }
        v2 = (struct s_140ab4100_32 *)sub_144f97130(288);
        if (v2 != NULL) {
            v2->f0x0_64 = 0;
            *(uint128_t *)(((char *)((void *)v2)) + 16) = 0;
            *(uint128_u *)(((char *)((void *)v2)) + 26) = 0;
            v2->f0x2f_8 = 0;
            *(uint64_u *)(((char *)((void *)v2)) + 64) = 0x3f800000;
            *(uint64_u *)(((char *)((void *)v2)) + 72) = 0;
            *(uint64_u *)(((char *)((void *)v2)) + 80) = 0x3f80000000000000;
            *(uint64_u *)(((char *)((void *)v2)) + 88) = 0;
            *(uint64_u *)(((char *)((void *)v2)) + 96) = 0;
            *(uint64_u *)(((char *)((void *)v2)) + 104) = 0x3f800000;
            *(uint128_t *)(((char *)((void *)v2)) + 112) = 0;
            *(uint64_u *)(((char *)((void *)v2)) + 128) = 0x3f800000;
            *(uint64_u *)(((char *)((void *)v2)) + 136) = 0;
            *(uint64_u *)(((char *)((void *)v2)) + 144) = 0x3f80000000000000;
            *(uint64_u *)(((char *)((void *)v2)) + 152) = 0;
            *(uint64_u *)(((char *)((void *)v2)) + 160) = 0;
            *(uint64_u *)(((char *)((void *)v2)) + 168) = 0x3f800000;
            *(uint128_t *)(((char *)((void *)v2)) + 176) = 0;
            *(uint64_u *)(((char *)((void *)v2)) + 192) = 0x3f800000;
            *(uint64_u *)(((char *)((void *)v2)) + 200) = 0;
            *(uint64_u *)(((char *)((void *)v2)) + 208) = 0x3f80000000000000;
            *(uint64_u *)(((char *)((void *)v2)) + 216) = 0;
            *(uint64_u *)(((char *)((void *)v2)) + 224) = 0;
            *(uint64_u *)(((char *)((void *)v2)) + 232) = 0x3f800000;
            *(uint128_t *)(((char *)((void *)v2)) + 240) = 0;
            v2->f0x100_8 = 0;
            *(uint128_u *)(((char *)((void *)v2)) + 260) = 0;
            v2->f0x114_32 = 0;
            v2->f0x118_32 = 8;
            v2->f0x11c_16 = 0;
            v2->f0x2e_8 = 11;
            a1->f0x90_64 = (uint64_t)v2;
            return;
        }
    }
    v2 = NULL;
    a1->f0x90_64 = (uint64_t)v2;
    return;
}

void sub_140ab4210(struct s_140ab4210_0 *a1)
{
    struct s_140ab4210_32 *v1;
    uint32_t v2, v3;
    void *v4;
    uint128_t v5, v6, v7, v8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint8_t local_78[72];

    if ((uint8_t)sub_144e2c670(0xc4deaee9) == 0) {
        sub_140ab3370(a1, 1); return;
    }
    v1 = (struct s_140ab4210_32 *)a1->f0x8_64;
    if (v1 == NULL) {
        sub_140ab3370(a1, 1); return;
    }
    v2 = *(uint32_u *)&g_14abbef40;
    if (v2 - a1->f0x164_32 < 500) {
        sub_140ab3370(a1, 1); return;
    }
    v3 = v1->f0x9c_32;
    if ((uint8_t)sub_141f7e8d0(v1, v3) != 0) {
        sub_140ab3370(a1, 1); return;
    }
    local_98 = *(uint128_t *)(((char *)((void *)v1)) + 112);
    sub_141f7e960(((struct s_140005a50_0 *)(&local_a8)), &local_98, v3);
    v4 = ((char *)((void *)a1)) + 368;
    v5 = v_fsub32x4(local_a8, *(uint128_u *)v4);
    v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    if (1.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7)))) {
        sub_140ab3370(a1, 1); return;
    }
    if (a1->f0x150_32 != 0) {
        sub_140255b70();
        a1->f0x150_32 = 0;
    }
    local_88 = local_a8;
    if ((uint8_t)sub_1452fb540(&local_88) != 0) {
        v8 = sub_140d4fcd0();
        *(uint64_u *)local_78 = 0;
        *(uint128_t *)&local_78[16] = local_a8;
        *(float_u *)&local_78[32] = f32_min_x86(5.0f, as_f32((uint32_t)v8));
        *(uint64_u *)&local_78[36] = 0;
        *(uint32_u *)&local_78[52] = 0xffffffff;
        *(uint64_u *)&local_78[44] = 0x7f7fffff7f7fffff;
        *(uint64_u *)&local_78[64] = 0x3e80000040000000;
        *(uint16_u *)&local_78[56] = 0xffdf;
        a1->f0x150_32 = (uint32_t)sub_1416430a0(((struct s_1416430b0_0 *)(local_78)));
        a1->f0x164_32 = v2;
        *(uint128_t *)v4 = local_a8;
        a1->f0x180_8 = 0;
    }
    sub_140ab3370(a1, 1); return;
}

uint64_t sub_140ab4390(struct s_140ab0400_0 *a1, struct s_140ab4390_1 *a2, struct s_140ab4390_2 *a3)
{
    uint64_t v1, v3, v4, v10, v16, v20, v21, v47, v53, v59;
    uint128_t v2, v23, v25, v27, v29, v32, v33, v34, v36, v37, v40, v41, v42, v43, v44, v45, v48, v49,
        v50, v51, v52, v54, v55, v56, v57, v58;
    float v5, v38, v39;
    uint16_t v6, v8, v9, v35;
    void *v7, *v11, *v18, *v19, *v22, *v24, *v26, *v28, *v30;
    v256_t v12, v13;
    struct s_1452e2b10_0 *v14;
    struct s_140ab4390_36 *v15;
    int32_t v17;
    struct s_140ab4390_34 *v31;
    struct s_140ab4850_1 *v46;
    uint64_t local_180;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint8_t local_128[113];
    uint8_t local_a8[16];

    a3->f0x8_16 = 0;
    local_180 = (uint64_t)a1;
    v1 = ((uint64_t (*)(FD_ANYARGS))sub_140ab0400)(a1,   &v2);
    if (a2->f0x4_32 == 0) {
        return v1;
    }
    v3 = 0;
    do {
        v4 = a2->f0x8_64 + v3 * 160;
        if (*(uint32_u *)(v4 + 48) == 0) goto continue_b24;
        v5 = *(float_u *)(*(uint64_u *)(local_180 + 16) + (v3 << 4) + 8);
        v6 = a3->f0x8_16;
        if (v6 != 0) {
            v5 = f32_max_x86(v5, as_f32((uint32_t)v2) + *(float_u *)(a3->f0x0_64 + ((uint32_t)v6 << 7) - 40));
        }
        v7 = *(ptr_u *)(v4 + 144);
        if ((uint8_t)sub_140299090(v7) == 0) {
            v8 = *(uint16_u *)(v4 + 46);
            if (__builtin_expect(!!(v8 == 0), 1)) {
                sub_144f7ac60(local_a8);
                local_178 = *(uint128_t *)(v4 + 80);
                sub_140ab68e0(((struct s_140ab68e0_0 *)(local_128)), 0, &local_178, local_a8, 0, 0, 0, 0, 0, 0);
                v9 = a3->f0x8_16;
                if (__builtin_expect(!!(v9 == a3->f0xa_16), 0)) {
                    sub_140abaf00(a3, (uint64_t)v9 + 16, v9);
                    v10 = a3->f0x8_16;
                } else {
                    v10 = v9;
                }
                a3->f0x8_16 = v10 + 1;
                v11 = (void *)(((uint32_t)(uint16_t)v10 << 7) + a3->f0x0_64);
                if ((void *)v11 != local_128) {
                    sub_1450bc1b0(((struct s_140030be0_0 *)(v11)), ((struct s_1400016d0_33 *)(*(uint64_u *)&local_128[8])));
                }
                *(uint8_t *)(((char *)(v11)) + 112) = *(uint8_t *)&local_128[112];
                v12 = *(v256_u *)&local_128[16];
                v13 = *(v256_u *)&local_128[48];
                *(v256_u *)(((char *)(v11)) + 80) = *(v256_u *)&local_128[80];
                *(v256_u *)(((char *)(v11)) + 48) = v13;
                *(v256_u *)(((char *)(v11)) + 16) = v12;
                v14 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_128[8]));
                if (v14 != NULL) {
                    sub_1452e2b10(v14, *(uint16_u *)local_128);
                }
            } else {
                v15 = ((struct s_1400044d0_16 *)(*(ptr_u *)(v4 + 16)));
                v16 = v8;
                do {
                    if (v5 > v15->f0x8_f32) {
                        local_168 = *(uint128_t *)v15;
                        sub_140ab4850(&local_168, ((struct s_140ab4850_1 *)(v15)), a3);
                        goto continue_b24;
                    }
                    v15 = ((struct s_1400044d0_16 *)(((char *)((void *)v15)) + 64));
                    v16 = v16 - 1;
                } while (v16 != 0);
            }
        } else {
            sub_140ab4810(v7, ((struct s_14031f560_33 *)(local_128)));
            v17 = *(uint32_u *)&local_128[16];
            if (v17 < 1) goto continue_b24;
            v18 = *(ptr_u *)local_128;
            v19 = *(ptr_u *)&local_128[8];
            v20 = (int64_t)v17 << 6;
            v21 = 0;
            do {
                v22 = ((char *)(v18)) + 48;
                v23 = *(uint128_t *)v22;
                v24 = ((char *)(v18)) + 64;
                v25 = *(uint128_t *)v24;
                v26 = ((char *)(v18)) + 80;
                v27 = *(uint128_t *)v26;
                v28 = ((char *)(v18)) + 96;
                v29 = *(uint128_t *)v28;
                v30 = ((char *)(v19)) + v21;
                if (__builtin_expect(!!(*(uint32_u *)(((char *)(v30)) + 32) == 0), 0)) {
                    v31 = ((struct s_1400f3720_50 *)(*(ptr_u *)(local_180 + 4824)));
                    if (v31 == NULL) {
                        v31 = ((struct s_1400f3720_50 *)(*(ptr_u *)(local_180 + 4816)));
                    }
                    v32 = *(uint32_u *)(((char *)(v30)) + 48);
                    v33 = *(uint32_u *)(((char *)(v30)) + 56);
                    v34 = *(uint32_u *)(((char *)(v30)) + 52);
                    v35 = *(uint16_u *)(((char *)(v30)) + 60);
                    __unknown("unlifted vcvtph2ps",   *(uint16_u *)(((char *)(v30)) + 62),   &v36);
                    v37 = *(uint32_u *)(((char *)(v30)) + 44);
                    v38 = v31->f0x64_f32;
                    v39 = v38 * v38;
                    v40 = (uint32_t)v36;
                    __unknown("unlifted vcvtph2ps",   v35,   &v41);
                    v42 = (uint32_t)v41;
                    v43 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v27), v_shuffle32x4(v42, v42, 0, 0, 0, 0), v_fneg32x4(v_fmuladd32x4(v25, v_shuffle32x4(v34, v34, 0, 0, 0, 0), v_fmuladd32x4(v23, v_shuffle32x4(v37, v37, 0, 0, 0, 0), v29)))), v_fmuladd32x4(v27, v_shuffle32x4(v40, v40, 0, 0, 0, 0), v_fmuladd32x4(v25, v_shuffle32x4(v33, v33, 0, 0, 0, 0), v_fmuladd32x4(v23, v_shuffle32x4(v32, v32, 0, 0, 0, 0), v29))));
                    v44 = v_shuffle32x4(v_fmul32x4(v43, v43), 0, 0, 1, 2, 7);
                    v45 = v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7));
                    if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7))) > v39)) goto continue_b14;
                    v46 = (struct s_140ab4850_1 *)(*(uint64_u *)(v4 + 16) + v21);
                    local_158 = *(uint128_t *)v46;
                    v47 = (uint64_t)&local_158;
                } else {
                    v48 = *(uint32_u *)(((char *)(v30)) + 52);
                    __unknown("unlifted vcvtph2ps",   *(uint16_u *)(((char *)(v30)) + 60),   &v49);
                    v50 = *(uint32_u *)(((char *)(v30)) + 44);
                    v51 = (uint32_t)v49;
                    v52 = v_fmuladd32x4(v27, v_shuffle32x4(v51, v51, 0, 0, 0, 0), v_fmuladd32x4(v25, v_shuffle32x4(v48, v48, 0, 0, 0, 0), v_fmuladd32x4(v23, v_shuffle32x4(v50, v50, 0, 0, 0, 0), v29)));
                    if (__builtin_expect(!!(v5 > as_f32((uint32_t)v_shuffle64x2(v52, v52, 1, 2))), 1)) {
                        v53 = *(uint64_u *)(v4 + 16);
                        local_138 = v52;
                        sub_140ab4850(&local_138, ((struct s_140ab4850_1 *)(v53 + v21)), a3);
                        v23 = *(uint128_t *)v22;
                        v29 = *(uint128_t *)v28;
                        v25 = *(uint128_t *)v24;
                        v27 = *(uint128_t *)v26;
                    }
                    v54 = *(uint32_u *)(((char *)(v30)) + 48);
                    __unknown("unlifted vcvtph2ps",   *(uint16_u *)(((char *)(v30)) + 62),   &v55);
                    v56 = *(uint32_u *)(((char *)(v30)) + 56);
                    v57 = (uint32_t)v55;
                    v58 = v_fmuladd32x4(v27, v_shuffle32x4(v57, v57, 0, 0, 0, 0), v_fmuladd32x4(v25, v_shuffle32x4(v56, v56, 0, 0, 0, 0), v_fmuladd32x4(v23, v_shuffle32x4(v54, v54, 0, 0, 0, 0), v29)));
                    if (!(v5 > as_f32((uint32_t)v_shuffle64x2(v58, v58, 1, 2)))) goto continue_b14;
                    v59 = *(uint64_u *)(v4 + 16);
                    local_148 = v58;
                    v47 = (uint64_t)&local_148;
                    v46 = (struct s_140ab4850_1 *)(v59 + v21);
                }
                sub_140ab4850(((void *)(v47)), v46, a3);
            continue_b14:
                v21 = v21 + 64;
            } while (v20 != v21);
        }
    continue_b24:
        v1 = a2->f0x4_32;
        v3 = v3 + 1;
    } while (v3 < v1);
    return v1;
}

uint64_t sub_140ab4810(void *a1, struct s_140ab4810_1 *a2)
{
    void *v1, *v2, *v3;
    uint32_t v4;
    uint64_t v5;

    v1 = *(ptr_u *)a1;
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v1 = ((char *)(a1)) + 16;
        v2 = ((char *)(a1)) + 42;
        v3 = v1;
    } else {
        v2 = ((char *)(v1)) + 30;
        v3 = ((char *)(a1)) + 16;
    }
    v4 = *(uint16_u *)v2;
    v5 = *(uint64_u *)v1;
    a2->f0x0_64 = (uint64_t)v3;
    a2->f0x8_64 = v5;
    a2->f0x10_32 = v4;
    return v5;
}

void sub_140ab4850(void *a1, struct s_140ab4850_1 *a2, struct s_140ab4850_2 *a3)
{
    uint16_t v1, v26;
    uint128_t v2, v3, v4, v14, v21;
    uint32_t v5, v13;
    uint64_t v6, v11, v12, v15, v16, v22, v23, v24, v25, v27, v28;
    uint8_t v7, v10, v17, v18, v19, v20;
    struct s_140ab4850_33 *v8;
    bool v9;
    v256_t v29, v30;
    struct s_1452e2b10_0 *v31;
    uint8_t local_138;
    uint8_t local_130;
    uint8_t local_128;
    uint8_t local_120;
    uint8_t local_118;
    uint8_t local_110;
    uint8_t local_108[113];
    uint8_t local_88[16];
    uint8_t local_78[16];
    uint8_t local_68[16];
    uint128_t local_58;

    v1 = a3->f0x8_16;
    if (v1 != 0) {
        v2 = v_fsub32x4(*(uint128_t *)(a3->f0x0_64 + ((uint32_t)v1 << 7) - 48), *(uint128_u *)a1);
        v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
        v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
        if (0.001f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7)))) {
            return;
        }
    }
    v5 = a2->f0x20_32;
    v6 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v5 << 4);
    if (*(uint16_u *)(v6 + 8) != (uint16_t)(v5 >> 16)) {
        v7 = 0;
    } else {
        v7 = *(uint64_u *)v6 != 0;
    }
    v8 = (struct s_140ab4850_33 *)sub_140aaaec0(v5);
    v9 = v8 == NULL;
    if (!v9) {
        v10 = v8->f0x30_8;
        if (v10 != 4) {
            v11 = ((uint64_t)v8 & 0xffffffffffffff00) | (uint8_t)(v10 != 3);
        } else {
            v12 = sub_141f7e890(((struct s_141f7e890_0 *)(v8)));
            v11 = (v12 & 0xffffffffffffff00) | ((uint8_t)v12 ^ 1);
        }
        v7 = (uint8_t)v11 & v7;
    }
    if (!(0.001f >= a2->f0x18_f32)) {
        v13 = a2->f0xc_32;
        if ((v13 & 0x10000) == 0) {
            if (v7 != 0) {
                v14 = *(uint128_t *)(((char *)((void *)a2)) + 16);
                v15 = sub_1424c8f20(a2);
                v16 = sub_1424c9000(a2);
                v17 = (a2->f0x1f_8 & 2) >> 1;
                if ((v9 | v17) != 0) {
                    v18 = v17;
                } else {
                    v18 = (v8->f0xb2_8 & 0x10) >> 4;
                }
                v19 = a2->f0xe_8;
                if (__builtin_expect(!!(((v9 | v19) & 1) != 0), 0)) {
                    v20 = v19;
                } else {
                    v20 = (v8->f0xb2_8 & 8) >> 3;
                }
                local_58 = v14;
                v21 = *(uint128_t *)a1;
                local_118 = v20 & 1;
                local_120 = v18;
                local_128 = (uint8_t)((v13 & 0x20) >> 5);
                local_130 = v16;
                local_138 = v15;
                local_110 = 1;
                v22 = (uint64_t)local_68;
                v23 = (uint64_t)local_108;
                v24 = (uint64_t)&local_58;
                v25 = (uint64_t)local_108;
                goto L_b18;
            }
        }
    }
    sub_144f7ac60(local_78);
    v21 = *(uint128_t *)a1;
    local_110 = 0;
    local_118 = 0;
    local_120 = 0;
    local_128 = 0;
    local_130 = 0;
    local_138 = 0;
    v22 = (uint64_t)local_88;
    v23 = (uint64_t)local_108;
    v24 = (uint64_t)local_78;
    v25 = (uint64_t)local_108;
L_b18:
    *(uint128_t *)v22 = v21;
    sub_140ab68e0(((struct s_140ab68e0_0 *)(v23)), ((struct s_140ab68e0_1 *)(v8)), ((void *)(v22)), ((void *)(v24)), local_138, local_130, local_128, local_120, local_118, local_110);
    v26 = a3->f0x8_16;
    if (__builtin_expect(!!(v26 == a3->f0xa_16), 0)) {
        sub_140abaf00(a3, (uint64_t)v26 + 16, v26);
        v27 = a3->f0x8_16;
    } else {
        v27 = v26;
    }
    a3->f0x8_16 = v27 + 1;
    v28 = ((uint32_t)(uint16_t)v27 << 7) + a3->f0x0_64;
    if (v28 != v25) {
        sub_1450bc1b0(((struct s_140030be0_0 *)(v28)), ((struct s_1400016d0_33 *)(*(uint64_u *)&local_108[8])));
    }
    *(uint8_t *)(v28 + 112) = *(uint8_t *)&local_108[112];
    v29 = *(v256_u *)&local_108[16];
    v30 = *(v256_u *)&local_108[48];
    *(v256_u *)(v28 + 80) = *(v256_u *)&local_108[80];
    *(v256_u *)(v28 + 48) = v30;
    *(v256_u *)(v28 + 16) = v29;
    v31 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_108[8]));
    if (v31 == NULL) {
        return;
    }
    sub_1452e2b10(v31, *(uint16_u *)local_108);
    return;
}

void sub_140ab4af0(struct s_140ab4af0_0 *a1)
{
    uint64_t v1, v7, v12, v14, v20, v23, v25, v28, v32, v33, v34, v35;
    struct s_140ab4af0_33 *v2;
    struct s_140ab4af0_34 *v3;
    struct s_140ab4af0_35 *v4, *v8, *v9, *v27, *v29;
    struct s_140ab4af0_37 *v5, *v17;
    uint32_t v6, v16, v30;
    int16_t v10, v22;
    struct s_140ab4af0_36 *v11;
    void *v13, *v15, *v18, *v24, *v26;
    uint128_t v19, v31;
    bool v21;
    uint8_t local_3d0[12];
    uint64_t local_3c0;
    uint8_t local_3b8[32];
    uint8_t local_398[32];
    uint8_t local_378[32];
    uint8_t local_358[24];
    uint8_t local_338[24];
    uint8_t local_318[24];
    uint8_t local_2f8[24];
    uint8_t local_2d8[32];
    uint8_t local_208[316];
    uint8_t local_c8[12];
    uint8_t local_b8[12];

    if (__builtin_expect(!!((a1->f0x131f_8 & 2) != 0 && a1->f0x1314_8 != 1), 1)) {
        return;
    }
    if ((uint8_t)sub_145466270(a1) != 0) {
        sub_1424c7790(a1);
        v1 = sub_145466370(a1);
        v2 = (struct s_140ab4af0_33 *)sub_144e63d10(*(uint32_u *)(a1->f0x8_64 + 156));
        if (v2 == NULL) {
            sub_140ab3370(a1, 1); return;
        }
        v3 = (struct s_140ab4af0_34 *)v2->f0x860_64;
        if (v3 == NULL) {
            sub_140ab3370(a1, 1); return;
        }
        if (v3->f0x156_8 != 1) {
            sub_140ab3370(a1, 1); return;
        }
        if (a1->f0x68_16 == 0) {
            sub_140ab3370(a1, 1); return;
        }
        if (a1->f0x18_16 == 0) {
            sub_140ab3370(a1, 1); return;
        }
        if ((uint8_t)v1 == 0) {
            sub_1424c8800(((struct s_140aae330_32 *)(a1->f0x12e0_64)));
            v4 = (struct s_140ab4af0_35 *)a1->f0x12e0_64;
            v5 = (struct s_140ab4af0_37 *)v4->f0x20_64;
            v6 = v5->f0xc_32;
            if (((v6 != 2) | v4->f0x49_8) == 0) {
                v7 = v4->f0x0_64;
                if (v7 == 0) {
                    v8 = v4;
                } else {
                    sub_144d9c130(v7);
                    v8 = (struct s_140ab4af0_35 *)a1->f0x12e0_64;
                    v5 = (struct s_140ab4af0_37 *)v8->f0x20_64;
                }
                v4->f0x0_64 = 0;
                v4->f0x8_32 = 0;
                v8->f0x18_16 = 0;
                sub_1424c8840(v8, ((struct s_140040120_33 *)(((char *)((void *)v5)) + 576)));
                v9 = (struct s_140ab4af0_35 *)a1->f0x12e0_64;
                sub_1424c8970(((struct s_140123730_33 *)(((char *)((void *)v9)) + 16)), ((struct s_140040120_33 *)(v9->f0x20_64 + 592)));
                sub_1424c7cd0(a1);
                *(uint8_t *)(a1->f0x12e0_64 + 73) = 1;
                sub_140ab3370(a1, 1); return;
            }
            if (v6 == 1) {
                return;
            }
            sub_1424c8c70(((struct s_140101200_32 *)(v4)), ((struct s_1400016d0_33 *)(a1->f0x8_64)));
            *(uint8_t *)(a1->f0x12e0_64 + 73) = 0;
            v10 = a1->f0x18_16;
            *(uint64_u *)local_3b8 = 0;
            *(uint32_u *)&local_3b8[8] = 0;
            sub_1424c8ca0(((struct s_14056f5c0_33 *)(local_3b8)), v10);
            v11 = ((struct s_140003340_34 *)(*(ptr_u *)local_3b8));
            *(uint16_u *)&local_3b8[8] = v10;
            *(uint128_t *)v11 = *(uint128_t *)a1->f0x10_64;
            v11->f0x10_32 = 0;
            if (v10 >= 2) {
                v12 = ((uint64_t)v10 << 2) - 4;
                v13 = ((char *)((void *)v11)) + 48;
                v14 = 0;
                do {
                    v15 = ((char *)(v13)) + (v14 << 3);
                    *(uint128_t *)(((char *)(v15)) - 16) = *(uint128_t *)(a1->f0x10_64 + (v14 << 2) + 16);
                    *(uint32_u *)v15 = *(uint32_u *)(a1->f0x60_64 + (v14 << 1) + 8);
                    v14 = v14 + 4;
                } while (v12 != v14);
            }
            v16 = a1->f0x12f4_32;
            v17 = ((struct class_14651c340 *)(*(ptr_u *)(a1->f0x12e0_64 + 32)));
            *(ptr_u *)local_3d0 = (void *)sub_1424c8cf0;
            v18 = ((char *)((void *)v17)) + 48;
            sub_144dd57c0(((struct s_1401850f0_32 *)(local_2d8)), a1, 0, local_3d0, 8);
            *(ptr_u *)&local_2d8[24] = (void *)sub_1403b4dc0;
            *(uint64_u *)local_318 = 0;
            *(uint64_u *)&local_318[16] = 0;
            v19 = *(uint128_u *)local_2d8;
            v20 = *(uint64_u *)&local_2d8[24];
            *(uint64_u *)&local_378[16] = *(uint64_u *)&local_2d8[16];
            *(uint64_u *)&local_378[24] = v20;
            *(uint64_u *)local_2f8 = 0;
            *(uint64_u *)&local_2f8[16] = 0;
            *(uint128_u *)local_378 = v19;
            sub_1438f45a0(((struct s_1438f45a0_0 *)(v18)), ((struct s_1400016d0_33 *)(a1->f0x8_64)), ((struct s_1438f45a0_2 *)(local_3b8)), local_318, ((uint64_t)(local_2f8)), ((uint64_t)(local_378)), v16);
            sub_1453346f0(((struct s_1453346f0_0 *)(*(uint64_u *)&g_147ed0448)), ((struct class_14638d530 *)(*(uint64_u *)(a1->f0x12e0_64 + 32))));
            v21 = *(uint16_u *)&local_3b8[10] == 0;
        } else {
            if ((int8_t)a1->f0x131e_8 < 0) {
                return;
            }
            sub_1424a17e0(((struct s_140aae330_32 *)(a1->f0x12e0_64)));
            sub_1424c8c70(((struct s_140101200_32 *)(a1->f0x12e0_64)), ((struct s_1400016d0_33 *)(a1->f0x8_64)));
            v22 = a1->f0x18_16;
            *(uint64_u *)local_3d0 = 0;
            *(uint32_u *)&local_3d0[8] = 0;
            sub_1424c8ca0(((struct s_14056f5c0_33 *)(local_3d0)), v22);
            v11 = ((struct s_140003340_34 *)(*(ptr_u *)local_3d0));
            *(uint16_u *)&local_3d0[8] = v22;
            *(uint128_t *)v11 = *(uint128_t *)a1->f0x10_64;
            v11->f0x10_32 = 0;
            if (v22 >= 2) {
                v23 = ((uint64_t)v22 << 2) - 4;
                v24 = ((char *)((void *)v11)) + 48;
                v25 = 0;
                do {
                    v26 = ((char *)(v24)) + (v25 << 3);
                    *(uint128_t *)(((char *)(v26)) - 16) = *(uint128_t *)(a1->f0x10_64 + (v25 << 2) + 16);
                    *(uint32_u *)v26 = *(uint32_u *)(a1->f0x60_64 + (v25 << 1) + 8);
                    v25 = v25 + 4;
                } while (v23 != v25);
            }
            v27 = (struct s_140ab4af0_35 *)a1->f0x12e0_64;
            v28 = v27->f0x0_64;
            if (v28 == 0) {
                v29 = v27;
            } else {
                sub_144d9c130(v28);
                v29 = (struct s_140ab4af0_35 *)a1->f0x12e0_64;
            }
            v27->f0x0_64 = 0;
            v27->f0x8_32 = 0;
            v29->f0x18_16 = 0;
            sub_1424c8d50(((struct s_1424c8d50_0 *)(local_2d8)));
            v30 = a1->f0x12f4_32;
            local_3c0 = (uint64_t)sub_1424c8cf0;
            sub_144dd57c0(((struct s_1401850f0_32 *)(local_3b8)), a1, 0, &local_3c0, 8);
            *(ptr_u *)&local_3b8[24] = (void *)sub_1403b4dc0;
            *(uint64_u *)local_358 = 0;
            *(uint64_u *)&local_358[16] = 0;
            v31 = *(uint128_u *)local_3b8;
            v32 = *(uint64_u *)&local_3b8[24];
            *(uint64_u *)&local_398[16] = *(uint64_u *)&local_3b8[16];
            *(uint64_u *)&local_398[24] = v32;
            *(uint64_u *)local_338 = 0;
            *(uint64_u *)&local_338[16] = 0;
            *(uint128_u *)local_398 = v31;
            sub_1438f45a0(((struct s_1438f45a0_0 *)(local_2d8)), ((struct s_1400016d0_33 *)(a1->f0x8_64)), ((struct s_1438f45a0_2 *)(local_3d0)), local_358, ((uint64_t)(local_338)), ((uint64_t)(local_398)), v30);
            sub_1438f4f60(((struct s_1438f45a0_0 *)(local_2d8)));
            sub_1424c8840(((struct s_140aae330_32 *)(a1->f0x12e0_64)), ((struct s_140040120_33 *)(local_c8)));
            sub_1424c8970(((struct s_140123730_33 *)(a1->f0x12e0_64 + 16)), ((struct s_140040120_33 *)(local_b8)));
            sub_1424c7cd0(a1);
            sub_140ab3370(a1, 1);
            if (*(uint16_u *)&local_b8[10] != 0) {
                v33 = *(uint64_u *)local_b8;
                if (v33 != 0) {
                    sub_144d9c130(v33);
                }
            }
            if (*(uint16_u *)&local_c8[10] != 0) {
                v34 = *(uint64_u *)local_c8;
                if (v34 != 0) {
                    sub_144d9c130(v34);
                }
            }
            if (*(uint16_u *)&local_208[314] != 0) {
                v35 = *(uint64_u *)&local_208[304];
                if (v35 != 0) {
                    sub_144d9c130(v35);
                }
            }
            ((struct class_1466e1f70 *)((struct class_1466e1f70 *)local_208))->dtor();
            v21 = *(uint16_u *)&local_3d0[10] == 0;
        }
        if (((v11 == NULL) | v21) != 0) {
            return;
        }
        sub_144d9c130(((uint64_t)(v11)));
        return;
    }
    sub_1424c7840(a1);
    sub_140ab3370(a1, 1); return;
}

void sub_140ab5020(struct s_140ab5020_0 *a1)
{
    uint64_t rdx;
    uint64_t v1, v2, v5, v13, v15, v21, v22;
    void *v3, *v4, *v16;
    uint128_t v6, v7, v8, v10, v11;
    uint32_t v9;
    struct s_1450caf90_0 *v12;
    uint16_t v14;
    v256_t v17, v18, v19;
    struct s_1452e2b10_0 *v20;
    uint64_t local_190;
    uint8_t local_188[16];
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint16_t local_148;
    uint8_t local_140[121];

    a1->f0x98_16 = 0;
    if (a1->f0x204_32 != 0) {
        *(ptr_u *)&local_188[8] = ((char *)((void *)a1)) + 144;
        v1 = 0;
        v2 = 0;
        do {
            v3 = (void *)a1->f0x208_64;
            *(uint64_u *)local_188 = 0;
            local_190 = 0;
            v4 = ((char *)(v3)) + v1;
            v5 = sub_140ab5300(a1, ((struct s_140ab5300_1 *)(v4)), local_188, &local_158, ((uint64_t)(&local_168)), ((uint64_t)(&local_178)), ((uint64_t)(&local_190)));
            v6 = local_178;
            v7 = local_168;
            v8 = local_158;
            v9 = *(uint32_u *)(((char *)(v4)) + 128);
            v10 = *(uint128_t *)(((char *)(v4)) + 64);
            v11 = *(uint128_t *)(((char *)(v4)) + 80);
            v12 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_188));
            v13 = local_190;
            *(ptr_u *)local_140 = v12;
            if (__builtin_expect(!!(v12 != NULL), 0)) {
                local_148 = (uint16_t)sub_1450caf90(v12, local_140);
                v5 = (uint32_t)v5;
            }
            *(uint128_t *)&local_140[8] = v10;
            *(uint128_t *)&local_140[24] = v11;
            *(uint128_t *)&local_140[40] = v8;
            *(uint128_t *)&local_140[56] = v7;
            *(uint128_t *)&local_140[72] = v6;
            *(uint128_t *)&local_140[88] = 0;
            *(uint64_u *)&local_140[104] = v13;
            *(uint32_u *)&local_140[112] = v9;
            *(uint8_t *)&local_140[120] = v5;
            v14 = a1->f0x98_16;
            if (v14 == a1->f0x9a_16) {
                sub_140aba8d0(((struct s_140123730_33 *)(*(uint64_u *)&local_188[8])), (uint64_t)v14 + 16, v14);
                v15 = a1->f0x98_16;
            } else {
                v15 = v14;
            }
            a1->f0x98_16 = v15 + 1;
            v16 = (void *)(((uint32_t)((uint64_t)(uint16_t)v15 * 9) << 4) + a1->f0x90_64);
            if ((void *)v16 != &local_148) {
                sub_1450bc1b0(((struct s_140030be0_0 *)(v16)), ((struct s_1400016d0_33 *)(*(uint64_u *)local_140)));
            }
            v17 = *(v256_u *)&local_140[8];
            v18 = *(v256_u *)&local_140[40];
            v19 = *(v256_u *)&local_140[72];
            *(v256_u *)(((char *)(v16)) + 97) = *(v256_u *)&local_140[89];
            *(v256_u *)(((char *)(v16)) + 80) = v19;
            *(v256_u *)(((char *)(v16)) + 48) = v18;
            *(v256_u *)(((char *)(v16)) + 16) = v17;
            v20 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_140));
            if (__builtin_expect(!!(v20 != NULL), 0)) {
                sub_1452e2b10(v20, local_148);
            }
            v2 = v2 + 1;
            v1 = v1 + 144;
        } while (v2 < a1->f0x204_32);
        rdx = __clobbered_rdx;
    }
    if (__builtin_expect(!!((a1->f0x131e_8 & 8) == 0), 0)) {
        v21 = sub_144ec11b0(a1->f0x12f8_32, 64);
        v22 = ((uint64_t)(uint32_t)v21 & 0xffffffffffffff00) | ((uint8_t)v21 ^ 1);
    } else {
        v22 = (rdx & 0xffffffffffffff00) | 1;
    }
    sub_140ab3370(a1, v22);
    return;
}

int32_t sub_140ab5300(struct s_140ab5480_0 *a1, struct s_140ab5300_1 *a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    uint64_t rsi;
    void *v1, *v2, *v3;
    uint32_t v4, v11;
    uint16_t v5, v9;
    struct s_140ab5300_32 *v6;
    uint64_t v7, v8, v10, v12, v14, v17;
    struct s_140ab54e0_3 *v13;
    uint128_t v15, v16;

    v1 = (void *)a7;
    v2 = (void *)a5;
    v3 = (void *)a6;
    v4 = (rsi & 0xffffffffffffff00) | 1;
    *(uint128_t *)a4 = 0;
    *(uint128_t *)v2 = 0;
    *(uint128_t *)v3 = 0;
    v5 = a2->f0x2e_16;
    if (__builtin_expect(!!(v5 == 0), 1)) {
        return v4;
    }
    v6 = ((struct s_1400095a0_32 *)(*(ptr_u *)&g_14abbf348));
    v7 = 32;
    v8 = 0;
    v9 = v5;
    for (;;) {
        v10 = a2->f0x10_64 + v7;
        v11 = *(uint32_u *)v10;
        v12 = v6->f0x28_64 + ((uint32_t)(uint16_t)v11 << 4);
        if (*(uint16_u *)(v12 + 8) == (uint16_t)(v11 >> 16)) {
            v13 = ((struct s_14002cd70_0 *)(*(ptr_u *)v12));
            if (v13 != NULL) {
                if (__builtin_expect(!!((uint8_t)sub_140ab5480(a1, v13, *(uint64_u *)v10) == 0), 1)) {
                    v14 = v8 << 6;
                    *(uint64_u *)a3 = sub_14540d1f0(*(uint32_u *)(a2->f0x10_64 + v14 + 32));
                    *(uint128_t *)a4 = *(uint128_t *)(a2->f0x10_64 + v14);
                    *(uint128_t *)v2 = *(uint128_t *)(a2->f0x10_64 + v14 + 16);
                    v15 = *(uint128_t *)(((char *)((void *)a2)) + 64);
                    v16 = (uint128_t)as_u32(*(float_u *)(a2->f0x10_64 + v14 + 44) + -0.05f);
                    *(uint128_t *)v3 = v_fmuladd32x4(v_fsub32x4(*(uint128_t *)(((char *)((void *)a2)) + 80), v15), v_shuffle32x4(v16, v16, 0, 0, 0, 0), v15);
                    v17 = a2->f0x10_64 + v14;
                    *(uint32_u *)v1 = *(uint32_u *)(v17 + 28);
                    *(uint32_u *)(((char *)(v1)) + 4) = *(uint32_u *)(v17 + 12);
                    v4 = 0;
                    break;
                }
                v9 = a2->f0x2e_16;
                v6 = ((struct s_1400095a0_32 *)(*(ptr_u *)&g_14abbf348));
            }
        }
        v8 = v8 + 1;
        v7 = v7 + 64;
        if (v8 >= v9) break;
    }
    return v4;
}

int8_t sub_140ab5480(struct s_140ab5480_0 *a1, struct s_140ab54e0_3 *a2, uint64_t a3)
{
    struct s_140ab5480_32 *v1;
    struct s_140ab5480_33 *v2, *v3;
    uint64_t v4;

    v1 = (struct s_140ab5480_32 *)a1->f0x8_64;
    if (v1 != NULL) {
        v2 = (struct s_140ab5480_33 *)a1->f0x12d0_64;
        v3 = (struct s_140ab5480_33 *)a1->f0x12d8_64;
        if (*(uint8_t *)((v3 == NULL ? (uint64_t)v2 : (uint64_t)v3) + 66) == 1) {
            v4 = sub_140ab54e0(((struct s_140ab54e0_0 *)(v2)), ((struct s_140ab54e0_0 *)(v3)), v1->f0x9c_32, a2, a3);
            if (__builtin_expect(!!((uint8_t)v4 != 0), 0)) {
                return 1;
            }
        }
    }
    return 0;
}

int32_t sub_140ab54e0(struct s_140ab54e0_0 *a1, struct s_140ab54e0_0 *a2, uint32_t a3, struct s_140ab54e0_3 *a4, uint64_t a5)
{
    uint64_t v1, v5;
    struct s_140ab54e0_32 *v2;
    struct s_140ab6120_0 *v3;
    struct s_140ab54e0_0 *v4;

    v1 = a5;
    v2 = (struct s_140ab54e0_32 *)a4->f0x48_64;
    if (__builtin_expect(!!(((v2 == NULL) | ((a4->f0x154_8 & 1) == 0)) == 0), 1)) {
        if (((uint32_t)28 >> (v2->f0x30_32 & 0x1f)) & 1) {
            if ((uint8_t)sub_14548f220(((struct class_1463e5de0 *)(v2->f0x20_64))) != 0) {
                return 0;
            }
            v3 = (struct s_140ab6120_0 *)sub_144e63d10(a3);
            if (v3 == NULL) {
                v4 = a2 != NULL ? a2 : a1;
                v5 = sub_1413ab740(v2, a4, v4->f0x44_32, v4->f0x48_32, v4->f0x4c_32, v4->f0x43_8, 0x41200000, 0x43480000);
                return v5;
            }
            return sub_140ab6120(v3, a4, v1);
        }
    }
    v3 = (struct s_140ab6120_0 *)sub_144e63d10(a3);
    if (v3 != NULL) {
        return sub_140ab6120(v3, a4, v1);
    }
    return 0;
}

void sub_140ab55c0(struct s_140ab55c0_0 *a1)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm9;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    uint16_t v1;
    uint64_t v2, v3, v11, v12, v14, v21, v23, v25, v26, v30;
    uint32_t v4, v5;
    uint32_t v6, v7, v9, v16, v28;
    struct class_1461f7440 *v8, *v10, *v31;
    void *v13, *v18, *v22, *v24, *v32;
    struct s_140ab55c0_33 *v15;
    uint128_t v17, v19, v20, v27, v29;
    uint8_t local_d8[16];
    uint128_t local_c8;
    uint128_t local_b8;
    uint8_t local_a8[32];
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
    local_58 = xmm9;
    local_68 = xmm8;
    local_78 = xmm7;
    local_88 = xmm6;
    sub_140526cd0(a1);
    *(uint32_u *)&local_d8[4] = 0;
    v1 = a1->f0x38_16;
    v2 = (uint32_t)(((uint64_t)v1 << 2) + 15) & 0xfffffff0;
    __chkstk();
    v3 = (uint64_t)local_d8 - v2;
    *(uint64_u *)&local_d8[8] = v3;
    *(uint32_u *)local_d8 = v1;
    sub_145465b30(((struct s_1400016d0_33 *)(a1->f0x8_64)), ((struct s_140040120_33 *)(((char *)((void *)a1)) + 48)), ((struct s_1400095e0_32 *)(local_d8)));
    v4 = *(uint32_u *)&local_d8[4];
    v5 = v4 > 1 ? v4 : 1;
    v6 = v5 - 1;
    v7 = v6 < 16 ? v6 : 16;
    if (__builtin_expect(!!(a1->f0x200_32 < v7), 0)) {
        v8 = (struct class_1461f7440 *)sub_144d9c140(16, v7 * 144);
        v9 = a1->f0x204_32;
        if (__builtin_expect(!!(v9 != 0), 0)) {
            v10 = (struct class_1461f7440 *)a1->f0x208_64;
            *(ptr_u *)&local_a8[16] = v8;
            v11 = ((uint64_t)v9 << 4) + ((uint64_t)v9 << 7);
            *(ptr_u *)&local_a8[24] = v10;
            v12 = v11;
            do {
                if (v8 != NULL) {
                    ((struct class_1461f5e00 *)((struct class_1461f5e00 *)v8))->ctor_2(((struct class_1461f6980 *)(v10)));
                    v8->vt = ((struct class_1461f7440_vtbl *)((void *)&g_1461f7440));
                }
                v8 = ((struct class_1461f7440 *)(((char *)((void *)v8)) + 144));
                v10 = ((struct class_1461f7440 *)(((char *)((void *)v10)) + 144));
                v12 = v12 - 144;
            } while (v12 != 0);
            do {
                v13 = *(ptr_u *)&local_a8[24];
                VCALL(v13, 0)(v13, 0);
                v8 = ((struct class_1461f7440 *)(*(ptr_u *)&local_a8[16]));
                *(ptr_u *)&local_a8[24] = ((char *)(v13)) + 144;
                v11 = v11 - 144;
            } while (v11 != 0);
        }
        v14 = a1->f0x208_64;
        if (v14 != 0) {
            sub_144d9c130(v14);
        }
        a1->f0x208_64 = (uint64_t)v8;
        a1->f0x200_32 = v7;
    }
    v15 = (struct s_140ab55c0_33 *)sub_144d9f7c0(*(uint32_u *)(a1->f0x8_64 + 156));
    if (__builtin_expect(!!(v15 == NULL), 0)) {
        v16 = 0x3e99999a;
        v17 = 0x3e19999a;
    } else if ((uint8_t)sub_144f14c70(v15->f0x14_32, 2) != 0) {
        v16 = 0x3d23d70a;
        v17 = 0x3d4ccccd;
    } else {
        v16 = 0x3e99999a;
        v17 = 0x3e19999a;
    }
    if (v5 != 1) {
        v18 = *(ptr_u *)&local_d8[8];
        v19 = v16;
        v20 = v_shuffle32x4(v19, v19, 0, 0, 0, 0);
        *(ptr_u *)&local_a8[16] = ((char *)((void *)a1)) + 512;
        *(uint64_u *)&local_a8[24] = v7 + (v7 == 0);
        v21 = 0;
        do {
            v22 = ((char *)(v18)) + (v21 << 2);
            v23 = *(uint32_u *)(((char *)(v22)) + 4);
            v24 = (void *)a1->f0x30_64;
            v25 = (uint64_t)*(uint32_u *)v22 << 7;
            sub_144f7ac60(local_a8);
            v26 = v23 << 7;
            v27 = v_fmuladd32x4(v20, *(uint128_t *)local_a8, *(uint128_u *)(((char *)(v24)) + v25 + 80));
            sub_144f7ac60(local_a8);
            v28 = a1->f0x204_32;
            v29 = v_fmuladd32x4(v20, *(uint128_t *)local_a8, *(uint128_u *)(((char *)(v24)) + v26 + 80));
            if (__builtin_expect(!!(v28 == a1->f0x200_32), 1)) {
                sub_145eb3870(((struct s_145eb3870_0 *)(*(uint64_u *)&local_a8[16])), (v28 > 1 ? v28 >> 1 : 1) + v28);
                v30 = a1->f0x204_32;
            } else {
                v30 = v28;
            }
            v31 = (struct class_1461f7440 *)a1->f0x208_64;
            a1->f0x204_32 = v30 + 1;
            v32 = ((char *)((void *)v31)) + (uint64_t)(uint32_t)v30 * 144;
            if (v31 != NULL) {
                ((struct class_1461f5e00 *)((struct class_1461f5e00 *)v32))->ctor();
                *(ptr_u *)v32 = (void *)&g_1461f7440;
            }
            v21 = v21 + 1;
            local_c8 = v29;
            local_b8 = v27;
            *(ptr_u *)(v3 - 16) = v32;
            sub_140ab5930(a1, &local_b8, &local_c8, v17, __unset(stack_28));
        } while (*(uint64_u *)&local_a8[24] != v21);
    }
    if (__builtin_expect(!!(a1->f0x204_32 == 0), 0)) {
        sub_140ab3370(a1, 1);
    }
    return;
}

void sub_140ab5930(struct s_140ab5960_0 *a1, void *a2, void *a3, float a4, uint64_t a5)
{
    struct s_140ab5930_32 *v1;

    v1 = (struct s_140ab5930_32 *)a5;
    *(uint128_t *)(((char *)((void *)v1)) + 64) = *(uint128_t *)a2;
    *(uint128_t *)(((char *)((void *)v1)) + 80) = *(uint128_t *)a3;
    v1->f0x80_32 = as_u32(a4);
    sub_140ab5960(a1, v1); return;
}

uint64_t sub_140ab5960(struct s_140ab5960_0 *a1, struct s_140ab5960_1 *a2)
{
    uint64_t v1, v4;
    struct s_140ab5960_32 *v2;
    uint8_t v3, v8;
    uint32_t v5, v6;
    struct s_140ab5960_33 *v7;
    uint8_t local_20[13];

    v1 = sub_145466370(a1);
    v2 = ((struct s_1401da720_32 *)(*(ptr_u *)&g_147613e10));
    v3 = (uint8_t)v1 ^ 1;
    v4 = v2->f0x0_64;
    if (v4 <= (uint64_t)a1) {
        v5 = v2->f0x8_32;
        if (v2->f0xc_32 * v5 + v4 > (uint64_t)a1) {
            v6 = ((uint64_t)a1 - v4) / v5;
            if (__builtin_expect(!!((~*(uint32_u *)(v2->f0x28_64 + ((uint64_t)(v6 & 0x1ffff) << 2)) & v2->f0x30_32) == 0), 1)) {
                return sub_1453fa130(v6, a2, v3);
            }
        }
    }
    *(uint64_u *)local_20 = a1->f0x8_64;
    *(uint32_u *)&local_20[8] = v3;
    v7 = (struct s_140ab5960_33 *)a1->f0x12d8_64;
    if (__builtin_expect(!!(v7 == NULL), 1)) {
        v7 = (struct s_140ab5960_33 *)a1->f0x12d0_64;
    }
    if (v7 == NULL) {
        v8 = 0;
    } else {
        v8 = v7->f0x1e_8;
    }
    *(uint8_t *)&local_20[12] = v8;
    return VCALL(a2, 2)(a2, local_20, v3);
}

void sub_140ab5a20(struct s_140ab5a20_0 *a1)
{
    uint64_t v1, v2, v6, v11, v14, v16;
    void *v3, *v17;
    uint128_t v4, v5, v7, v8, v9, v10, v22, v23;
    uint32_t v12;
    struct s_1450caf90_0 *v13;
    uint16_t v15;
    v256_t v18, v19, v20;
    struct s_1452e2b10_0 *v21;
    struct s_1452e2b10_0 *v24;
    uint8_t local_1d1;
    uint64_t local_1d0;
    uint8_t local_1c8[16];
    uint8_t local_1b8[16];
    uint16_t local_1a8;
    uint8_t local_1a0[121];
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;

    a1->f0x78_16 = 0;
    if (a1->f0x1f4_32 != 0) {
        *(ptr_u *)&local_1c8[8] = ((char *)((void *)a1)) + 112;
        v1 = 0;
        v2 = 0;
        do {
            v3 = (void *)(a1->f0x1f8_64 + v1);
            v4 = *(uint128_t *)(((char *)(v3)) + 64);
            v5 = *(uint128_t *)(((char *)(v3)) + 80);
            *(uint64_u *)local_1c8 = 0;
            local_1d0 = 0;
            v6 = sub_140ab5d80(a1, ((struct s_140ab5300_1 *)(v3)), local_1c8, local_1b8, ((uint64_t)(&local_f8)), ((uint64_t)(&local_108)), ((uint64_t)(&local_118)), ((uint64_t)(&local_1d0)));
            v7 = local_118;
            v8 = local_108;
            v9 = local_f8;
            v10 = *(uint128_t *)local_1b8;
            v11 = local_1d0;
            v12 = *(uint32_u *)(a1->f0x1f8_64 + v1 + 128);
            v13 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_1c8));
            *(ptr_u *)local_1a0 = v13;
            if (__builtin_expect(!!(v13 != NULL), 0)) {
                local_1d1 = v6;
                v14 = sub_1450caf90(v13, local_1a0);
                v6 = (v14 & 0xffffffffffffff00) | local_1d1;
                local_1a8 = v14;
            }
            *(uint128_t *)&local_1a0[8] = v4;
            *(uint128_t *)&local_1a0[24] = v5;
            *(uint128_t *)&local_1a0[40] = v10;
            *(uint128_t *)&local_1a0[56] = v9;
            *(uint128_t *)&local_1a0[72] = v8;
            *(uint128_t *)&local_1a0[88] = v7;
            *(uint64_u *)&local_1a0[104] = v11;
            *(uint32_u *)&local_1a0[112] = v12;
            *(uint8_t *)&local_1a0[120] = v6;
            v15 = a1->f0x78_16;
            if (v15 == a1->f0x7a_16) {
                sub_140aba8d0(((struct s_140123730_33 *)(*(uint64_u *)&local_1c8[8])), (uint64_t)v15 + 16, v15);
                v16 = a1->f0x78_16;
            } else {
                v16 = v15;
            }
            a1->f0x78_16 = v16 + 1;
            v17 = (void *)(((uint32_t)((uint64_t)(uint16_t)v16 * 9) << 4) + a1->f0x70_64);
            if ((void *)v17 != &local_1a8) {
                sub_1450bc1b0(((struct s_140030be0_0 *)(v17)), ((struct s_1400016d0_33 *)(*(uint64_u *)local_1a0)));
            }
            v18 = *(v256_u *)&local_1a0[8];
            v19 = *(v256_u *)&local_1a0[40];
            v20 = *(v256_u *)&local_1a0[72];
            *(v256_u *)(((char *)(v17)) + 97) = *(v256_u *)&local_1a0[89];
            *(v256_u *)(((char *)(v17)) + 80) = v20;
            *(v256_u *)(((char *)(v17)) + 48) = v19;
            *(v256_u *)(((char *)(v17)) + 16) = v18;
            v21 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_1a0));
            if (v21 != NULL) {
                sub_1452e2b10(v21, local_1a8);
            }
            v2 = v2 + 1;
            v1 = v1 + 144;
        } while (v2 < a1->f0x1f4_32);
    }
    if (__builtin_expect(!!((uint8_t)sub_144ec11b0(a1->f0x12f8_32, 128) == 0), 1)) {
        sub_140ab3370(a1, 1);
        return;
    }
    sub_140ab78e0(a1, ((struct s_140ab78e0_1 *)(&local_1a8)), local_1b8);
    if (*(uint32_u *)local_1b8 != -1) {
        v22 = *(uint128_t *)&local_1a0[72];
        v23 = *(uint128_t *)&local_1a0[88];
        local_c8 = *(uint128_t *)&local_1a0[56];
        local_d8 = v23;
        local_e8 = v22;
        sub_1424c9680(a1, &local_e8, &local_d8, &local_c8);
    }
    v24 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_1a0));
    if (v24 != NULL) {
        sub_1452e2b10(v24, local_1a8);
    }
    sub_140ab3370(a1, 1);
    return;
}

int32_t sub_140ab5d80(struct s_140ab6010_0 *a1, struct s_140ab5d80_1 *a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    uint64_t rsi;
    void *v1, *v3, *v4, *v6, *v7;
    struct s_140ab5d80_33 *v2;
    uint32_t v5, v18;
    uint128_t v8, v9, v10, v11, v12, v13, v23, v24, v25, v27, v28, v29, v30, v31, v32, v33;
    uint64_t v14, v16, v17, v19, v21, v22, v26, v34;
    struct s_140ab5d80_32 *v15;
    struct s_140ab6010_1 *v20;

    v1 = (void *)a8;
    v2 = (struct s_140ab5d80_33 *)a7;
    v3 = (void *)a5;
    v4 = (void *)a6;
    v5 = (rsi & 0xffffffffffffff00) | 1;
    *(uint128_t *)a4 = 0;
    *(uint128_t *)v3 = 0;
    *(uint128_t *)v4 = 0;
    if (__builtin_expect(!!(a2->f0x2e_16 == 0), 1)) {
        return v5;
    }
    v6 = ((char *)((void *)a2)) + 80;
    v7 = ((char *)((void *)a2)) + 64;
    v8 = v_fsub32x4(*(uint128_t *)v6, *(uint128_u *)v7);
    v9 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
    v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    v12 = rsqrtps(v11);
    v13 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v12, v12), v11), u128(0x3f0000003f000000, 0x3f0000003f000000)), v12, v12), v8);
    v14 = 0;
    v15 = ((struct s_1400095a0_32 *)(*(ptr_u *)&g_14abbf348));
    v16 = 0;
    for (;;) {
        v17 = a2->f0x10_64 + v14 + 32;
        v18 = *(uint32_u *)v17;
        v19 = v15->f0x28_64 + ((uint32_t)(uint16_t)v18 << 4);
        if (__builtin_expect(!!(*(uint16_u *)(v19 + 8) == (uint16_t)(v18 >> 16)), 1)) {
            v20 = ((struct s_14002cd70_0 *)(*(ptr_u *)v19));
            if (__builtin_expect(!!(v20 != NULL), 1)) {
                v21 = sub_140ab6010(a1, v20, *(uint64_u *)v17);
                v15 = ((struct s_1400095a0_32 *)(*(ptr_u *)&g_14abbf348));
                if (__builtin_expect(!!((uint8_t)v21 == 0), 1)) {
                    v22 = a2->f0x10_64 + v14;
                    v23 = v_shuffle32x4(v_fmul32x4(v13, *(uint128_u *)(v22 + 16)), 0, 0, 1, 2, 7);
                    v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
                    v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
                    if (__builtin_expect(!!(!(0.1f > f32_max_x86(as_f32((uint32_t)(v25 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v25)))), 1)) {
                        *(uint64_u *)a3 = sub_14540d1f0(*(uint32_u *)(v22 + 32));
                        v26 = v16 << 6;
                        *(uint128_t *)a4 = *(uint128_t *)(a2->f0x10_64 + v26);
                        *(uint128_t *)v3 = *(uint128_t *)(a2->f0x10_64 + v26 + 16);
                        v27 = *(uint128_t *)v7;
                        v28 = (uint128_t)as_u32(*(float_u *)(a2->f0x10_64 + v26 + 44) + -0.05f);
                        *(uint128_t *)v4 = v_fmuladd32x4(v_fsub32x4(*(uint128_t *)v6, v27), v_shuffle32x4(v28, v28, 0, 0, 0, 0), v27);
                        *(uint128_t *)v2 = v13;
                        v2->f0x8_32 = 0;
                        v29 = *(uint128_t *)v2;
                        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v29, 0)) & 7) != 0) {
                            v30 = v_shuffle32x4(v_fmul32x4(v29, v29), 0, 0, 1, 2, 7);
                            v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
                            v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
                            v33 = rsqrtps(v32);
                            *(uint128_t *)v2 = v_fcmp_olt32x4(0, v32) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v33, v33), v32), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v33, v33), v29);
                        }
                        v34 = a2->f0x10_64 + v26;
                        *(uint32_u *)v1 = *(uint32_u *)(v34 + 28);
                        *(uint32_u *)(((char *)(v1)) + 4) = *(uint32_u *)(v34 + 12);
                        return 0;
                    }
                }
            }
        }
        v16 = v16 + 1;
        v14 = v14 + 64;
        if (v16 >= a2->f0x2e_16) break;
    }
    return v5;
}

int8_t sub_140ab6010(struct s_140ab6010_0 *a1, struct s_140ab6010_1 *a2, uint64_t a3)
{
    struct s_140ab6010_32 *v1;
    struct s_140ab6010_33 *v2, *v3;
    uint64_t v4;
    struct s_140ab6010_34 *v5;

    v1 = (struct s_140ab6010_32 *)a1->f0x8_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_140ab6010_33 *)a1->f0x12d0_64;
    v3 = (struct s_140ab6010_33 *)a1->f0x12d8_64;
    if (*(uint8_t *)((v3 == NULL ? (uint64_t)v2 : (uint64_t)v3) + 65) == 1) {
        v4 = sub_140ab54e0(((struct s_140ab54e0_0 *)(v2)), ((struct s_140ab54e0_0 *)(v3)), v1->f0x9c_32, a2, a3);
        if ((uint8_t)v4 != 0) {
            return 1;
        }
    }
    v5 = (struct s_140ab6010_34 *)a2->f0x48_64;
    if (__builtin_expect(!!(((v5 == NULL) | ((a2->f0x154_8 & 1) == 0)) == 0), 0)) {
        if ((v5->f0x36_8 & 6) != 0 || (v5->f0x31_8 & 0x41) != 0) {
            return 0;
        }
        return sub_140ab60b0(((struct s_1400016d0_33 *)(a1->f0x8_64)), ((struct s_14018aa50_32 *)(v5)), a3);
    }
    return 0;
}

int8_t sub_140ab60b0(struct s_1456ebae0_1 *a1, struct s_140ab60b0_1 *a2, uint64_t a3)
{
    uint8_t v1;
    uint64_t v2;
    struct s_1456ebae0_0 *v3;
    uint8_t local_9;

    if (__builtin_expect(!!(a1 == NULL), 1)) {
        return 0;
    }
    v1 = a2->f0x30_8;
    if (v1 != 4) {
        if (v1 == 2) {
            local_9 = 0;
            v2 = sub_140abb0b0(a1, a2, a3, &local_9);
            if ((uint8_t)v2 != 0) {
                if (local_9 != 1) {
                    return 1;
                }
            }
        }
    } else {
        v3 = (struct s_1456ebae0_0 *)sub_144fbbe70(a2->f0x9c_32);
        if (v3 != NULL) {
            return sub_1456ebae0(v3, a1);
        }
    }
    return 0;
}

int8_t sub_140ab6120(struct s_140ab6120_0 *a1, struct s_140ab6120_1 *a2, uint64_t a3)
{
    struct s_140ab6120_33 *v1, *v61;
    uint32_t v2, v4, v51, v55;
    uint8_t v3, v6, v11, v12, v24, v38, v52;
    uint64_t v5, v10, v14, v16, v18, v19, v20, v33, v35, v41, v45, v47, v48, v50, v54, v56, v58, v62;
    uint128_t v7, v8, v9;
    void *v13, *v21, *v32, *v42, *v49;
    int16_t v15, v27, v29, v31, v37, v43, v53;
    struct s_140ab6120_38 *v17, *v34;
    struct s_140ab6120_35 *v22, *v46, *v57;
    struct s_140ab6120_42 *v23;
    struct s_140ab6120_43 *v25;
    struct s_140ab6120_44 *v26;
    struct s_140ab6120_45 *v28;
    struct s_140ab6120_53 *v30;
    struct s_140ab6120_39 *v36;
    float v39, v60;
    bool v40;
    struct s_140ab6120_48 *v44;
    struct s_140ab6120_52 *v59;
    uint64_t local_158;
    uint64_t local_150;
    uint64_t local_148;
    uint64_t local_140;
    uint8_t local_138[8];
    uint8_t local_128[48];
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint8_t local_90[40];

    v1 = (struct s_140ab6120_33 *)a2->f0x48_64;
    if (((v1 == NULL) | ((a2->f0x154_8 & 1) == 0)) == 0) {
        v2 = v1->f0x34_32;
        v3 = v1->f0x31_8;
        if (((((uint8_t)v2 & 1) == 0) & ((v3 & 2) == 0)) != 0) {
            return 1;
        }
        if ((((v3 & 0x41) != 0) | ((v2 & 0x60000) != 0)) != 0) {
            return 0;
        }
        v4 = v1->f0x30_32;
        if (__builtin_expect(!!(((uint32_t)28 >> (v4 & 0x1f)) & 1), 1)) {
            if ((uint8_t)v4 == 2) {
                *(uint8_t *)local_138 = 0;
                v5 = sub_140abb0b0(((void *)(a1->f0x8_64 & 0xfffffffffffffff0)), ((struct s_14018aa50_32 *)(v1)), a3, local_138);
                if ((uint8_t)v5 == 0) {
                    return 0;
                }
                v6 = 1;
                if (*(uint8_t *)local_138 == 1) {
                    return 0;
                }
                return v6;
            }
            sub_144e40a00(((struct class_14653e240 *)(a1)), &local_a8);
            v7 = *(uint128_t *)(((char *)((void *)v1)) + 112);
            local_d8 = v7;
            sub_144dc3790(&local_d8, &local_b8);
            local_e8 = *(uint128_t *)((a1->f0x8_64 & 0xfffffffffffffff0) + 112);
            sub_144dc3790(&local_e8, &local_c8);
            v8 = v_fsub32x4(local_b8, local_c8);
            local_f8 = v7;
            sub_144dc3790(&local_f8, local_128);
            v9 = local_a8;
            *(uint64_u *)local_138 = 0;
            *(uint128_t *)&local_128[16] = v8;
            *(uint128_t *)&local_128[32] = v9;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 22))(a2, local_128)   != 0) {
                if ((uint8_t)sub_14102dcd0(((struct s_1400016d0_33 *)(a1->f0x8_64 & 0xfffffffffffffff0)), v1, a2, ((struct s_14102dcd0_3 *)(local_90)), ((uint64_t)(local_138))) != 0) {
                    return 0;
                }
            }
        }
        *(uint8_t *)local_138 = 0;
        v10 = sub_141fae290(((void *)(a1->f0x8_64 & 0xfffffffffffffff0)), v1, local_138);
        v11 = *(uint8_t *)local_138;
        if (((v11 ^ 1) | (uint8_t)v10) != 1) {
            return 0;
        }
        v12 = (uint8_t)v10 & v11;
    } else {
        v12 = 0;
    }
    if (__builtin_expect(!!((a2->f0x1a_8 & 0x20) != 0 && (a2->f0x1c_8 & 8) == 0), 1)) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v13 = (void *)*(uint64_t __seg_gs *)0x58;
            v14 = *(uint64_u *)v13 + 4840;
            if (*(uint8_t *)(*(uint64_u *)(((char *)(v13)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
        } else {
            v14 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4840;
        }
        v15 = *(uint16_u *)v14;
        local_150 = (uint64_t)a1;
        local_140 = v14;
        if (v15 == 0) {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v16 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
            if (*(uint16_u *)v16 == 0) {
                sub_1400716e0(((struct s_1400716e0_0 *)(&g_14a95deb8)));
            }
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            *(uint16_u *)v16 = *(uint16_u *)v16 + 1;
            v17 = (struct s_140ab6120_38 *)a2->f0x38_64;
            if (v17 == NULL) {
                v18 = 0xffffffff;
                v19 = a3;
            } else {
                local_158 = a3;
                local_148 = (uint64_t)v17;
                v20 = v17->f0xa8_64;
                v21 = (void *)*(uint64_t __seg_gs *)0x58;
                v22 = ((struct s_140064630_40 *)(*(ptr_u *)v21));
                v23 = ((struct s_140003a10_33 *)(*(ptr_u *)(((char *)(v21)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                v24 = v23->f0x8_8;
                v18 = 0;
                v25 = ((struct s_140038110_0 *)(((char *)((void *)v22)) + 4848));
                for (;;) {
                    if (v24 == 0) {
                        sub_1455db994();
                        v26 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                        v24 = v26->f0x8_8;
                    }
                    v27 = v22->f0x12ea_16;
                    if (v18 >= v27) break;
                    if (v24 == 0) {
                        sub_1455db994();
                        v28 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                        v24 = v28->f0x8_8;
                    }
                    if (v25->f0x0_64 == v20) {
                        v25->f0x8_16 = v25->f0x8_16 + 1;
                        v19 = local_158;
                        goto L_b16;
                    }
                    v18 = v18 + 1;
                    v25 = ((struct s_140038110_0 *)(((char *)((void *)v25)) + 16));
                }
                if (v24 == 0) {
                    sub_1455db994();
                    v29 = v22->f0x12ea_16;
                    v19 = local_158;
                    v30 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                    v22->f0x12ea_16 = (uint32_t)v29 + 1;
                    if (v30->f0x8_8 != 0) {
                        v31 = v29;
                    } else {
                        sub_1455db994();
                        v31 = v29;
                    }
                } else {
                    v19 = local_158;
                    v22->f0x12ea_16 = v27 + 1;
                    v31 = v27;
                }
                v32 = *(ptr_u *)(local_148 + 168);
                v33 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint32_t)v31 << 4);
                *(ptr_u *)(v33 + 4848) = v32;
                *(uint16_u *)(v33 + 4856) = 1;
                sub_1400716e0(((struct s_1400716e0_0 *)(((char *)(v32)) + 8)));
                v18 = v31;
            }
        } else {
            v18 = 0xffffffff;
            v19 = a3;
        }
    L_b16:
        v34 = (struct s_140ab6120_38 *)a2->f0x38_64;
        v35 = a2->f0xf8_64;
        v36 = ((struct s_14002eb40_35 *)(*(ptr_u *)(a2->f0x8_64 + 32)));
        if ((((uint16_t)(a3 >> 32) == 0xfffe) | (v36->f0x10_8 != 6)) == 0) {
            if (v36->f0x88_64 != 0) {
                v37 = (uint16_t)sub_1403dc2f0(a2, (uint16_t)(uint32_t)(a3 >> 32));
                if (v37 == 0xffff) {
                    v35 = 0;
                } else {
                    v35 = v35 & *(uint64_u *)(v36->f0x88_64 + ((uint32_t)v37 << 4));
                }
            }
        }
        if (__builtin_expect(!!(v34 == NULL), 0)) {
            v38 = 1;
        } else {
            v39 = v34->f0xbc_f32;
            v40 = v39 >= 0.0f;
            if (v39 > 200.0f) {
                v38 = 0;
            } else if ((v12 | (uint8_t)(((uint32_t)v35 >> 19) & 1) | v40) == 0) {
                v38 = 0;
            } else {
                v38 = 1;
            }
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        a1 = (struct s_140ab6120_0 *)local_150;
        if (*(uint16_u *)local_140 == 0) {
            if ((int32_t)v18 >= 0) {
                if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
                    sub_1455db994();
                }
                v41 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)(uint32_t)v18 << 4);
                v42 = (void *)(v41 + 4856);
                v43 = *(uint16_u *)v42;
                *(uint16_u *)v42 = v43 - 1;
                if (v43 == 1) {
                    v44 = ((struct s_1400095e0_35 *)(*(ptr_u *)(v41 + 4848)));
                    v45 = v44->f0x20_64;
                    if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                        v46 = ((struct s_140064630_40 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                        v46->f0x1440_8 = 1;
                        v47 = sub_1400063f0();
                        a1 = (struct s_140ab6120_0 *)local_150;
                        v46->f0x1438_64 = v47;
                    } else {
                        v47 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
                    }
                    if (v47 != v45) {
                        sub_1402c59f0(((struct s_140007c20_0 *)(((char *)((void *)v44)) + 8)));
                    }
                    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
                        sub_1455db994();
                    }
                    v48 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4842;
                    *(uint16_u *)v48 = *(uint16_u *)v48 - 1;
                }
            }
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v49 = (void *)*(uint64_t __seg_gs *)0x58;
                v50 = *(uint64_u *)v49 + 4976;
                v51 = (uint32_t)*(uint16_u *)v50 - 1;
                v52 = *(uint8_t *)(*(uint64_u *)(((char *)(v49)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                *(uint16_u *)v50 = v51;
                if (v52 != 0) {
                    v53 = v51;
                } else {
                    sub_1455db994();
                    v53 = *(uint16_u *)v50;
                }
            } else {
                v54 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
                v55 = (uint32_t)*(uint16_u *)v54 - 1;
                *(uint16_u *)v54 = v55;
                v53 = v55;
            }
            if (v53 == 0) {
                v56 = *(uint64_u *)&g_14a95ded0;
                if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1), 0)) {
                    v57 = ((struct s_140064630_40 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                    v57->f0x1440_8 = 1;
                    v58 = sub_1400063f0();
                    v57->f0x1438_64 = v58;
                    a1 = (struct s_140ab6120_0 *)local_150;
                } else {
                    v58 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
                }
                if (v58 != v56) {
                    sub_1402c59f0(((struct s_140007c20_0 *)(&g_14a95deb8)));
                }
            }
        }
        if (v38 == 0) {
            return 0;
        }
        a3 = v19;
    }
    v59 = (struct s_140ab6120_52 *)VCALL(a2, 22)(a2);
    if ((uint8_t)(uint64_t)v59 != 0) {
        v59 = (struct s_140ab6120_52 *)a2->f0x1a8_64;
        v60 = v59->f0xbc_f32;
        if ((a2->f0x1b8_8 & 1) == 0) {
            if (__builtin_expect(!!(v60 > 200.0f || v60 > 1.0f), 1)) {
                return 0;
            }
            if (0.0f > v60) {
                return 0;
            }
            v59 = NULL;
        } else if (v60 > 200.0f) {
            return 0;
        }
    }
    if (a2->f0x156_8 == 3) {
        return 0;
    }
    v61 = (struct s_140ab6120_33 *)a2->f0x48_64;
    if (((v61 == NULL) | ((a2->f0x154_8 & 1) == 0)) != 0) {
        return 1;
    }
    v62 = sub_14171fdf0(a1, v61, a2, a3, ((uint64_t)(local_138)));
    return (uint8_t)v62 ^ 1;
}

struct s_140ab68e0_0 *sub_140ab68e0(struct s_140ab68e0_0 *a1, struct s_140ab68e0_1 *a2, void *a3, void *a4, uint8_t a5, uint8_t a6, uint8_t a7, uint8_t a8, uint8_t a9, uint8_t a10)
{
    uint8_t v1, v2, v3, v4, v5, v6, v8, v9;
    struct s_140ab68e0_1 *v7;
    uint128_t v10, v12, v13, v17, v18, v19, v20, v21, v22, v23, v24, v25;
    uint64_t v11;
    v256_t v14;
    void *v15, *v16;

    v1 = a10;
    v2 = a5;
    v3 = a6;
    v4 = a7;
    v5 = a8;
    v6 = a9;
    a1->f0x8_64 = (uint64_t)a2;
    if (__builtin_expect(!!(a2 != NULL), 0)) {
        a1->f0x0_16 = (uint16_t)sub_1450caf90(((struct s_1400016d0_33 *)(a2)), ((char *)((void *)a1)) + 8);
        v7 = (struct s_140ab68e0_1 *)a1->f0x8_64;
    } else {
        v7 = NULL;
    }
    v8 = v5 << 4;
    *(uint128_t *)(((char *)((void *)a1)) + 80) = *(uint128_t *)a3;
    *(uint128_t *)(((char *)((void *)a1)) + 96) = *(uint128_t *)a4;
    v9 = (v4 << 3) | ((v3 << 2) | (v2 << 1)) | v1 | v8 | ((v6 << 5) | (a1->f0x70_8 & 0xc0));
    a1->f0x70_8 = v9;
    if (__builtin_expect(!!(v7 != NULL), 0)) {
        v10 = *(uint128_t *)(((char *)((void *)v7)) + 112);
        v11 = v7->f0x60_64;
        v12 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v10, v10, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v13 = v_fmuladd32x4(v_shuffle64x2(v12, v12, 1, 3), 0x4200000042000000, v10);
        v14 = *(v256_u *)(((char *)((void *)v7)) + 64);
        a1->f0x30_64 = v11;
        a1->f0x38_64 = v7->f0x68_64;
        v15 = ((char *)((void *)a1)) + 16;
        *(v256_u *)v15 = v14;
        v16 = ((char *)((void *)a1)) + 32;
        v17 = *(uint128_t *)v16;
        v18 = *(uint128_t *)v15;
        v19 = *(uint128_t *)&a1->f0x30_64;
        v20 = v_shuffle32x4(v18, v19, 0, 4, 1, 5);
        v21 = v_shuffle32x4(v17, 0, 0, 4, 1, 5);
        v22 = v_shuffle32x4(v_shuffle32x4(v18, v19, 2, 6, 3, 7), v_shuffle32x4(v17, 0, 2, 6, 3, 7), 0, 4, 1, 5);
        v23 = v_shuffle32x4(v20, v21, 0, 4, 1, 5);
        v24 = v_shuffle32x4(v20, v21, 2, 6, 3, 7);
        v25 = (uint32_t)v13;
        *(uint128_t *)v15 = v23;
        *(uint128_t *)v16 = v24;
        *(uint128_t *)&a1->f0x30_64 = v22;
        *(uint128_t *)(((char *)((void *)a1)) + 64) = v_fmuladd32x4(v_fneg32x4(v22), v_shuffle32x4(v13, v13, 2, 2, 6, 6), v_fneg32x4(v_fmuladd32x4(v24, v_shuffle32x4(v13, v13, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v25, v25, 0, 0, 0, 0), v23))));
        if (((uint32_t)28 >> (a2->f0x30_32 & 0x1f)) & 1) {
            a1->f0x70_8 = (v9 & 0xef) | (uint8_t)((a2->f0xec_32 >> 14) & 1 ? 16 : (uint32_t)v8);
        }
    }
    return a1;
}

uint64_t sub_140ab6aa0(struct s_140ab6aa0_0 *a1)
{
    uint32_t v1, v2, v3, v5, v15, v22, v23, v24, v25, v26, v34;
    struct class_1461f73e0 *v4, *v6, *v8, *v18;
    uint64_t v7, v9, v10, v13, v14, v16, v17, v27, v28, v29, v30, v31;
    struct s_140ab6aa0_32 *v11, *v20;
    uint128_t v12, v32, v33, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v49, v50;
    void *v19;
    uint8_t v21, v35;
    struct class_1461f5e00 *v48;
    struct class_1461f5e00 *v51;
    uint8_t local_168[16];
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;

    sub_140526ed0(a1);
    v1 = a1->f0x18_32;
    v2 = (uint16_t)v1 < 16 ? v1 : 16;
    v3 = (uint16_t)v2;
    if (__builtin_expect(!!(a1->f0x190_32 < v3), 0)) {
        v4 = (struct class_1461f73e0 *)sub_144d9c140(16, (uint16_t)((uint16_t)v2 * 144));
        v5 = a1->f0x194_32;
        if (__builtin_expect(!!(v5 != 0), 0)) {
            v6 = (struct class_1461f73e0 *)a1->f0x198_64;
            *(ptr_u *)local_168 = v4;
            v7 = ((uint64_t)v5 << 4) + ((uint64_t)v5 << 7);
            v8 = v6;
            v9 = v7;
            do {
                if (v4 != NULL) {
                    ((struct class_1461f5e00 *)((struct class_1461f5e00 *)v4))->ctor_2(((struct class_1461f6980 *)(v8)));
                    v4->vt = ((struct class_1461f73e0_vtbl *)((void *)&g_1461f73e0));
                }
                v4 = ((struct class_1461f73e0 *)(((char *)((void *)v4)) + 144));
                v8 = ((struct class_1461f73e0 *)(((char *)((void *)v8)) + 144));
                v9 = v9 - 144;
            } while (v9 != 0);
            do {
                v6->vt->vf0_deleting_dtor(v6, 0);
                v4 = ((struct class_1461f73e0 *)(*(ptr_u *)local_168));
                v6 = ((struct class_1461f73e0 *)(((char *)((void *)v6)) + 144));
                v7 = v7 - 144;
            } while (v7 != 0);
        }
        v10 = a1->f0x198_64;
        if (__builtin_expect(!!(v10 != 0), 0)) {
            sub_144d9c130(v10);
        }
        a1->f0x198_64 = (uint64_t)v4;
        a1->f0x190_32 = v3;
    } else {
        v4 = (struct class_1461f73e0 *)(uint64_t)v2;
    }
    if ((uint16_t)v1 != 0) {
        v11 = (struct s_140ab6aa0_32 *)a1->f0x12d8_64;
        if (v11 == NULL) {
            v11 = (struct s_140ab6aa0_32 *)a1->f0x12d0_64;
        }
        v12 = v11->f0xe4_32;
        v13 = v3 << 4;
        *(ptr_u *)local_168 = ((char *)((void *)a1)) + 400;
        v14 = 0;
        do {
            v15 = a1->f0x194_32;
            v16 = a1->f0x10_64 + v14;
            if (v15 == a1->f0x190_32) {
                sub_145eb3570(((struct s_145eb3570_0 *)(*(uint64_u *)local_168)), (v15 > 1 ? v15 >> 1 : 1) + v15);
                v17 = a1->f0x194_32;
            } else {
                v17 = v15;
            }
            v18 = (struct class_1461f73e0 *)a1->f0x198_64;
            a1->f0x194_32 = v17 + 1;
            v19 = ((char *)((void *)v18)) + (uint64_t)(uint32_t)v17 * 144;
            if (__builtin_expect(!!(v18 != NULL), 1)) {
                ((struct class_1461f5e00 *)((struct class_1461f5e00 *)v19))->ctor();
                *(ptr_u *)v19 = (void *)&g_1461f73e0;
            }
            sub_144f7ac60(&local_158);
            local_f8 = v_fmuladd32x4(v_shuffle32x4(v12, v12, 0, 0, 0, 0), local_158, *(uint128_u *)v16);
            local_108 = *(uint128_t *)v16;
            v4 = (struct class_1461f73e0 *)sub_140ab7080(a1, &local_108, &local_f8, ((struct class_1461f5e00 *)(v19)));
            v14 = v14 + 16;
        } while (v13 != v14);
    }
    if (__builtin_expect(!!((a1->f0x131e_8 & 8) != 0), 1)) {
        return (uint64_t)v4;
    }
    v4 = (struct class_1461f73e0 *)sub_144ec11b0(a1->f0x12f8_32, 64);
    if (__builtin_expect(!!((uint8_t)(uint64_t)v4 == 0), 0)) {
        return (uint64_t)v4;
    }
    v20 = (struct s_140ab6aa0_32 *)a1->f0x12d8_64;
    if (v20 == NULL) {
        v20 = (struct s_140ab6aa0_32 *)a1->f0x12d0_64;
    }
    v21 = v20->f0x9c_8;
    v22 = a1->f0x18_32;
    v23 = v22 + ((uint16_t)v22 == 0);
    v24 = (uint32_t)(uint16_t)v23 - 1;
    v25 = v24 < v21 ? v24 : (uint32_t)v21;
    v26 = v25 < 16 ? v25 : 16;
    if (a1->f0x1a0_32 >= v26) {
        v4 = (struct class_1461f73e0 *)(uint64_t)v23;
    } else {
        v4 = (struct class_1461f73e0 *)sub_145eb3570(((struct s_145eb3570_0 *)(((char *)((void *)a1)) + 416)), v26);
    }
    if (a1->f0x1b0_32 < v26) {
        v4 = (struct class_1461f73e0 *)sub_145eb3570(((struct s_145eb3570_0 *)(((char *)((void *)a1)) + 432)), v26);
    }
    if (v25 == 0) {
        return (uint64_t)v4;
    }
    v27 = v21 < (uint64_t)v24 ? (uint64_t)v21 : (uint64_t)v24;
    v28 = v27 < 16 ? v27 : 16;
    v29 = (uint32_t)(v28 + (v28 == 0)) << 4;
    *(uint64_u *)local_168 = 0x100000001;
    *(uint64_u *)&local_168[8] = 0x100000001;
    v30 = 0;
    do {
        v31 = a1->f0x10_64 + v30;
        v32 = *(uint128_t *)v31;
        v33 = v_fsub32x4(*(uint128_t *)(v31 + 16), v32);
        v34 = movemask32x4(v_fcmp_oeq32x4(v33, 0));
        v35 = ~(uint8_t)v34;
        if (__builtin_expect(!!((v35 & 7) == 0), 1)) {
            v4 = (struct class_1461f73e0 *)(((uint64_t)v34 & 0xffffffffffffff00) | v35);
        } else {
            v36 = v_shuffle32x4(v_fmul32x4(v33, v33), 0, 0, 1, 2, 7);
            v37 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
            v38 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
            v39 = rsqrtps(v38);
            v40 = v_fcmp_olt32x4(0, v38) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v39, v39), v38), u128(0x3f0000003f000000, 0x3f0000003f000000)), v39, v39), v33);
            v41 = v_fmul32x4(v40, u128(0xb33bbd2eb33bbd2e, 0xb33bbd2eb33bbd2e));
            v42 = v_shuffle32x4(v41, v41, 1, 0, 7, 7);
            v43 = v_fmul32x4(v_select32x4(v_eq32x4(*(uint128_u *)local_168 & u128(0x200000002, 0x200000002), 0), u128(0x3f8000003f800000, 0x3f8000003f800000), u128(0xbf800000bf800000, 0xbf800000bf800000)), v40);
            v44 = v_fadd32x4(v43, v42);
            v45 = v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v42, v43), v44, 0, 4, 1, 5), v_shuffle32x4(v40, v44, 2, 1, 5, 7), 2, 1, 4, 6), u128(0x3e99999a3e99999a, 0x3e99999a3e99999a));
            v46 = v_fadd32x4(v32, v45);
            sub_144f7ac60(&local_158);
            v47 = v_fmuladd32x4(local_158, u128(0x3fc000003fc00000, 0x3fc000003fc00000), v46);
            v48 = (struct class_1461f5e00 *)sub_145eb3640(((struct s_145eb3570_0 *)(((char *)((void *)a1)) + 416)));
            local_118 = v47;
            local_128 = v46;
            sub_140ab7080(a1, &local_128, &local_118, v48);
            v49 = v_fsub32x4(v32, v45);
            sub_144f7ac60(&local_158);
            v50 = v_fmuladd32x4(local_158, u128(0x3fc000003fc00000, 0x3fc000003fc00000), v49);
            v51 = (struct class_1461f5e00 *)sub_145eb3640(((struct s_145eb3570_0 *)(((char *)((void *)a1)) + 432)));
            local_138 = v50;
            local_148 = v49;
            v4 = (struct class_1461f73e0 *)sub_140ab7080(a1, &local_148, &local_138, v51);
        }
        v30 = v30 + 16;
    } while (v29 != v30);
    return (uint64_t)v4;
}

uint64_t sub_140ab7080(struct s_140ab5960_0 *a1, void *a2, void *a3, struct class_1461f5e00 *a4)
{
    *(uint128_t *)(((char *)((void *)a4)) + 64) = *(uint128_t *)a2;
    *(uint128_t *)(((char *)((void *)a4)) + 80) = *(uint128_t *)a3;
    return sub_140ab5960(a1, a4);
}

void sub_140ab70a0(struct s_140ab70a0_0 *a1)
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
    uint32_t v1, v3, v4, v18, v19, v20, v21, v23, v30, v53, v77;
    uint16_t v2, v13;
    uint64_t v5, v6, v12, v14, v15, v17, v25, v27, v29, v50, v51, v78;
    struct class_1461f5e00 *v7;
    struct s_140ab70a0_32 *v8, *v32;
    uint8_t v9, v10, v36, v81, v82;
    uint128_t v11, v31, v33, v34, v39, v40, v43, v44, v45, v52, v56, v57, v58, v59, v60, v62, v63, v64,
        v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76;
    struct s_140ab70a0_33 *v16, *v37;
    struct class_1461f7420 *v22, *v24, *v26, *v79;
    void *v28, *v38, *v49, *v54, *v55, *v80;
    float v35, v42, v46, v61;
    struct s_140ab70a0_34 *v41;
    struct s_140ab70a0_36 *v47;
    struct s_140ab70a0_37 *v48;
    uint8_t local_178[16];
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint8_t local_128[64];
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
    sub_140526c80(a1);
    if ((uint8_t)sub_140ab2360(((struct s_140081150_36 *)(a1->f0x12d0_64)), ((struct s_140081150_36 *)(a1->f0x12d8_64))) == 0) {
        v1 = a1->f0x18_32;
        v2 = v1 + ((uint16_t)v1 == 0);
        v3 = (uint32_t)v2 - 1;
        v4 = v3 < 16 ? v3 : 16;
        if (a1->f0x1f0_32 < v4) {
            sub_145eb3740(((struct s_145eb3740_0 *)(((char *)((void *)a1)) + 496)), v4);
        }
        if (v2 != 1) {
            v5 = (uint64_t)(v4 + (v4 == 0)) << 4;
            v6 = 0;
            do {
                v7 = (struct class_1461f5e00 *)sub_145eb3800(((struct s_145eb3740_0 *)(((char *)((void *)a1)) + 496)));
                v8 = (struct s_140ab70a0_32 *)a1->f0x12d8_64;
                if (v8 == NULL) {
                    v8 = (struct s_140ab70a0_32 *)a1->f0x12d0_64;
                }
                v9 = v8->f0x1f_8;
                v10 = v8->f0x20_8;
                v11 = v8->f0x64_32;
                v12 = v6 + a1->f0x10_64;
                local_138 = *(uint128_t *)(v12 + 16);
                *(uint128_t *)local_128 = *(uint128_t *)v12;
                sub_140ab7770(a1, local_128, &local_138, v11, v9, v10, ((uint64_t)(v7)));
                v6 = v6 + 16;
            } while (v5 != v6);
        }
    } else {
        *(uint32_u *)&local_178[4] = 0;
        v13 = a1->f0x38_16;
        v14 = (uint32_t)(((uint64_t)v13 << 2) + 15) & 0xfffffff0;
        __chkstk();
        v15 = (uint64_t)local_178 - v14;
        *(uint64_u *)&local_178[8] = v15;
        *(uint32_u *)local_178 = v13;
        v16 = (struct s_140ab70a0_33 *)a1->f0x8_64;
        v17 = v15 - 32;
        *(ptr_u *)&local_128[24] = ((char *)((void *)a1)) + 48;
        sub_145465b30(v16, ((struct s_140040120_33 *)(((char *)((void *)a1)) + 48)), ((struct s_1400095e0_32 *)(local_178)));
        v18 = *(uint32_u *)&local_178[4];
        v19 = (int32_t)v18 > 1 ? v18 : 1;
        v20 = v19 - 1;
        v21 = v20 < 16 ? v20 : 16;
        *(uint32_u *)&local_128[60] = v21;
        if (a1->f0x1f0_32 < v21) {
            v22 = (struct class_1461f7420 *)sub_144d9c140(16, *(uint32_u *)&local_128[60] * 144);
            v23 = a1->f0x1f4_32;
            if (__builtin_expect(!!(v23 != 0), 0)) {
                v24 = (struct class_1461f7420 *)a1->f0x1f8_64;
                v25 = ((uint64_t)v23 << 4) + ((uint64_t)v23 << 7);
                *(uint64_u *)&local_128[40] = v25;
                *(ptr_u *)&local_128[48] = v24;
                v26 = v22;
                do {
                    if (__builtin_expect(!!(v26 != NULL), 1)) {
                        ((struct class_1461f5e00 *)((struct class_1461f5e00 *)v26))->ctor_2(((struct class_1461f6980 *)(v24)));
                        v26->vt = ((struct class_1461f7420_vtbl *)((void *)&g_1461f7420));
                    }
                    v27 = *(uint64_u *)&local_128[40];
                    *(uint64_u *)&local_128[40] = v27 - 144;
                    v26 = ((struct class_1461f7420 *)(((char *)((void *)v26)) + 144));
                    v24 = ((struct class_1461f7420 *)(((char *)((void *)v24)) + 144));
                } while (v27 != 144);
                do {
                    v28 = *(ptr_u *)&local_128[48];
                    VCALL(v28, 0)(v28, 0);
                    *(ptr_u *)&local_128[48] = ((char *)(v28)) + 144;
                    v25 = v25 - 144;
                } while (v25 != 0);
            }
            v29 = a1->f0x1f8_64;
            if (v29 != 0) {
                sub_144d9c130(v29);
            }
            v30 = *(uint32_u *)&local_128[60];
            a1->f0x1f8_64 = (uint64_t)v22;
            a1->f0x1f0_32 = v30;
        }
        if (__builtin_expect(!!(v19 != 1), 0)) {
            ((uint64_t (*)(FD_ANYARGS))sub_140ab0400)(a1,   &v31);
            sub_144f7ac60(&local_168);
            v32 = (struct s_140ab70a0_32 *)a1->f0x12d8_64;
            v33 = (uint32_t)v31;
            if (v32 == NULL) {
                v32 = (struct s_140ab70a0_32 *)a1->f0x12d0_64;
            }
            v34 = v_fmul32x4(v_shuffle32x4(v33, v33, 0, 0, 0, 0), local_168);
            v35 = v32->f0x64_f32;
            v36 = v32->f0x20_8;
            v37 = (struct s_140ab70a0_33 *)a1->f0x8_64;
            *(uint8_t *)&local_128[48] = v32->f0x1f_8;
            *(uint8_t *)&local_128[40] = v36;
            v38 = (void *)a1->f0x30_64;
            v39 = *(uint128_t *)(((char *)(v38)) + 80);
            if (v37 == NULL) {
                v40 = (uint128_t)as_u32(v35);
            } else {
                v41 = (struct s_140ab70a0_34 *)sub_144e63d10(v37->f0x9c_32);
                if (v41 == NULL) {
                    v40 = (uint128_t)as_u32(v35);
                } else {
                    v42 = v41->f0x648_f32;
                    if (v42 != -1000000.0f) {
                        v43 = *(uint128_t *)(((char *)((void *)v41)) + 1600);
                        v44 = v_fsub32x4(v39, v43);
                        v45 = v_shuffle64x2(v44, v44, 1, 2);
                        if (!(f32_max_x86(as_f32((uint32_t)(v45 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v45)) >= 0.1f)) {
                            v43 = v39;
                        }
                        v39 = v43;
                    }
                    v46 = v41->f0xa4c_f32 * v41->f0xa48_f32;
                    if ((uint8_t)sub_144ead9e0(*(uint32_u *)(v37->f0x20_64 + 612)) == 0) {
                        v40 = (uint128_t)as_u32(v35);
                    } else if (!(v46 > 0.0f) || !(v35 > v46)) {
                        v40 = (uint128_t)as_u32(v35);
                    } else {
                        v47 = (struct s_140ab70a0_36 *)sub_145001f10(((struct class_14653e240 *)(v41)), 0, 1);
                        if (__builtin_expect(!!(v47 != NULL), 0)) {
                            v48 = (struct s_140ab70a0_37 *)v47->f0x20_64;
                            if (v48 == NULL || (v48->f0x41b_8 & 8) == 0) {
                                v40 = (uint128_t)as_u32(v35);
                            } else if ((uint8_t)(v47->f0xfa_8 - 9) < 3) {
                                v40 = (uint128_t)as_u32(v46);
                            } else {
                                v40 = (uint128_t)as_u32(v35);
                            }
                        } else {
                            v40 = (uint128_t)as_u32(v35);
                        }
                    }
                }
            }
            if (v18 >= 2) {
                v49 = *(ptr_u *)&local_178[8];
                v50 = v18 - 1;
                *(ptr_u *)&local_128[32] = ((char *)((void *)a1)) + 496;
                v51 = 2;
                v52 = v_fadd32x4(v39, v34);
                v53 = 0;
                for (;;) {
                    v54 = ((char *)(v49)) + (v51 << 2);
                    v55 = *(ptr_u *)*(uint64_u *)&local_128[24];
                    v56 = *(uint128_t *)(((char *)(v55)) + ((uint64_t)*(uint32_u *)(((char *)(v54)) - 4) << 7) + 80);
                    v57 = v_fadd32x4(v34, v56);
                    if (as_f32((uint32_t)v_shuffle64x2(v57, v57, 1, 2)) > 1.0f + as_f32((uint32_t)v_shuffle64x2(v52, v52, 1, 2))) {
                        v58 = v52;
                    } else {
                        v58 = v57;
                    }
                    v59 = v_shuffle32x4(v57, v58, 0, 1, 6, 3);
                    if (v51 - 1 < v50) {
                        v60 = v_fsub32x4(v56, *(uint128_u *)(((char *)(v55)) + ((uint64_t)*(uint32_u *)v54 << 7) + 80));
                        v61 = as_f32((uint32_t)v_shuffle64x2(v60, v60, 1, 2));
                        if (__builtin_expect(!!(v61 > as_f32((uint32_t)v40)), 0)) {
                            if (!(v61 > as_f32((uint32_t)v31))) {
                                v62 = v_shuffle32x4(v_fmul32x4(v60, v60), 0, 0, 1, 2, 7);
                                v63 = v_fadd32x4(v_shuffle32x4(v62, v62, 0, 2, 4, 6), v_shuffle32x4(v62, v62, 1, 3, 5, 7));
                                v64 = v_fadd32x4(v_shuffle32x4(v63, v63, 0, 2, 4, 6), v_shuffle32x4(v63, v63, 1, 3, 5, 7));
                                v65 = rsqrtps(v64);
                                v66 = v_fcmp_olt32x4(0, v64) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v65, v65), v64), u128(0x3f0000003f000000, 0x3f0000003f000000)), v65, v65), v60);
                                if (!(as_f32((uint32_t)v_shuffle32x4(v66, v66, 2, 3, 4, 5)) > 0.8f)) goto L_b22;
                            }
                            v67 = v_fsub32x4(v59, v52);
                            v68 = (uint32_t)v40;
                            v69 = v_shuffle32x4(v_fmul32x4(v67, v67), 0, 0, 1, 2, 7);
                            v70 = v_fadd32x4(v_shuffle32x4(v69, v69, 0, 2, 4, 6), v_shuffle32x4(v69, v69, 1, 3, 5, 7));
                            v71 = v_fadd32x4(v_shuffle32x4(v70, v70, 0, 2, 4, 6), v_shuffle32x4(v70, v70, 1, 3, 5, 7));
                            v72 = rsqrtps(v71);
                            v73 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v72, v72), v71), u128(0x3f0000003f000000, 0x3f0000003f000000)), v72, v72);
                            v59 = v_fmuladd32x4(v_shuffle32x4(v68, v68, 0, 0, 0, 0), v_fcmp_olt32x4(0, v71) & v_fmul32x4(v67, v_fadd32x4(v73, v73)), v59);
                        }
                    }
                L_b22:
                    v74 = v_fsub32x4(v59, v52);
                    v75 = v_shuffle32x4(v_fmul32x4(v74, v74), 0, 0, 1, 2, 7);
                    v76 = v_fadd32x4(v_shuffle32x4(v75, v75, 0, 2, 4, 6), v_shuffle32x4(v75, v75, 1, 3, 5, 7));
                    if (!(0.1f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v76, v76, 0, 2, 4, 6), v_shuffle32x4(v76, v76, 1, 3, 5, 7))))) {
                        v77 = a1->f0x1f4_32;
                        if (__builtin_expect(!!(v77 == a1->f0x1f0_32), 0)) {
                            sub_145eb3740(((struct s_145eb3740_0 *)(*(uint64_u *)&local_128[32])), (v77 > 1 ? v77 >> 1 : 1) + v77);
                            v78 = a1->f0x1f4_32;
                        } else {
                            v78 = v77;
                        }
                        v79 = (struct class_1461f7420 *)a1->f0x1f8_64;
                        a1->f0x1f4_32 = v78 + 1;
                        v80 = ((char *)((void *)v79)) + (uint64_t)(uint32_t)v78 * 144;
                        if (__builtin_expect(!!(v79 != NULL), 1)) {
                            ((struct class_1461f5e00 *)((struct class_1461f5e00 *)v80))->ctor();
                            *(ptr_u *)v80 = (void *)&g_1461f7420;
                        }
                        local_148 = v52;
                        local_158 = v59;
                        v81 = *(uint8_t *)&local_128[48];
                        v82 = *(uint8_t *)&local_128[40];
                        *(ptr_u *)(v15 - 16) = v80;
                        *(uint8_t *)v17 = v81;
                        *(uint8_t *)(v15 - 24) = v82;
                        sub_140ab7770(a1, &local_148, &local_158, v40, __unset(stack_28), __unset(stack_30), __unset(stack_38));
                        v52 = v59;
                        v53 = v53 + 1;
                    }
                    if (v51 >= v18) break;
                    if (v53 >= *(uint32_u *)&local_128[60]) break;
                    v51 = v51 + 1;
                }
            }
        }
    }
    if (__builtin_expect(!!(a1->f0x1f4_32 == 0), 0)) {
        sub_140ab3370(a1, 1);
    }
    return;
}

void sub_140ab7770(struct s_140ab5960_0 *a1, void *a2, void *a3, float a4, uint8_t a5, uint8_t a6, uint64_t a7)
{
    struct s_140ab7770_32 *v1;
    uint8_t v2;

    v1 = (struct s_140ab7770_32 *)a7;
    v2 = (a6 << 1) | a5;
    *(uint128_t *)(((char *)((void *)v1)) + 64) = *(uint128_t *)a2;
    *(uint128_t *)(((char *)((void *)v1)) + 80) = *(uint128_t *)a3;
    v1->f0x80_32 = as_u32(a4);
    v1->f0x84_8 = v2 | (v1->f0x84_8 & 0xfc);
    sub_140ab5960(a1, v1); return;
}

int32_t sub_140ab77c0(struct s_140ab77c0_0 *a1, void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6)
{
    uint128_t v1, v2, v8, v10, v12, v13, v14, v15;
    uint64_t v3, v6, v7;
    uint16_t v4;
    void *v5, *v11;
    uint8_t v9;

    v1 = *(uint128_t *)a6;
    v2 = *(uint128_t *)a5;
    v3 = sub_145467410(a1->f0x30_32);
    if ((uint8_t)v3 == 0) {
        return v3;
    }
    v4 = a1->f0x2e_16;
    if (v4 != 0) {
        v5 = (void *)a1->f0x10_64;
        v6 = (uint32_t)v4 << 6;
        v7 = 0;
        v8 = 0;
        v9 = 0;
        v10 = 0;
        do {
            v11 = ((char *)(v5)) + v7;
            v12 = *(uint128_t *)v11;
            if (!(*(float_u *)(((char *)(v11)) + 56) > 0.7f)) goto continue_b6;
            v13 = *(uint128_t *)(((char *)(v11)) + 48);
            if (__builtin_expect(!!(((uint8_t)(v_fcmp_olt32x4(v8, v12) >> 64) & 1) != 0 || (v9 & 1) == 0), 1)) {
                v8 = v12;
                v9 = 1;
                v10 = v13;
            }
        continue_b6:
            v14 = v_fcmp_olt32x4(v2, v12);
            v7 = v7 + 64;
            v2 = v_select32x4(v_shuffle32x4(v14, v14, 2, 2, 6, 6), v12, v2);
            v15 = v_fcmp_olt32x4(v12, v1);
            v1 = v_select32x4(v_shuffle32x4(v15, v15, 2, 2, 6, 6), v12, v1);
        } while (v6 != v7);
        if ((v9 & 1) != 0) {
            *(uint128_t *)a2 = v8;
            *(uint128_t *)a3 = v10;
        }
    }
    *(uint32_u *)a4 = (uint32_t)(v_fsub32x4(v2, v1) >> 64);
    VCALL(a1, 1)(a1);
    return v3;
}

void sub_140ab78e0(struct s_140ab78e0_0 *a1, struct s_140ab78e0_1 *a2, void *a3)
{
    uint64_t rdi;
    struct s_140ab78e0_32 *v1;
    uint64_t v2, v5, v20, v21, v22, v23, v31, v35, v55, v58, v59, v61, v87, v88;
    uint32_t v3, v9, v13, v16, v19, v29, v41;
    uint8_t v4, v81;
    uint128_t v6, v7, v8, v12, v14, v17, v18, v24, v25, v26, v28, v30, v32, v33, v43, v44, v47, v62, v64,
        v65, v66, v68, v73, v74, v75, v76, v77, v78, v79, v82, v83, v84, v85, v86, v103, v104, v105, v106,
        v107, v108, v109, v110;
    struct s_140ab78e0_34 *v10, *v27, *v34, *v54;
    void *v11, *v63;
    bool v15, v80;
    float v36, v45, v46, v56, v67;
    struct s_140ab78e0_35 *v37;
    v256_t v38, v39, v40, v48, v49, v50, v51, v52, v53, v70, v71, v72, v89, v90, v91, v92, v94, v95, v96,
        v99, v100, v101, v102, v112, v113, v114, v115, v116, v117, v118, v120, v121, v122;
    struct s_140ab78e0_33 *v42;
    uint16_t v57, v60;
    struct s_140ab78e0_36 *v69, *v98, *v111, *v119;
    struct s_1452e2b10_0 *v93;
    struct s_1452e2b10_0 *v97;
    struct s_1452e2b10_0 *v123;
    uint8_t local_268[4];
    uint32_t local_264;
    uint64_t local_260;
    uint8_t local_258[16];
    uint8_t local_240[4];
    uint32_t local_23c;
    uint8_t local_238[129];
    uint8_t local_1a8[129];
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;

    *(uint32_u *)a3 = 0xffffffff;
    local_260 = (uint64_t)a3;
    *(uint32_u *)&local_238[120] = 0;
    *(v256_u *)&local_238[8] = v256(0, 0, 0, 0);
    *(v256_u *)&local_238[40] = v256(0, 0, 0, 0);
    *(v256_u *)&local_238[72] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_238[104] = 0;
    *(uint8_t *)&local_238[128] = 1;
    if (__builtin_expect(!!(a1->f0x78_16 != 0), 0)) {
        v1 = (struct s_140ab78e0_32 *)a1->f0x70_64;
        if (__builtin_expect(!!(v1->f0x80_8 == 1), 1)) {
            v2 = sub_140ab2360(((struct s_140081150_36 *)(a1->f0x12d0_64)), ((struct s_140081150_36 *)(a1->f0x12d8_64)));
            if (__builtin_expect(!!((uint8_t)v2 == 0), 1)) {
                local_264 = 0;
                v3 = (v2 & 0xffffffffffffff00) | 1;
                v4 = 0;
                *(uint32_u *)local_268 = v3;
            } else if (!(v1->f0x18_f32 > v1->f0x28_f32)) {
                v5 = sub_1454662d0(a1, local_1a8);
                v6 = *(uint128_t *)(((char *)((void *)v1)) + 32);
                v7 = v_fsub32x4(*(uint128_t *)local_1a8, v6);
                v8 = v_fmul32x4(v7, v7);
                if (0.1f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7)))) {
                    local_264 = 0;
                    v9 = (v5 & 0xffffffffffffff00) | 1;
                    v4 = 1;
                    *(uint32_u *)local_268 = v9;
                } else {
                    v10 = (struct s_140ab78e0_34 *)a1->f0x8_64;
                    v11 = ((char *)((void *)v1)) + 16;
                    v12 = *(uint128_t *)(((char *)((void *)v10)) + 112);
                    local_a8 = *(uint128_t *)v11;
                    v13 = v10->f0x9c_32;
                    local_98 = v12;
                    local_b8 = v6;
                    sub_144fc6580(local_1a8, &local_98, v13, &local_a8, ((uint64_t)(&local_b8)));
                    v14 = *(uint128_t *)(((char *)((void *)a1)) + 3904);
                    v15 = sub_14026a8d0(v10, 0, 0, ((uint64_t)&local_a8 & 0xffffffffffffff00) | 1) != 0;
                    v16 = (rdi & 0xffffffffffffff00) | (uint8_t)v15;
                    if ((uint8_t)sub_140542ac0(((struct s_140542ac0_0 *)(a1->f0x30_64)), a1->f0x38_16) == 0 && !v15) {
                        v17 = v_shuffle32x4(v_fmul32x4(v14, *(uint128_u *)local_1a8), 0, 0, 1, 2, 7);
                        v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
                        if (0.7f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7)))) goto L_b74;
                    }
                    local_264 = v16;
                    *(uint32_u *)local_268 = 0;
                    v4 = 0;
                }
            } else {
                local_264 = 0;
                v19 = (v2 & 0xffffffffffffff00) | 1;
                v4 = 0;
                *(uint32_u *)local_268 = v19;
            }
            if (a1->f0x78_16 < 2) goto L_b34;
            v20 = 0;
            v21 = 1;
            for (;;) {
                v22 = a1->f0x70_64 + v20;
                if (*(uint8_t *)(v22 + 272) == 0) break;
                if ((v4 & 1) != 0) {
                    v23 = sub_140ab2360(((struct s_140081150_36 *)(a1->f0x12d0_64)), ((struct s_140081150_36 *)(a1->f0x12d8_64)));
                    v4 = 1;
                    if (__builtin_expect(!!((uint8_t)v23 != 0), 0)) {
                        if (*(float_u *)(v22 + 168) > *(float_u *)(v22 + 184)) {
                            v4 = 0;
                            goto continue_b11;
                        }
                        sub_1454662d0(a1, local_1a8);
                        v24 = *(uint128_t *)(v22 + 176);
                        v25 = v_fsub32x4(*(uint128_t *)local_1a8, v24);
                        v26 = v_fmul32x4(v25, v25);
                        if (0.1f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7)))) goto continue_b11;
                        v27 = (struct s_140ab78e0_34 *)a1->f0x8_64;
                        v11 = (void *)(v22 + 160);
                        v28 = *(uint128_t *)(((char *)((void *)v27)) + 112);
                        v29 = v27->f0x9c_32;
                        local_f8 = v28;
                        local_108 = *(uint128_t *)v11;
                        local_118 = v24;
                        sub_144fc6580(local_1a8, &local_f8, v29, &local_108, ((uint64_t)(&local_118)));
                        v30 = *(uint128_t *)(((char *)((void *)a1)) + 3904);
                        v31 = local_264;
                        if (__builtin_expect(!!((*(uint8_t *)local_268 & 1) != 0), 1)) {
                            v31 = (v31 & 0xffffffffffffff00) | (uint8_t)(sub_14026a8d0(v27, 0, 0, ((uint64_t)&local_108 & 0xffffffffffffff00) | 1) != 0);
                        }
                        if ((uint8_t)sub_140542ac0(((struct s_140542ac0_0 *)(a1->f0x30_64)), a1->f0x38_16) == 0 && ((uint8_t)v31 & 1) == 0) {
                            v32 = v_shuffle32x4(v_fmul32x4(v30, *(uint128_u *)local_1a8), 0, 0, 1, 2, 7);
                            v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
                            if (0.7f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7)))) {
                                v1 = (struct s_140ab78e0_32 *)(v22 + 144);
                                goto L_b74;
                            }
                        }
                        local_264 = v31;
                        *(uint32_u *)local_268 = 0;
                        v4 = 0;
                    }
                } else {
                    v4 = 0;
                }
            continue_b11:
                v21 = v21 + 1;
                if (v21 >= a1->f0x78_16) goto L_b34;
                v20 = v20 + 144;
            }
            v1 = (struct s_140ab78e0_32 *)(v22 + 144);
            goto L_b31;
        L_b74:
            *(uint32_u *)local_260 = 0;
            if ((uint8_t)sub_145466360(a1, 5) != 0) {
                if (a1->f0x98_16 >= 2) {
                    if (*(uint8_t *)(a1->f0x90_64 + 272) == 0) {
                        v34 = (struct s_140ab78e0_34 *)a1->f0x8_64;
                        if (v34 != NULL) {
                            v35 = sub_144e63d10(v34->f0x9c_32);
                            if (v35 != 0) {
                                sub_1406e5a30(((struct s_1406e5a30_0 *)(v35 + 1600)), local_258);
                                v36 = v1->f0x38_f32 - *(float_u *)&local_258[8];
                                if (v36 > as_f32((uint32_t)sub_140ab8470(((struct s_1400016d0_33 *)(a1->f0x8_64))))) {
                                    v37 = (struct s_140ab78e0_35 *)a1->f0x90_64;
                                    if ((uint64_t)local_238 != (uint64_t)v37 + 144) {
                                        sub_1450bc1b0(((struct s_140030be0_0 *)(local_238)), ((struct s_1400016d0_33 *)(v37->f0x98_64)));
                                    }
                                    v38 = *(v256_u *)(((char *)((void *)v37)) + 160);
                                    v39 = *(v256_u *)(((char *)((void *)v37)) + 192);
                                    v40 = *(v256_u *)(((char *)((void *)v37)) + 224);
                                    *(v256_u *)&local_238[97] = *(v256_u *)(((char *)((void *)v37)) + 241);
                                    *(v256_u *)&local_238[80] = v40;
                                    *(v256_u *)&local_238[48] = v39;
                                    *(v256_u *)&local_238[16] = v38;
                                    v41 = v1->f0x18_32;
                                    *(uint32_u *)&local_238[56] = v41;
                                    *(uint32_u *)&local_238[88] = v41;
                                    goto L_b34;
                                }
                            }
                        }
                    }
                }
            }
            sub_1454662d0(a1, local_258);
            v42 = (struct s_140ab78e0_33 *)a1->f0x12d8_64;
            v43 = v_fsub32x4(*(uint128_t *)local_258, *(uint128_u *)v11);
            v44 = v_fmul32x4(v43, v43);
            v45 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7)));
            v46 = as_f32(rsqrtss(as_u32(v45)));
            v47 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v45), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v46 * v46 * v45, -0.5f, 0.5f), v46, v46) * v45), 0, 32);
            if (v42 == NULL) {
                v42 = (struct s_140ab78e0_33 *)a1->f0x12d0_64;
            }
            if ((uint8_t)sub_140ab9870(a1, insert128(v47, as_u32(f32_fma(v42->f0x64_f32, 2.0f, as_f32((uint32_t)v47))), 0, 32)) != 0) goto L_b34;
            if ((void *)local_238 != v1) {
                sub_1450bc1b0(((struct s_140030be0_0 *)(local_238)), ((struct s_1400016d0_33 *)(v1->f0x8_64)));
            }
            v48 = *(v256_u *)v11;
            v49 = *(v256_u *)(((char *)(v11)) + 32);
            v50 = *(v256_u *)(((char *)(v11)) + 64);
            *(v256_u *)&local_238[97] = *(v256_u *)(((char *)(v11)) + 81);
            *(v256_u *)&local_238[80] = v50;
            *(uint128_t *)&local_238[48] = *(uint128_t *)v11;
            *(v256_u *)&local_238[48] = v49;
            *(v256_u *)&local_238[16] = v48;
            *(uint128_t *)&local_238[80] = *(uint128_t *)v11;
            sub_140aad320(a1, &local_e8);
            *(uint128_t *)&local_238[64] = local_e8 ^ u128(0x8000000080000000, 0x8000000080000000);
            goto L_b34;
        }
        v21 = 0;
    L_b31:
        *(uint32_u *)local_260 = v21;
        if ((void *)local_238 != v1) {
            sub_1450bc1b0(((struct s_140030be0_0 *)(local_238)), ((struct s_1400016d0_33 *)(v1->f0x8_64)));
        }
        v51 = *(v256_u *)(((char *)((void *)v1)) + 16);
        v52 = *(v256_u *)(((char *)((void *)v1)) + 48);
        v53 = *(v256_u *)(((char *)((void *)v1)) + 80);
        *(v256_u *)&local_238[97] = *(v256_u *)(((char *)((void *)v1)) + 97);
        *(v256_u *)&local_238[80] = v53;
        *(v256_u *)&local_238[48] = v52;
        *(v256_u *)&local_238[16] = v51;
    }
L_b34:
    v54 = (struct s_140ab78e0_34 *)a1->f0x8_64;
    if (__builtin_expect(!!(v54 != NULL), 0)) {
        v55 = sub_144e63d10(v54->f0x9c_32);
        if (v55 != 0) {
            sub_1406e5a30(((struct s_1406e5a30_0 *)(v55 + 1600)), local_1a8);
            v56 = *(float_u *)&local_1a8[8];
            *(uint32_u *)&local_1a8[120] = 0;
            *(uint64_u *)&local_1a8[104] = 0;
            *(v256_u *)&local_1a8[8] = v256(0, 0, 0, 0);
            *(v256_u *)&local_1a8[40] = v256(0, 0, 0, 0);
            *(v256_u *)&local_1a8[72] = v256(0, 0, 0, 0);
            *(uint8_t *)&local_1a8[128] = 1;
            v57 = a1->f0x98_16;
            if (v57 >= 2) {
                v58 = 144;
                v59 = 1;
                v60 = v57;
                for (;;) {
                    v61 = a1->f0x90_64 + v58;
                    if (*(uint8_t *)(v61 + 128) != 0) goto continue_b39;
                    sub_1454662d0(a1, local_258);
                    v62 = *(uint128_t *)local_258;
                    v63 = (void *)(v61 + 48);
                    v64 = *(uint128_t *)v63;
                    v65 = v_fsub32x4(v64, v62);
                    v66 = v_fmul32x4(v65, v65);
                    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v66, v66, 0, 2, 4, 6), v_shuffle32x4(v66, v66, 1, 3, 5, 7))) > 4.0f) break;
                    v67 = as_f32((uint32_t)v_shuffle64x2(v64, v64, 1, 2)) - v56;
                    v68 = sub_140ab8470(((struct s_1400016d0_33 *)(a1->f0x8_64)));
                    if (__builtin_expect(!!(!(as_f32((uint32_t)v68) >= v67)), 1)) {
                        if ((uint64_t)local_1a8 == v61) {
                            v69 = NULL;
                        } else {
                            sub_1450bc1b0(((struct s_140030be0_0 *)(local_1a8)), ((struct s_1400016d0_33 *)(*(uint64_u *)(v61 + 8))));
                            v69 = ((struct s_140ab78e0_36 *)(*(ptr_u *)&local_1a8[8]));
                        }
                        v70 = *(v256_u *)(v61 + 16);
                        v71 = *(v256_u *)v63;
                        v72 = *(v256_u *)(v61 + 80);
                        *(v256_u *)&local_1a8[97] = *(v256_u *)(v61 + 97);
                        *(v256_u *)&local_1a8[80] = v72;
                        *(v256_u *)&local_1a8[48] = v71;
                        *(v256_u *)&local_1a8[16] = v70;
                        v73 = v_fsub32x4(*(uint128_t *)&local_1a8[32], *(uint128_u *)&local_1a8[16]);
                        v74 = v_shuffle32x4(v_fmul32x4(v73, v73), 0, 0, 1, 2, 7);
                        v75 = v_fadd32x4(v_shuffle32x4(v74, v74, 0, 2, 4, 6), v_shuffle32x4(v74, v74, 1, 3, 5, 7));
                        v76 = v_fadd32x4(v_shuffle32x4(v75, v75, 0, 2, 4, 6), v_shuffle32x4(v75, v75, 1, 3, 5, 7));
                        v77 = rsqrtps(v76);
                        v78 = v_shuffle32x4(v_fcmp_olt32x4(0, v76) & v_fmul32x4(v_fmul32x4(v73, u128(0x3f800000, 0x0)), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v77, v77), v76), u128(0x3f0000003f000000, 0x3f0000003f000000)), v77, v77)), 0, 0, 1, 2, 7);
                        v79 = v_fadd32x4(v_shuffle32x4(v78, v78, 0, 2, 4, 6), v_shuffle32x4(v78, v78, 1, 3, 5, 7));
                        v80 = v69 == NULL;
                        if (__builtin_expect(!!(v80 || v69->f0x30_8 != 2), 1)) {
                            v81 = 0;
                        } else {
                            v81 = (uint8_t)(v69->f0xfa_8 - 9) < 3;
                        }
                        if (as_f32((uint32_t)(v_fadd32x4(v_shuffle32x4(v79, v79, 0, 2, 4, 6), v_shuffle32x4(v79, v79, 1, 3, 5, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) > 0.9f && v81 == 0) {
                            v82 = v_shuffle32x4(v_fsub32x4(*(uint128_t *)&local_1a8[48], v62), 0, 0, 1, 6, 3);
                            v83 = v_shuffle32x4(v_fmul32x4(v82, v82), 0, 0, 1, 2, 7);
                            v84 = v_fadd32x4(v_shuffle32x4(v83, v83, 0, 2, 4, 6), v_shuffle32x4(v83, v83, 1, 3, 5, 7));
                            v85 = v_fadd32x4(v_shuffle32x4(v84, v84, 0, 2, 4, 6), v_shuffle32x4(v84, v84, 1, 3, 5, 7));
                            v86 = rsqrtps(v85);
                            *(uint128_t *)&local_1a8[64] = v_select32x4(v_fcmp_olt32x4(0, v85), v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v86, v86), v85), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000))), v86, v_fneg32x4(v86)), v82), u128(0x8000000080000000, 0x8000000080000000));
                        }
                        if (__builtin_expect(!!(*(uint32_u *)local_260 == -1), 0)) {
                            *(uint32_u *)local_260 = v59;
                            a2->f0x8_64 = (uint64_t)v69;
                            if (v80) {
                                v87 = (uint64_t)&local_1a8[16];
                                goto L_b46;
                            }
                            v88 = sub_1450caf90(((struct s_1400016d0_33 *)(v69)), ((char *)((void *)a2)) + 8);
                            v89 = *(v256_u *)&local_1a8[16];
                            v90 = *(v256_u *)&local_1a8[48];
                            v91 = *(v256_u *)&local_1a8[80];
                            v92 = *(v256_u *)&local_1a8[97];
                            v93 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_1a8[8]));
                            a2->f0x0_16 = v88;
                            *(v256_u *)(((char *)((void *)a2)) + 97) = v92;
                            *(v256_u *)(((char *)((void *)a2)) + 80) = v91;
                            *(v256_u *)(((char *)((void *)a2)) + 48) = v90;
                            *(v256_u *)(((char *)((void *)a2)) + 16) = v89;
                            if (v93 == NULL) goto L_b48;
                            sub_1452e2b10(v93, *(uint16_u *)local_1a8);
                            goto L_b48;
                        }
                        local_c8 = *(uint128_t *)&local_238[48];
                        sub_140ab2210(a1, &local_c8, local_258, &local_e8);
                        local_d8 = *(uint128_t *)&local_1a8[48];
                        sub_140ab2210(a1, &local_d8, &local_23c, local_240);
                        if (*(float_u *)local_258 > as_f32(local_23c)) {
                            *(uint32_u *)local_260 = v59;
                            sub_1450bc1b0(((struct s_140030be0_0 *)(local_238)), ((struct s_1400016d0_33 *)(*(uint64_u *)&local_1a8[8])));
                            v94 = *(v256_u *)&local_1a8[16];
                            v95 = *(v256_u *)&local_1a8[48];
                            v96 = *(v256_u *)&local_1a8[80];
                            *(v256_u *)&local_238[97] = *(v256_u *)&local_1a8[97];
                            *(v256_u *)&local_238[80] = v96;
                            *(v256_u *)&local_238[48] = v95;
                            *(v256_u *)&local_238[16] = v94;
                        }
                        v97 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_1a8[8]));
                        if (v97 != NULL) {
                            sub_1452e2b10(v97, *(uint16_u *)local_1a8);
                        }
                        v98 = ((struct s_140ab78e0_36 *)(*(ptr_u *)&local_238[8]));
                        a2->f0x8_64 = (uint64_t)v98;
                        if (v98 != NULL) {
                            a2->f0x0_16 = (uint16_t)sub_1450caf90(((struct s_1400016d0_33 *)(v98)), ((char *)((void *)a2)) + 8);
                        }
                        v99 = *(v256_u *)&local_238[16];
                        v100 = *(v256_u *)&local_238[48];
                        v102 = *(v256_u *)&local_238[97];
                        v101 = *(v256_u *)&local_238[80];
                        v103 = trunc128_256(v102);
                        v104 = extract128_256(v102, 128);
                        v105 = trunc128_256(v101);
                        v106 = extract128_256(v101, 128);
                        v107 = trunc128_256(v100);
                        v108 = extract128_256(v100, 128);
                        v109 = trunc128_256(v99);
                        v110 = extract128_256(v99, 128);
                        goto L_b47;
                    }
                    v60 = a1->f0x98_16;
                continue_b39:
                    v59 = v59 + 1;
                    if (v59 >= v60) break;
                    v58 = v58 + 144;
                }
            }
            v111 = ((struct s_140ab78e0_36 *)(*(ptr_u *)&local_238[8]));
            a2->f0x8_64 = (uint64_t)v111;
            if (__builtin_expect(!!(v111 != NULL), 0)) {
                a2->f0x0_16 = (uint16_t)sub_1450caf90(((struct s_1400016d0_33 *)(v111)), ((char *)((void *)a2)) + 8);
                v112 = *(v256_u *)&local_238[16];
                v113 = *(v256_u *)&local_238[48];
                v114 = *(v256_u *)&local_238[97];
                *(v256_u *)(((char *)((void *)a2)) + 80) = *(v256_u *)&local_238[80];
                *(v256_u *)(((char *)((void *)a2)) + 16) = v112;
                *(v256_u *)(((char *)((void *)a2)) + 48) = v113;
                *(v256_u *)(((char *)((void *)a2)) + 97) = v114;
                goto L_b48;
            }
            v87 = (uint64_t)&local_238[16];
        L_b46:
            v115 = *(v256_u *)v87;
            v116 = *(v256_u *)(v87 + 32);
            v117 = *(v256_u *)(v87 + 64);
            v118 = *(v256_u *)(v87 + 81);
            v103 = trunc128_256(v118);
            v104 = extract128_256(v118, 128);
            v105 = trunc128_256(v117);
            v106 = extract128_256(v117, 128);
            v107 = trunc128_256(v116);
            v108 = extract128_256(v116, 128);
            v109 = trunc128_256(v115);
            v110 = extract128_256(v115, 128);
        L_b47:
            *(v256_u *)(((char *)((void *)a2)) + 97) = concat256_128(v104, v103);
            *(v256_u *)(((char *)((void *)a2)) + 80) = concat256_128(v106, v105);
            *(v256_u *)(((char *)((void *)a2)) + 48) = concat256_128(v108, v107);
            *(v256_u *)(((char *)((void *)a2)) + 16) = concat256_128(v110, v109);
            goto L_b48;
        }
    }
    v119 = ((struct s_140ab78e0_36 *)(*(ptr_u *)&local_238[8]));
    a2->f0x8_64 = (uint64_t)v119;
    if (v119 != NULL) {
        a2->f0x0_16 = (uint16_t)sub_1450caf90(((struct s_1400016d0_33 *)(v119)), ((char *)((void *)a2)) + 8);
    }
    v120 = *(v256_u *)&local_238[16];
    v121 = *(v256_u *)&local_238[48];
    v122 = *(v256_u *)&local_238[80];
    *(v256_u *)(((char *)((void *)a2)) + 97) = *(v256_u *)&local_238[97];
    *(v256_u *)(((char *)((void *)a2)) + 80) = v122;
    *(v256_u *)(((char *)((void *)a2)) + 48) = v121;
    *(v256_u *)(((char *)((void *)a2)) + 16) = v120;
L_b48:
    v123 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_238[8]));
    if (v123 != NULL) {
        sub_1452e2b10(v123, *(uint16_u *)local_238);
    }
    return;
}

float sub_140ab8470(struct s_140ab8470_0 *a1)
{
    uint128_t v1;
    uint32_t v2, v5;
    struct s_140ab8470_32 *v3;
    uint64_t v4;
    struct s_140ab8470_33 *v6;
    void *v7;
    uint32_t local_2c;

    v1 = sub_140ab8580(((struct class_1463e5de0 *)(a1->f0x20_64)), a1->f0x9c_32);
    if (__builtin_expect(!!((uint8_t)sub_140ab8660(a1->f0x9c_32, 1) != 0), 0)) {
        v2 = as_u32(as_f32((uint32_t)v1) * *(float_u *)&g_1487653f4);
    } else {
        v3 = (struct s_140ab8470_32 *)sub_14026a8d0(a1, 0, 0, (__clobbered_r9 & 0xffffffffffffff00) | 1);
        if (__builtin_expect(!!(v3 != NULL && (uint8_t)(v3->f0xfa_8 - 9) <= 2), 0)) {
            v4 = ((uint64_t)(sub_144d9f7c0(a1->f0x9c_32)));
            if (v4 != 0) {
                if (as_f32((uint32_t)sub_1424cbbb0(((struct s_14002fb50_0 *)(v4 + 7536)), 0.2f, 0)) > 0.17453292f) {
                    sub_1438582b0(&local_2c, ((struct s_1400016d0_33 *)(v3)));
                    v5 = local_2c;
                    if (v5 == 0x1eec0540 || v5 == 0x6c2bb75f) {
                        return 1.0f;
                    }
                }
            }
        }
        v6 = (struct s_140ab8470_33 *)sub_144e63d10(a1->f0x9c_32);
        if (__builtin_expect(!!(v6 == NULL || (int8_t)v6->f0x23a_8 >= 0), 1)) {
            v7 = (void *)&g_1487653f0;
        } else {
            v7 = (void *)&g_1487653f8;
        }
        v2 = as_u32(as_f32((uint32_t)v1) * *(float_u *)v7);
    }
    return as_f32(v2);
}

uint128_t sub_140ab8580(struct s_14038d8d0_0 *a1, uint32_t a2)
{
    uint128_t v1;

    ((void (*)(FD_ANYARGS))sub_140ab85d0)(a1, a2,   &v1);
    return sub_140ab85a0(v1);
}

uint128_t sub_140ab85a0(uint128_t a1)
{
    return v_select32x4(insert128(a1, (uint32_t)-(int32_t)(as_f32((uint32_t)a1) < 1.62f), 0, 32), u128(0x3f63de3d3f63de3d, 0x3f63de3d3f63de3d), insert128(0x400147ae, as_u32(f32_min_x86(2.02f, as_f32((uint32_t)a1)) * 0.5494505f), 0, 32));
}

void sub_140ab85d0(struct s_14038d8d0_0 *a1, uint32_t a2)
{
    uint32_t local_2c;

    sub_140ab8630(a2);
    sub_1407df9b0(&local_2c, a1);
    (void)(sub_1407df9d0(local_2c) == 0);
    return;
}

void sub_140ab8630(uint32_t a1)
{
    struct s_14522cf70_0 *v1;

    v1 = (struct s_14522cf70_0 *)sub_144e726b0(a1);
    if (v1 == NULL) {
        return;
    }
    sub_14522cf70(v1); return;
}

int8_t sub_140ab8660(uint32_t a1, uint8_t a2)
{
    struct s_140ab8660_32 *v1;
    int32_t v2;
    uint64_t v3, v4;
    struct s_140140130_0 *v5;
    uint32_t v6;
    uint32_t local_14;

    v1 = (struct s_140ab8660_32 *)sub_144da10f0(a1);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        if (a2 != 0 && (v1->f0x3c3_8 & 8) != 0) {
            v2 = v1->f0x3b8_32;
            if (v2 >= 1) {
                v3 = 0;
                do {
                    if ((uint32_t)*(uint16_u *)(((char *)((void *)v1)) + (v3 << 2) + 850) << 16 == 0x1b0000) {
                        return 1;
                    }
                    v3 = v3 + 1;
                } while ((uint64_t)v2 != v3);
            }
        }
    }
    v4 = sub_144e6ea40(a1);
    if (v4 != 0) {
        v5 = (struct s_140140130_0 *)sub_144e6e9f0(((void *)(v4)));
        local_14 = 0;
        if (__builtin_expect(!!((uint8_t)sub_140140130(v5, 0x74e44ddf, &local_14) != 0), 0)) {
            v6 = *(uint32_u *)&g_14abbef40 - local_14;
            if (__builtin_expect(!!(v6 <= 499), 0)) {
                v1 = (struct s_140ab8660_32 *)(uint64_t)v6;
                return 1;
            }
        }
    }
    return 0;
}

void sub_140ab8700(struct s_140ab8700_0 *a1)
{
    void *v1, *v2, *v4, *v8, *v11, *v16, *v19, *v20, *v31, *v34;
    uint128_t v3, v5, v14, v15, v21, v22, v24, v25, v26, v27, v28, v30, v35, v36, v37, v38;
    uint16_t v6;
    float v7, v12, v23;
    uint64_t v9, v10, v17, v18, v32, v33;
    uint32_t v13, v29;
    uint128_t local_78;

    v1 = ((char *)((void *)a1)) + 2672;
    v2 = ((char *)((void *)a1)) + 2912;
    if (a1->f0x29e_16 == 0) {
        v3 = *(uint128_t *)v2;
        v4 = ((char *)((void *)a1)) + 2944;
        v5 = *(uint128_t *)v4;
        v6 = a1->f0x32e_16;
        if (v6 != 0) {
            v7 = a1->f0xb68_f32;
            v8 = (void *)a1->f0x310_64;
            v9 = (uint32_t)v6 << 6;
            v10 = 0;
            for (;;) {
                v11 = ((char *)(v8)) + v10;
                if (*(float_u *)(((char *)(v11)) + 56) > 0.7f && (v12 = *(float_u *)(((char *)(v11)) + 8) - v7, 0.25f > f32_max_x86(as_f32(as_u32(v12) ^ 0x80000000), v12))) goto L_b15;
                v10 = v10 + 64;
                if (v9 == v10) break;
            }
        }
        v13 = a1->f0x234_32;
        if (v13 == 0) {
            v14 = v3;
            v15 = v5;
        } else {
            v16 = (void *)a1->f0x238_64;
            v17 = ((uint64_t)v13 << 5) + ((uint64_t)v13 << 7);
            v18 = 0;
            v14 = v3;
            v15 = v5;
            do {
                v19 = ((char *)(v16)) + v18;
                if (*(uint16_u *)(((char *)(v19)) + 46) == 0) goto continue_b5;
                v20 = *(ptr_u *)(((char *)(v19)) + 16);
                v21 = *(uint128_t *)v20;
                v22 = v_fsub32x4(v21, v3);
                v23 = as_f32((uint32_t)v_shuffle64x2(v22, v22, 1, 2));
                if (!(0.25f > f32_max_x86(as_f32(as_u32(v23) ^ 0x80000000), v23))) goto continue_b5;
                v24 = *(uint128_t *)(((char *)(v20)) + 48);
                v25 = v_shuffle32x4(v_fmul32x4(v24, v5), 0, 0, 1, 2, 7);
                v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
                if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7))) > 0.9f) {
                    v14 = v21;
                    v15 = v24;
                }
            continue_b5:
                v18 = v18 + 160;
            } while (v17 != v18);
        }
        ((uint64_t (*)(FD_ANYARGS))sub_140ab0400)(a1,   &v27);
        a1->f0xc2c_8 = a1->f0xc2c_8 | 8;
        *(uint128_t *)v2 = v14;
        sub_144f7ac60(&local_78);
        v28 = (uint32_t)v27;
        *(uint128_t *)(((char *)((void *)a1)) + 2928) = v_fmuladd32x4(v_shuffle32x4(v28, v28, 0, 0, 0, 0), local_78, v14);
        *(uint128_t *)v4 = v15;
        v29 = a1->f0x244_32;
        if (v29 == 0) {
            v30 = 0;
        } else {
            v31 = (void *)a1->f0x248_64;
            v32 = ((uint64_t)v29 << 5) + ((uint64_t)v29 << 7);
            v33 = 0;
            v30 = 0;
            do {
                v34 = ((char *)(v31)) + v33;
                if (__builtin_expect(!!(*(uint16_u *)(((char *)(v34)) + 46) != 0), 0)) {
                    v30 = v_fadd32x4(v30, *(uint128_u *)(*(uint64_u *)(((char *)(v34)) + 16) + 48));
                }
                v33 = v33 + 160;
            } while (v32 != v33);
        }
        if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v30, 0)) & 7) != 0), 0)) {
            v35 = v_shuffle32x4(v_fmul32x4(v30, v30), 0, 0, 1, 2, 7);
            v36 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
            v37 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
            v38 = rsqrtps(v37);
            *(uint128_t *)(((char *)((void *)a1)) + 2976) = v_fcmp_olt32x4(0, v37) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v38, v38), v37), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v38, v38), v30);
        }
        return;
    }
L_b15:
    a1->f0xc2c_8 = a1->f0xc2c_8 & 0xf0;
    sub_1450bc1b0(((struct s_140030be0_0 *)(v1)), 0);
    sub_1450bc1b0(((struct s_140030be0_0 *)(((char *)((void *)a1)) + 2688)), 0);
    sub_1450bc1b0(((struct s_140030be0_0 *)(((char *)((void *)a1)) + 2704)), 0);
    *(uint64_u *)(((char *)((void *)a1)) + 2720) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)a1)) + 2728) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 2736) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)a1)) + 2744) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 2752) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 2760) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)a1)) + 2784) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)a1)) + 2792) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 2800) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)a1)) + 2808) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 2816) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 2824) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)a1)) + 2848) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)a1)) + 2856) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 2864) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)a1)) + 2872) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 2880) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 2888) = 0x3f800000;
    *(v256_u *)(((char *)((void *)a1)) + 3084) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 3072) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 3040) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 3008) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 2976) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 2944) = v256(0, 0, 0, 0);
    *(v256_u *)v2 = v256(0, 0, 0, 0);
    return;
}

int32_t sub_140ab8a50(struct s_140ab8a50_0 *a1)
{
    uint64_t v1;
    v256_t v2, v3, v4;

    v1 = sub_145467410(a1->f0x600_32);
    if ((uint8_t)v1 == 0) {
        return v1;
    }
    if (__builtin_expect(!!(a1->f0x5fe_16 == 0), 0)) {
        a1->f0xe78_8 = a1->f0xe78_8 | 4;
        sub_1450bc1b0(((struct s_140030be0_0 *)(((char *)((void *)a1)) + 3712)), ((struct s_1400016d0_33 *)(a1->f0xdf8_64)));
        v2 = *(v256_u *)(((char *)((void *)a1)) + 3584);
        v3 = *(v256_u *)(((char *)((void *)a1)) + 3616);
        v4 = *(v256_u *)(((char *)((void *)a1)) + 3648);
        *(v256_u *)(((char *)((void *)a1)) + 3817) = *(v256_u *)(((char *)((void *)a1)) + 3673);
        *(v256_u *)(((char *)((void *)a1)) + 3792) = v4;
        *(v256_u *)(((char *)((void *)a1)) + 3760) = v3;
        *(v256_u *)(((char *)((void *)a1)) + 3728) = v2;
    } else {
        sub_1450bc1b0(((struct s_140030be0_0 *)(((char *)((void *)a1)) + 3568)), 0);
        *(v256_u *)(((char *)((void *)a1)) + 3648) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)a1)) + 3584) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)a1)) + 3616) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)a1)) + 3660) = v256(0, 0, 0, 0);
        a1->f0xe6c_64 = 0x7f7fffff;
        a1->f0xe78_8 = a1->f0xe78_8 & 0xf0;
        a1->f0xe74_32 = 0;
        sub_1450bc1b0(((struct s_140030be0_0 *)(((char *)((void *)a1)) + 3712)), 0);
        *(v256_u *)(((char *)((void *)a1)) + 3792) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)a1)) + 3728) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)a1)) + 3760) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)a1)) + 3804) = v256(0, 0, 0, 0);
        a1->f0xefc_64 = 0x7f7fffff;
        a1->f0xf08_8 = a1->f0xf08_8 & 0xf0;
        a1->f0xf04_32 = 0;
    }
    return (uint64_t)(uint32_t)v1;
}

void sub_140ab8b90(struct s_140ab8b90_0 *a1)
{
    uint32_t v1, v2, v6, v12, v18, v24, v30, v36, v40, v41, v46, v52, v58;
    void *v3, *v4, *v9, *v10, *v15, *v16, *v21, *v22, *v27, *v28, *v33, *v34, *v44, *v45, *v50, *v51,
        *v56, *v57, *v62, *v63;
    uint128_t v5, v7, v11, v13, v17, v19, v23, v25, v29, v31, v35, v37, v38, v39, v42, v47, v48, v53,
        v54, v59, v60, v64, v65, v66, v68, v69, v70, v71, v72, v73, v74, v75, v77, v78, v80;
    uint64_t v8, v14, v20, v26, v32, v43, v49, v55, v61, v81, v82;
    struct s_140ab8b90_32 *v67, *v76, *v83;
    float v79;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint8_t local_c8[16];
    uint8_t local_b8[16];
    uint8_t local_a8[16];
    uint8_t local_98[16];
    uint128_t local_88;
    uint128_t local_78;

    if ((int8_t)a1->f0x131e_8 < 0) {
        return;
    }
    sub_140ab2520(a1);
    v1 = a1->f0x230_32;
    if (__builtin_expect(!!(v1 < 5), 0)) {
        sub_140aba800(((struct s_140ab3c40_2 *)(((char *)((void *)a1)) + 560)), 5);
        v2 = a1->f0x230_32;
    } else {
        v2 = v1;
    }
    v3 = ((char *)((void *)a1)) + 2960;
    v4 = ((char *)((void *)a1)) + 2928;
    v5 = v_fmuladd32x4(*(uint128_t *)v3, u128(0x3dcccccd3dcccccd, 0x3dcccccd3dcccccd), *(uint128_u *)v4);
    sub_144f7ac60(&local_118);
    v6 = a1->f0x234_32;
    v7 = v_fmuladd32x4(local_118, u128(0xc0000000c0000000, 0xc0000000c0000000), v5);
    if (__builtin_expect(!!(v6 == v2), 0)) {
        sub_140aba800(((struct s_140ab3c40_2 *)(((char *)((void *)a1)) + 560)), (v2 > 1 ? v2 >> 1 : 1) + v2);
        v8 = a1->f0x234_32;
    } else {
        v8 = v6;
    }
    v9 = (void *)a1->f0x238_64;
    a1->f0x234_32 = v8 + 1;
    v10 = ((char *)(v9)) + (uint64_t)(uint32_t)v8 * 160;
    if (v9 != NULL) {
        ((struct class_1461f5e20 *)((struct class_1461f5e20 *)v10))->ctor();
    }
    local_f8 = v7;
    local_108 = v5;
    sub_140ab4040(a1, &local_108, &local_f8, ((struct class_1461f5e20 *)(v10)));
    v11 = v_fmuladd32x4(*(uint128_t *)v3, u128(0x3e4ccccd3e4ccccd, 0x3e4ccccd3e4ccccd), *(uint128_u *)v4);
    sub_144f7ac60(&local_118);
    v12 = a1->f0x234_32;
    v13 = v_fmuladd32x4(local_118, u128(0xc0000000c0000000, 0xc0000000c0000000), v11);
    if (__builtin_expect(!!(v12 == a1->f0x230_32), 0)) {
        sub_140aba800(((struct s_140ab3c40_2 *)(((char *)((void *)a1)) + 560)), (v12 > 1 ? v12 >> 1 : 1) + v12);
        v14 = a1->f0x234_32;
    } else {
        v14 = v12;
    }
    v15 = (void *)a1->f0x238_64;
    a1->f0x234_32 = v14 + 1;
    v16 = ((char *)(v15)) + (uint64_t)(uint32_t)v14 * 160;
    if (v15 != NULL) {
        ((struct class_1461f5e20 *)((struct class_1461f5e20 *)v16))->ctor();
    }
    local_f8 = v13;
    local_108 = v11;
    sub_140ab4040(a1, &local_108, &local_f8, ((struct class_1461f5e20 *)(v16)));
    v17 = v_fmuladd32x4(*(uint128_t *)v3, u128(0x3e99999a3e99999a, 0x3e99999a3e99999a), *(uint128_u *)v4);
    sub_144f7ac60(&local_118);
    v18 = a1->f0x234_32;
    v19 = v_fmuladd32x4(local_118, u128(0xc0000000c0000000, 0xc0000000c0000000), v17);
    if (__builtin_expect(!!(v18 == a1->f0x230_32), 0)) {
        sub_140aba800(((struct s_140ab3c40_2 *)(((char *)((void *)a1)) + 560)), (v18 > 1 ? v18 >> 1 : 1) + v18);
        v20 = a1->f0x234_32;
    } else {
        v20 = v18;
    }
    v21 = (void *)a1->f0x238_64;
    a1->f0x234_32 = v20 + 1;
    v22 = ((char *)(v21)) + (uint64_t)(uint32_t)v20 * 160;
    if (v21 != NULL) {
        ((struct class_1461f5e20 *)((struct class_1461f5e20 *)v22))->ctor();
    }
    local_f8 = v19;
    local_108 = v17;
    sub_140ab4040(a1, &local_108, &local_f8, ((struct class_1461f5e20 *)(v22)));
    v23 = v_fmuladd32x4(*(uint128_t *)v3, u128(0x3ecccccd3ecccccd, 0x3ecccccd3ecccccd), *(uint128_u *)v4);
    sub_144f7ac60(&local_118);
    v24 = a1->f0x234_32;
    v25 = v_fmuladd32x4(local_118, u128(0xc0000000c0000000, 0xc0000000c0000000), v23);
    if (__builtin_expect(!!(v24 == a1->f0x230_32), 0)) {
        sub_140aba800(((struct s_140ab3c40_2 *)(((char *)((void *)a1)) + 560)), (v24 > 1 ? v24 >> 1 : 1) + v24);
        v26 = a1->f0x234_32;
    } else {
        v26 = v24;
    }
    v27 = (void *)a1->f0x238_64;
    a1->f0x234_32 = v26 + 1;
    v28 = ((char *)(v27)) + (uint64_t)(uint32_t)v26 * 160;
    if (v27 != NULL) {
        ((struct class_1461f5e20 *)((struct class_1461f5e20 *)v28))->ctor();
    }
    local_f8 = v25;
    local_108 = v23;
    sub_140ab4040(a1, &local_108, &local_f8, ((struct class_1461f5e20 *)(v28)));
    v29 = v_fmuladd32x4(*(uint128_t *)v3, u128(0x3f0000003f000000, 0x3f0000003f000000), *(uint128_u *)v4);
    sub_144f7ac60(&local_118);
    v30 = a1->f0x234_32;
    v31 = v_fmuladd32x4(local_118, u128(0xc0000000c0000000, 0xc0000000c0000000), v29);
    if (__builtin_expect(!!(v30 == a1->f0x230_32), 0)) {
        sub_140aba800(((struct s_140ab3c40_2 *)(((char *)((void *)a1)) + 560)), (v30 > 1 ? v30 >> 1 : 1) + v30);
        v32 = a1->f0x234_32;
    } else {
        v32 = v30;
    }
    v33 = (void *)a1->f0x238_64;
    a1->f0x234_32 = v32 + 1;
    v34 = ((char *)(v33)) + (uint64_t)(uint32_t)v32 * 160;
    if (v33 != NULL) {
        ((struct class_1461f5e20 *)((struct class_1461f5e20 *)v34))->ctor();
    }
    local_f8 = v31;
    local_108 = v29;
    sub_140ab4040(a1, &local_108, &local_f8, ((struct class_1461f5e20 *)(v34)));
    v35 = *(uint128_t *)v3;
    v36 = a1->f0x240_32;
    v37 = v_fadd32x4(v35, v35);
    v38 = v_fadd32x4(v37, *(uint128_u *)(((char *)((void *)a1)) + 2912));
    if (v36 < 4) {
        sub_140aba800(((struct s_140ab3c40_2 *)(((char *)((void *)a1)) + 576)), 4);
        v39 = *(uint128_t *)v3;
        v40 = a1->f0x240_32;
        v37 = v_fadd32x4(v39, v39);
    } else {
        v40 = v36;
    }
    sub_144f7ac60(&local_118);
    v41 = a1->f0x244_32;
    v42 = v_fmuladd32x4(u128(0xbe19999abe19999a, 0xbe19999abe19999a), local_118, v38);
    if (__builtin_expect(!!(v41 == v40), 0)) {
        sub_140aba800(((struct s_140ab3c40_2 *)(((char *)((void *)a1)) + 576)), (v40 > 1 ? v40 >> 1 : 1) + v40);
        v43 = a1->f0x244_32;
    } else {
        v43 = v41;
    }
    v44 = (void *)a1->f0x248_64;
    a1->f0x244_32 = v43 + 1;
    v45 = ((char *)(v44)) + (uint64_t)(uint32_t)v43 * 160;
    if (v44 != NULL) {
        ((struct class_1461f5e20 *)((struct class_1461f5e20 *)v45))->ctor();
    }
    local_d8 = v_fsub32x4(v42, v37);
    local_e8 = v42;
    sub_140ab4040(a1, &local_e8, &local_d8, ((struct class_1461f5e20 *)(v45)));
    sub_144f7ac60(&local_118);
    v46 = a1->f0x244_32;
    v47 = v_fmuladd32x4(u128(0xbe99999abe99999a, 0xbe99999abe99999a), local_118, v38);
    v48 = v_fmuladd32x4(*(uint128_t *)v3, u128(0xc0000000c0000000, 0xc0000000c0000000), v47);
    if (__builtin_expect(!!(v46 == a1->f0x240_32), 0)) {
        sub_140aba800(((struct s_140ab3c40_2 *)(((char *)((void *)a1)) + 576)), (v46 > 1 ? v46 >> 1 : 1) + v46);
        v49 = a1->f0x244_32;
    } else {
        v49 = v46;
    }
    v50 = (void *)a1->f0x248_64;
    a1->f0x244_32 = v49 + 1;
    v51 = ((char *)(v50)) + (uint64_t)(uint32_t)v49 * 160;
    if (v50 != NULL) {
        ((struct class_1461f5e20 *)((struct class_1461f5e20 *)v51))->ctor();
    }
    local_d8 = v48;
    local_e8 = v47;
    sub_140ab4040(a1, &local_e8, &local_d8, ((struct class_1461f5e20 *)(v51)));
    sub_144f7ac60(&local_118);
    v52 = a1->f0x244_32;
    v53 = v_fmuladd32x4(u128(0xbee66667bee66667, 0xbee66667bee66667), local_118, v38);
    v54 = v_fmuladd32x4(*(uint128_t *)v3, u128(0xc0000000c0000000, 0xc0000000c0000000), v53);
    if (__builtin_expect(!!(v52 == a1->f0x240_32), 0)) {
        sub_140aba800(((struct s_140ab3c40_2 *)(((char *)((void *)a1)) + 576)), (v52 > 1 ? v52 >> 1 : 1) + v52);
        v55 = a1->f0x244_32;
    } else {
        v55 = v52;
    }
    v56 = (void *)a1->f0x248_64;
    a1->f0x244_32 = v55 + 1;
    v57 = ((char *)(v56)) + (uint64_t)(uint32_t)v55 * 160;
    if (v56 != NULL) {
        ((struct class_1461f5e20 *)((struct class_1461f5e20 *)v57))->ctor();
    }
    local_d8 = v54;
    local_e8 = v53;
    sub_140ab4040(a1, &local_e8, &local_d8, ((struct class_1461f5e20 *)(v57)));
    sub_144f7ac60(&local_118);
    v58 = a1->f0x244_32;
    v59 = v_fmuladd32x4(u128(0xbf19999abf19999a, 0xbf19999abf19999a), local_118, v38);
    v60 = v_fmuladd32x4(*(uint128_t *)v3, u128(0xc0000000c0000000, 0xc0000000c0000000), v59);
    if (__builtin_expect(!!(v58 == a1->f0x240_32), 0)) {
        sub_140aba800(((struct s_140ab3c40_2 *)(((char *)((void *)a1)) + 576)), (v58 > 1 ? v58 >> 1 : 1) + v58);
        v61 = a1->f0x244_32;
    } else {
        v61 = v58;
    }
    v62 = (void *)a1->f0x248_64;
    a1->f0x244_32 = v61 + 1;
    v63 = ((char *)(v62)) + (uint64_t)(uint32_t)v61 * 160;
    if (v62 != NULL) {
        ((struct class_1461f5e20 *)((struct class_1461f5e20 *)v63))->ctor();
    }
    local_d8 = v60;
    local_e8 = v59;
    sub_140ab4040(a1, &local_e8, &local_d8, ((struct class_1461f5e20 *)(v63)));
    v64 = *(uint128_t *)(((char *)((void *)a1)) + 3888);
    v65 = *(uint128_t *)v3;
    v66 = *(uint128_t *)v4;
    v67 = (struct s_140ab8b90_32 *)a1->f0x12d8_64;
    v68 = v_shuffle32x4(v64, v64, 2, 0, 5, 7);
    v69 = v_shuffle32x4(v64, v64, 1, 2, 4, 7);
    v70 = v_fmuladd32x4(v_fneg32x4(v69), v_shuffle32x4(v65, v65, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v65, v65, 1, 2, 4, 7), v68));
    v71 = v_fmuladd32x4(v_fneg32x4(v68), v_shuffle32x4(v70, v70, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v70, v70, 2, 0, 5, 7), v69));
    if (v67 == NULL) {
        v67 = (struct s_140ab8b90_32 *)a1->f0x12d0_64;
    }
    v72 = v67->f0x64_32;
    v73 = v_shuffle32x4(v72, v72, 0, 0, 0, 0);
    v74 = v67->f0x100_32;
    local_78 = v_fmuladd32x4(v71, v_shuffle32x4(v74, v74, 0, 0, 0, 0), v66);
    local_88 = v_fmuladd32x4(v_fneg32x4(v71), v73, v66);
    sub_140ab9410(a1, ((struct class_1461f5e00 *)(((char *)((void *)a1)) + 624)), &local_88, &local_78, (uint32_t)v73);
    v75 = *(uint128_t *)(((char *)((void *)a1)) + 3088);
    if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v75, 0)) & 7) == 0), 0)) {
        v76 = (struct s_140ab8b90_32 *)a1->f0x12d8_64;
        if (v76 == NULL) {
            v76 = (struct s_140ab8b90_32 *)a1->f0x12d0_64;
        }
        v77 = (uint128_t)as_u32(f32_max_x86(1.0f, v76->f0x64_f32 + 0.1f));
        v78 = v_fmuladd32x4(v_shuffle32x4(v77, v77, 0, 0, 0, 0), v71, *(uint128_u *)v4);
        sub_144f7ac60(&local_118);
        v79 = v76->f0x64_f32;
        v80 = v_fmuladd32x4(u128(0xc0000000c0000000, 0xc0000000c0000000), local_118, v78);
        v81 = (uint64_t)local_98;
        v82 = (uint64_t)local_a8;
    } else {
        v78 = v_shuffle32x4(v_shuffle32x4(v75, (uint128_t)a1->f0xb78_32, 0, 1, 4, 3), v75, 0, 1, 2, 4);
        sub_144f7ac60(&local_118);
        v80 = v_fmuladd32x4(u128(0xc0000000c0000000, 0xc0000000c0000000), local_118, v78);
        v83 = (struct s_140ab8b90_32 *)a1->f0x12d8_64;
        if (__builtin_expect(!!(v83 == NULL), 0)) {
            v83 = (struct s_140ab8b90_32 *)a1->f0x12d0_64;
        }
        v79 = v83->f0x64_f32;
        v81 = (uint64_t)local_b8;
        v82 = (uint64_t)local_c8;
    }
    *(uint128_t *)v81 = v80;
    *(uint128_t *)v82 = v78;
    sub_140ab9410(a1, ((struct class_1461f5e00 *)(((char *)((void *)a1)) + 768)), ((void *)(v82)), ((void *)(v81)), v79 * 0.25f);
    return;
}

uint64_t sub_140ab9410(struct s_140ab5960_0 *a1, struct s_140ab9410_1 *a2, void *a3, void *a4, uint32_t a5)
{
    uint32_t v1;

    v1 = a5;
    *(uint128_t *)(((char *)((void *)a2)) + 64) = *(uint128_t *)a3;
    *(uint128_t *)(((char *)((void *)a2)) + 80) = *(uint128_t *)a4;
    a2->f0x80_32 = v1;
    return sub_140ab5960(a1, a2);
}

int8_t sub_140ab9440(struct s_140ab9440_0 *a1)
{
    uint64_t rax;
    uint32_t v1, v2, v6, v7, v8, v13;
    void *v3, *v9, *v10, *v14;
    uint64_t v4, v5, v11, v12, v15, v16;
    uint64_t local_48;

    if ((a1->f0x131e_8 & 0x40) != 0) {
        return 1;
    }
    v1 = a1->f0x12f8_32;
    if (__builtin_expect(!!((uint8_t)sub_144ec11b0(v1, 2) != 0), 0)) {
        if ((uint8_t)sub_144ec11b0(v1, 128) != 0) {
            v2 = a1->f0x264_32;
            if (v2 != 0) {
                v3 = (void *)a1->f0x268_64;
                v4 = ((uint64_t)v2 << 4) + ((uint64_t)v2 << 7);
                v5 = 0;
                do {
                    if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_145467410)(*(uint32_u *)(((char *)(v3)) + v5 + 48), 128)   == 0) {
                        return 0;
                    }
                    v5 = v5 + 144;
                } while (v4 != v5);
            }
        }
    }
    if ((uint8_t)sub_144ec11b0(v1, 1) != 0) {
        v7 = a1->f0x234_32;
        v6 = a1->f0x244_32;
        v8 = v7 > v6 ? v7 : v6;
        if (v8 != 0) {
            v9 = (void *)a1->f0x248_64;
            v10 = (void *)a1->f0x238_64;
            local_48 = (uint64_t)v9;
            v11 = 0;
            v12 = 48;
            do {
                if (v11 < v7) {
                    if (__builtin_expect(!!((uint8_t)((int8_t (*)(FD_ANYARGS))sub_145467410)(*(uint32_u *)(((char *)(v10)) + v12), 1)   == 0), 1)) {
                        return 0;
                    }
                }
                if (v11 < v6) {
                    if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_145467410)(*(uint32_u *)(((char *)(v9)) + v12), 1)   == 0) {
                        return 0;
                    }
                }
                v11 = v11 + 1;
                v12 = v12 + 160;
            } while (v8 != v11);
        }
    }
    if (__builtin_expect(!!((uint8_t)sub_144ec11b0(v1, 8192) != 0), 0)) {
        v13 = a1->f0x254_32;
        if (v13 != 0) {
            v15 = ((uint64_t)v13 << 4) + ((uint64_t)v13 << 7);
            v14 = (void *)a1->f0x258_64;
            v16 = 0;
            do {
                if (__builtin_expect(!!((uint8_t)((int8_t (*)(FD_ANYARGS))sub_145467410)(*(uint32_u *)(((char *)(v14)) + v16 + 48), 0)   == 0), 1)) {
                    return 0;
                }
                v16 = v16 + 144;
            } while (v15 != v16);
        }
    }
    if ((uint8_t)sub_144ec11b0(v1, 512) != 0) {
        if ((uint8_t)sub_145467420(a1->f0x3c0_32, a1->f0x41c_32) != 0) {
            return 0;
        }
        if ((uint8_t)sub_145467420(a1->f0x450_32, a1->f0x4ac_32) != 0) {
            return 0;
        }
        if ((uint8_t)sub_145467420(a1->f0x4e0_32, a1->f0x53c_32) != 0) {
            return 0;
        }
        if ((uint8_t)sub_145467420(a1->f0x570_32, a1->f0x5cc_32) != 0) {
            return 0;
        }
    }
    rax = sub_144ec11b0(v1, 4);
    if ((uint8_t)rax != 0) {
        if ((uint8_t)sub_145467420(a1->f0x3c0_32, a1->f0x41c_32) != 0) {
            return 0;
        }
        rax = sub_145467420(a1->f0x600_32, a1->f0x65c_32);
        if ((uint8_t)rax != 0) {
            return 0;
        }
    }
    return 1;
}

void sub_140ab9670(struct s_140ab9670_0 *a1, uint32_t a2)
{
    uint64_t rbp;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm9;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    uint16_t v1;
    uint64_t v2, v7;
    uint32_t v3;
    uint128_t v4, v12, v13, v14, v17;
    void *v5, *v6, *v10;
    float v8, v11, v15, v16;
    int32_t v9;
    uint8_t local_78[16];
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = rsi;
    local_18 = rdi;
    local_20 = rbx;
    local_38 = xmm9;
    local_48 = xmm8;
    local_58 = xmm7;
    local_68 = xmm6;
    if ((int32_t)a2 < 0) {
        return;
    }
    v1 = a1->f0x38_16;
    if (v1 <= a2) {
        return;
    }
    v2 = (uint32_t)(((uint64_t)v1 << 2) + 15) & 0xfffffff0;
    __chkstk();
    *(uint32_u *)&local_78[4] = 0;
    *(ptr_u *)&local_78[8] = ((char *)((void *)local_78)) - v2;
    *(uint32_u *)local_78 = v1;
    sub_145465b30(((struct s_1400016d0_33 *)(a1->f0x8_64)), ((struct s_140040120_33 *)(((char *)((void *)a1)) + 48)), ((struct s_1400095e0_32 *)(local_78)));
    v3 = *(uint32_u *)&local_78[4];
    if (v3 == 0) {
        return;
    }
    v4 = *(uint128_t *)(((char *)((void *)a1)) + 3616);
    v5 = *(ptr_u *)&local_78[8];
    v6 = (void *)a1->f0x30_64;
    v7 = 0;
    v8 = 3.4028235e38f;
    do {
        v9 = *(uint32_u *)(((char *)(v5)) + (v7 << 2));
        if (v9 <= (int32_t)a2) goto continue_b8;
        v10 = ((char *)(v6)) + ((uint64_t)(uint32_t)v9 << 7);
        if ((*(uint8_t *)(((char *)(v10)) + 112) & 1) == 0) {
            v11 = 0.0f;
        } else {
            v12 = *(uint128_t *)(((char *)(v10)) + 80);
            v13 = v_fsub32x4(v12, v4);
            v14 = v_fmul32x4(v13, v13);
            v15 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7)));
            v16 = as_f32(rsqrtss(as_u32(v15)));
            v8 = as_f32(as_u32(f32_fma(f32_fma(-0.5f, v16 * v16 * v15, 0.5f), v16, v16) * v15) & (uint32_t)-(int32_t)(1.1754944e-38f <= v15));
            if (v8 > 2.0f) {
                return;
            }
            v17 = v_fsub32x4(v4, v12);
            v11 = as_f32((uint32_t)v_shuffle64x2(v17, v17, 1, 2));
            if (!(v11 > 1.0f)) goto continue_b8;
        }
        a1->f0xe6c_f32 = v8;
        a1->f0xe70_f32 = v11;
        a1->f0xe78_8 = a1->f0xe78_8 | 8;
        return;
    continue_b8:
        v7 = v7 + 1;
    } while (v3 != v7);
    return;
}

int8_t sub_140ab97e0(struct s_140ab97e0_0 *a1)
{
    uint16_t v1;

    if ((uint8_t)sub_145467410(a1->f0x450_32) == 0) {
        return 0;
    }
    if ((uint8_t)sub_145467410(a1->f0x4e0_32) == 0) {
        return 0;
    }
    v1 = a1->f0x4de_16 | a1->f0x44e_16;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        a1->f0x6d0_8 = a1->f0x6d0_8 | 2;
    } else {
        a1->f0x6c8_64 = 0;
        a1->f0x6d0_8 = a1->f0x6d0_8 & 0xf8;
        *(v256_u *)(((char *)((void *)a1)) + 1632) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)a1)) + 1664) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)a1)) + 1696) = v256(0, 0, 0, 0);
        a1->f0x6c0_64 = 0x7f7fffff7f7fffff;
    }
    return 1;
}

int8_t sub_140ab9870(struct s_140ab9870_0 *a1, float a2)
{
    uint64_t v1, v6, v7;
    uint16_t v2;
    uint128_t v3, v9, v10;
    void *v4, *v8;
    float v5;
    struct s_140ab9870_32 *v11;
    uint128_t local_28;

    ((uint64_t (*)(FD_ANYARGS))sub_1454662d0)(a1, &local_28,   &v1);
    v2 = a1->f0x38_16;
    if (v2 == 0) {
        return 0;
    }
    v3 = local_28;
    v4 = (void *)a1->f0x30_64;
    v5 = a2 * a2;
    v6 = (uint32_t)v2 << 7;
    v7 = 0;
    do {
        v8 = ((char *)(v4)) + v7;
        v9 = v_fsub32x4(v3, *(uint128_u *)(((char *)(v8)) + 80));
        v10 = v_fmul32x4(v9, v9);
        if (!(v5 >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7))))) goto continue_b3;
        v11 = ((struct s_14003d350_38 *)(*(ptr_u *)(((char *)(v8)) + 8)));
        if (v11 == NULL) goto continue_b3;
        v1 = (v1 & 0xffffffffffffff00) | 1;
        if (__builtin_expect(!!(v11->f0x30_8 == 3), 1)) {
            return v1;
        }
    continue_b3:
        v7 = v7 + 128;
    } while (v6 != v7);
    return 0;
}

void sub_140ab98f0(struct s_140ab98f0_0 *a1)
{
    struct s_140ab98f0_33 *v1, *v4, *v54, *v118;
    uint8_t v2;
    struct s_140ab98f0_32 *v3, *v58;
    uint128_t v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23,
        v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42,
        v43, v44, v45, v49, v50, v51, v52, v53, v57, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68,
        v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85, v86, v87,
        v88, v89, v90, v91, v92, v93, v94, v95, v96, v97, v98, v99, v100, v101, v102, v103, v104, v105,
        v106, v107, v108, v109, v113, v114, v115, v116, v117, v120, v128, v137, v138, v139;
    uint64_t v46, v47, v48, v110, v111, v112, v121, v122, v123, v129, v130, v131, v132, v135, v136, v143,
        v146;
    float v55, v133, v134, v140;
    bool v56;
    struct s_144e409c0_0 *v119;
    uint32_t v124;
    struct s_140ab98f0_34 *v125;
    struct s_140ab98f0_35 *v126;
    struct s_140ab98f0_36 *v127;
    uint16_t v141;
    void *v142, *v144, *v145, *v147;
    uint128_t local_f8;
    uint128_t local_e8;

    if (__builtin_expect(!!(a1->f0x12f8_32 == 0), 0)) {
        v1 = (struct s_140ab98f0_33 *)a1->f0x12d8_64;
        if (v1 == NULL) {
            v1 = (struct s_140ab98f0_33 *)a1->f0x12d0_64;
        }
        if (v1->f0x2_8 != 1) {
            return;
        }
    }
    sub_140aba2f0(a1);
    sub_140526ed0(a1);
    sub_140526fa0(a1);
    sub_140526c80(a1);
    sub_140526cd0(a1);
    sub_140526e30(a1);
    sub_140526c40(((struct s_140526c40_0 *)(a1)));
    sub_140526d50(a1);
    v2 = (uint8_t)sub_140aba3a0(a1);
    a1->f0x131e_8 = (a1->f0x131e_8 & 0xef) | (v2 << 4);
    if (v2 == 0) {
        return;
    }
    v3 = (struct s_140ab98f0_32 *)a1->f0x8_64;
    if (__builtin_expect(!!(v3 != NULL), 0)) {
        v4 = (struct s_140ab98f0_33 *)a1->f0x12d8_64;
        if (v4 == NULL) {
            v4 = (struct s_140ab98f0_33 *)a1->f0x12d0_64;
        }
        if (v4->f0x1d_8 == 1) {
            sub_1456eb7e0(a1, &local_f8);
            v3 = (struct s_140ab98f0_32 *)a1->f0x8_64;
        } else {
            local_f8 = *(uint128_t *)(((char *)((void *)a1)) + 3888);
        }
        v5 = sub_144fc5f20(v3, &local_f8);
        if (f32_max_x86(as_f32((uint32_t)(v5 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v5)) > 0.1f) {
            if (a1->f0x18_16 != 0) {
                v6 = *(uint128_t *)(((char *)((void *)v3)) + 64);
                v7 = *(uint128_t *)(((char *)((void *)v3)) + 80);
                v8 = *(uint128_t *)(((char *)((void *)v3)) + 96);
                v9 = v_shuffle32x4(v6, v6, 1, 2, 4, 7);
                v10 = v_shuffle32x4(v7, v7, 2, 0, 5, 7);
                v11 = v_shuffle32x4(v6, v6, 2, 0, 5, 7);
                v12 = v_shuffle32x4(v7, v7, 1, 2, 4, 7);
                v13 = v_shuffle32x4(v8, v8, 2, 0, 5, 7);
                v14 = v_shuffle32x4(v8, v8, 1, 2, 4, 7);
                v15 = v_fmuladd32x4(v_fneg32x4(v12), v11, v_fmul32x4(v9, v10));
                v16 = v_fmuladd32x4(v_fneg32x4(v14), v10, v_fmul32x4(v13, v12));
                v17 = (uint32_t)v5;
                v18 = v_fmuladd32x4(v_fneg32x4(v9), v13, v_fmul32x4(v14, v11));
                v19 = (uint128_t)as_u32(as_f32((uint32_t)v5) * 0.63661975f);
                v20 = v_shuffle32x4(v19, v19, 0, 0, 0, 0);
                v21 = v_ftosi_rtz32x4(v_fadd32x4((v20 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000), v20));
                v22 = v_sitof32x4(v21);
                v23 = v_fmuladd32x4(v22, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v22, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v17, v17, 0, 0, 0, 0)));
                v24 = v_fmul32x4(v23, v23);
                v25 = v_fmuladd32x4(v24, v_fmuladd32x4(v24, v_fmuladd32x4(v24, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v26 = v_fmuladd32x4(v_fmul32x4(v23, v24), v_fmuladd32x4(v24, v_fmuladd32x4(v24, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v23);
                v27 = v21 & u128(0x100000001, 0x100000001);
                v28 = v_select32x4(v_eq32x4(v27, 0), v26, v25);
                v29 = v_select32x4(v_sub32x4(0, v27), v26, v25);
                v30 = v_select32x4(v_eq32x4(v21 & u128(0x200000002, 0x200000002), 0), v28, v28 ^ u128(0x8000000080000000, 0x8000000080000000));
                v31 = *(uint128_t *)(((char *)((void *)v3)) + 112);
                v32 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v31, v31, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v33 = v_fmuladd32x4(v_shuffle64x2(v32, v32, 1, 3), 0x4200000042000000, v31);
                v34 = v_select32x4(v_eq32x4(v_sub32x4(v21, v_eq32x4(v31, v31)) & u128(0x200000002, 0x200000002), 0), v29, v29 ^ u128(0x8000000080000000, 0x8000000080000000));
                v35 = v_shuffle32x4(v_fmul32x4(v15, v8), 0, 0, 1, 2, 7);
                v36 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
                v37 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
                v38 = rcpps(v37);
                v39 = v_shuffle32x4(v16, v15, 0, 4, 1, 5);
                v40 = v_shuffle32x4(v18, 0, 0, 4, 1, 5);
                v41 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v38, v37, u128(0xbf800000bf800000, 0xbf800000bf800000))), v38, v38);
                v42 = (uint32_t)v33;
                v43 = v_fmul32x4(v41, v_shuffle32x4(v39, v40, 0, 4, 1, 5));
                v44 = v_fmul32x4(v41, v_shuffle32x4(v39, v40, 2, 6, 3, 7));
                v45 = v_fmul32x4(v41, v_shuffle32x4(v_shuffle32x4(v16, v15, 2, 6, 3, 7), v_shuffle32x4(v18, 0, 2, 6, 3, 7), 0, 4, 1, 5));
                v46 = 0;
                v47 = 0;
                do {
                    v46 = v46 + 1;
                    v48 = a1->f0x10_64 + v47;
                    v49 = *(uint32_u *)v48;
                    v50 = *(uint32_u *)(v48 + 4);
                    v51 = *(uint32_u *)(v48 + 8);
                    v52 = v_fmuladd32x4(v45, v_shuffle32x4(v51, v51, 0, 0, 0, 0), v_fmuladd32x4(v44, v_shuffle32x4(v50, v50, 0, 0, 0, 0), v_fmuladd32x4(v43, v_shuffle32x4(v49, v49, 0, 0, 0, 0), v_fmuladd32x4(v_fneg32x4(v45), v_shuffle32x4(v33, v33, 2, 2, 6, 6), v_fneg32x4(v_fmuladd32x4(v44, v_shuffle32x4(v33, v33, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v42, v42, 0, 0, 0, 0), v43)))))));
                    v53 = (uint32_t)v52;
                    *(uint128_t *)v48 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v7), v30, v_fmul32x4(v34, v8)), v_shuffle32x4(v52, v52, 2, 2, 6, 6), v_fmuladd32x4(v_fmuladd32x4(v8, v30, v_fmul32x4(v34, v7)), v_shuffle32x4(v52, v52, 1, 1, 5, 5), v_fmuladd32x4(v6, v_shuffle32x4(v53, v53, 0, 0, 0, 0), v33)));
                    v47 = v47 + 16;
                } while (v46 < a1->f0x18_16);
            }
        }
        v54 = (struct s_140ab98f0_33 *)a1->f0x12d8_64;
        if (v54 == NULL) {
            v54 = (struct s_140ab98f0_33 *)a1->f0x12d0_64;
        }
        v55 = v54->f0x50_f32;
        v56 = f32_unordered(v55, 0.0f);
        if (f32_lessgreater(v55, 0.0f) || v56) {
            if (a1->f0x18_16 == 0) {
                v57 = 0;
            } else {
                v58 = (struct s_140ab98f0_32 *)a1->f0x8_64;
                v59 = *(uint128_t *)(((char *)((void *)v58)) + 112);
                v60 = *(uint128_t *)(((char *)((void *)v58)) + 80);
                v61 = *(uint128_t *)(((char *)((void *)v58)) + 64);
                v62 = *(uint128_t *)(((char *)((void *)v58)) + 96);
                v63 = v_shuffle32x4(v60, v60, 2, 0, 5, 7);
                v64 = v_shuffle32x4(v60, v60, 1, 2, 4, 7);
                v65 = v_shuffle32x4(v62, v62, 2, 0, 5, 7);
                v66 = v_shuffle32x4(v61, v61, 2, 0, 5, 7);
                v67 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v59, v59, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v57 = v_fmuladd32x4(v_shuffle64x2(v67, v67, 1, 3), 0x4200000042000000, v59);
                v68 = v_shuffle32x4(v61, v61, 1, 2, 4, 7);
                v69 = v_fmuladd32x4(v_fneg32x4(v64), v66, v_fmul32x4(v63, v68));
                v70 = v_shuffle32x4(v62, v62, 1, 2, 4, 7);
                v71 = v_fmuladd32x4(v_fneg32x4(v70), v63, v_fmul32x4(v65, v64));
                v72 = v_fmuladd32x4(v_fneg32x4(v68), v65, v_fmul32x4(v70, v66));
                v73 = v_shuffle32x4(v_fmul32x4(v69, v62), 0, 0, 1, 2, 7);
                v74 = v_fadd32x4(v_shuffle32x4(v73, v73, 0, 2, 4, 6), v_shuffle32x4(v73, v73, 1, 3, 5, 7));
                v75 = v_shuffle32x4(v72, 0, 0, 4, 1, 5);
                v76 = v_fadd32x4(v_shuffle32x4(v74, v74, 0, 2, 4, 6), v_shuffle32x4(v74, v74, 1, 3, 5, 7));
                v77 = rcpps(v76);
                v78 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v77, v76, u128(0xbf800000bf800000, 0xbf800000bf800000))), v77, v77);
                v79 = v_shuffle32x4(v71, v69, 0, 4, 1, 5);
                v80 = v_fmul32x4(v78, v_shuffle32x4(v79, v75, 0, 4, 1, 5));
                v81 = v_fmul32x4(v78, v_shuffle32x4(v79, v75, 2, 6, 3, 7));
                v82 = v_fmul32x4(v78, v_shuffle32x4(v_shuffle32x4(v71, v69, 2, 6, 3, 7), v_shuffle32x4(v72, 0, 2, 6, 3, 7), 0, 4, 1, 5));
                v83 = (uint128_t)as_u32(v55 * 0.63661975f);
                v84 = v_shuffle32x4(v83, v83, 0, 0, 0, 0);
                v85 = v_ftosi_rtz32x4(v_fadd32x4(v84, (v84 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
                v86 = v_sitof32x4(v85);
                v87 = v_fmuladd32x4(v86, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v86, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v55), (uint128_t)as_u32(v55), 0, 0, 0, 0)));
                v88 = v_fmul32x4(v87, v87);
                v89 = v_fmuladd32x4(v88, v_fmuladd32x4(v88, v_fmuladd32x4(v88, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v90 = v_fmuladd32x4(v_fmul32x4(v88, v87), v_fmuladd32x4(v88, v_fmuladd32x4(v88, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v87);
                v91 = v85 & u128(0x100000001, 0x100000001);
                v92 = v_select32x4(v_sub32x4(0, v91), v90, v89);
                v93 = v_select32x4(v_eq32x4(v91, 0), v90, v89);
                v94 = v_select32x4(v_eq32x4(v85 & u128(0x200000002, 0x200000002), 0), v93, v93 ^ u128(0x8000000080000000, 0x8000000080000000));
                v95 = (uint32_t)v57;
                v96 = v_shuffle32x4(v57, v57, 2, 2, 6, 6);
                v97 = v_fmul32x4(v94, v61);
                v98 = v_select32x4(v_eq32x4(v_sub32x4(v85, v_eq32x4(v96, v96)) & u128(0x200000002, 0x200000002), 0), v92, v92 ^ u128(0x8000000080000000, 0x8000000080000000));
                v99 = v_fmul32x4(v98, v61);
                v100 = v_shuffle32x4(v99, v99, 1, 0, 7, 7);
                v101 = v_fadd32x4(v97, v100);
                v102 = v_fmul32x4(v98, v60);
                v103 = v_fmul32x4(v94, v60);
                v104 = v_shuffle32x4(v102, v102, 1, 0, 7, 7);
                v105 = v_fadd32x4(v103, v104);
                v106 = v_fmul32x4(v98, v62);
                v107 = v_fmul32x4(v94, v62);
                v108 = v_shuffle32x4(v106, v106, 1, 0, 7, 7);
                v109 = v_fadd32x4(v107, v108);
                v110 = 0;
                v111 = 0;
                do {
                    v110 = v110 + 1;
                    v112 = a1->f0x10_64 + v111;
                    v113 = *(uint32_u *)v112;
                    v114 = *(uint32_u *)(v112 + 4);
                    v115 = *(uint32_u *)(v112 + 8);
                    v116 = v_fmuladd32x4(v82, v_shuffle32x4(v115, v115, 0, 0, 0, 0), v_fmuladd32x4(v81, v_shuffle32x4(v114, v114, 0, 0, 0, 0), v_fmuladd32x4(v80, v_shuffle32x4(v113, v113, 0, 0, 0, 0), v_fmuladd32x4(v_fneg32x4(v82), v96, v_fneg32x4(v_fmuladd32x4(v81, v_shuffle32x4(v57, v57, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v95, v95, 0, 0, 0, 0), v80)))))));
                    v117 = (uint32_t)v116;
                    *(uint128_t *)v112 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v108, v107), v109, 0, 4, 1, 5), v_shuffle32x4(v62, v109, 2, 1, 5, 7), 2, 1, 4, 6), v_shuffle32x4(v116, v116, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v104, v103), v105, 0, 4, 1, 5), v_shuffle32x4(v60, v105, 2, 1, 5, 7), 2, 1, 4, 6), v_shuffle32x4(v116, v116, 1, 1, 5, 5), v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v100, v97), v101, 0, 4, 1, 5), v_shuffle32x4(v61, v101, 2, 1, 5, 7), 2, 1, 4, 6), v_shuffle32x4(v117, v117, 0, 0, 0, 0), v57)));
                    v111 = v111 + 16;
                } while (v110 < a1->f0x18_16);
            }
        } else {
            v57 = 0;
        }
        v118 = (struct s_140ab98f0_33 *)a1->f0x12d8_64;
        if (v118 == NULL) {
            v118 = (struct s_140ab98f0_33 *)a1->f0x12d0_64;
        }
        if (v118->f0xf0_8 == 1) {
            v119 = (struct s_144e409c0_0 *)sub_144e63d10(*(uint32_u *)(a1->f0x8_64 + 156));
            if (v119 != NULL) {
                v120 = v118->f0xf4_32;
                ((void (*)(FD_ANYARGS))sub_144e409c0)(v119, &local_e8,   &v57);
                if (a1->f0x18_16 != 0) {
                    v57 = v_fmul32x4(v_shuffle32x4(v120, v120, 0, 0, 0, 0), local_e8);
                    v121 = 0;
                    v122 = 0;
                    do {
                        v121 = v121 + 1;
                        v123 = a1->f0x10_64 + v122;
                        *(uint128_t *)v123 = v_fadd32x4(v57, *(uint128_u *)v123);
                        v122 = v122 + 16;
                    } while (v121 < a1->f0x18_16);
                }
            }
        }
        v124 = *(uint32_u *)(a1->f0x8_64 + 156);
        v125 = (struct s_140ab98f0_34 *)sub_144d9f7c0(v124);
        if (v125 != NULL) {
            if ((uint8_t)sub_144f14c70(v125->f0x14_32, 2) != 0) {
                v126 = (struct s_140ab98f0_35 *)((uint64_t (*)(FD_ANYARGS))sub_144e63d10)(v124, 2);
                if (v126 != NULL) {
                    v127 = (struct s_140ab98f0_36 *)v126->f0x928_64;
                    if (v127 != NULL && (uint8_t)(v127->f0xc_8 - 3) >= 254) {
                        if (a1->f0x18_16 != 0) {
                            v128 = v_shuffle32x4(v57, (uint128_t)v127->f0xd4_32, -1, -1, 4, -1);
                            v129 = 0;
                            v130 = 0;
                            do {
                                v129 = v129 + 1;
                                v131 = a1->f0x10_64 + v130;
                                *(uint128_t *)v131 = v_fadd32x4(v128, *(uint128_u *)v131);
                                v130 = v130 + 16;
                            } while (v129 < a1->f0x18_16);
                        }
                    }
                }
            }
        }
    }
    if (a1->f0x18_16 == 0) {
        sub_140ab3370(a1, 1); return;
    }
    v132 = 0;
    v133 = 0.0f;
    v134 = 0.0f;
    v135 = 0;
    do {
        if (v132 != 0) {
            v136 = a1->f0x10_64 + v132;
            v137 = v_fsub32x4(*(uint128_t *)v136, *(uint128_u *)(v136 - 16));
            v138 = v_fmul32x4(v137, v137);
            v139 = v_fadd32x4(v_shuffle32x4(v138, v138, 0, 2, 4, 6), v_shuffle32x4(v138, v138, 1, 3, 5, 7));
            v140 = as_f32(rsqrtss((uint32_t)v139));
            v133 = v133 + a1->f0x12f4_f32;
            v134 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v139)), 0, 32) & insert128(v139, as_u32(f32_fma(f32_fma(-0.5f, v140 * v140 * as_f32((uint32_t)v139), 0.5f), v140, v140) * as_f32((uint32_t)v139)), 0, 32))) + v134;
        }
        v141 = a1->f0x68_16;
        v142 = (void *)a1->f0x60_64;
        if (v141 == a1->f0x6a_16) {
            v143 = (uint64_t)v141 << 3;
            v144 = (void *)sub_144d9c140(4, v143 + 128);
            memcpy(v144, v142, v143);
            if (v144 != NULL) {
                *(uint64_u *)(((char *)(v144)) + v143) = 0;
            }
            v145 = ((char *)(v144)) + v143;
            *(v256_u *)(((char *)(v145)) + 8) = v256(0, 0, 0, 0);
            *(v256_u *)(((char *)(v145)) + 40) = v256(0, 0, 0, 0);
            *(v256_u *)(((char *)(v145)) + 72) = v256(0, 0, 0, 0);
            *(uint128_u *)(((char *)(v145)) + 104) = 0;
            *(uint64_u *)(((char *)(v145)) + 120) = 0;
            if (v142 != NULL) {
                sub_144d9c130(((uint64_t)(v142)));
            }
            a1->f0x6a_16 = v141 + 16;
            a1->f0x60_64 = (uint64_t)v144;
            v146 = a1->f0x68_16;
            v142 = v144;
        } else {
            v146 = v141;
        }
        v135 = v135 + 1;
        a1->f0x68_16 = v146 + 1;
        v147 = ((char *)(v142)) + ((uint64_t)(uint16_t)v146 << 3);
        *(float_u *)v147 = v133;
        *(float_u *)(((char *)(v147)) + 4) = v134;
        v132 = v132 + 16;
    } while (v135 < a1->f0x18_16);
    sub_140ab3370(a1, 1); return;
}

void sub_140aba2f0(struct s_140aba2f0_0 *a1)
{
    struct s_140aba2f0_32 *v1, *v4;
    float v2, v5, v6, v8, v9;
    uint128_t v3, v7;

    v1 = (struct s_140aba2f0_32 *)a1->f0x12d8_64;
    if (v1 == NULL) {
        v1 = (struct s_140aba2f0_32 *)a1->f0x12d0_64;
    }
    v2 = v1->f0x58_f32;
    v3 = sub_140ab2370(((struct s_1400016d0_33 *)(a1->f0x8_64)));
    v4 = (struct s_140aba2f0_32 *)a1->f0x12d8_64;
    v5 = f32_min_x86(1.0f, as_f32((uint32_t)v3) / v2);
    if (v4 == NULL) {
        v4 = (struct s_140aba2f0_32 *)a1->f0x12d0_64;
    }
    v6 = v4->f0x60_f32;
    v7 = v_sitof32x4(v_zext8to32x4(v4->f0x54_32));
    v8 = f32_max_x86(2.0f, f32_fma(v5, as_f32((uint32_t)v_shuffle32x4(v7, v7, 1, 1, 3, 3)) - as_f32((uint32_t)v7), as_f32((uint32_t)v7)));
    v9 = f32_fma(v5, v4->f0x5c_f32 - v6, v6) / v8;
    a1->f0x12f0_8 = f32_to_i32_trunc(f32_round_floor(v8));
    a1->f0x12f4_f32 = v9;
    return;
}

int8_t sub_140aba3a0(struct s_140aba3a0_0 *a1)
{
    uint16_t v1, v4;
    uint64_t v2, v3, v8, v9;
    void *v5, *v7;
    uint8_t v6;
    struct s_140aba4d0_0 *v10;
    struct s_140aba3a0_32 *v11;
    uint32_t v12;

    a1->f0x18_16 = 0;
    a1->f0x68_16 = 0;
    v1 = a1->f0x28_16;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        if (a1->f0x1a_16 != 0) {
            v2 = a1->f0x10_64;
            if (__builtin_expect(!!(v2 == 0), 1)) {
                v3 = 0;
                v4 = v1;
            } else {
                sub_144d9c130(v2);
                v3 = a1->f0x18_16;
                v4 = a1->f0x28_16;
            }
        } else {
            v3 = 0;
            v4 = v1;
        }
        if (__builtin_expect(!!((uint16_t)v3 != v4), 0)) {
            a1->f0x18_16 = v4;
            a1->f0x1a_16 = v4;
            if (v4 == 0) {
                a1->f0x10_64 = 0;
                return 1;
            }
            v3 = sub_144d9c140(16, (uint32_t)v4 << 4);
            a1->f0x10_64 = v3;
            v4 = a1->f0x18_16;
            v5 = (void *)v3;
        } else {
            v5 = (void *)a1->f0x10_64;
        }
        v6 = 1;
        if (v4 != 0) {
            v7 = (void *)a1->f0x20_64;
            v8 = (uint32_t)v4 << 4;
            v9 = 0;
            do {
                *(uint128_t *)(((char *)(v5)) + v9) = *(uint128_t *)(((char *)(v7)) + v9);
                v9 = v9 + 16;
            } while (v8 != v9);
        }
    } else {
        v10 = (struct s_140aba4d0_0 *)a1->f0x8_64;
        if (v10 == NULL) {
            v6 = 0;
        } else {
            v11 = (struct s_140aba3a0_32 *)a1->f0x12d8_64;
            if (v11 == NULL) {
                v11 = (struct s_140aba3a0_32 *)a1->f0x12d0_64;
            }
            v12 = v11->f0x24_32;
            if (v12 != 0) {
                if (v12 != 1) {
                } else {
                    sub_140abace0(v10, ((struct s_140abace0_1 *)(((char *)((void *)a1)) + 16)));
                }
            } else {
                sub_140aba4d0(v10, ((struct s_140123730_33 *)(((char *)((void *)a1)) + 16)), a1->f0x12f0_8, a1->f0x12f4_32);
            }
            v6 = a1->f0x18_16 != 0;
        }
    }
    return v6;
}

void sub_140aba4d0(struct s_140aba4d0_0 *a1, struct s_140aba4d0_1 *a2, uint64_t a3, float a4)
{
    uint32_t v1, v4, v7, v25;
    struct s_1450a1410_0 *v2;
    struct s_140aba4d0_32 *v3;
    uint128_t v5, v8, v11, v13, v15, v16, v17, v19, v20, v28;
    struct s_140aba4d0_33 *v6;
    float v9, v10, v12, v14, v18, v21;
    uint8_t v22;
    int16_t v23;
    void *v24, *v26;
    uint64_t v27;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;

    v1 = a1->f0x9c_32;
    v2 = (struct s_1450a1410_0 *)sub_144d9f7c0(v1);
    v3 = (struct s_140aba4d0_32 *)sub_144edcb10(v2);
    local_98 = *(uint128_t *)v3;
    v4 = v3->f0x10_32;
    ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_98, v4, 1,   &v5);
    v6 = (struct s_140aba4d0_33 *)sub_144e2c880(v2);
    local_a8 = *(uint128_t *)v6;
    v7 = v6->f0x10_32;
    ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_a8, v7, 1,   &v8);
    if (__builtin_expect(!!((uint8_t)sub_140aba790(v1) != 0), 0)) {
        if ((uint8_t)sub_1454198d0(v2) != 0) {
            v9 = as_f32((uint32_t)v8);
        } else {
            v9 = as_f32((uint32_t)v5);
        }
    } else {
        v9 = as_f32((uint32_t)v5);
    }
    local_b8 = *(uint128_t *)(((char *)((void *)a1)) + 112);
    sub_144dc3790(&local_b8, &local_c8);
    if ((uint8_t)a3 == 0) {
        return;
    }
    v10 = as_f32((uint32_t)v8) - v9;
    v11 = v_select32x4(insert128(v8, (uint32_t)-(int32_t)(v10 <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v10 + 3.1415927f), insert128(v8, as_u32(v10), 0, 32), insert128(v8, as_u32(v10 + 6.2831855f), 0, 32)), insert128(v8, as_u32(v10 + -6.2831855f), 0, 32));
    v12 = f32_fma(as_f32((uint32_t)v11 & 0x7fffffff), 5.7295775f, -0.49999994f);
    v13 = v_select32x4(insert128(v11, (uint32_t)-(int32_t)(as_f32((uint32_t)v11) < 0.0f), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000), ~(uint128_t)(uint32_t)-(int32_t)(0.0f == as_f32((uint32_t)v11)) & 0x3f800000);
    v14 = f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v12 < 0.0f) & as_u32(f32_min_x86(1.0f, v12) * 0.2617994f)), as_f32((uint32_t)v13), v9);
    v15 = v_select32x4(insert128(v13, (uint32_t)-(int32_t)(v14 <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v14 + 3.1415927f), insert128(v13, as_u32(v14), 0, 32), insert128(v13, as_u32(v14 + 6.2831855f), 0, 32)), insert128(v13, as_u32(v14 + -6.2831855f), 0, 32));
    v16 = as_u128(sinf(v15)) ^ u128(0x8000000080000000, 0x8000000080000000);
    v17 = cosf(v15);
    v18 = a4 + a4;
    v19 = v_shuffle32x4(v_shuffle32x4(v16, v17, 0, 4, -1, -1), v16, 0, 1, -1, 4);
    v20 = local_c8;
    v21 = 0.0f;
    v22 = a3;
    do {
        v23 = a2->f0x8_16;
        v24 = (void *)a2->f0x0_64;
        if (v23 == a2->f0xa_16) {
            v25 = (uint64_t)v23 + 16;
            v26 = (void *)sub_144d9c140(16, v25 << 4);
            if (v23 != 0) {
                memcpy(v26, v24, (uint32_t)v23 << 4);
            }
            if (v24 != NULL) {
                sub_144d9c130(((uint64_t)(v24)));
            }
            a2->f0xa_16 = v25;
            a2->f0x0_64 = (uint64_t)v26;
            v27 = a2->f0x8_16;
            v24 = v26;
        } else {
            v27 = v23;
        }
        a2->f0x8_16 = v27 + 1;
        v28 = (uint128_t)as_u32(v21 * v18);
        *(uint128_t *)(((char *)(v24)) + ((uint32_t)(uint16_t)v27 << 4)) = v_fmuladd32x4(v19, v_shuffle32x4(v28, v28, 0, 0, 0, 0), v20);
        v21 = v21 + 1.0f;
        v22 = v22 - 1;
    } while (v22 != 0);
    return;
}

int8_t sub_140aba790(uint32_t a1)
{
    struct s_140aba790_32 *v1;
    struct s_140aba790_33 *v2;
    uint8_t v3;

    v1 = (struct s_140aba790_32 *)sub_144da10f0(a1);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_140aba790_33 *)sub_145203a10(((void *)(v1->f0x660_64)), 14);
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        if (1.1920929e-7f > as_f32(v2->f0x72c_32 & 0x7fffffff)) {
            v3 = 1;
            if (as_f32((uint32_t)((uint128_t)v2->f0x728_32 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) > 1.1920929e-7f) {
                return v3;
            }
        }
    }
    return 0;
}

struct s_140aba800_16 *sub_140aba800(struct s_140aba800_0 *a1, uint32_t a2)
{
    uint64_t v1, v5, v8, v9;
    struct s_140aba800_16 *v2, *v4, *v6, *v7;
    uint32_t v3;
    uint64_t local_48;

    v1 = a2;
    v2 = (struct s_140aba800_16 *)sub_144d9c140(16, (v1 << 5) + (v1 << 7));
    v3 = a1->f0x4_32;
    if (__builtin_expect(!!(v3 != 0), 0)) {
        v4 = (struct s_140aba800_16 *)a1->f0x8_64;
        local_48 = (uint64_t)v2;
        v5 = ((uint64_t)v3 << 5) + ((uint64_t)v3 << 7);
        v6 = v2;
        v7 = v4;
        v8 = v5;
        do {
            if (v6 != NULL) {
                ((struct class_1461f5e20 *)((struct class_1461f5e20 *)v6))->ctor_2(((struct s_1401180c0_34 *)(v7)));
            }
            v6 = ((struct class_1461f5e20 *)(((char *)((void *)v6)) + 160));
            v7 = ((struct class_1461f5e20 *)(((char *)((void *)v7)) + 160));
            v8 = v8 - 160;
        } while (v8 != 0);
        do {
            VCALL(v4, 0)(v4, 0);
            v4 = ((struct class_1461f5e20 *)(((char *)((void *)v4)) + 160));
            v5 = v5 - 160;
        } while (v5 != 0);
    }
    v9 = a1->f0x8_64;
    if (v9 != 0) {
        sub_144d9c130(v9);
    }
    a1->f0x8_64 = (uint64_t)v2;
    a1->f0x0_32 = a2;
    return v2;
}

void sub_140aba8d0(struct s_140aba8d0_0 *a1, uint32_t a2, uint32_t a3)
{
    uint64_t v1, v3, v4, v5, v6, v8, v14, v15, v17, v19, v20;
    void *v2, *v7, *v9, *v21, *v22;
    struct s_1450caf90_0 *v10;
    v256_t v11, v12, v13;
    struct s_140aba8d0_32 *v16;
    uint16_t v18;
    struct s_1452e2b10_0 *v23;
    uint64_t local_50;
    uint64_t local_48;

    v1 = a2;
    v2 = (void *)a1->f0x0_64;
    v3 = (v1 << 4) + (v1 << 7);
    v4 = sub_144d9c140(16, v3);
    v5 = a3;
    if (__builtin_expect(!!(a3 != 0), 0)) {
        v6 = (v5 << 4) + (v5 << 7);
        local_50 = -v6;
        v7 = (void *)(v4 + 8);
        v8 = 16;
        for (;;) {
            local_48 = v4;
            if (__builtin_expect(!!((uint64_t)v7 != 8), 0)) {
                v9 = ((char *)(v2)) + v8;
                v10 = ((struct s_1400016d0_33 *)(*(ptr_u *)(((char *)(v9)) - 8)));
                *(ptr_u *)v7 = v10;
                if (v10 != NULL) {
                    *(uint16_u *)(((char *)(v7)) - 8) = (uint16_t)sub_1450caf90(v10, v7);
                }
                v11 = *(v256_u *)v9;
                v12 = *(v256_u *)(((char *)(v9)) + 32);
                v13 = *(v256_u *)(((char *)(v9)) + 64);
                *(v256_u *)(((char *)(v7)) + 89) = *(v256_u *)(((char *)(v9)) + 81);
                *(v256_u *)(((char *)(v7)) + 72) = v13;
                *(v256_u *)(((char *)(v7)) + 40) = v12;
                *(v256_u *)(((char *)(v7)) + 8) = v11;
            }
            v7 = ((char *)(v7)) + 144;
            v14 = v8 + 144;
            if (v8 - v6 == -128) break;
            v8 = v14;
        }
    }
    if (a3 != a2) {
        v15 = (v5 << 4) + (v5 << 7);
        v16 = (struct s_140aba8d0_32 *)(v4 + v15);
        v17 = v3 - v15;
        do {
            if (v16 != NULL) {
                v16->f0x78_32 = 0;
                *(v256_u *)(((char *)((void *)v16)) + 8) = v256(0, 0, 0, 0);
                *(v256_u *)(((char *)((void *)v16)) + 40) = v256(0, 0, 0, 0);
                *(v256_u *)(((char *)((void *)v16)) + 72) = v256(0, 0, 0, 0);
                v16->f0x68_64 = 0;
                v16->f0x80_8 = 1;
            }
            v16 = ((struct s_140aba8d0_32 *)(((char *)((void *)v16)) + 144));
            v17 = v17 - 144;
        } while (v17 != 0);
    }
    v18 = a1->f0xa_16;
    if (v18 != 0) {
        v19 = (uint64_t)((uint32_t)v18 << 4) * 9;
        v20 = 0;
        do {
            v21 = ((char *)(v2)) + v20;
            v22 = ((char *)(v21)) + 8;
            v23 = ((struct s_1400016d0_33 *)(*(ptr_u *)v22));
            if (__builtin_expect(!!(v23 != NULL), 0)) {
                sub_1452e2b10(v23, *(uint16_u *)v21);
            }
            *(uint64_u *)v22 = 0;
            v20 = v20 + 144;
        } while (v19 != v20);
    }
    if (v2 != NULL) {
        sub_144d9c130(((uint64_t)(v2)));
    }
    a1->f0xa_16 = a2;
    a1->f0x0_64 = v4;
    return;
}

void sub_140abaa80(struct s_140abaa80_0 *a1, uint32_t a2, uint32_t a3)
{
    void *v1, *v7, *v8;
    uint64_t v2, v3, v4, v5, v6, v10, v12;
    v256_t v9;
    struct s_140abaa80_32 *v11;

    v1 = (void *)a1->f0x0_64;
    v2 = (uint64_t)a2 << 6;
    v3 = sub_144d9c140(16, v2);
    v4 = a3;
    if (a3 != 0) {
        v5 = v4 << 6;
        v6 = 0;
        for (;;) {
            v7 = (void *)(v3 + v6);
            if (v7 != NULL) {
                v8 = ((char *)(v1)) + v6;
                v9 = *(v256_u *)v8;
                *(v256_u *)(((char *)(v7)) + 32) = *(v256_u *)(((char *)(v8)) + 32);
                *(v256_u *)v7 = v9;
            }
            v6 = v6 + 64;
            if (v5 == v6) break;
        }
    }
    if (a3 != a2) {
        v10 = v4 << 6;
        v11 = (struct s_140abaa80_32 *)(v3 + v10);
        v12 = v2 - v10;
        do {
            if (v11 != NULL) {
                v11->f0x34_8 = 0;
                *(v256_u *)v11 = v256(0, 0, 0, 0);
                *(v256_u *)(((char *)((void *)v11)) + 16) = v256(0, 0, 0, 0);
                v11->f0x30_32 = 0xbf800000;
            }
            v11 = ((struct s_1405cc120_34 *)(((char *)((void *)v11)) + 64));
            v12 = v12 - 64;
        } while (v12 != 0);
    }
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    a1->f0xa_16 = a2;
    a1->f0x0_64 = v3;
    return;
}

uint64_t sub_140abab50(struct s_140abab50_0 *a1, struct s_140abab50_1 *a2)
{
    float v1, v16, v17;
    uint32_t v2, v3, v4, v9;
    struct s_140aba800_16 *v5;
    uint64_t v6, v7, v8, v10, v13;
    void *v11, *v12;
    uint128_t v14, v18, v19;
    struct s_140abab50_32 *v15;
    uint128_t local_b8;
    uint128_t local_a8;
    uint8_t local_98[16];
    uint128_t local_88;
    uint128_t local_78;

    sub_1454662d0(a1, local_98);
    v1 = *(float_u *)&local_98[8];
    v2 = a1->f0x18_32;
    v3 = (uint16_t)v2 < 16 ? v2 : 16;
    v4 = (uint16_t)v3;
    if (a2->f0x0_32 >= v4) {
        v5 = (struct s_140aba800_16 *)(uint64_t)v3;
    } else {
        v5 = (struct s_140aba800_16 *)sub_140aba800(a2, (uint16_t)v3);
    }
    if ((uint16_t)v2 == 0) {
        return (uint64_t)v5;
    }
    v6 = v4 << 4;
    v7 = (uint64_t)(uint32_t)((uint64_t)(uint16_t)v3 - 1) << 4;
    v8 = 0;
    do {
        v9 = a2->f0x4_32;
        if (v9 == a2->f0x0_32) {
            sub_140aba800(a2, (v9 > 1 ? v9 >> 1 : 1) + v9);
            v10 = a2->f0x4_32;
        } else {
            v10 = v9;
        }
        v11 = (void *)a2->f0x8_64;
        a2->f0x4_32 = v10 + 1;
        v12 = ((char *)(v11)) + (uint64_t)(uint32_t)v10 * 160;
        if (v11 != NULL) {
            ((struct class_1461f5e20 *)((struct class_1461f5e20 *)v12))->ctor();
        }
        v13 = a1->f0x10_64 + v8;
        v14 = *(uint128_t *)v13;
        if (v7 != v8) goto continue_140abac07;
        v15 = (struct s_140abab50_32 *)a1->f0x12d8_64;
        v16 = as_f32((uint32_t)v_shuffle64x2(v14, v14, 1, 2)) - v1;
        if (v15 == NULL) {
            v15 = (struct s_140abab50_32 *)a1->f0x12d0_64;
        }
        v17 = v16 + v15->f0xe8_f32;
        sub_144f7ac60(local_98);
        v18 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4((uint128_t)as_u32(v17), (uint128_t)as_u32(v17), 0, 0, 0, 0)), *(uint128_u *)local_98, v14);
        local_88 = v14;
        local_78 = v18;
        v5 = (struct s_140aba800_16 *)sub_140ab4040(a1, &local_88, &local_78, ((struct class_1461f5e20 *)(v12)));
        return (uint64_t)v5;
    continue_140abac07:
        v19 = *(uint128_t *)(v13 + 16);
        local_b8 = v14;
        local_a8 = v19;
        v5 = (struct s_140aba800_16 *)sub_140ab4090(a1, &local_b8, &local_a8, ((struct class_1461f5e20 *)(v12)));
        v8 = v8 + 16;
    } while (v6 != v8);
    return (uint64_t)v5;
}

void sub_140abace0(struct s_140abace0_0 *a1, struct s_140abace0_1 *a2)
{
    struct s_140abace0_32 *v1;
    struct s_140abace0_33 *v2;
    uint8_t v3;
    void *v4, *v7, *v11, *v13, *v18;
    uint64_t v5, v6, v14, v17;
    uint32_t v8, v12;
    uint128_t v9;
    uint16_t v10, v16;
    float v15;
    uint32_t local_bc;
    uint8_t local_b8[32];
    uint128_t local_98;

    v1 = (struct s_140abace0_32 *)sub_144d9f7c0(a1->f0x9c_32);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_140abace0_33 *)v1->f0xe80_64;
    v3 = v2->f0x4_8;
    if (__builtin_expect(!!(v3 == 0), 0)) {
        return;
    }
    v4 = ((char *)((void *)v2)) + 16;
    *(uint64_u *)&local_b8[16] = v3;
    *(ptr_u *)&local_b8[24] = v4;
    local_bc = (uint64_t)v3 - 1;
    v5 = 0;
    v6 = v3;
    do {
        v7 = ((char *)(v4)) + v5 * 80;
        v8 = 0;
        do {
            v9 = v8;
            local_98 = v_shuffle32x4(v9, v9, 0, 0, 0, 0);
            sub_144e2cfb0(((struct s_1402b1050_0 *)(v7)), local_b8, &local_98);
            v10 = a2->f0x8_16;
            v11 = (void *)a2->f0x0_64;
            if (__builtin_expect(!!(v10 == a2->f0xa_16), 0)) {
                v12 = (uint64_t)v10 + 16;
                v13 = (void *)sub_144d9c140(16, v12 << 4);
                if (v10 != 0) {
                    memcpy(v13, v11, (uint32_t)v10 << 4);
                }
                if (v11 != NULL) {
                    sub_144d9c130(((uint64_t)(v11)));
                }
                a2->f0xa_16 = v12;
                a2->f0x0_64 = (uint64_t)v13;
                v14 = a2->f0x8_16;
                v11 = v13;
                v6 = *(uint64_u *)&local_b8[16];
                v4 = *(ptr_u *)&local_b8[24];
            } else {
                v14 = v10;
            }
            v15 = as_f32(v8) + 0.2f;
            a2->f0x8_16 = v14 + 1;
            *(uint128_t *)(((char *)(v11)) + ((uint32_t)(uint16_t)v14 << 4)) = *(uint128_t *)local_b8;
            v8 = as_u32(v15);
        } while (1.0f > as_f32(v8));
        if (local_bc != (uint32_t)v5) goto continue_b11;
        local_98 = u128(0x3f8000003f800000, 0x3f8000003f800000);
        sub_144e2cfb0(((struct s_1402b1050_0 *)(v7)), local_b8, &local_98);
        v16 = a2->f0x8_16;
        if (v16 == a2->f0xa_16) {
            sub_141c3c0c0(a2, (uint64_t)v16 + 16, v16);
            v17 = a2->f0x8_16;
        } else {
            v17 = v16;
        }
        v18 = (void *)a2->f0x0_64;
        a2->f0x8_16 = v17 + 1;
        *(uint128_t *)(((char *)(v18)) + ((uint32_t)(uint16_t)v17 << 4)) = *(uint128_t *)local_b8;
    continue_b11:
        v5 = v5 + 1;
    } while (v5 != v6);
    return;
}

int8_t class_1465f5630__vf145(uint64_t a1, struct s_140edba10_0 *a2)
{
    return sub_140edba10(a2);
}

void sub_140abaf00(struct s_140abaf00_0 *a1, uint32_t a2, uint32_t a3)
{
    void *v1, *v8, *v18, *v19;
    uint64_t v2, v3, v4, v5, v7, v12, v14, v16, v17;
    struct s_140abaf00_32 *v6;
    struct s_1450caf90_0 *v9;
    v256_t v10, v11;
    struct s_140abaf00_33 *v13;
    uint16_t v15;
    struct s_1452e2b10_0 *v20;

    v1 = (void *)a1->f0x0_64;
    v2 = (uint64_t)a2 << 7;
    v3 = sub_144d9c140(16, v2);
    v4 = a3;
    if (a3 != 0) {
        v5 = v4 << 7;
        v6 = (struct s_140abaf00_32 *)(v3 + 8);
        v7 = 16;
        for (;;) {
            if ((uint64_t)v6 == 8) goto continue_b6;
            v8 = ((char *)(v1)) + v7;
            v9 = ((struct s_1400016d0_33 *)(*(ptr_u *)(((char *)(v8)) - 8)));
            v6->f0x0_64 = (uint64_t)v9;
            if (v9 != NULL) {
                *(uint16_u *)(((char *)((void *)v6)) - 8) = (uint16_t)sub_1450caf90(v9, v6);
            }
            v6->f0x68_8 = *(uint8_t *)(((char *)(v8)) + 96);
            v10 = *(v256_u *)v8;
            v11 = *(v256_u *)(((char *)(v8)) + 32);
            *(v256_u *)(((char *)((void *)v6)) + 72) = *(v256_u *)(((char *)(v8)) + 64);
            *(v256_u *)(((char *)((void *)v6)) + 40) = v11;
            *(v256_u *)(((char *)((void *)v6)) + 8) = v10;
        continue_b6:
            if (v7 - v5 != -112) {
                v6 = ((struct s_140abaf00_32 *)(((char *)((void *)v6)) + 128));
                v7 = v7 + 128;
            } else {
                break;
            }
        }
    }
    if (__builtin_expect(!!(a3 != a2), 1)) {
        v12 = v4 << 7;
        v13 = (struct s_140abaf00_33 *)(v3 + v12);
        v14 = v2 - v12;
        do {
            if (v13 != NULL) {
                v13->f0x8_64 = 0;
                *(uint64_u *)(((char *)((void *)v13)) + 16) = 0x3f800000;
                *(uint64_u *)(((char *)((void *)v13)) + 24) = 0;
                *(uint64_u *)(((char *)((void *)v13)) + 32) = 0x3f80000000000000;
                *(uint64_u *)(((char *)((void *)v13)) + 40) = 0;
                *(uint64_u *)(((char *)((void *)v13)) + 48) = 0;
                *(uint64_u *)(((char *)((void *)v13)) + 56) = 0x3f800000;
                *(v256_u *)(((char *)((void *)v13)) + 64) = v256(0, 0, 0, 0);
                *(v256_u *)(((char *)((void *)v13)) + 80) = v256(0, 0, 0, 0);
                v13->f0x70_8 = v13->f0x70_8 & 0xc0;
            }
            v13 = ((struct s_140abaf00_33 *)(((char *)((void *)v13)) + 128));
            v14 = v14 - 128;
        } while (v14 != 0);
    }
    v15 = a1->f0xa_16;
    if (v15 != 0) {
        v16 = (uint32_t)v15 << 7;
        v17 = 0;
        do {
            v18 = ((char *)(v1)) + v17;
            v19 = ((char *)(v18)) + 8;
            v20 = ((struct s_1400016d0_33 *)(*(ptr_u *)v19));
            if (__builtin_expect(!!(v20 != NULL), 0)) {
                sub_1452e2b10(v20, *(uint16_u *)v18);
            }
            *(uint64_u *)v19 = 0;
            v17 = v17 + 128;
        } while (v16 != v17);
    }
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    a1->f0x0_64 = v3;
    a1->f0xa_16 = a2;
    return;
}
