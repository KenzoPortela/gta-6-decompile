#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142e15340.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/scene/scene_1400044d0.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_14000a690.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_14000cce0.h"
#include "americas/src/sub_story/game/audio/audio_14000ed20.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/physics/physics_14006a390.h"
#include "americas/src/sub_story/game/peds/peds_14006ba10.h"
#include "americas/src/sub_story/game/system/system_14006d010.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/audio/audio_140077e40.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0c90.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bc5a0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/renderer/renderer_1401139d0.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/audio/audio_14011d940.h"
#include "americas/src/sub_story/game/task/ai_140133cf0.h"
#include "americas/src/sub_story/game/camera/camera_14013b010.h"
#include "americas/src/sub_story/game/task/ai_14014ca70.h"
#include "americas/src/sub_story/game/task/ai_14018a690.h"
#include "americas/src/sub_story/game/peds/peds_1401bcc70.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/streaming/streaming_14025daf0.h"
#include "americas/src/sub_story/game/scene/scene_140260450.h"
#include "americas/src/sub_story/game/audio/audio_1402713e0.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/audio/audio_1403032c0.h"
#include "americas/src/sub_story/game/scene/scene_140317110.h"
#include "americas/src/sub_story/game/renderer/renderer_14032cf30.h"
#include "americas/src/sub_story/game/network/network_1403766b0.h"
#include "americas/src/sub_story/game/network/network_1403dc2f0.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/task/ai_14040ae40.h"
#include "americas/src/sub_story/game/vfx/vfx_14040ebd0.h"
#include "americas/src/sub_story/game/camera/camera_1404d8000.h"
#include "americas/src/sub_story/game/vfx/vfx_14051ab40.h"
#include "americas/src/sub_story/game/scene/scene_14052a0c0.h"
#include "americas/src/sub_story/game/peds/peds_1405ca2f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405cbca0.h"
#include "americas/src/sub_story/game/peds/peds_1406e3d60.h"
#include "americas/src/sub_story/game/scene/scene_140743850.h"
#include "americas/src/sub_story/game/peds/peds_1407f5140.h"
#include "americas/src/sub_story/game/peds/peds_140803e20.h"
#include "americas/src/sub_story/game/camera/camera_14082c910.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/script/script_1408830e0.h"
#include "americas/src/sub_story/game/audio/audio_140888b00.h"
#include "americas/src/sub_story/game/task/ai_1408a0f70.h"
#include "americas/src/sub_story/game/physics/physics_1408ec6a0.h"
#include "americas/src/sub_story/game/control/control_140a12790.h"
#include "americas/src/sub_story/game/scene/scene_140a152a0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a8dc90.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aa7ee0.h"
#include "americas/src/sub_story/game/scene/scene_140acb390.h"
#include "americas/src/sub_story/game/task/ai_140bca140.h"
#include "americas/src/sub_story/game/audio/audio_140be8e70.h"
#include "americas/src/sub_story/game/audio/audio_140bed7f0.h"
#include "americas/src/sub_story/game/audio/audio_140bed810.h"
#include "americas/src/sub_story/game/script/script_140c281e0.h"
#include "americas/src/sub_story/game/streaming/streaming_140c69310.h"
#include "americas/src/sub_story/game/network/network_140d55720.h"
#include "americas/src/sub_story/game/scene/scene_140ec2bd0.h"
#include "americas/src/sub_story/game/task/ai_140ee23a0.h"
#include "americas/src/sub_story/game/script/script_14106fa20.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141254790.h"
#include "americas/src/sub_story/game/audio/audio_14127ae20.h"
#include "americas/src/sub_story/game/animation/animation_141375c80.h"
#include "americas/src/sub_story/game/peds/peds_141434990.h"
#include "americas/src/sub_story/game/renderer/renderer_141607680.h"
#include "americas/src/sub_story/game/peds/peds_1416fb7d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14176bba0.h"
#include "americas/src/sub_story/game/renderer/renderer_141773b30.h"
#include "americas/src/sub_story/game/renderer/renderer_141781930.h"
#include "americas/src/sub_story/game/renderer/renderer_141806640.h"
#include "americas/src/sub_story/game/renderer/renderer_141991a60.h"
#include "americas/src/sub_story/game/scene/scene_1419a5680.h"
#include "americas/src/sub_story/game/peds/peds_141a7b4d0.h"
#include "americas/src/sub_story/game/system/system_141b9a730.h"
#include "americas/src/sub_story/game/scene/scene_141fdef10.h"
#include "americas/src/sub_story/game/audio/audio_14205c4b0.h"
#include "americas/src/sub_story/game/script/script_1421b68d0.h"
#include "americas/src/sub_story/game/physics/physics_1424e5ad0.h"
#include "americas/src/sub_story/game/scene/scene_142e06fc0.h"
#include "americas/src/sub_story/game/scene/scene_142e08680.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142e0ecd0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142e15220.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142e15270.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142e1c400.h"
#include "americas/src/sub_story/game/renderer/renderer_1430e64f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1430ef8a0.h"
#include "americas/src/sub_story/game/audio/audio_1430f42b0.h"
#include "americas/src/sub_story/game/script/script_1430fdc30.h"
#include "americas/src/sub_story/game/task/ai_1430fe540.h"
#include "americas/src/sub_story/game/script/script_143102ac0.h"
#include "americas/src/sub_story/game/script/script_1431205e0.h"
#include "americas/src/sub_story/game/script/script_143120660.h"
#include "americas/src/sub_story/game/script/script_1431206e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1431268f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1435f2300.h"
#include "americas/src/sub_story/game/audio/audio_143c644b0.h"
#include "americas/src/sub_story/game/scene/scene_143d1d7f0.h"
#include "americas/src/sub_story/game/scene/scene_144a190a0.h"
#include "americas/src/sub_story/game/scene/scene_144a19df0.h"
#include "americas/src/sub_story/game/camera/camera_144a5d600.h"
#include "americas/src/sub_story/game/camera/camera_144a5f790.h"
#include "americas/src/sub_story/game/camera/camera_144a615a0.h"
#include "americas/src/sub_story/game/camera/camera_144a617e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144a68100.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144a68fc0.h"
#include "americas/src/sub_story/game/camera/camera_144a78010.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144a78870.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/scene/scene_144da0df0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144db5e10.h"
#include "americas/src/sub_story/game/audio/audio_144db7a10.h"
#include "americas/src/sub_story/game/scene/scene_144db8640.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd1230.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/camera/camera_144e24670.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/peds/peds_144e71130.h"
#include "americas/src/sub_story/game/peds/peds_144e72e10.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"
#include "americas/src/sub_story/game/physics/physics_144ec6510.h"
#include "americas/src/sub_story/game/peds/peds_144ed8850.h"
#include "americas/src/sub_story/game/scene/scene_144efce30.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/renderer/renderer_144f46d60.h"
#include "americas/src/sub_story/game/renderer/renderer_144f4a090.h"
#include "americas/src/sub_story/game/renderer/renderer_144f4b590.h"
#include "americas/src/sub_story/game/physics/physics_144f579b0.h"
#include "americas/src/sub_story/game/peds/peds_144f65500.h"
#include "americas/src/sub_story/game/peds/peds_144f67c80.h"
#include "americas/src/sub_story/game/scene/scene_144f809d0.h"
#include "americas/src/sub_story/game/camera/camera_144f8cb60.h"
#include "americas/src/sub_story/game/task/ai_144f924c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/task/ai_144fa7490.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd51c0.h"
#include "americas/src/sub_story/game/task/ai_144fe15b0.h"
#include "americas/src/sub_story/game/task/ai_144fe33d0.h"
#include "americas/src/sub_story/game/task/ai_144fe3410.h"
#include "americas/src/sub_story/game/peds/peds_144fe3470.h"
#include "americas/src/sub_story/game/peds/peds_144fe37f0.h"
#include "americas/src/sub_story/game/peds/peds_144fe3840.h"
#include "americas/src/sub_story/game/peds/peds_144fe39f0.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"
#include "americas/src/sub_story/game/camera/camera_14501bc50.h"
#include "americas/src/sub_story/game/camera/camera_14501bc80.h"
#include "americas/src/sub_story/game/camera/camera_14501bda0.h"
#include "americas/src/sub_story/game/peds/peds_145047db0.h"
#include "americas/src/sub_story/game/peds/peds_1450563d0.h"
#include "americas/src/sub_story/game/peds/peds_14505a1d0.h"
#include "americas/src/sub_story/game/peds/peds_14505a200.h"
#include "americas/src/sub_story/game/peds/peds_14506d5a0.h"
#include "americas/src/sub_story/game/camera/camera_1450718b0.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"
#include "americas/src/sub_story/game/task/ai_1450e52e0.h"
#include "americas/src/sub_story/game/network/network_145118ec0.h"
#include "americas/src/sub_story/game/peds/peds_1451ae870.h"
#include "americas/src/sub_story/game/peds/peds_1451b9cb0.h"
#include "americas/src/sub_story/game/peds/peds_1451ea970.h"
#include "americas/src/sub_story/game/peds/peds_1451ed0d0.h"
#include "americas/src/sub_story/game/network/network_14522b460.h"
#include "americas/src/sub_story/game/peds/peds_145299740.h"
#include "americas/src/sub_story/game/scene/scene_145299a50.h"
#include "americas/src/sub_story/game/scene/scene_145299a80.h"
#include "americas/src/sub_story/game/peds/peds_1453159b0.h"
#include "americas/src/sub_story/game/physics/physics_1453816e0.h"
#include "americas/src/sub_story/game/task/ai_1453bc1e0.h"
#include "americas/src/sub_story/game/vfx/vfx_1453d2170.h"
#include "americas/src/sub_story/game/peds/peds_1453f15c0.h"
#include "americas/src/sub_story/game/peds/peds_1453f8e20.h"
#include "americas/src/sub_story/game/camera/camera_1453ffbd0.h"
#include "americas/src/sub_story/game/streaming/streaming_1454155c0.h"
#include "americas/src/sub_story/game/physics/physics_1454943e0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1456d7150.h"
#include "americas/src/sub_story/game/audio/audio_14576b4c0.h"
#include "americas/src/sub_story/game/system/system_14591efb0.h"

void sub_142e15340(uint32_t a1)
{
    struct s_14591efb0_0 *v1;

    if (__builtin_expect(!!(a1 == 1), 0)) {
        v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_1492e3318));
        if (v1 != NULL) {
            sub_14591efb0(v1);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 56);
        }
        *(uint64_u *)&g_1492e3318 = 0;
    }
    return;
}

void class_146383c90::sub_142e15380(float a2, float a3, uint8_t a4, uint8_t a5, uint8_t a6, uint32_t a7, uint64_t a8)
{
    struct s_142e15380_32 *v1;
    uint64_t v2, v3;
    uint32_t v4;
    uint8_t v5, v6;
    void *v7;
    uint128_t v8, v9, v10, v11, v12, v13, v16;
    float v14, v15;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    v1 = (struct s_142e15380_32 *)this->f0x68_64;
    v2 = ((uint64_t)(sub_144db7a10(v1->f0x9c_32)));
    if (v2 == 0) {
        return;
    }
    this->f0x44_32 = as_u32(a3);
    v3 = a8;
    v4 = a7;
    v5 = a6;
    v6 = a5;
    this->f0x38_f32 = a2;
    this->f0x4d_8 = a4;
    this->f0x50_8 = 0;
    this->f0x58_8 = v6;
    this->f0x59_8 = v5;
    this->f0x5c_32 = v4;
    this->f0x70_64 = v3;
    this->f0x51_8 = 0.1f > a2;
    if (this->f0x4f_8 != 0) {
        return;
    }
    this->f0x4c_8 = 0;
    this->f0x4e_8 = 0;
    local_68 = *(uint128_t *)(((char *)((void *)v1)) + 112);
    sub_144dc3790(&local_68, &local_78);
    *(uint128_t *)(((char *)((void *)this)) + 16) = local_78;
    if (!(0.1f > a2)) {
        sub_144e40a00(((struct class_14653e240 *)(sub_1450bb780(v1->f0x9c_32))), &local_78);
        v1 = (struct s_142e15380_32 *)this->f0x68_64;
    } else {
        local_78 = 0;
    }
    v7 = ((char *)((void *)this)) + 32;
    *(uint128_t *)v7 = local_78;
    this->f0x60_32 = 0;
    VCALL(v1, 142)(v1, &local_58, 0);
    v8 = v_shuffle32x4(v_fmul32x4(local_58, *(uint128_u *)v7), 0, 0, 1, 2, 7);
    v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7)), 0) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        this->f0x4e_8 = 1;
    }
    if (this->f0x51_8 != 0) {
        v10 = 0;
    } else {
        sub_144e40a00(((struct class_14653e240 *)(sub_1450bb780(*(uint32_u *)(this->f0x68_64 + 156)))), &local_78);
        v11 = local_78;
        v12 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
        v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
        v14 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7)));
        v15 = as_f32(rsqrtss(as_u32(v14)));
        v10 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v14), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v15 * v15 * v14, -0.5f, 0.5f), v15, v15) * v14), 0, 32);
    }
    this->f0x30_32 = v10;
    if (this->f0x4e_8 != 0) {
        v10 = v10 ^ u128(0x8000000080000000, 0x8000000080000000);
    }
    this->f0x3c_32 = v10;
    sub_140743850(((struct s_1402895d0_0 *)(sub_144da0df0(*(uint32_u *)(this->f0x68_64 + 156)))));
    sub_1401bcc70(((struct class_1461fd800 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab760a0 + 1088) + 2456))), ((void *)(v2)));
    if (v6 == 0) {
        v16 = 0;
    } else {
        v16 = sub_1454943e0(((struct s_14006d010_1 *)(sub_144ec2d10(*(uint32_u *)(this->f0x68_64 + 156)))));
    }
    this->f0x40_32 = v16;
    this->f0x4f_8 = 1;
    return;
}

void sub_142e155e0(struct s_142e155e0_0 *a1)
{
    uint32_t v1, v2;

    if (__builtin_expect(!!(a1->f0x50_8 != 1), 1)) {
        v1 = a1->f0x60_32;
        for (;;) {
            if (v1 > 3) goto continue_b9;
            switch ((uint64_t)v1) {
            case 0:
                sub_142e15650(a1);
                break;
            case 1:
                sub_142e15820(a1);
                break;
            case 2:
                sub_142e15be0(a1);
                break;
            case 3:
                sub_142e15ee0(a1);
                break;
            default:
                __unreachable();
            }
        continue_b9:
            v2 = a1->f0x60_32;
            if (v2 == v1) {
                return;
            }
            v1 = v2;
        }
    }
    a1->f0x60_32 = 0;
    a1->f0x4f_16 = 0;
    return;
}

void sub_142e15650(struct s_142e15650_0 *a1)
{
    struct s_142e15650_32 *v1;
    struct s_142e15650_33 *v2;
    struct s_142e15650_35 *v3;
    uint64_t v4;
    float v5, v6, v8, v10, v11, v12;
    struct s_142e15650_34 *v7;
    uint128_t v9;
    struct s_140ee23a0_0 *v13;
    int32_t v14, v15;
    uint8_t local_98[8];
    uint8_t local_90[8];
    uint8_t local_88[8];
    uint32_t local_80;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    if (a1->f0x4f_8 != 1) {
        return;
    }
    v1 = (struct s_142e15650_32 *)a1->f0x68_64;
    v2 = (struct s_142e15650_33 *)sub_145056860(v1->f0x9c_32);
    if (v2 == NULL) {
        sub_144e72fd0(((struct s_14242bfd0_0 *)(&local_80)));
        v3 = (struct s_142e15650_35 *)v1->f0x20_64;
        if (v3 == NULL) {
            v4 = 0;
        } else {
            v4 = v3->f0x60_64;
        }
        if ((uint8_t)sub_140260450(v4, ((struct s_1400095e0_35 *)(&local_80))) != 0) {
            v5 = as_f32(local_80);
            v6 = v5 * 0.7f;
        } else {
            v6 = 80.0f;
        }
    } else {
        v7 = (struct s_142e15650_34 *)v2->f0x18_64;
        if (v7 == NULL) {
            v8 = as_f32((uint32_t)sub_1424e5ad0(((struct s_1424e5910_0 *)(((char *)((void *)v2)) + 16))));
            v6 = v8 * 0.7f;
        } else {
            ((__regs_t (*)(FD_ANYARGS))sub_1453816e0)(v2->f0x8c_f32 * v7->f0x9c_f32,   &v9);
            v10 = as_f32((uint32_t)v9);
            v6 = v10 * 0.7f;
        }
    }
    v11 = a1->f0x30_f32 / v6;
    v12 = as_f32((uint32_t)~(int32_t)-(int32_t)(v11 < 0.0f) & as_u32(f32_min_x86(1.0f, v11)));
    a1->f0x34_f32 = v12 * v12;
    v13 = (struct s_140ee23a0_0 *)sub_144ec2d10(*(uint32_u *)(a1->f0x68_64 + 156));
    *(uint32_u *)local_88 = 0;
    sub_144ec2e30(((struct s_140005030_32 *)(local_88)), 0.0f);
    local_38 = *(uint64_u *)local_88;
    sub_145299a50(((struct s_14006d010_1 *)(v13)), 0xea0151dc00000000, &local_38, 1, 0);
    v14 = a1->f0x34_32;
    *(uint32_u *)local_90 = 0;
    sub_144ec2e30(((struct s_140005030_32 *)(local_90)), v14);
    local_48 = *(uint64_u *)local_90;
    sub_145299a50(((struct s_14006d010_1 *)(v13)), 0xe83633c00000000, &local_48, 1, 0);
    if ((uint8_t)sub_142e16120(((struct s_142e15650_32 *)(a1->f0x68_64))) != 0) {
        v15 = a1->f0x40_32;
        *(uint32_u *)local_98 = 0;
        sub_144ec2e30(((struct s_140005030_32 *)(local_98)), v15);
        local_58 = *(uint64_u *)local_98;
        sub_145299a50(((struct s_14006d010_1 *)(v13)), 0x74d5e09100000000, &local_58, 1, 0);
        sub_140ee23a0(v13, a1->f0x40_32);
    }
    a1->f0x60_32 = 1;
    return;
}

void sub_142e15820(struct s_142e15820_0 *a1)
{
    int32_t v1, v11, v16, v18;
    struct s_142e15820_32 *v2;
    float v3, v8, v9, v12, v23, v24;
    uint128_t v4, v5, v6, v7, v10, v14, v19, v20, v21, v22, v26, v27, v28;
    struct s_140ee23a0_0 *v13;
    uint64_t v15, v17;
    uint8_t v25;
    uint128_t local_d8;
    uint128_t local_c8;
    uint8_t local_b8[8];
    uint8_t local_b0[8];
    uint8_t local_a8[8];
    uint8_t local_a0[8];
    uint128_t local_98;
    uint128_t local_88;
    uint8_t local_78[16];
    uint8_t local_68[16];
    uint128_t local_58;
    uint128_t local_48;

    v1 = *(uint32_u *)(a1->f0x68_64 + 156);
    if ((uint8_t)sub_144fe33d0(v1) == 0) {
        a1->f0x60_32 = 0;
    } else {
        sub_140743850(((struct s_1402895d0_0 *)(sub_144da0df0(v1))));
        v2 = (struct s_142e15820_32 *)a1->f0x68_64;
        local_58 = *(uint128_t *)(((char *)((void *)v2)) + 112);
        sub_144dc3790(&local_58, &local_c8);
        v3 = a1->f0x38_f32;
        if (!(v3 > 0.0f)) {
            v4 = 0x3f800000;
        } else {
            v5 = v_fsub32x4(local_c8, *(uint128_u *)(((char *)((void *)a1)) + 16));
            v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
            v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
            v8 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7)));
            v9 = as_f32(rsqrtss(as_u32(v8)));
            v10 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v8), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v9 * v9 * v8, -0.5f, 0.5f), v9, v9) * v8), 0, 32);
            v4 = insert128(v10, as_u32(as_f32((uint32_t)v10) / v3), 0, 32);
        }
        v11 = v2->f0x9c_32;
        v12 = as_f32((uint32_t)(~insert128(v4, (uint32_t)-(int32_t)(as_f32((uint32_t)v4) < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v4))), 0, 32)));
        v13 = (struct s_140ee23a0_0 *)sub_144ec2d10(v11);
        if ((uint8_t)sub_144efce30(v11) == 0) {
            *(uint32_u *)local_a8 = 0;
            sub_144ec2e30(((struct s_140005030_32 *)(local_a8)), 0.0f);
            v14 = *(uint64_u *)local_a8;
            v15 = (uint64_t)local_68;
            v16 = 0;
            v17 = 1;
        } else {
            *(uint32_u *)local_a0 = 0;
            sub_144ec2e30(((struct s_140005030_32 *)(local_a0)), 1.0f - v12);
            v14 = *(uint64_u *)local_a0;
            v15 = (uint64_t)local_78;
            v16 = 0;
            v17 = 4;
        }
        *(uint128_t *)v15 = v14;
        sub_145299a50(((struct s_14006d010_1 *)(v13)), 0xea0151dc00000000, ((void *)(v15)), v17, v16);
        if (a1->f0x58_8 == 0) {
            v18 = a1->f0x34_32;
            *(uint32_u *)local_b0 = 0;
            sub_144ec2e30(((struct s_140005030_32 *)(local_b0)), v18);
            local_88 = *(uint64_u *)local_b0;
            sub_145299a50(((struct s_14006d010_1 *)(v13)), 0xe83633c00000000, &local_88, 1, 0);
            if ((uint8_t)sub_142e16120(((struct s_142e15650_32 *)(a1->f0x68_64))) != 0) {
                *(uint32_u *)local_b8 = 0;
                sub_144ec2e30(((struct s_140005030_32 *)(local_b8)), 0.0f);
                local_98 = *(uint64_u *)local_b8;
                sub_145299a50(((struct s_14006d010_1 *)(v13)), 0x74d5e09100000000, &local_98, 1, 0);
                sub_140ee23a0(v13, 0.0f);
            }
        }
        sub_140acb390(((struct s_140acb390_0 *)(sub_144eb3550(*(uint32_u *)(a1->f0x68_64 + 156)))));
        sub_144e40a00(((struct class_14653e240 *)(sub_1450bb780(*(uint32_u *)(a1->f0x68_64 + 156)))), &local_d8);
        if (v12 >= 1.0f) {
            a1->f0x4c_8 = 1;
            v19 = 0;
        } else {
            v20 = local_d8;
            v21 = v_shuffle32x4(v_fmul32x4(v20, v20), 0, 0, 1, 2, 7);
            v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
            v23 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7)));
            v24 = as_f32(rsqrtss(as_u32(v23)));
            if (0.1f > as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v23) & as_u32(f32_fma(f32_fma(v24 * v24 * v23, -0.5f, 0.5f), v24, v24) * v23))) {
                a1->f0x4c_8 = 1;
                v19 = 0;
            } else {
                v19 = insert128(0x3f800000, as_u32(f32_max_x86((1.0f - v12) * a1->f0x30_f32, 0.5f)), 0, 32);
                if (a1->f0x4e_8 != 0) {
                    v19 = v19 ^ u128(0x8000000080000000, 0x8000000080000000);
                }
            }
        }
        a1->f0x3c_32 = v19;
        v25 = a1->f0x4d_8;
        local_48 = local_d8;
        sub_140133cf0(((struct class_14653e240 *)(sub_144db7a10(*(uint32_u *)(a1->f0x68_64 + 156)))), v19, v25, &local_48);
        v26 = local_48;
        v27 = v_shuffle32x4(v_fmul32x4(v26, v26), 0, 0, 1, 2, 7);
        v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
        if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7)), u128(0x3c23d70b3c23d70b, 0x3c23d70b3c23d70b)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            a1->f0x4c_8 = 1;
        } else if ((a1->f0x4c_8 & 1) == 0) {
            return;
        }
        a1->f0x40_32 = (uint32_t)sub_1454943e0(((struct s_14006d010_1 *)(v13)));
        a1->f0x48_32 = (uint32_t)sub_144fd53c0();
        a1->f0x54_32 = *(uint32_u *)&g_14abbef40;
        a1->f0x60_32 = 2;
    }
    return;
}

void sub_142e15be0(struct s_142e15be0_0 *a1)
{
    struct s_142e15be0_32 *v1, *v11;
    struct s_142e15be0_33 *v2;
    struct s_142e15be0_34 *v3;
    struct s_142e15be0_35 *v4;
    int32_t v5, v7, v9, v15, v17, v19;
    void *v6;
    uint64_t v8, v12;
    float v10;
    int32_t v13;
    uint128_t v14;
    struct s_140acb390_0 *v16;
    struct s_140ee23a0_0 *v18;
    uint64_t local_c8;
    uint8_t local_c0[32];
    uint8_t local_a0[8];
    uint8_t local_98[8];
    uint8_t local_90[8];
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    a1->f0x3c_32 = 0;
    v1 = (struct s_142e15be0_32 *)a1->f0x68_64;
    if ((uint8_t)sub_144fe33d0(v1->f0x9c_32) == 0) {
        a1->f0x60_32 = 0;
    } else {
        *(ptr_u *)local_c0 = &local_c8;
        *(ptr_u *)&local_c0[8] = (void *)sub_142e15ef0;
        *(ptr_u *)&local_c0[16] = (void *)sub_1401167b0;
        local_c8 = (uint64_t)v1;
        *(ptr_u *)&local_c0[24] = (void *)sub_140004380;
        sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_c0)));
        v2 = (struct s_142e15be0_33 *)a1->f0x70_64;
        if (__builtin_expect(!!(v2 != NULL && a1->f0x59_8 == 1 && *(uint32_u *)&g_14abbef40 - a1->f0x54_32 >= a1->f0x5c_32 && a1->f0x5a_8 == 0), 1)) {
            v3 = (struct s_142e15be0_34 *)sub_144eb3780(*(uint32_u *)(a1->f0x68_64 + 156));
            if (v3 != NULL) {
                v4 = (struct s_142e15be0_35 *)sub_144da10f0(v2->f0x9c_32);
                if (v4 != NULL) {
                    if (sub_144f3ea40(((struct class_146628a10 *)(v4->f0x650_64)), 2) == 0) {
                        v5 = (uint32_t)sub_144db6280(v3->f0x8_64);
                        v6 = ((char *)((void *)v3)) + 64;
                        v7 = 0;
                        while (v5 != v7) {
                            v8 = ((uint64_t)(sub_144db6390(v6, v7)));
                            if (v8 == a1->f0x70_64) {
                                *(ptr_u *)local_c0 = &local_c8;
                                local_c8 = (uint64_t)a1;
                                *(ptr_u *)&local_c0[8] = (void *)sub_142e15f30;
                                *(ptr_u *)&local_c0[16] = (void *)sub_1401167b0;
                                *(ptr_u *)&local_c0[24] = (void *)sub_140004380;
                                sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_c0)));
                            }
                            v9 = v7 + 1;
                            v7 = v9;
                        }
                    }
                }
            }
        }
        v10 = a1->f0x44_f32;
        if (!(v10 > 0.0f)) {
            v11 = (struct s_142e15be0_32 *)a1->f0x68_64;
        } else {
            v12 = sub_144fd53c0();
            v13 = a1->f0x48_32 - (uint32_t)v12;
            v14 = insert128(__clobbered_xmm1, as_u32((float)v13), 0, 32);
            if (v13 <= -1) {
                v14 = v14 ^ u128(0x8000000080000000, 0x8000000080000000);
            }
            v11 = (struct s_142e15be0_32 *)a1->f0x68_64;
            if (__builtin_expect(!!(as_f32((uint32_t)v14) > v10 * 1000.0f), 0)) {
                a1->f0x60_32 = 3;
                sub_143d1ee50(((struct s_14006d010_1 *)(sub_144ec2d10(v11->f0x9c_32))));
                return;
            }
        }
        v15 = v11->f0x9c_32;
        v16 = (struct s_140acb390_0 *)sub_144eb3550(v15);
        if (v16 == NULL) {
            v17 = v15;
        } else {
            sub_140acb390(v16);
            v17 = *(uint32_u *)(a1->f0x68_64 + 156);
        }
        v18 = (struct s_140ee23a0_0 *)sub_144ec2d10(v17);
        *(uint32_u *)local_90 = 0;
        sub_144ec2e30(((struct s_140005030_32 *)(local_90)), 0.0f);
        local_68 = *(uint64_u *)local_90;
        sub_145299a50(((struct s_14006d010_1 *)(v18)), 0xea0151dc00000000, &local_68, 1, 0);
        *(uint32_u *)local_98 = 0;
        sub_144ec2e30(((struct s_140005030_32 *)(local_98)), 1.0f);
        local_78 = *(uint64_u *)local_98;
        sub_145299a50(((struct s_14006d010_1 *)(v18)), 0xe83633c00000000, &local_78, 1, 0);
        if ((uint8_t)sub_142e16120(((struct s_142e15650_32 *)(a1->f0x68_64))) != 0) {
            v19 = a1->f0x40_32;
            *(uint32_u *)local_a0 = 0;
            sub_144ec2e30(((struct s_140005030_32 *)(local_a0)), v19);
            local_88 = *(uint64_u *)local_a0;
            sub_145299a50(((struct s_14006d010_1 *)(v18)), 0x74d5e09100000000, &local_88, 1, 0);
            sub_140ee23a0(v18, a1->f0x40_32);
        }
    }
    return;
}

void sub_142e15ee0(struct s_142e15ee0_0 *a1)
{
    a1->f0x4f_8 = 0;
    a1->f0x60_32 = 0;
    a1->f0x40_32 = 0;
    return;
}

void sub_142e15ef0(void *a1)
{
    struct s_1401e38c0_0 *v1;
    uint8_t local_18[24];

    v1 = (struct s_1401e38c0_0 *)sub_144db7a10(*(uint32_u *)(*(uint64_u *)a1 + 156));
    if (v1 != NULL) {
        sub_1401e38c0(v1, local_18, 0.0, 0, 0);
    }
    return;
}

void sub_142e15f30(void *a1)
{
    struct s_142e15f30_33 *v1;
    struct s_142e15f30_34 *v2, *v11;
    uint32_t v3, v5, v7;
    struct s_142e15f30_35 *v4;
    struct s_142e15f30_36 *v6;
    struct class_1466652d0 *v8;
    void *v9;
    struct class_146216120 *v10;
    uint128_t v12;
    uint8_t local_278[60];
    uint8_t local_238[188];

    v1 = ((struct s_142e15f30_33 *)(*(ptr_u *)a1));
    v2 = (struct s_142e15f30_34 *)v1->f0x70_64;
    if (v2 == NULL) {
        return;
    }
    v3 = v2->f0x9c_32;
    v4 = (struct s_142e15f30_35 *)sub_144e591d0(v3);
    if (v4 == NULL) {
        v5 = v3;
    } else {
        v4->f0x10_8 = v4->f0x10_8 | 0x40;
        v5 = v2->f0x9c_32;
    }
    v6 = (struct s_142e15f30_36 *)sub_144da10f0(v5);
    if (v6 == NULL) {
        return;
    }
    ((struct class_14666b770 *)((struct class_14666b770 *)local_238))->ctor();
    v7 = *(uint32_u *)&local_238[184];
    if ((~v7 & 0x401) != 0) {
        *(uint32_u *)&local_238[184] = v7 | 0x401;
    }
    v8 = (struct class_1466652d0 *)sub_141772960(((struct s_1417731a0_1 *)(local_238)));
    if ((uint8_t)sub_14506d5a0(*(uint32_u *)(v1->f0x70_64 + 156)) == 0) {
        v9 = (void *)v6->f0x650_64;
        VCALL(v9, 8)(v9, v8, 3);
        VCALL(&v6->f0x640_64, 5)(((char *)((void *)v6)) + 1600);
    } else {
        v10 = (struct class_146216120 *)sub_140871a00();
        if (v10 == NULL) {
            v11 = (struct s_142e15f30_34 *)v1->f0x70_64;
            v10 = NULL;
        } else {
            if (__builtin_expect(!!(*(int32_u *)&g_14ab767b8 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
                sub_1455db8cc(&g_14ab767b8);
                if (*(uint32_u *)&g_14ab767b8 == -1) {
                    *(uint64_u *)&g_14ab767a0 = 0;
                    sub_1450e1440(((struct s_1408f7fa0_0 *)(&g_14ab767a8)), 0);
                    sub_1455db934(&g_14ab767b8);
                }
            }
            v12 = *(uint128_u *)&g_14ab767a0;
            *(uint64_u *)&local_278[48] = *(uint64_u *)&g_14ab767b0;
            *(uint128_u *)&local_278[32] = v12;
            *(ptr_u *)local_278 = local_278;
            *(uint32_u *)&local_278[8] = 0;
            *(uint32_u *)&local_278[24] = 0;
            *(uint8_t *)&local_278[28] = 0;
            *(uint64_u *)&local_278[16] = 0xffffffff00000000;
            *(uint32_u *)&local_278[56] = 0;
            sub_1451eda70(((struct s_1403315c0_1 *)(local_278)));
            ((struct class_146216120 *)(v10))->ctor(3, ((struct s_1400016d0_33 *)(v8)), 0, 405, ((uint64_t)(local_278)), 0, 0, 0);
            v11 = (struct s_142e15f30_34 *)v1->f0x70_64;
        }
        sub_140871790(v11->f0x9c_32, v10);
    }
    v1->f0x5a_8 = 1;
    return;
}

int8_t sub_142e16120(struct s_142e16120_0 *a1)
{
    struct s_142e16120_32 *rax;

    if (a1 != NULL) {
        rax = (struct s_142e16120_32 *)sub_145048680(a1->f0x9c_32);
        if (rax != NULL && (rax->f0x10_8 & 0x10) != 0) {
            return 0;
        }
    }
    return 1;
}

uint64_t sub_142e16150(void *a1)
{
    struct s_1401e3b80_0 *v1;
    uint128_t local_18;

    v1 = ((struct class_14653e240 *)(*(ptr_u *)a1));
    local_18 = *(uint128_t *)(((char *)(a1)) + 16);
    return sub_1401e3b80(v1, &local_18);
}

void sub_142e16180(struct s_142e16180_0 *a1)
{
    uint64_t v1;
    uint32_t v2, v3, v5, v6, v7, v9, v14;
    struct s_142e16180_32 *v4;
    void *v8, *v11;
    uint8_t v10;
    struct s_142e16180_34 *v12;
    uint128_t v13;
    uint32_t local_7c;
    uint8_t local_78[16];
    uint128_t local_68;
    uint8_t local_58[39];

    a1->f0x44_8 = 0;
    a1->f0x90_8 = 0;
    a1->f0xa8_16 = 0;
    a1->f0xaa_8 = 0;
    v1 = sub_142e16300(a1);
    v2 = *(uint32_u *)&g_14abbef40;
    if ((uint8_t)v1 == 0) {
        a1->f0x80_32 = v2;
    } else {
        a1->f0x7c_32 = v2;
    }
    v3 = a1->f0x200_32;
    if (v3 != 0x1ffff) {
        v4 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
        v5 = v3 & 0x1ffff;
        v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
        if ((~v6 & v4->f0x30_32) == 0) {
            v7 = v6 & 0x7fe0000;
            if (v7 == (v3 & 0xfffe0000)) {
                v8 = (void *)v4->f0x0_64;
                if (v8 != NULL) {
                    v9 = a1->f0x204_32;
                    if ((v9 & 0x1b0) == 0) {
                        v10 = v9;
                    } else {
                        v11 = ((char *)(v8)) + v5 * v4->f0x8_32;
                        v12 = ((struct s_140803e20_52 *)(*(ptr_u *)(sub_144e24670(*(uint32_u *)(((char *)(v11)) + 156)) + 1792)));
                        if ((int32_t)v12->f0x15f0_32 < 1) {
                            v10 = v9;
                        } else {
                            VCALL(v11, 138)(v11, &local_68, 0, v7);
                            v13 = local_68;
                            local_7c = 0x42700000;
                            v14 = a1->f0xac_32;
                            *(uint128_t *)local_58 = v13;
                            *(ptr_u *)&local_58[16] = local_78;
                            *(ptr_u *)&local_58[24] = &local_7c;
                            *(uint32_u *)&local_58[32] = v14;
                            *(uint16_u *)&local_58[36] = 257;
                            *(uint8_t *)&local_58[38] = 0;
                            VCALL(v12, 14)(v12, v11, local_58);
                            v10 = a1->f0x204_32;
                        }
                    }
                    if ((v10 & 1) != 0) {
                        sub_142e16330(a1);
                        v10 = a1->f0x204_32;
                    }
                    if ((v10 & 2) == 0) {
                        return;
                    }
                    sub_142e168a0(a1);
                    return;
                }
            }
        }
    }
    a1->f0x7c_32 = v2;
    a1->f0x80_32 = v2;
    return;
}

int8_t sub_142e16300(struct s_142e18010_0 *a1)
{
    uint128_t v1;

    ((void (*)(FD_ANYARGS))sub_142e18010)(a1,   &v1);
    return as_f32((uint32_t)(v1 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) > 1e-6f;
}

void sub_142e16330(struct s_142e16330_0 *a1)
{
    uint32_t v1, v4, v5, v7, v12, v20, v24, v28, v30;
    struct s_142e16330_33 *v2;
    struct s_142e16330_32 *v3;
    struct s_144ec2da0_0 *v6;
    uint64_t v8, v11, v29, v31;
    uint128_t v9, v10, v13, v17, v18;
    uint16_t v14;
    struct s_142e16330_34 *v15;
    struct s_142e16330_35 *v16;
    int8_t v19;
    struct s_142e16330_36 *v21;
    struct s_142e16330_37 *v22;
    struct s_142e16330_38 *v23;
    struct s_142e16330_39 *v25;
    struct s_142e16330_40 *v26;
    struct s_142e16330_41 *v27;
    bool v32;
    float v33, v34, v35, v36;
    uint8_t local_98[21];
    uint8_t local_78[8];
    uint32_t local_6c;

    v1 = a1->f0x200_32;
    if (__builtin_expect(!!(v1 == 0x1ffff), 0)) {
        v2 = NULL;
    } else {
        v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
        v4 = v1 & 0x1ffff;
        v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
        if ((~v5 & v3->f0x30_32) != 0) {
            v2 = NULL;
        } else if ((v5 & 0x7fe0000) != (v1 & 0xfffe0000)) {
            v2 = NULL;
        } else {
            v2 = (struct s_142e16330_33 *)(v4 * v3->f0x8_32 + v3->f0x0_64);
        }
    }
    *(uint32_u *)local_78 = 0;
    sub_144ec2e30(((struct s_140005030_32 *)(local_78)), 0.0f);
    v6 = (struct s_144ec2da0_0 *)sub_144ec2d10(v2->f0x9c_32);
    if (v6 == NULL) {
        v7 = *(uint32_u *)&local_78[4];
    } else {
        sub_144ec2da0(v6, ((struct s_140005030_32 *)(local_98)), 0xdcc87f8700000000);
        v8 = *(uint64_u *)local_98;
        *(uint64_u *)local_78 = v8;
        v7 = v8 >> 32;
    }
    if ((uint8_t)sub_1407f5c70(v7) != 0) {
        if ((uint32_t)sub_1450487d0(*(uint32_u *)local_78, v7) == 82) {
            if ((uint8_t)sub_142e19470(a1) != 0) goto L_b70;
        }
    }
    ((void (*)(FD_ANYARGS))sub_142e19640)(a1,   &v9);
    ((void (*)(FD_ANYARGS))sub_142e19710)(a1,   &v10);
    v11 = sub_142e197e0(a1);
    v12 = a1->f0x204_32;
    if ((v12 >> 17) & 1) {
        if (__builtin_expect(!!((uint8_t)sub_142e19a90(a1, local_98) == 0), 0)) {
            v13 = 0x7f7fffff;
        } else {
            v13 = (uint128_t)as_u32(f32_min_x86(*(float_u *)local_98, 3.4028235e38f));
        }
        v14 = a1->f0x204_32;
    } else {
        v14 = v12;
        v13 = 0x7f7fffff;
    }
    if ((v14 >> 13) & 1) {
        if (__builtin_expect(!!((uint8_t)sub_142e19cb0(a1, local_98) != 0), 1)) {
            v13 = (uint128_t)as_u32(f32_min_x86(*(float_u *)local_98, as_f32((uint32_t)v13)));
        }
        v14 = a1->f0x204_32;
    } else if (((uint8_t)v14 & 4) != 0) {
        sub_14000ed40(a1->f0x4_32, local_98);
        v13 = (uint128_t)as_u32(f32_min_x86(*(float_u *)local_98, as_f32((uint32_t)v13)));
    }
    if (((((uint8_t)v14 & 8) == 0) | (uint8_t)v11) == 0) {
        if ((uint8_t)sub_142e19ed0(a1->f0x200_32, local_98) != 0) {
            v13 = (uint128_t)as_u32(f32_min_x86(*(float_u *)local_98, as_f32((uint32_t)v13)));
        }
    }
    if (((uint8_t)v14 & 0x10) != 0) {
        v15 = (struct s_142e16330_34 *)sub_144e24670(v2->f0x9c_32);
        if (v15 != NULL) {
            v16 = (struct s_142e16330_35 *)v15->f0x700_64;
            if ((int32_t)v16->f0x15f0_32 >= 1) {
                *(uint32_u *)local_98 = 0x7f7fffff;
                sub_143120660(v16, v15->f0xd61_8, local_98);
                v17 = *(uint32_u *)local_98;
                if (((uint8_t)(v_fcmp_olt32x4(v17, 0x42c80000) & v_fcmp_olt32x4(v17, v13)) & 1) == 0) {
                    v17 = v13;
                }
                v13 = v17;
            }
        }
    }
    if (__builtin_expect(!!(((uint8_t)v11 | !((v14 >> 11) & 1)) == 0), 0)) {
        if (((uint8_t)v14 & 4) == 0) {
            v18 = v13;
        } else {
            v18 = a1->f0x4_32;
        }
        if ((uint8_t)sub_142e176e0(a1, v18) != 0 && a1->f0xa9_8 == 1) {
            v13 = (uint128_t)as_u32(f32_min_x86(a1->f0xa0_f32, as_f32((uint32_t)v13)));
        }
    }
    v19 = a1->f0x204_32;
    if (v19 <= -1) {
        v20 = v2->f0x9c_32;
        v21 = (struct s_142e16330_36 *)sub_144e24670(v20);
        if (v21 != NULL) {
            v22 = (struct s_142e16330_37 *)v21->f0x700_64;
            if ((int32_t)v22->f0x15f0_32 >= 1) {
                v23 = (struct s_142e16330_38 *)sub_144e24670(v20);
                *(uint32_u *)local_98 = 0x7f7fffff;
                sub_1431206e0(v22, v23->f0xd61_8, local_98);
                v13 = (uint128_t)as_u32(f32_min_x86(*(float_u *)local_98, as_f32((uint32_t)v13)));
            }
        }
    }
    if ((v19 & 0x20) != 0) {
        v24 = v2->f0x9c_32;
        v25 = (struct s_142e16330_39 *)sub_144e24670(v24);
        if (v25 != NULL) {
            v26 = (struct s_142e16330_40 *)v25->f0x700_64;
            if ((int32_t)v26->f0x15f0_32 >= 1) {
                v27 = (struct s_142e16330_41 *)sub_144e24670(v24);
                *(uint32_u *)local_98 = 0x7f7fffff;
                sub_1431205e0(v26, v27->f0xd61_8, local_98);
                v28 = a1->f0x20c_32;
                if ((!(as_f32((uint32_t)v9) > 0.0f) | (v28 != 0)) != 0) {
                    if (1e-6f >= f32_max_x86(as_f32((uint32_t)v9 ^ 0x80000000), as_f32((uint32_t)v9))) {
                        a1->f0x20c_32 = 0;
                        goto L_b50;
                    }
                    v29 = v28;
                } else {
                    v30 = *(uint32_u *)&g_14abbef40;
                    a1->f0x20c_32 = v30;
                    v29 = v30;
                }
                if ((uint32_t)v29 != 0) {
                    v31 = sub_144dc06c0(v29);
                    *(float_u *)local_98 = f32_fma(f32_min_x86(1.0f, (float)(int64_t)(uint64_t)(uint32_t)v31 * 0.00025f), as_f32((uint32_t)v9) * 0.5f, 1.0f) * *(float_u *)local_98;
                }
            L_b50:
                v32 = f32_unordered(as_f32((uint32_t)v9), 1.0f);
                if (!f32_lessgreater(as_f32((uint32_t)v9), 1.0f) && !v32) {
                    if ((uint8_t)sub_144fa7490() != 0) {
                        *(uint32_u *)local_98 = 0x42700000;
                    }
                }
                v13 = insert128(0x42700000, as_u32(f32_min_x86(60.0f, f32_min_x86(f32_max_x86(0.0f, *(float_u *)local_98), as_f32((uint32_t)v13)))), 0, 32);
            }
        }
    }
    if ((v19 & 0x40) != 0) {
        local_6c = v13;
        if ((uint8_t)sub_142e19f80(a1->f0x200_32, &local_6c) != 0) {
            v33 = as_f32(local_6c);
            if (as_f32((uint32_t)v13) > v33) {
                *(uint128_t *)local_98 = 0;
                *(uint32_u *)&local_98[16] = 0;
                *(uint8_t *)&local_98[20] = 1;
                sub_1454155c0(v2, local_98, 0.0, v33, 0, 0, 0);
                if (__builtin_expect(!!(((uint8_t)(v_fcmp_olt32x4((uint128_t)*(uint32_u *)&local_98[12], v9) | v_fcmp_olt32x4(v10, (uint128_t)*(uint32_u *)&local_98[16])) & 1) != 0), 0)) {
                    v13 = (uint128_t)as_u32(v33);
                }
            }
        }
    }
    if (f32_lessgreater(as_f32((uint32_t)v13), 3.4028235e38f) || f32_unordered(as_f32((uint32_t)v13), 3.4028235e38f)) {
        if ((uint8_t)sub_144fe3840(v2, 0) != 0) {
            if (__builtin_expect(!!((uint8_t)sub_144eb36c0(v2->f0x9c_32, 0) == 0), 0)) {
                v13 = v13 ^ u128(0x8000000080000000, 0x8000000080000000);
            }
        }
        a1->f0xac_32 = v13;
        *(uint128_t *)local_98 = 0;
        *(uint32_u *)&local_98[16] = 0;
        *(uint8_t *)&local_98[20] = 1;
        sub_1454155c0(v2, local_98, 0.0, v13, 0, 1, 1);
        a1->f0x38_32 = *(uint32_u *)&local_98[12];
        v34 = *(float_u *)&local_98[16];
        if ((int8_t)a1->f0x205_8 > -1) {
            v35 = v34;
        } else {
            v36 = a1->f0x3c_f32;
            if (!(v34 > v36)) {
                v35 = v34;
            } else {
                v35 = f32_fma(v34 - v36, a1->f0x40_f32, v36);
            }
        }
        a1->f0x3c_f32 = v35;
        a1->f0x44_8 = 1;
        return;
    }
L_b70:
    sub_1408ee440(((struct s_1408ee440_0 *)(sub_144e24670(v2->f0x9c_32) + 3428)));
    return;
}

void sub_142e168a0(struct s_142e168a0_0 *a1)
{
    uint16_t v1, v3;
    uint32_t v2, v4, v7, v8;
    struct s_142e168a0_33 *v5;
    struct s_142e168a0_32 *v6;
    uint128_t v9, v10;
    float v11, v12;
    uint8_t local_38[21];

    v1 = a1->f0x204_32;
    if ((v1 >> 14) & 1) {
        sub_142e16a60(a1);
    } else if ((v1 >> 8) & 1) {
        sub_142e171a0(a1);
    }
    v2 = a1->f0x204_32;
    if ((v2 >> 16) & 1) {
        sub_142e173c0(a1);
        v3 = a1->f0x204_32;
    } else {
        v3 = v2;
    }
    if ((v3 >> 12) & 1) {
        v4 = a1->f0x200_32;
        if (v4 == 0x1ffff) {
            v5 = NULL;
        } else {
            v6 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
            v7 = v4 & 0x1ffff;
            v8 = *(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2));
            if ((~v8 & v6->f0x30_32) != 0) {
                v5 = NULL;
            } else if ((v8 & 0x7fe0000) != (v4 & 0xfffe0000)) {
                v5 = NULL;
            } else {
                v5 = (struct s_142e168a0_33 *)(v7 * v6->f0x8_32 + v6->f0x0_64);
            }
        }
        sub_144e40a00(((struct class_14653e240 *)(sub_1450bb780(v5->f0x9c_32))), local_38);
        v9 = *(uint128_t *)local_38;
        v10 = v_fmul32x4(v9, v9);
        v11 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7)));
        v12 = as_f32(rsqrtss(as_u32(v11)));
        if ((uint8_t)sub_142e176e0(a1, insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v11), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v12 * v12 * v11, -0.5f, 0.5f), v12, v12) * v11), 0, 32)) != 0) {
            if (a1->f0xaa_8 == 1) {
                if ((uint8_t)sub_144fe3840(v5, 0) != 0) {
                    if ((uint8_t)sub_144eb36c0(v5->f0x9c_32, 0) == 0) {
                        a1->f0xa4_32 = a1->f0xa4_32 ^ 0x80000000;
                    }
                }
                *(uint128_t *)local_38 = 0;
                *(uint32_u *)&local_38[16] = 0;
                *(uint8_t *)&local_38[20] = 1;
                sub_1454155c0(v5, local_38, a1->f0xa4_32, 0.0, 0, 0, 0);
                a1->f0x90_8 = 1;
                a1->f0x8c_32 = *(uint32_u *)local_38;
            }
        }
    }
    if ((a1->f0x205_8 & 2) != 0) {
        sub_142e17a20(a1);
    }
    return;
}

void sub_142e16a60(struct s_142e16a60_0 *a1)
{
    uint32_t v1, v4, v5, v72, v92;
    struct s_142e16a60_33 *v2;
    struct s_142e16a60_32 *v3;
    uint128_t v6, v8, v10, v17, v18, v19, v20, v21, v22, v25, v26, v27, v28, v29, v30, v31, v32, v33,
        v36, v37, v38, v39, v41, v42, v43, v44, v47, v48, v50, v51, v52, v53, v54, v55, v56, v57, v60,
        v61, v63, v64, v66, v68, v70, v73, v74, v80, v83, v87, v89, v91;
    uint64_t v7, v35, v59;
    float v9, v11, v12, v13, v14, v15, v16, v23, v24, v34, v40, v45, v46, v58, v62, v65, v67, v69, v71,
        v75, v76, v77, v78, v79, v81, v82, v84, v85, v86, v88, v90;
    void *v49;
    uint128_t local_e8;
    uint8_t local_d8[21];

    v1 = a1->f0x200_32;
    if (v1 == 0x1ffff) {
        v2 = NULL;
    } else {
        v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
        v4 = v1 & 0x1ffff;
        v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
        if ((~v5 & v3->f0x30_32) != 0) {
            v2 = NULL;
        } else if ((v5 & 0x7fe0000) != (v1 & 0xfffe0000)) {
            v2 = NULL;
        } else {
            v2 = (struct s_142e16a60_33 *)(v4 * v3->f0x8_32 + v3->f0x0_64);
        }
    }
    v6 = *(uint128_t *)(((char *)((void *)a1)) + 80);
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v6, 0)) & 7) == 0) {
        return;
    }
    VCALL(v2, 137)(v2, &local_e8, 0);
    v7 = sub_142e16300(a1);
    if (a1->f0x91_8 != 1) {
        ((void (*)(FD_ANYARGS))sub_142e18010)(a1,   &v8);
        v9 = as_f32((uint32_t)(v8 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
        if (!(v9 > 0.5f)) {
            ((void (*)(FD_ANYARGS))sub_142e19400)(  &v10);
            if (0.75f > as_f32((uint32_t)v10 & 0x7fffffff)) {
                v11 = a1->f0x78_f32;
                v12 = *(float_u *)&g_14abbef4c;
                if (v12 > as_f32(as_u32(v11) & 0x7fffffff)) {
                    v13 = 0.0f;
                } else {
                    v13 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v11), (uint128_t)as_u32(v12) ^ u128(0x8000000080000000, 0x8000000080000000), (uint128_t)as_u32(v12))) + v11;
                }
                a1->f0x78_f32 = v13;
            }
        } else {
            v14 = *(float_u *)&g_14abbef4c;
            v15 = f32_fma(v9, 2.0f, -1.0f);
            v16 = f32_min_x86(1.0f, v15);
            v17 = ~insert128(0x40000000, (uint32_t)-(int32_t)(v15 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(v16 + v16), 0, 32);
            a1->f0x78_f32 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v8)), insert128(v17, as_u32(f32_fma(-v14, as_f32((uint32_t)v17), -0.0f)), 0, 32), (uint128_t)as_u32(v14 * as_f32((uint32_t)v17)))) + a1->f0x78_f32;
        }
        v18 = a1->f0x64_32;
        v19 = a1->f0x78_32;
        v20 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v18, (uint128_t)a1->f0x60_32 ^ u128(0x8000000080000000, 0x8000000080000000), 0, 4, 1, 5), (uint128_t)a1->f0x68_32, 0, 1, 4, 3), v18, 0, 1, 2, 4), v_shuffle32x4(v19, v19, 0, 0, 0, 0), v6);
        v21 = v_fsub32x4(local_e8, v20);
        v22 = v_fmul32x4(v21, v21);
        v23 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7)));
        v24 = as_f32(rsqrtss(as_u32(v23)));
        if (!(a1->f0x74_f32 > as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v23) & as_u32(f32_fma(f32_fma(v24 * v24 * v23, -0.5f, 0.5f), v24, v24) * v23)))) goto L_b18;
        v25 = *(uint128_t *)&a1->f0x60_32;
        v26 = v_fmul32x4(v25, u128(0x4248000042480000, 0x4248000042480000));
        v27 = v_shuffle32x4(v_fmul32x4(v26, v26), 0, 0, 1, 2, 7);
        v28 = v_shuffle32x4(v_fmul32x4(v26, v21), 0, 0, 1, 2, 7);
        v29 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
        v30 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
        v31 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
        v32 = rcpps(v31);
        v33 = v_fmuladd32x4(v25, u128(0x40a0000040a00000, 0x40a0000040a00000), v_fmuladd32x4(v26, v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v31) & v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v31, v32, u128(0xbf800000bf800000, 0xbf800000bf800000))), v32, v32), v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7))), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), v20));
        VCALL(v2, 142)(v2, local_d8, 0, v26);
        v34 = *(float_u *)&local_d8[4];
        v35 = *(uint64_u *)atan2f;
        v36 = ((fn_t)v35)(v34, *(uint32_u *)local_d8);
        v37 = v_fsub32x4(v33, local_e8);
        v38 = v_shuffle32x4(v37, v37, 1, 1, 3, 3);
        v39 = ((fn_t)v35)(v38, v37);
        v40 = as_f32((uint32_t)v39) - as_f32((uint32_t)v36) + (as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v34), u128(0x8000000080000000, 0x8000000080000000), u128(0xc0c90fdbc0c90fdb, 0xc0c90fdbc0c90fdb))) + as_f32((uint32_t)~(int32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v38)) & 0x40c90fdb));
        v41 = v_select32x4(insert128(v39, (uint32_t)-(int32_t)(v40 <= 3.1415927f), 0, 32), insert128(v39, as_u32(v40), 0, 32), insert128(v39, as_u32(v40 + -6.2831855f), 0, 32));
        v42 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v41) + 3.1415927f), v41, insert128(v41, as_u32(as_f32((uint32_t)v41) + 6.2831855f), 0, 32));
    } else {
        v43 = v_fsub32x4(local_e8, v6);
        v44 = v_fmul32x4(v43, v43);
        v45 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7)));
        v46 = as_f32(rsqrtss(as_u32(v45)));
        v47 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v45), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v46 * v46 * v45, -0.5f, 0.5f), v46, v46) * v45), 0, 32);
        if (!(a1->f0x74_f32 > as_f32((uint32_t)v47))) goto L_b18;
        v48 = *(uint128_t *)&a1->f0x60_32;
        v49 = (void *)v2->f0x0_64;
        v50 = v_fmul32x4(v48, u128(0x4248000042480000, 0x4248000042480000));
        v51 = v_shuffle32x4(v_fmul32x4(v50, v50), 0, 0, 1, 2, 7);
        v52 = v_shuffle32x4(v_fmul32x4(v50, v43), 0, 0, 1, 2, 7);
        v53 = v_fadd32x4(v_shuffle32x4(v51, v51, 0, 2, 4, 6), v_shuffle32x4(v51, v51, 1, 3, 5, 7));
        v54 = v_fadd32x4(v_shuffle32x4(v52, v52, 0, 2, 4, 6), v_shuffle32x4(v52, v52, 1, 3, 5, 7));
        v55 = v_fadd32x4(v_shuffle32x4(v53, v53, 0, 2, 4, 6), v_shuffle32x4(v53, v53, 1, 3, 5, 7));
        v56 = rcpps(v55);
        v57 = v_fmuladd32x4(v48, u128(0x40a0000040a00000, 0x40a0000040a00000), v_fmuladd32x4(v50, v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v55) & v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v55, v56, u128(0xbf800000bf800000, 0xbf800000bf800000))), v56, v56), v_fadd32x4(v_shuffle32x4(v54, v54, 0, 2, 4, 6), v_shuffle32x4(v54, v54, 1, 3, 5, 7))), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), v6));
        VTCALL(v49, 142)(v2, local_d8, 0, v49);
        v58 = *(float_u *)&local_d8[4];
        v59 = *(uint64_u *)atan2f;
        v60 = ((fn_t)v59)(v58, *(uint32_u *)local_d8);
        v61 = ~(uint128_t)(uint32_t)-(int32_t)(0.0f <= v58) & 0x40c90fdb;
        v62 = as_f32((uint32_t)v61) + as_f32((uint32_t)v60);
        v63 = v_fsub32x4(v57, local_e8);
        v64 = v_shuffle32x4(v63, v63, 1, 1, 3, 3);
        v65 = as_f32((uint32_t)(~(uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v64)) & 0x40c90fdb)) + as_f32(((uint32_t (*)(FD_ANYARGS))((fn_t)v59))(v64, v63));
        ((void (*)(FD_ANYARGS))sub_142e18010)(a1,   &v66);
        v67 = v62 + as_f32((uint32_t)v66);
        v68 = insert128(v61, as_u32(v67), 0, 32);
        v69 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v67), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
        v70 = fmodf(v69 + v67, 6.2831855f);
        v71 = as_f32((uint32_t)v70) - v69;
        v72 = *(uint32_u *)&g_14abbef40;
        v73 = v_select32x4(insert128(v70, (uint32_t)-(int32_t)(v71 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v70, as_u32(v71), 0, 32));
        v74 = v_select32x4(insert128(v61, (uint32_t)-(int32_t)(v67 <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v67 + 3.1415927f), v68, v73), v73);
        v75 = (float)(int64_t)(uint64_t)a1->f0x84_32;
        if ((uint8_t)v7 == 0) {
            v76 = f32_min_x86(1.0f, (float)(int64_t)(uint64_t)(v72 - a1->f0x7c_32) / v75);
        } else {
            v77 = (float)(int64_t)(uint64_t)(v72 - a1->f0x80_32) / v75;
            v76 = as_f32((uint32_t)~(int32_t)-(int32_t)(1.0f < v77) & as_u32(1.0f - v77));
        }
        v78 = a1->f0x70_f32;
        v79 = (as_f32((uint32_t)v47) - v78) / (a1->f0x74_f32 - v78);
        v80 = v_select32x4(insert128(v47, (uint32_t)-(int32_t)(v79 < 0.0f), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000), ~insert128(0x3f800000, (uint32_t)-(int32_t)(1.0f < v79), 0, 32) & insert128(0x3f800000, as_u32(1.0f - v79), 0, 32));
        v81 = v65 - as_f32((uint32_t)v74);
        v82 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v81), 0x40490fdb, 0xc0490fdb));
        v83 = fmodf(v82 + v81, 6.2831855f);
        v84 = as_f32((uint32_t)v83) - v82;
        v85 = f32_fma(as_f32((uint32_t)v80), v76 * as_f32((uint32_t)v_select32x4(insert128(v83, (uint32_t)-(int32_t)(v84 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v83, as_u32(v84), 0, 32))), as_f32((uint32_t)v74));
        v86 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v85), 0x40490fdb, 0xc0490fdb));
        v87 = fmodf(v86 + v85, 6.2831855f);
        v88 = as_f32((uint32_t)v87) - v86;
        v89 = v_select32x4(insert128(v87, (uint32_t)-(int32_t)(v88 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v87, as_u32(v88), 0, 32));
        v90 = as_f32((uint32_t)v89) - v62;
        v91 = v_select32x4(insert128(v89, (uint32_t)-(int32_t)(v90 <= 3.1415927f), 0, 32), insert128(v89, as_u32(v90), 0, 32), insert128(v89, as_u32(v90 + -6.2831855f), 0, 32));
        v42 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v91) + 3.1415927f), v91, insert128(v91, as_u32(as_f32((uint32_t)v91) + 6.2831855f), 0, 32));
    }
    if ((uint8_t)sub_144fe3840(v2, 0) != 0) {
        if ((uint8_t)sub_144eb36c0(v2->f0x9c_32, 0) == 0) {
            v42 = v42 ^ u128(0x8000000080000000, 0x8000000080000000);
        }
    }
    *(uint128_t *)local_d8 = 0;
    *(uint32_u *)&local_d8[16] = 0;
    *(uint8_t *)&local_d8[20] = 1;
    sub_1454155c0(v2, local_d8, v42, 0.0, 0, 0, 0);
    a1->f0x90_8 = 1;
    a1->f0x8c_32 = *(uint32_u *)local_d8;
    return;
L_b18:
    v92 = *(uint32_u *)&g_14abbef40;
    a1->f0x7c_32 = v92;
    a1->f0x80_32 = v92;
    a1->f0x78_32 = 0;
    return;
}

void sub_142e171a0(struct s_142e171a0_0 *a1)
{
    uint32_t v1, v4, v5;
    struct s_142e171a0_33 *v2;
    struct s_142e171a0_32 *v3;
    struct s_142e171a0_35 *v6;
    float v7, v8, v9, v12, v14;
    uint64_t v10;
    uint128_t v11, v13, v15, v16;
    uint8_t local_a8[8];
    uint8_t local_98[8];
    uint8_t local_88[21];

    v1 = a1->f0x200_32;
    if (v1 == 0x1ffff) {
        v2 = NULL;
    } else {
        v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
        v4 = v1 & 0x1ffff;
        v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
        if ((~v5 & v3->f0x30_32) != 0) {
            v2 = NULL;
        } else if ((v5 & 0x7fe0000) != (v1 & 0xfffe0000)) {
            v2 = NULL;
        } else {
            v2 = (struct s_142e171a0_33 *)(v4 * v3->f0x8_32 + v3->f0x0_64);
        }
    }
    v6 = ((struct s_142e171a0_35 *)(*(ptr_u *)(sub_144e24670(v2->f0x9c_32) + 1792)));
    if ((int32_t)v6->f0x15f0_32 < 1) {
        return;
    }
    v7 = v6->f0x1630_f32;
    v8 = v6->f0x1634_f32;
    VCALL(v2, 142)(v2, local_98, 0);
    VCALL(v2, 137)(v2, local_a8, 0);
    v9 = *(float_u *)&local_98[4];
    v10 = *(uint64_u *)atan2f;
    v11 = ((fn_t)v10)(v9, *(uint32_u *)local_98);
    v12 = v8 - *(float_u *)&local_a8[4];
    v13 = ((fn_t)v10)(v12, v7 - *(float_u *)local_a8);
    v14 = as_f32((uint32_t)v13) - as_f32((uint32_t)v11) + (as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v9), u128(0x8000000080000000, 0x8000000080000000), u128(0xc0c90fdbc0c90fdb, 0xc0c90fdbc0c90fdb))) + as_f32((uint32_t)~(int32_t)-(int32_t)(0.0f <= v12) & 0x40c90fdb));
    v15 = v_select32x4(insert128(v13, (uint32_t)-(int32_t)(v14 <= 3.1415927f), 0, 32), insert128(v13, as_u32(v14), 0, 32), insert128(v13, as_u32(v14 + -6.2831855f), 0, 32));
    v16 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v15) + 3.1415927f), v15, insert128(v15, as_u32(as_f32((uint32_t)v15) + 6.2831855f), 0, 32));
    if ((uint8_t)sub_144fe3840(v2, 0) != 0) {
        if ((uint8_t)sub_144eb36c0(v2->f0x9c_32, 0) == 0) {
            v16 = v16 ^ u128(0x8000000080000000, 0x8000000080000000);
        }
    }
    *(uint128_t *)local_88 = 0;
    *(uint32_u *)&local_88[16] = 0;
    *(uint8_t *)&local_88[20] = 1;
    sub_1454155c0(v2, local_88, v16, 0.0, 0, 0, 0);
    a1->f0x8c_32 = *(uint32_u *)local_88;
    a1->f0x90_8 = 1;
    return;
}

void sub_142e173c0(struct s_142e173c0_0 *a1)
{
    uint32_t v1, v4, v5, v20, v21;
    struct s_142e173c0_33 *v2;
    struct s_142e173c0_32 *v3;
    void *v6;
    uint128_t v7, v8, v9, v12, v13, v14, v15, v17, v18, v19;
    float v10, v16, v22, v23, v24, v25;
    uint64_t v11;
    uint8_t local_98[21];
    uint128_t local_78;
    uint8_t local_68[8];

    v1 = a1->f0x200_32;
    if (v1 == 0x1ffff) {
        v2 = NULL;
    } else {
        v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
        v4 = v1 & 0x1ffff;
        v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
        if ((~v5 & v3->f0x30_32) != 0) {
            v2 = NULL;
        } else if ((v5 & 0x7fe0000) != (v1 & 0xfffe0000)) {
            v2 = NULL;
        } else {
            v2 = (struct s_142e173c0_33 *)(v4 * v3->f0x8_32 + v3->f0x0_64);
        }
    }
    sub_142e17fe0(((struct s_142e180c0_0 *)(((char *)((void *)a1)) + 272)), v2);
    v6 = ((char *)((void *)a1)) + 448;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v6)) & 7) == 0) {
        return;
    }
    VCALL(v2, 138)(v2, local_98, 0);
    v7 = v_fadd32x4(*(uint128_t *)local_98, *(uint128_u *)v6);
    v8 = *(uint128_t *)(((char *)((void *)a1)) + 464);
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v8, 0)) & 7) != 0) {
        v9 = rcpps(u128(0x4000000040000000, 0x4000000040000000));
        v7 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v9), u128(0x4000000040000000, 0x4000000040000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v9, v9), v_fadd32x4(v7, v8));
    }
    VCALL(v2, 142)(v2, local_68, 0);
    VCALL(v2, 137)(v2, &local_78, 0);
    v10 = *(float_u *)&local_68[4];
    v11 = *(uint64_u *)atan2f;
    v12 = ((fn_t)v11)(v10, *(uint32_u *)local_68);
    v13 = v_fsub32x4(v7, local_78);
    v14 = v_shuffle32x4(v13, v13, 1, 1, 3, 3);
    v15 = ((fn_t)v11)(v14, v13);
    v16 = as_f32((uint32_t)v15) - as_f32((uint32_t)v12) + (as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v10), u128(0x8000000080000000, 0x8000000080000000), u128(0xc0c90fdbc0c90fdb, 0xc0c90fdbc0c90fdb))) + as_f32((uint32_t)~(int32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v14)) & 0x40c90fdb));
    v17 = v_select32x4(insert128(v15, (uint32_t)-(int32_t)(v16 <= 3.1415927f), 0, 32), insert128(v15, as_u32(v16), 0, 32), insert128(v15, as_u32(v16 + -6.2831855f), 0, 32));
    v18 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v17) + 3.1415927f), v17, insert128(v17, as_u32(as_f32((uint32_t)v17) + 6.2831855f), 0, 32));
    if ((uint8_t)sub_144fe3840(v2, 0) != 0) {
        if ((uint8_t)sub_144eb36c0(v2->f0x9c_32, 0) == 0) {
            v18 = v18 ^ u128(0x8000000080000000, 0x8000000080000000);
        }
    }
    *(uint128_t *)local_98 = 0;
    *(uint32_u *)&local_98[16] = 0;
    *(uint8_t *)&local_98[20] = 1;
    sub_1454155c0(v2, local_98, v18, 0.0, 0, 0, 0);
    ((void (*)(FD_ANYARGS))sub_142e18010)(a1,   &v19);
    v20 = a1->f0x1e8_32;
    if (v20 == -1) {
        v19 = v_select32x4(insert128(v19, (uint32_t)-(int32_t)(as_f32((uint32_t)v19) < -1.0f), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000), (uint128_t)as_u32(f32_min_x86(0.0f, as_f32((uint32_t)v19))));
    } else {
        v21 = a1->f0x1e4_32;
        if (v21 == -1) {
            v19 = v_select32x4(insert128(v19, (uint32_t)-(int32_t)(as_f32((uint32_t)v19) < -1.0f), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000), (uint128_t)as_u32(f32_min_x86(0.0f, as_f32((uint32_t)v19))));
        } else if (((v20 != 1) & (v21 != 1)) == 0) {
            v19 = ~insert128(v19, (uint32_t)-(int32_t)(as_f32((uint32_t)v19) < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v19))), 0, 32);
        }
    }
    v23 = *(float_u *)local_98;
    v22 = a1->f0x1f4_f32;
    v24 = a1->f0x1e0_f32;
    a1->f0x1f4_f32 = v23;
    v25 = f32_fma(v24, f32_fma(v23 - v22, 0.1f, v22), a1->f0x1ec_f32) + a1->f0x1f0_f32;
    a1->f0x8c_f32 = f32_fma(as_f32((uint32_t)v19 & 0x7fffffff) * 0.5f, as_f32((uint32_t)v19) - v25, v25);
    a1->f0x90_8 = 1;
    return;
}

int8_t sub_142e176e0(struct s_142e176e0_0 *a1, float a2)
{
    uint32_t v1, v4, v5, v6, v7, v9, v10;
    struct s_142e176e0_33 *v2;
    struct s_142e176e0_32 *v3;
    struct s_142e176e0_34 *v8;
    struct s_142e176e0_35 *v11;
    uint8_t v12, v14, v15, v29;
    void *v13, *v16;
    uint64_t v17, v27;
    float v18, v20, v22, v24, v26, v28, v30;
    uint128_t v19, v21, v23, v25;
    uint8_t local_d8[8];
    uint8_t local_c8[40];

    if (a1->f0xa8_8 != 0) {
        return 1;
    }
    v1 = a1->f0x200_32;
    if (v1 == 0x1ffff) {
        v2 = NULL;
    } else {
        v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
        v4 = v1 & 0x1ffff;
        v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
        if ((~v5 & v3->f0x30_32) != 0) {
            v2 = NULL;
        } else if ((v5 & 0x7fe0000) != (v1 & 0xfffe0000)) {
            v2 = NULL;
        } else {
            v2 = (struct s_142e176e0_33 *)(v4 * v3->f0x8_32 + v3->f0x0_64);
        }
    }
    v6 = v2->f0x9c_32;
    v7 = a1->f0x204_32;
    v8 = (struct s_142e176e0_34 *)sub_144dc4490(v6);
    if (v8 != NULL) {
        v9 = v6;
    } else {
        sub_14052a0c0(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), v2, v2->f0xc0_16, 0x3000a, 1, 1, 1, 1, 5);
        v10 = v2->f0x9c_32;
        v8 = (struct s_142e176e0_34 *)sub_144dc4490(v10);
        if (v8 == NULL) {
            return 0;
        }
        v9 = v10;
    }
    v11 = (struct s_142e176e0_35 *)sub_14082c910(v9, v2->f0xfa_8, 0);
    if (v11 == NULL) {
        v12 = 0;
    } else {
        v12 = v11->f0x2d4_8 == 2;
    }
    v13 = ((char *)((void *)v8)) + 0x3d38;
    v15 = (v7 >> 11) & 1;
    v14 = (v7 >> 12) & 1;
    v16 = ((char *)((void *)v8)) + 32;
    sub_140bca730(v13, 5, 3, v14);
    sub_140bca730(v13, 3, 3, v14 & v12);
    sub_140bca730(v13, 4, 3, v15);
    sub_140bca730(v13, 2, 3, v15 & v12);
    v8->f0x3de4_32 = 3;
    v8->f0x3ded_8 = v8->f0x3ded_8 | 1;
    v17 = sub_144fe3840(v2, 0);
    VCALL(v2, 142)(v2, local_d8, (uint32_t)v17);
    v18 = *(float_u *)&local_d8[4];
    v19 = atan2f(v18, *(uint32_u *)local_d8);
    v20 = as_f32((uint32_t)v19) + as_f32((uint32_t)~(int32_t)-(int32_t)(0.0f <= v18) & 0x40c90fdb);
    v21 = insert128(v19, as_u32(v20), 0, 32);
    v22 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v20), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
    v23 = fmodf(v22 + v20, 6.2831855f);
    v24 = as_f32((uint32_t)v23) - v22;
    a1->f0xa0_f32 = a2;
    v25 = v_select32x4(insert128(v23, (uint32_t)-(int32_t)(v24 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v23, as_u32(v24), 0, 32));
    v26 = as_f32((uint32_t)v_select32x4(insert128(v19, (uint32_t)-(int32_t)(v20 <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= 3.1415927f + v20), v21, v25), v25));
    a1->f0xa4_f32 = v26;
    a1->f0xa8_8 = 1;
    *(uint128_t *)&local_c8[16] = 0;
    *(uint64_u *)&local_c8[32] = 0;
    *(float_u *)local_c8 = a2;
    *(float_u *)&local_c8[4] = v26;
    *(float_u *)&local_c8[32] = v26;
    sub_1430ef8a0(((struct s_1402f0ce0_36 *)(v16)), ((struct s_140372780_2 *)(local_c8)));
    v27 = *(uint64_u *)local_c8;
    a1->f0xa0_64 = v27;
    if (!(0.35f > as_f32((uint32_t)v27))) {
        v28 = as_f32((uint32_t)v27);
    } else {
        a1->f0xa0_32 = 0;
        v28 = 0.0f;
    }
    v29 = 1;
    if (a2 > v28) {
        a1->f0xa9_8 = 1;
    }
    v30 = as_f32((uint32_t)v_shuffle32x4((uint128_t)v27, (uint128_t)v27, 1, 1, 3, 3));
    if (v30 != v26) {
        a1->f0xaa_8 = 1;
    }
    return v29;
}

void sub_142e17a20(struct s_142e17a20_0 *a1)
{
    uint32_t v1, v3, v4, v15;
    struct s_142e17a20_32 *v2;
    void *v5, *v6, *v8;
    uint8_t v7, v14, v16, v17, v20, v21;
    struct s_142e17a20_33 *v9;
    struct s_142e17a20_34 *v10;
    struct s_142e17a20_35 *v11;
    float v12, v13;
    int32_t v18;
    struct s_142e17a20_37 *v19;
    struct s_142e17a20_38 *v22;
    struct s_142e17a20_39 *v23;
    uint64_t v24, v25, v26;
    uint8_t local_58[24];

    v1 = a1->f0x200_32;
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
    v7 = *(uint8_t *)(((char *)(v6)) + 250);
    if (v7 > 14) {
        return;
    }
    if (!(((uint32_t)0x718d >> ((uint32_t)v7 & 0x1f)) & 1)) {
        return;
    }
    v8 = ((char *)(v6)) + 156;
    v9 = (struct s_142e17a20_33 *)((uint64_t (*)(FD_ANYARGS))sub_144e24670)(*(uint32_u *)v8, 141);
    if (v9 == NULL) {
        return;
    }
    v10 = (struct s_142e17a20_34 *)sub_1451af120((uint16_t)v9->f0x130_32, v9->f0x180_64);
    if (v10 == NULL) {
        return;
    }
    v11 = (struct s_142e17a20_35 *)sub_1404d8470(((struct s_1404d84a0_0 *)(((char *)((void *)a1)) + 176)), 1);
    if (v11->f0x0_16 == 32) {
        v12 = v11->f0x8_f32;
        v13 = f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v12) ^ u128(0x8000000080000000, 0x8000000080000000))), v12);
        if (v13 > 0.7853982f) {
            if (2.3561945f > v13) {
                v14 = a1->f0x209_8;
                v15 = 0.0f > v12 ? (uint32_t)32 : 8;
                if (v14 != 255) {
                    if ((uint8_t)sub_140883a50(v10, v14) == 0) {
                        a1->f0x209_8 = 255;
                    } else {
                        v16 = a1->f0x209_8;
                        if (__builtin_expect(!!(v16 != 255), 0)) {
                            if ((uint32_t)sub_144a615a0(v10, v16) != v15) {
                                v17 = v10->f0x131_8;
                                if (((v17 != v16) | (v17 == 255)) == 0) {
                                    if (v10->f0x30_32 == 4) {
                                        v18 = *(uint32_u *)(v9->f0x700_64 + 5620);
                                        v19 = (struct s_142e17a20_37 *)sub_144f589c0(v10->f0x18_32, ((struct s_1414e0810_1 *)(v10->f0x20_64)));
                                        if (v19 != NULL) {
                                            if (v18 >= (int16_t)v19->f0x4_16) goto L_b31;
                                        }
                                    }
                                    sub_140a8dc90(v10, v16);
                                    a1->f0x209_8 = 255;
                                    return;
                                }
                            }
                        L_b31:
                            if (v10->f0x30_32 != 4) goto L_b22;
                            v20 = v10->f0x131_8;
                            if (((v20 != v16) | (v20 == 255)) != 0) goto L_b22;
                        }
                    }
                }
                *(uint64_u *)&local_58[4] = 0xffffffffffffffff;
                *(uint16_u *)&local_58[16] = 0xff00;
                *(uint32_u *)&local_58[20] = 0;
                *(uint32_u *)local_58 = v15;
                *(uint32_u *)&local_58[12] = 1500;
                a1->f0x209_8 = (uint8_t)sub_140885680(v10, ((struct s_140885680_1 *)(local_58)));
            }
        }
    }
L_b22:
    v21 = a1->f0x209_8;
    if (v21 == 255 || v10->f0x131_8 != v21) {
        return;
    }
    v22 = (struct s_142e17a20_38 *)sub_144fe39f0(*(uint32_u *)v8);
    if (v22 == NULL) {
        return;
    }
    v23 = (struct s_142e17a20_39 *)sub_1408835d0(v22->f0x8_64, ((struct class_146628a10 *)(v22->f0x78_64)));
    if (v23 == NULL) {
        return;
    }
    if ((uint8_t)sub_1453f8e20(v23->f0x318_64) == 0) {
        return;
    }
    if (__builtin_expect(!!((*(uint8_t *)(v23->f0x260_64 + 2544) & 3) != 0), 1)) {
        return;
    }
    if ((v23->f0x334_32 & 0x40) != 0) {
        return;
    }
    if (*(uint8_t *)(v23->f0x270_64 + 676) != 255) {
        return;
    }
    v24 = sub_144a617e0(v10);
    if ((int32_t)v24 < 0) {
        return;
    }
    v25 = (int32_t)v24;
    if (*(uint16_u *)(((char *)((void *)v9)) + (v25 << 3) + 1480) == 0xffff) {
        v26 = 0;
    } else {
        v26 = (uint32_t)*(int8_t *)(((char *)((void *)v9)) + ((v25 - 1) << 3) + 1494);
    }
    sub_144a190a0(v23, (uint32_t)v24, (uint8_t)(v26 + ((uint64_t)(v10->f0x120_32 != 8) << 1) - 1)); return;
}

void sub_142e17d40(struct s_142e17d40_0 *a1)
{
    uint32_t v1, v13;
    struct s_142e17d40_32 *v2;
    float v3, v8;
    struct s_142e17d40_33 *v4;
    uint128_t v5, v6, v7, v9, v10, v11, v12;
    uint128_t local_48;
    uint128_t local_38;

    v1 = a1->f0x10_32;
    v2 = (struct s_142e17d40_32 *)a1->f0x8_64;
    v3 = a1->f0x14_f32;
    v2->f0x0_32 = v1;
    v2->f0x4_32 = v1;
    v4 = (struct s_142e17d40_33 *)a1->f0x0_64;
    VCALL(v4, 142)(v4, &local_38, 0);
    sub_144e40a00(((struct class_14653e240 *)(sub_1450bb780(*(uint32_u *)(a1->f0x0_64 + 156)))), &local_48);
    v5 = v_shuffle32x4(v_fmul32x4(local_48, local_38), 0, 0, 1, 2, 7);
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = v3 - as_f32((uint32_t)v7);
    if (f32_max_x86(as_f32(as_u32(v3) ^ 0x80000000), v3) > 0.05f || f32_max_x86(as_f32(as_u32(v8) ^ 0x80000000), v8) > 0.5f) {
        if (!(0.0f > v3)) {
            if (!(v8 > 0.0f)) {
                v9 = (uint128_t)as_u32(v8) ^ u128(0x8000000080000000, 0x8000000080000000);
                v10 = 0x3f400000;
                v11 = ~insert128(v9, (uint32_t)-(int32_t)(f32_max_x86(as_f32((uint32_t)v9), v8) < 1.0f), 0, 32) & 0x3f400000;
                v12 = 0;
            } else {
                v10 = 0x3f800000;
                v11 = 0;
                v12 = 0x3f800000;
            }
        } else if (!(as_f32((uint32_t)v7) > 2.0f)) {
            if (!(0.0f > v8)) {
                v10 = 0x3f000000;
                v11 = (uint128_t)as_u32(v8 * 0.083333336f);
                v12 = 0;
            } else if (!(as_f32((uint32_t)v7) > -2.0f)) {
                v10 = 0x3f800000;
                v11 = 0;
                v12 = (uint128_t)as_u32(v8 * 0.11111111f);
            } else {
                v10 = 0x3f800000;
                v11 = 0;
                v12 = (uint128_t)as_u32(v8 * 0.25f);
            }
        } else {
            v10 = 0x3f800000;
            v11 = 0x3f800000;
            v12 = 0;
        }
        v2->f0xc_32 = v_select32x4(insert128(v12, (uint32_t)-(int32_t)(as_f32((uint32_t)v12) < -1.0f), 0, 32), 0xbf800000, insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v12))), 0, 32));
        v13 = v_select32x4(insert128(v11, (uint32_t)-(int32_t)(as_f32((uint32_t)v11) < -1.0f), 0, 32), 0xbf800000, insert128(v10, as_u32(f32_min_x86(as_f32((uint32_t)v10), as_f32((uint32_t)v11))), 0, 32));
    } else {
        v2->f0xc_32 = 0;
        v13 = 0;
    }
    v2->f0x10_32 = v13;
    v2->f0x14_8 = (uint8_t)(v_fcmp_oeq32x4((uint128_t)as_u32(v3), 0) & v_fcmp_olt32x4(v7, 0x3dcccccd)) & 1;
    return;
}

void sub_142e17f00(struct s_142e17f00_0 *a1)
{
    uint32_t v1;
    struct s_144ec2da0_0 *v2;
    struct s_142e17f00_33 *v3;
    float v4;

    sub_1408edd50(a1);
    v1 = *(uint32_u *)(a1->f0x0_64 + 156);
    v2 = (struct s_144ec2da0_0 *)sub_144ec2d10(v1);
    v3 = (struct s_142e17f00_33 *)sub_145299740(v1);
    sub_140a152a0(v2, *(uint32_u *)(a1->f0x8_64 + 12));
    v3->f0x260_32 = 0;
    v4 = as_f32((uint32_t)sub_145299a80(((struct s_1408ee440_0 *)(((char *)((void *)v3)) + 304)), a1->f0x10_f32 * 5.729578f));
    sub_140a147c0(v2, v_select32x4(insert128(0x40a00000, (uint32_t)-(int32_t)(5.0f < v4), 0, 32), u128(0xc0a00000c0a00000, 0xc0a00000c0a00000), insert128(0x40a00000, as_u32(f32_min_x86(5.0f, as_f32(as_u32(v4) ^ 0x80000000))), 0, 32)), 0); return;
}

float sub_142e17fb0(struct s_142e17fb0_0 *a1, float a2)
{
    float v1;

    v1 = *(float_u *)&g_14abbef4c;
    return f32_fma(f32_fma(v1, a2, a1->f0x10_f32), a1->f0x4_f32, f32_fma(a2, a1->f0x0_f32, (a2 - a1->f0xc_f32) * a1->f0x8_f32 / v1));
}

void sub_142e17fe0(struct s_142e180c0_0 *a1, struct s_1400d0320_1 *a2)
{
    sub_142e180c0(a1, a2);
    sub_142e18870(((struct s_1401139d0_34 *)(a1)), a2);
    sub_142e18d60(((struct s_140888b90_0 *)(a1)), a2); return;
}

void sub_142e18010(struct s_142e18010_0 *a1)
{
    struct s_1402d49d0_0 *v1;
    struct s_142e18010_33 *v2;
    struct s_142e18010_32 *v3;
    uint32_t v4;
    uint64_t local_18;

    v1 = (struct s_1402d49d0_0 *)sub_1450718b0(((struct s_1400016d0_33 *)(*(uint64_u *)&g_14ab56e38)), 1);
    if (v1 == NULL) {
        v2 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abbe8c8));
        sub_144fe3410(((struct s_14006d010_1 *)(sub_144ec2d10(*(uint32_u *)(v2->f0x0_64 + (a1->f0x200_32 & 0x1ffff) * v2->f0x8_32 + 156))))); return;
    }
    v3 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abbe8c8));
    sub_1402d49d0(v1, &local_18, *(uint8_t *)(v3->f0x0_64 + (a1->f0x200_32 & 0x1ffff) * v3->f0x8_32 + 250));
    v4 = *(uint32_u *)&g_14a9b3f50;
    sub_14501bc80(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(local_18))))), v4);
    return;
}

void sub_142e180c0(struct s_142e180c0_0 *a1, struct s_1400d0320_1 *a2)
{
    uint128_t v1, v2, v4, v5, v6, v7, v8, v11, v12, v15, v16, v17, v18, v19, v44, v51, v52, v53;
    void *v3, *v42, *v45, *v50;
    float v9, v10, v20, v33, v54, v55, v56, v57;
    uint32_t v13, v14, v25, v48;
    struct s_142e180c0_32 *v21, *v34, *v41, *v43, *v58;
    uint64_t v22, v23, v24, v26, v35, v36, v37, v38, v40, v46, v59, v60, v61;
    v256_t v27, v28, v29, v30, v31, v32;
    uint16_t v39;
    int32_t v47, v49;
    uint32_t local_e10;
    uint32_t local_e0c;
    uint128_t local_e08;
    uint128_t local_df8;
    uint128_t local_de8;
    uint8_t local_dd8[40];
    uint8_t local_db0[1240];
    uint8_t local_8d8[40];
    uint8_t local_8b0[1133];
    uint8_t local_438[400];
    uint8_t local_2a8[572];

    sub_144fe3470(local_8d8, a2, 0);
    v1 = *(uint128_t *)local_8d8;
    v2 = v_fmul32x4(v1, v1);
    local_df8 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    sub_144dc3790(&local_df8, local_8d8);
    v3 = ((char *)((void *)a2)) + 80;
    v4 = *(uint128_t *)v3;
    local_e0c = 0;
    local_e10 = 0;
    v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = rsqrtps(v7);
    v9 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7)));
    v10 = as_f32(rsqrtss(as_u32(v9)));
    v11 = (uint128_t)as_u32(as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v9) & as_u32(f32_fma(f32_fma(v10 * v10 * v9, -0.5f, 0.5f), v10, v10) * v9)) * *(float_u *)&g_14abbef4c);
    v12 = v_fmuladd32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v8, v8), v7), u128(0x3f0000003f000000, 0x3f0000003f000000)), v8, v8), v4), v_shuffle32x4(v11, v11, 0, 0, 0, 0), *(uint128_u *)local_8d8);
    sub_144fe3300(a2, &local_e10, &local_e0c);
    v13 = a1->f0xa0_32;
    if (v13 != 0) {
        v14 = v13;
    } else {
        v15 = *(uint128_t *)v3;
        v16 = v_shuffle32x4(v_fmul32x4(v15, v15), 0, 0, 1, 2, 7);
        v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
        v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
        v19 = rsqrtps(v18);
        v20 = as_f32(local_e10);
        local_e08 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v19, v19), v18), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v19, v19), v15);
        sub_1403180d0(((struct s_140008a30_3 *)(&local_e08)), *(uint32_u *)(g_146167aa0 + ((uint64_t)(a1->f0xa8_32 == 0) << 2)));
        sub_144e71130(a1->f0x98_32);
        a1->f0x9e_16 = 0;
        a1->f0xa0_32 = 0;
        v21 = (struct s_142e180c0_32 *)a1->f0x80_64;
        if (v21 != NULL) {
            memset(v21, 0, (uint32_t)a1->f0x9c_16 << 6);
            if (a1->f0x9c_16 != 0) {
                v22 = 0;
                v23 = 42;
                do {
                    v22 = v22 + 1;
                    v24 = a1->f0x80_64 + v23;
                    *(uint64_u *)(v24 - 10) = 0xffffffff00000000;
                    *(uint8_t *)v24 = 0;
                    *(uint16_u *)(v24 - 2) = 0xffff;
                    v23 = v23 + 64;
                } while (v22 < a1->f0x9c_16);
            }
        }
        *(uint32_u *)&local_438[368] = 0;
        *(uint128_u *)&local_438[376] = 0;
        *(ptr_u *)&local_438[392] = local_2a8;
        *(uint32_u *)&local_438[384] = 6;
        *(uint64_u *)&local_2a8[48] = 128;
        *(uint32_u *)&local_2a8[568] = 0;
        sub_1405ca410(((struct s_14010a590_0 *)(local_dd8)));
        if (*(uint8_t *)(*(uint64_u *)local_dd8 + 30) != 3) {
            memcpy(local_8d8, local_dd8, 1280);
        } else {
            v25 = *(uint32_u *)&local_dd8[36];
            *(v256_u *)local_8d8 = *(v256_u *)local_dd8;
            *(uint64_u *)&local_8d8[32] = 256;
            if (v25 != 0) {
                v26 = (uint64_t)v25 << 2;
                if (v25 >= 257) {
                    *(uint32_u *)&local_8d8[32] = v25;
                }
                memcpy(local_8b0, local_db0, v26);
                *(uint32_u *)&local_8d8[36] = v25;
            }
            v27 = *(v256_u *)&local_db0[1024];
            v28 = *(v256_u *)&local_db0[1101];
            v29 = *(v256_u *)&local_db0[1088];
            *(v256_u *)&local_8b0[1056] = *(v256_u *)&local_db0[1056];
            v30 = *(v256_u *)&local_db0[1144];
            *(v256_u *)&local_8b0[1101] = v28;
            *(v256_u *)&local_8b0[1088] = v29;
            *(v256_u *)&local_8b0[1024] = v27;
            v31 = *(v256_u *)&local_db0[1176];
            *(v256_u *)local_438 = v30;
            v32 = *(v256_u *)&local_db0[1208];
            *(v256_u *)&local_438[32] = v31;
            *(v256_u *)&local_438[64] = v32;
        }
        v33 = v20 + 2.0f;
        *(ptr_u *)local_8d8 = local_438;
        *(ptr_u *)&local_438[376] = ((char *)((void *)a1)) + 128;
        if (__builtin_expect(!!(a1->f0xa0_32 == 3), 0)) {
            sub_144e71130(a1->f0x98_32);
            a1->f0x9e_16 = 0;
            a1->f0xa0_32 = 0;
            v34 = (struct s_142e180c0_32 *)a1->f0x80_64;
            if (v34 == NULL) goto L_b42;
            memset(v34, 0, (uint32_t)a1->f0x9c_16 << 6);
            if (a1->f0x9c_16 != 0) {
                v35 = 0;
                v36 = 42;
                do {
                    v35 = v35 + 1;
                    v37 = a1->f0x80_64 + v36;
                    *(uint64_u *)(v37 - 10) = 0xffffffff00000000;
                    *(uint8_t *)v37 = 0;
                    *(uint16_u *)(v37 - 2) = 0xffff;
                    v36 = v36 + 64;
                } while (v35 < a1->f0x9c_16);
            }
        }
        v38 = a1->f0x80_64;
        if (__builtin_expect(!!(v38 == 0), 0)) {
        L_b42:
            sub_144ec6720();
            v39 = a1->f0x9c_16;
            v40 = (uint32_t)v39 << 6;
            v41 = (struct s_142e180c0_32 *)sub_144f97130(v40);
            if (__builtin_expect(!!(v39 != 0 && v41 != NULL), 1)) {
                v42 = ((char *)((void *)v41)) + v40;
                v43 = v41;
                do {
                    *(v256_u *)(((char *)((void *)v43)) + 16) = v256(0, 0, 0, 0);
                    *(v256_u *)v43 = v256(0, 0, 0, 0);
                    v43->f0x20_64 = 0xffffffff00000000;
                    v43->f0x28_16 = 0xffff;
                    v43 = ((struct s_1400dd220_37 *)(((char *)((void *)v43)) + 64));
                } while (v43 != v42);
            }
            a1->f0x80_64 = (uint64_t)v41;
            sub_144ec6670();
            a1->f0xa4_8 = 1;
            v38 = a1->f0x80_64;
        }
        sub_144f65500(((struct class_146208640 *)(*(uint64_u *)local_8d8)), ((void *)(v38)), a1->f0x9c_16, 0);
        *(ptr_u *)(*(uint64_u *)local_8d8 + 16) = ((char *)((void *)a1)) + 128;
        v44 = v_fmuladd32x4(v_shuffle32x4((uint128_t)as_u32(v33), (uint128_t)as_u32(v33), 0, 0, 0, 0), local_e08, v12);
        v45 = (void *)sub_144febb80(local_8d8);
        *(uint128_t *)local_dd8 = v12;
        *(uint128_t *)&local_dd8[16] = v44;
        local_de8 = u128(0x3f8000003f800000, 0x3f8000003f800000);
        ((void (*)(FD_ANYARGS))sub_1453159b0)(v45, local_dd8, &local_de8, 0);
        ((void (*)(FD_ANYARGS))sub_1400d0320)(local_8d8, a2, 0, 0);
        *(uint64_u *)&local_8b0[1096] = 64;
        sub_1400d0610(((struct s_140095710_0 *)(local_8d8)), 0);
        *(uint64_u *)&local_2a8[48] = 128;
        *(uint32_u *)&local_438[388] = 0;
        v46 = *(uint64_u *)&local_438[392];
        if (__builtin_expect(!!((uint64_t)local_2a8 != v46 && v46 != 0), 1)) {
            sub_144d9c130(v46);
        }
        *(uint32_u *)&local_438[384] = 6;
        *(uint64_u *)&local_438[392] = 0;
        sub_144f67c80(((struct s_140095710_0 *)(local_8d8)));
        v14 = a1->f0xa0_32;
    }
    if (v14 == 4) {
        if (a1->f0x9e_16 == 0) {
            *(uint128_t *)(((char *)((void *)a1)) + ((int64_t)(int32_t)a1->f0xa8_32 << 5)) = 0;
            v47 = a1->f0xa8_32;
            *(uint8_t *)(((char *)((void *)a1)) + ((int64_t)v47 << 5) + 16) = 0;
            if (v47 == 0) {
                a1->f0xdc_32 = 0;
                v48 = 1;
            } else {
                a1->f0xe0_32 = 0;
                v48 = 0;
            }
        } else {
            *(uint128_t *)(((char *)((void *)a1)) + ((int64_t)(int32_t)a1->f0xa8_32 << 5)) = *(uint128_t *)a1->f0x80_64;
            v49 = a1->f0xa8_32;
            v50 = ((char *)((void *)a1)) + ((int64_t)v49 << 5);
            v51 = v_fsub32x4(*(uint128_t *)v50, v12);
            v52 = v_shuffle32x4(v_fmul32x4(v51, v51), 0, 0, 1, 2, 7);
            v53 = v_fadd32x4(v_shuffle32x4(v52, v52, 0, 2, 4, 6), v_shuffle32x4(v52, v52, 1, 3, 5, 7));
            v54 = as_f32(local_e10) + 1.75f;
            v55 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v53, v53, 0, 2, 4, 6), v_shuffle32x4(v53, v53, 1, 3, 5, 7)));
            v56 = f32_fma(v55, 0.33333334f, -0.33333334f);
            *(uint8_t *)(((char *)(v50)) + 16) = v54 * v54 > v55;
            v57 = f32_min_x86(1.0f, v56) * 0.25f;
            if (__builtin_expect(!!(v49 == 0), 0)) {
                a1->f0xdc_32 = v_select32x4(insert128(0x3eaaaaab, (uint32_t)-(int32_t)(v56 < 0.0f), 0, 32), u128(0xbe800000be800000, 0xbe800000be800000), insert128(0x3f800000, as_u32(v57 + -0.25f), 0, 32));
                v48 = 1;
            } else {
                a1->f0xe0_32 = v_select32x4(insert128(0x3eaaaaab, (uint32_t)-(int32_t)(v56 < 0.0f), 0, 32), u128(0x3e8000003e800000, 0x3e8000003e800000), insert128(0x3e800000, as_u32(0.25f - v57), 0, 32));
                v48 = 0;
            }
        }
        a1->f0xa8_32 = v48;
        sub_144e71130(a1->f0x98_32);
        a1->f0x9e_16 = 0;
        a1->f0xa0_32 = 0;
        v58 = (struct s_142e180c0_32 *)a1->f0x80_64;
        if (v58 != NULL) {
            memset(v58, 0, (uint32_t)a1->f0x9c_16 << 6);
            if (a1->f0x9c_16 != 0) {
                v59 = 0;
                v60 = 42;
                do {
                    v59 = v59 + 1;
                    v61 = a1->f0x80_64 + v60;
                    *(uint64_u *)(v61 - 10) = 0xffffffff00000000;
                    *(uint8_t *)v61 = 0;
                    *(uint16_u *)(v61 - 2) = 0xffff;
                    v60 = v60 + 64;
                } while (v59 < a1->f0x9c_16);
            }
        }
    }
    if (a1->f0x10_8 != 1) {
        if (a1->f0x30_8 != 1) {
            a1->f0xd8_32 = 0;
        } else {
            a1->f0xd8_32 = 1;
        }
    } else {
        a1->f0xd8_32 = 0xffffffff;
    }
    return;
}

void sub_142e18870(struct s_142e18870_0 *a1, struct s_144eb41a0_0 *a2)
{
    void *v1, *v9, *v17;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v10, v14, v15, v35, v36, v37, v38, v39, v40, v41, v42, v43,
        v44, v45, v46, v47, v48, v49, v50, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63,
        v64, v65, v66, v67, v68, v69, v70, v71, v72;
    float v11, v12, v13, v51;
    int32_t v16, v22, v25, v30;
    uint64_t v18, v26, v33;
    struct s_142e18870_33 *v19;
    struct s_142e18870_32 *v20;
    uint16_t v21, v29;
    uint8_t v23, v32;
    bool v24, v31;
    struct s_142e18870_35 *v27;
    struct s_142e18870_34 *v28;
    struct s_142e18870_36 *v34;
    uint32_t local_140;
    uint32_t local_13c;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint8_t local_108[64];

    v1 = ((char *)((void *)a2)) + 80;
    v2 = *(uint128_t *)v1;
    local_13c = 0;
    local_140 = 0;
    v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v6 = rsqrtps(v5);
    v7 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v6, v6), v5), u128(0x3f0000003f000000, 0x3f0000003f000000)), v6, v6), v2);
    sub_144fe3300(a2, &local_140, &local_13c);
    sub_144fe3470(local_108, a2, 0);
    v8 = *(uint128_t *)local_108;
    v9 = ((char *)((void *)a2)) + 112;
    v10 = v_fmul32x4(v8, v8);
    local_138 = *(uint128_t *)v9;
    sub_144dc3790(&local_138, local_108);
    v11 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7)));
    v12 = as_f32(rsqrtss(as_u32(v11)));
    v13 = as_f32(local_13c);
    v14 = (uint128_t)as_u32(f32_fma(as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v11) & as_u32(v11 * f32_fma(f32_fma(v11 * (v12 * v12), -0.5f, 0.5f), v12, v12))), *(float_u *)&g_14abbef4c, v13));
    v15 = v_fmuladd32x4(v7, v_shuffle32x4(v14, v14, 0, 0, 0, 0), *(uint128_u *)local_108);
    sub_14014cfe0(((struct s_14014cfe0_0 *)(local_108)));
    *(uint128_t *)local_108 = v15;
    *(uint32_u *)&local_108[16] = 0x41200000;
    sub_1403fc0d0(((struct s_140173510_0 *)(local_108)), 0);
    a1->f0xd4_32 = 0;
    if ((uint8_t)sub_14014cec0(((struct s_14014cef0_0 *)(local_108))) == 0) {
        return;
    }
    v16 = *(uint32_u *)&local_108[56];
    v17 = *(ptr_u *)&g_14a9e88c0;
    v18 = (uint64_t)v16 & 0xffff;
    if (v18 == 0xffff) {
        v19 = NULL;
    } else if ((uint32_t)v18 > 4799) {
        v19 = NULL;
    } else {
        v20 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(((char *)(v17)) + (v18 << 3) + 3120)));
        if (v20 == NULL) {
            v19 = NULL;
        } else {
            v21 = v20->f0x8_16;
            v22 = v16 >> 16;
            v23 = v21 != 0;
            v24 = v20->f0x48_16 != 0;
            if (v22 >= v21) {
                v19 = NULL;
            } else if ((v23 | v24) == 0) {
                v19 = NULL;
            } else {
                v19 = (struct s_142e18870_33 *)((uint64_t)v22 * 52 + v20->f0x0_64);
            }
        }
    }
    v25 = *(uint32_u *)&local_108[60];
    v26 = (uint64_t)v25 & 0xffff;
    if (v26 == 0xffff) {
        v27 = NULL;
    } else if ((uint32_t)v26 > 4799) {
        v27 = NULL;
    } else {
        v28 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(((char *)(v17)) + (v26 << 3) + 3120)));
        if (v28 == NULL) {
            v27 = NULL;
        } else {
            v29 = v28->f0x8_16;
            v30 = v25 >> 16;
            v31 = v29 != 0;
            v32 = v28->f0x48_16 != 0;
            if (v30 >= v29 || (v31 | v32) == 0) {
                v27 = NULL;
            } else {
                v27 = (struct s_142e18870_35 *)((uint64_t)v30 * 52 + v28->f0x0_64);
            }
        }
    }
    local_118 = v15;
    v33 = ((uint64_t)(sub_144ed8850(&local_118, 100.0f, 1)));
    if (v19 == NULL || v27 == NULL || v33 != 0) {
        return;
    }
    if ((v19->f0xc_32 & 0x80000010) == 16) {
        return;
    }
    if ((v27->f0xc_32 & 0x80000010) == 16) {
        return;
    }
    v34 = (struct s_142e18870_36 *)sub_144eb5520(((void *)(*(uint64_u *)&g_14a9e88c0)), v19, v27);
    if (v34 == NULL) {
        return;
    }
    v35 = *(uint128_u *)v19;
    v36 = *(uint128_u *)v27;
    v37 = rcpps(u128(0x4000000040000000, 0x4000000040000000));
    v38 = v_fsub32x4(v36, v35);
    v39 = *(uint128_t *)v9;
    v40 = v_shuffle32x4(v_fmul32x4(v38, v38), 0, 0, 1, 2, 7);
    v41 = v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7));
    v42 = v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7));
    v43 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v37), u128(0x4000000040000000, 0x4000000040000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v37, v37), v_fadd32x4(v36, v35));
    v44 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v39, v39, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v45 = rsqrtps(v42);
    v46 = v_shuffle32x4(v_fmul32x4(v_fadd32x4(v43, v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v44, v44, 1, 3)), 0x4200000042000000, v_fneg32x4(v39))), *(uint128_u *)v1), 0, 0, 1, 2, 7);
    v47 = v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7));
    v48 = v_fcmp_olt32x4(0, v42) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v45, v45), v42), u128(0x3f0000003f000000, 0x3f0000003f000000)), v45, v45), v38);
    v49 = v_shuffle32x4(v_fmul32x4(v48, v7), 0, 0, 1, 2, 7);
    v50 = v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7));
    if (__builtin_expect(!!(0.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v50, v50, 0, 2, 4, 6), v_shuffle32x4(v50, v50, 1, 3, 5, 7)))), 0)) {
        v48 = v48 ^ u128(0x8000000080000000, 0x8000000080000000);
    }
    v51 = v13 * 3.0f;
    local_128 = v48;
    v52 = (uint128_t)as_u32(f32_max_x86(2.0f, as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7))) - v51));
    v53 = v_fmuladd32x4(v48, v_shuffle32x4((uint128_t)as_u32(v51), (uint128_t)as_u32(v51), 0, 0, 0, 0), v_fneg32x4(v_fmuladd32x4(v48, v_shuffle32x4(v52, v52, 0, 0, 0, 0), v_fneg32x4(v43))));
    sub_1403180d0(((struct s_140008a30_3 *)(&local_128)), -1.5707964f);
    v54 = (uint128_t)as_u32(v34->f0x8_f32 * 0.6f);
    v55 = v_fmul32x4(v_shuffle32x4(v54, v54, 0, 0, 0, 0), local_128);
    v56 = v_fsub32x4(v53, v55);
    v57 = v_fsub32x4(v56, v15);
    v58 = v_shuffle32x4(v_fmul32x4(v57, v57), 0, 0, 1, 2, 7);
    v59 = v_fadd32x4(v_shuffle32x4(v58, v58, 0, 2, 4, 6), v_shuffle32x4(v58, v58, 1, 3, 5, 7));
    v60 = v_fadd32x4(v_shuffle32x4(v59, v59, 0, 2, 4, 6), v_shuffle32x4(v59, v59, 1, 3, 5, 7));
    v61 = rsqrtps(v60);
    v62 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v61, v61), v60), u128(0x3f0000003f000000, 0x3f0000003f000000)), v61, v61), v57);
    v63 = v_shuffle32x4(v7, v7, 0, 0, 5, 5);
    v64 = v_fmul32x4(v_shuffle32x4(v62, v62, 1, 1, 6, 4), v63);
    if (!(!(0.0f > as_f32((uint32_t)v64) - as_f32((uint32_t)v_shuffle32x4(v64, v64, 3, 3, 7, 7))))) {
        *(uint128_t *)(((char *)((void *)a1)) + 192) = v56;
        a1->f0xd4_32 = 0xffffffff;
    } else {
        v65 = v_fadd32x4(v53, v55);
        v66 = v_fsub32x4(v65, v15);
        v67 = v_shuffle32x4(v_fmul32x4(v66, v66), 0, 0, 1, 2, 7);
        v68 = v_fadd32x4(v_shuffle32x4(v67, v67, 0, 2, 4, 6), v_shuffle32x4(v67, v67, 1, 3, 5, 7));
        v69 = v_fadd32x4(v_shuffle32x4(v68, v68, 0, 2, 4, 6), v_shuffle32x4(v68, v68, 1, 3, 5, 7));
        v70 = rsqrtps(v69);
        v71 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v70, v70), v69), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v70, v70), v66);
        v72 = v_fmul32x4(v_shuffle32x4(v71, v71, 1, 1, 6, 4), v63);
        if (__builtin_expect(!!(!(as_f32((uint32_t)v72) - as_f32((uint32_t)v_shuffle32x4(v72, v72, 3, 3, 7, 7)) > 0.0f)), 1)) {
            a1->f0xd4_32 = 0;
            *(uint128_t *)(((char *)((void *)a1)) + 192) = 0;
        } else {
            *(uint128_t *)(((char *)((void *)a1)) + 192) = v65;
            a1->f0xd4_32 = 1;
        }
    }
    return;
}

void sub_142e18d60(struct s_142e18d60_0 *a1, struct s_144eb41a0_0 *a2)
{
    float v1, v2, v3, v7, v8, v9, v10, v29, v42, v44, v45, v65, v67, v69, v70, v75, v76, v77;
    uint128_t v4, v5, v6, v11, v12, v13, v14, v15, v16, v17, v18, v19, v28, v30, v40, v46, v47, v48, v49,
        v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v61, v64, v66, v68, v72, v73, v74;
    uint8_t v20, v32;
    void *v21, *v27, *v33, *v39, *v71;
    uint32_t v22, v26, v34, v38, v41, v63;
    uint64_t v23, v31, v35, v60, v62;
    struct s_142e18d60_32 *v24;
    uint16_t v25, v37;
    struct s_142e18d60_33 *v36;
    bool v43;
    uint128_t local_188;
    uint128_t local_178;
    uint32_t local_160;
    uint32_t local_15c;
    uint128_t local_158;
    uint8_t local_148[96];
    uint128_t local_d8;
    uint128_t local_c8;

    v1 = *(float_u *)&g_14abbef4c;
    local_15c = 0;
    local_160 = 0;
    sub_144fe3300(a2, &local_160, &local_15c);
    v2 = as_f32(local_160);
    v3 = v2 + 10.0f;
    sub_144fe3470(local_148, a2, 0);
    v4 = *(uint128_t *)local_148;
    v5 = *(uint128_t *)(((char *)((void *)a2)) + 80);
    v6 = v_fmul32x4(v4, v4);
    v7 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7)));
    v8 = as_f32(rsqrtss(as_u32(v7)));
    v9 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v7) & as_u32(f32_fma(f32_fma(-0.5f, v8 * v8 * v7, 0.5f), v8, v8) * v7));
    v10 = f32_fma(v9, 0.1f, -0.5f);
    v11 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
    v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
    v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
    v14 = insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v10) * 3.0f), 0, 32);
    v15 = insert128(0xbf000000, (uint32_t)-(int32_t)(v10 < 0.0f), 0, 32);
    v16 = rsqrtps(v13);
    local_d8 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    v17 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v16, v16), v13), u128(0x3f0000003f000000, 0x3f0000003f000000)), v16, v16), v5);
    sub_144dc3790(&local_d8, local_148);
    v18 = (uint128_t)as_u32(v9 * v1);
    v19 = v_fmuladd32x4(v17, v_shuffle32x4(v18, v18, 0, 0, 0, 0), *(uint128_u *)local_148);
    local_158 = v17;
    sub_1403180d0(((struct s_140008a30_3 *)(&local_158)), -1.5707964f);
    sub_1403781b0(((struct s_1403781b0_0 *)(local_148)));
    *(uint128_t *)local_148 = v19;
    *(float_u *)&local_148[32] = v3;
    *(uint32_u *)&local_148[36] = 1;
    *(uint8_t *)&local_148[44] = 0;
    local_178 = 0;
    local_188 = 0;
    *(uint128_t *)&local_148[16] = local_158 ^ u128(0x8000000080000000, 0x8000000080000000);
    if ((uint8_t)sub_140378120(((struct s_140378150_1 *)(local_148))) == 0) {
        *(uint128_t *)(((char *)((void *)a1)) + 64) = 0;
        v20 = 1;
    } else {
        v21 = ((char *)((void *)a1)) + 64;
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)&local_148[80])) & 7) != 0) {
            v20 = 1;
            *(uint128_t *)v21 = *(uint128_t *)&local_148[80];
            v22 = *(uint32_u *)&local_148[72];
            v23 = (uint64_t)v22 & 0xffff;
            if (v23 != 0xffff && (uint32_t)v23 <= 4799) {
                v24 = ((struct s_14011d940_37 *)(*(ptr_u *)(*(uint64_u *)&g_14a9e88c0 + (v23 << 3) + 3120)));
                if (v24 != NULL) {
                    v25 = v24->f0x48_16;
                    if (((v25 != 0) | (v24->f0x8_16 != 0)) == 1) {
                        v26 = v22 >> 16;
                        if (v26 < v25) {
                            v27 = (void *)v24->f0x40_64;
                            if (v27 != NULL) {
                                v28 = *(uint64_u *)(((char *)(v27)) + (uint64_t)v26 * 44 + 24);
                                local_178 = v28;
                                v20 = (~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v28, 0)) & 7) == 0;
                            }
                        }
                    }
                }
            }
        } else {
            *(uint128_t *)v21 = 0;
            v20 = 1;
        }
    }
    v29 = v2 + v2;
    v30 = ~v15 & v14;
    *(uint128_t *)&local_148[16] = local_158;
    v31 = sub_140378120(((struct s_140378150_1 *)(local_148)));
    if (__builtin_expect(!!((uint8_t)v31 == 0), 0)) {
        *(uint128_t *)(((char *)((void *)a1)) + 96) = 0;
        v32 = 1;
    } else {
        v33 = ((char *)((void *)a1)) + 96;
        if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)&local_148[80])) & 7) != 0), 1)) {
            *(uint128_t *)v33 = *(uint128_t *)&local_148[80];
            v32 = 1;
            v34 = *(uint32_u *)&local_148[72];
            v35 = (uint64_t)v34 & 0xffff;
            if (v35 != 0xffff && (uint32_t)v35 <= 4799) {
                v36 = ((struct s_14011d940_37 *)(*(ptr_u *)(*(uint64_u *)&g_14a9e88c0 + (v35 << 3) + 3120)));
                if (v36 != NULL) {
                    v37 = v36->f0x48_16;
                    if (((v37 != 0) | (v36->f0x8_16 != 0)) == 1) {
                        v38 = v34 >> 16;
                        if (v38 < v37) {
                            v39 = (void *)v36->f0x40_64;
                            if (v39 != NULL) {
                                v40 = *(uint64_u *)(((char *)(v39)) + (uint64_t)v38 * 44 + 24);
                                local_188 = v40;
                                v41 = movemask32x4(v_fcmp_oeq32x4(v40, 0));
                                v32 = (~(uint8_t)v41 & 7) == 0;
                            }
                        }
                    }
                }
            }
        } else {
            *(uint128_t *)v33 = 0;
            v32 = 1;
        }
    }
    v42 = f32_fma(v29, v29, as_f32((uint32_t)v30));
    v43 = v20 == 0;
    if (__builtin_expect(!!(!(v43)), 1)) {
        if (v32 != 0) {
            a1->f0xd0_32 = 0;
            *(v256_u *)(((char *)((void *)a1)) + 176) = v256(0, 0, 0, 0);
            return;
        }
        v60 = (uint64_t)&local_188;
        v61 = 0xbfc90fdb;
        v62 = 96;
        v63 = 1;
    } else {
        if (v32 == 0) {
            sub_1403180d0(((struct s_140008a30_3 *)(&local_178)), 1.5707964f);
            sub_1403180d0(((struct s_140008a30_3 *)(&local_188)), -1.5707964f);
            v44 = v29 + v42;
            v45 = v42 * v42;
            v46 = v_shuffle32x4(v_fmul32x4(v17, local_178), 0, 0, 1, 2, 7);
            v47 = v_shuffle32x4(v_fmul32x4(v17, local_188), 0, 0, 1, 2, 7);
            v48 = v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7));
            v49 = v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7));
            v50 = (uint128_t)as_u32(1.0f / f32_fma(v44, v44, -v45));
            *(uint128_t *)(((char *)((void *)a1)) + 176) = *(uint128_t *)(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7))) ? (uint64_t)&local_178 : (uint64_t)&local_188);
            v51 = v_fsub32x4(v19, *(uint128_u *)(((char *)((void *)a1)) + 64));
            v52 = v_shuffle32x4(v_fmul32x4(v51, v51), 0, 0, 1, 2, 7);
            v53 = v_fadd32x4(v_shuffle32x4(v52, v52, 0, 2, 4, 6), v_shuffle32x4(v52, v52, 1, 3, 5, 7));
            v54 = v_fsub32x4(v19, *(uint128_u *)(((char *)((void *)a1)) + 96));
            v55 = v_shuffle32x4(v_fmul32x4(v54, v54), 0, 0, 1, 2, 7);
            v56 = v_fadd32x4(v_shuffle32x4(v52, v55, 0, 2, 4, 6), v_shuffle32x4(v52, v55, 1, 3, 5, 7));
            v57 = v_fmul32x4(v_fsub32x4(v_fadd32x4(v_shuffle32x4(v56, 0, 0, 2, 4, 6), v_shuffle32x4(v56, 0, 1, 3, 5, 7)), v_shuffle32x4((uint128_t)as_u32(v45), (uint128_t)as_u32(v45), 0, 0, 0, 0)), v_shuffle32x4(v50, v50, 0, 0, 0, 0));
            v58 = v_select32x4(v_fcmp_olt32x4(v57, 0), u128(0x3ecccccd3f266666, 0x3ecccccd3f266666), v_fmuladd32x4(v_fmin_x86_32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v57), u128(0xbecccccdbecccccd, 0xbecccccdbecccccd), u128(0x3ecccccd3f266666, 0x3ecccccd3f266666)));
            a1->f0xd0_32 = v_fadd32x4(v_shuffle32x4(v58, v58, 0, 2, 4, 6), v_shuffle32x4(v58, v58, 1, 3, 5, 7));
            if (v42 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v53, v53, 0, 2, 4, 6), v_shuffle32x4(v53, v53, 1, 3, 5, 7)))) {
                a1->f0xd4_32 = 0xffffffff;
                return;
            }
            v59 = v_fadd32x4(v_shuffle32x4(v55, v55, 0, 2, 4, 6), v_shuffle32x4(v55, v55, 1, 3, 5, 7));
            if (!(v42 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v59, v59, 0, 2, 4, 6), v_shuffle32x4(v59, v59, 1, 3, 5, 7))))) {
                return;
            }
            a1->f0xd4_32 = 1;
            return;
        }
        v60 = (uint64_t)&local_178;
        v61 = 0x3fc90fdb;
        v62 = 64;
        v63 = 0xffffffff;
    }
    local_c8 = *(uint128_t *)v60;
    sub_1403180d0(((struct s_140008a30_3 *)(&local_c8)), v61);
    v64 = v_fsub32x4(v19, *(uint128_u *)(((char *)((void *)a1)) + v62));
    v65 = v42 * v42;
    v66 = v_shuffle32x4(v_fmul32x4(v64, v64), 0, 0, 1, 2, 7);
    v67 = v29 + v42;
    v68 = v_fadd32x4(v_shuffle32x4(v66, v66, 0, 2, 4, 6), v_shuffle32x4(v66, v66, 1, 3, 5, 7));
    v69 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v68, v68, 0, 2, 4, 6), v_shuffle32x4(v68, v68, 1, 3, 5, 7)));
    v70 = (v65 - v69) / f32_fma(-v67, v67, v65);
    a1->f0xd0_32 = v_select32x4(insert128(v30, (uint32_t)-(int32_t)(v70 < 0.0f), 0, 32), u128(0x3f6666663f666666, 0x3f6666663f666666), insert128(0xbecccccd, as_u32(f32_fma(f32_min_x86(1.0f, v70), -0.4f, 0.9f)), 0, 32));
    v71 = ((char *)((void *)a1)) + 176;
    *(uint128_t *)v71 = local_c8;
    v72 = (uint64_t)v17;
    v73 = *(uint128_u *)v71;
    v74 = v_fmul32x4(v_shuffle32x4(v73, v73, 1, 1, 2, 0), v_shuffle64x2(v72, v72, 0, 0));
    v75 = as_f32((uint32_t)v74) - as_f32((uint32_t)v_shuffle32x4(v74, v74, 3, 3, 7, 7));
    if (v43) {
        v76 = 0.0f;
    } else {
        v76 = v75;
        v75 = 0.0f;
    }
    if (v75 > v76) {
        a1->f0xd0_32 = 0;
    }
    v77 = v2 * 3.0f;
    if (!(v77 * v77 > v69)) {
        v63 = a1->f0xd4_32;
    }
    a1->f0xd4_32 = v63;
    return;
}

void sub_142e19400(void)
{
    struct s_142e19400_32 *v1;
    uint32_t v2;
    uint64_t local_18;

    v1 = (struct s_142e19400_32 *)sub_1450718b0(((struct s_1400016d0_33 *)(*(uint64_u *)&g_14ab56e38)), 1);
    if (v1 == NULL) {
        return;
    }
    sub_14501bda0(v1->f0x308_64, v1->f0x2a45_8, &local_18, v1->f0x2cbc_16, v1->f0x2cbe_8);
    v2 = *(uint32_u *)&g_14a9b3f50;
    sub_14501bc80(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(local_18))))), v2); return;
}

int32_t sub_142e19470(struct s_142e19470_0 *a1)
{
    uint32_t v1, v2, v4, v6, v7, v12, v13;
    struct s_142e19470_32 *v3;
    void *v5, *v8, *v9;
    struct s_142e19470_33 *v10;
    struct s_142e19470_34 *v11;
    struct s_144fe3470_1 *v14;
    uint128_t v15, v16, v17, v18, v19, v21, v22;
    float v20;
    uint128_t local_48;

    v1 = a1->f0x200_32;
    if (v1 == 0x1ffff) {
        v2 = 0;
    L_b15:
        return v2;
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
    v4 = v1 & 0x1ffff;
    v5 = (void *)v3->f0x28_64;
    v6 = v3->f0x30_32;
    v7 = *(uint32_u *)(((char *)(v5)) + ((uint64_t)v4 << 2));
    if ((~v7 & v6) != 0) {
        return 0;
    }
    if ((v7 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return 0;
    }
    v8 = (void *)v3->f0x0_64;
    if (v8 == NULL) {
        return 0;
    }
    v9 = ((char *)(v8)) + v4 * v3->f0x8_32;
    v10 = (struct s_142e19470_33 *)sub_144e24670(*(uint32_u *)(((char *)(v9)) + 156));
    if (v10 == NULL) {
        return 0;
    }
    v11 = (struct s_142e19470_34 *)sub_144f584d0(v10->f0x130_32, v10->f0x1c8_64);
    if (v11 == NULL || v11->f0x30_8 != 1) {
        return 0;
    }
    v12 = v11->f0x50_32;
    if (v12 == 0x1ffff) {
        return 0;
    }
    v13 = *(uint32_u *)(((char *)(v5)) + ((uint64_t)(v12 & 0x1ffff) << 2));
    if ((~v13 & v6) != 0) {
        return 0;
    }
    if ((v13 & 0x7fe0000) == (v12 & 0xfffe0000)) {
        v14 = (struct s_144fe3470_1 *)sub_144f8cb60(v12);
        if (v14 != NULL) {
            sub_144fe3470(&local_48, v14, 0);
            v15 = local_48;
            v16 = v_fmul32x4(v15, v15);
            if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7))) > 0.010000001f) {
                v2 = 0;
                goto L_b15;
            }
            sub_144fe3470(&local_48, ((struct s_1400016d0_33 *)(v9)), 0);
            v17 = local_48;
            v18 = v_fmul32x4(v17, v17);
            v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
            if (as_f32((uint32_t)v19) > 5.0f) {
                v2 = 0;
                goto L_b15;
            }
            v20 = as_f32((uint32_t)v19) * 0.04f;
            v21 = v_select32x4(insert128(v19, (uint32_t)-(int32_t)(v20 < 0.0f), 0, 32), u128(0x3f4ccccd3f4ccccd, 0x3f4ccccd3f4ccccd), insert128(0xbf0ccccd, as_u32(f32_fma(f32_min_x86(1.0f, v20), -0.55f, 0.8f)), 0, 32));
            ((void (*)(FD_ANYARGS))sub_142e18010)(a1,   &v22);
            v2 = as_f32((uint32_t)(v22 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) >= as_f32((uint32_t)v21);
            goto L_b15;
        }
    }
    return 0;
}

void sub_142e19640(struct s_142e19640_0 *a1)
{
    struct s_142e19640_32 *v1;
    struct s_142e19640_34 *v2;
    struct s_142e19640_33 *v3;
    void *v4;
    uint32_t v5;
    uint64_t local_18;

    v1 = (struct s_142e19640_32 *)sub_1450718b0(((struct s_1400016d0_33 *)(*(uint64_u *)&g_14ab56e38)), 1);
    if (v1 == NULL) {
        v2 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abbe8c8));
        sub_144ec2d60(((struct s_14006d010_1 *)(sub_144ec2d10(*(uint32_u *)(v2->f0x0_64 + (a1->f0x200_32 & 0x1ffff) * v2->f0x8_32 + 156))))); return;
    }
    v3 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abbe8c8));
    v4 = ((char *)((void *)v1)) + ((uint64_t)(uint32_t)sub_140bed810(*(uint8_t *)(v3->f0x0_64 + (a1->f0x200_32 & 0x1ffff) * v3->f0x8_32 + 250)) << 2);
    sub_14501bda0(v1->f0x308_64, v1->f0x2a45_8, &local_18, *(uint16_u *)(((char *)(v4)) + 0x2a50), *(uint8_t *)(((char *)(v4)) + 0x2a52));
    v5 = *(uint32_u *)&g_14a9b3f50;
    sub_144db8640(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(local_18))))), 0, v5); return;
}

void sub_142e19710(struct s_142e19710_0 *a1)
{
    struct s_142e19710_32 *v1;
    struct s_142e19710_34 *v2;
    struct s_142e19710_33 *v3;
    void *v4;
    uint32_t v5;
    uint64_t local_18;

    v1 = (struct s_142e19710_32 *)sub_1450718b0(((struct s_1400016d0_33 *)(*(uint64_u *)&g_14ab56e38)), 1);
    if (v1 == NULL) {
        v2 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abbe8c8));
        sub_144ec2f00(((struct s_14006d010_1 *)(sub_144ec2d10(*(uint32_u *)(v2->f0x0_64 + (a1->f0x200_32 & 0x1ffff) * v2->f0x8_32 + 156))))); return;
    }
    v3 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abbe8c8));
    v4 = ((char *)((void *)v1)) + ((uint64_t)(uint32_t)sub_140bed7f0(*(uint8_t *)(v3->f0x0_64 + (a1->f0x200_32 & 0x1ffff) * v3->f0x8_32 + 250)) << 2);
    sub_14501bda0(v1->f0x308_64, v1->f0x2a45_8, &local_18, *(uint16_u *)(((char *)(v4)) + 0x2a50), *(uint8_t *)(((char *)(v4)) + 0x2a52));
    v5 = *(uint32_u *)&g_14a9b3f50;
    sub_144db8640(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(local_18))))), 0, v5); return;
}

int32_t sub_142e197e0(struct s_142e197e0_0 *a1)
{
    uint64_t rdi;
    uint32_t v1, v2, v4, v5, v12, v14;
    struct s_142e197e0_32 *v3;
    void *v6, *v7;
    struct s_142e197e0_33 *v8;
    uint128_t v9, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32,
        v33, v34;
    bool v10;
    struct s_142e197e0_34 *v11;
    struct s_142e197e0_35 *v13;
    struct s_144eb41a0_0 *v15;
    uint32_t local_94;
    uint32_t local_90;
    uint32_t local_8c;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    if (__builtin_expect(!!(((uint32_t)a1->f0x204_16 & 0x808) == 0), 1)) {
        return 0;
    }
    v1 = a1->f0x200_32;
    v2 = (rdi & 0xffffffffffffff00) | 1;
    if (v1 == 0x1ffff) {
        return v2;
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
    v4 = v1 & 0x1ffff;
    v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
    if ((~v5 & v3->f0x30_32) != 0) {
        return v2;
    }
    if ((v5 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return v2;
    }
    v6 = (void *)v3->f0x0_64;
    if (v6 == NULL) {
        return v2;
    }
    v7 = ((char *)(v6)) + v4 * v3->f0x8_32;
    v8 = (struct s_142e197e0_33 *)sub_144e24670(*(uint32_u *)(((char *)(v7)) + 156));
    if (v8 == NULL) {
        return v2;
    }
    ((void (*)(FD_ANYARGS))sub_142e18010)(a1,   &v9);
    v10 = f32_unordered(as_f32((uint32_t)v9), 0.0f);
    if (!f32_lessgreater(as_f32((uint32_t)v9), 0.0f) && !v10) {
        return 0;
    }
    v11 = (struct s_142e197e0_34 *)sub_144f584d0(v8->f0x130_32, v8->f0x1c8_64);
    if (v11 == NULL || v11->f0x30_8 != 1) {
        return v2;
    }
    v12 = v11->f0x50_32;
    if (v12 == 0x1ffff) {
        return v2;
    }
    v13 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abbe8c8));
    v14 = *(uint32_u *)(v13->f0x28_64 + ((uint64_t)(v12 & 0x1ffff) << 2));
    if ((~v14 & v13->f0x30_32) != 0) {
        return v2;
    }
    if ((v14 & 0x7fe0000) != (v12 & 0xfffe0000) || v13->f0x0_64 == 0) {
        return v2;
    }
    v15 = (struct s_144eb41a0_0 *)sub_144f8cb60(v12);
    if (v15 == NULL) {
        return v2;
    }
    local_88 = *(uint128_t *)(((char *)((void *)v15)) + 112);
    sub_144dc3790(&local_88, &local_68);
    VCALL(v7, 138)(v7, &local_78, 0);
    v16 = local_68;
    v17 = v_fsub32x4(v16, local_78);
    v18 = v_shuffle32x4(v_fmul32x4(v17, v17), 0, 0, 1, 2, 7);
    v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
    v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
    v21 = rsqrtps(v20);
    v22 = *(uint128_t *)(((char *)(v7)) + 80);
    v23 = v_shuffle32x4(v_fmul32x4(v22, v22), 0, 0, 1, 2, 7);
    v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
    v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
    v26 = rsqrtps(v25);
    v27 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v_fcmp_olt32x4(0, v20) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v21, v21), v20), u128(0x3f0000003f000000, 0x3f0000003f000000)), v21, v21), v17), v22), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v26, v26), v25), u128(0x3f0000003f000000, 0x3f0000003f000000)), v26, v26)), 0, 0, 1, 2, 7);
    v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
    if (0.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7)))) {
        return ((uint64_t)&local_68 & 0xffffffffffffff00) | 1;
    }
    v29 = *(uint128_t *)(((char *)(v7)) + 112);
    v30 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v29, v29, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v31 = v_fmul32x4(v_fadd32x4(v16, v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v30, v30, 1, 3)), 0x4200000042000000, v_fneg32x4(v29))), *(uint128_u *)(((char *)(v7)) + 64));
    local_8c = 0;
    local_90 = 0;
    local_94 = 0;
    v32 = v_shuffle32x4(v31, 0, 0, 1, 2, 7);
    v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
    v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
    sub_144fe3300(((struct s_1400016d0_33 *)(v7)), &local_8c, &local_94);
    sub_144fe3300(v15, &local_90, &local_94);
    return ((uint64_t)&local_8c & 0xffffffffffffff00) | (uint8_t)(f32_max_x86(as_f32((uint32_t)(v34 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v34)) > (as_f32(local_90) + as_f32(local_8c)) * 0.9f);
}

int8_t sub_142e19a90(struct s_142e19a90_0 *a1, void *a2)
{
    struct s_142e19a90_32 *v1;
    uint32_t v2, v5, v6, v11;
    struct s_142e19a90_34 *v3;
    struct s_142e19a90_33 *v4;
    struct s_142e19a90_35 *v7;
    void *v8;
    struct s_142e19a90_36 *v9;
    float v10, v16, v17, v19, v22, v23;
    struct s_144e40a00_0 *v12;
    uint128_t v13, v14, v15, v18, v20, v21;
    uint128_t local_38;

    v1 = ((struct s_140001440_32 *)(*(ptr_u *)&g_14ab56e38));
    v2 = a1->f0x200_32;
    if (v2 == 0x1ffff) {
        v3 = NULL;
    } else {
        v4 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
        v5 = v2 & 0x1ffff;
        v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
        if ((~v6 & v4->f0x30_32) != 0) {
            v3 = NULL;
        } else if ((v6 & 0x7fe0000) != (v2 & 0xfffe0000)) {
            v3 = NULL;
        } else {
            v3 = (struct s_142e19a90_34 *)(v5 * v4->f0x8_32 + v4->f0x0_64);
        }
    }
    v7 = (struct s_142e19a90_35 *)sub_144da10f0(v1->f0x9c_32);
    if (v7 == NULL) {
        return 0;
    }
    v8 = (void *)sub_144f3ea40(((struct class_146628a10 *)(v7->f0x650_64)), 156);
    if (v8 == NULL) {
        return 0;
    }
    v9 = (struct s_142e19a90_36 *)VCALL(v8, 144)(v8);
    if (v9 == NULL) {
        return 0;
    }
    if (v9->f0x11f3_8 != 1) {
        return 0;
    }
    v10 = v9->f0x11cc_f32;
    if (0.0f > v10) {
        return 0;
    }
    v11 = v9->f0x11c8_32;
    if (v11 == 1) {
        v12 = (struct s_144e40a00_0 *)(uint64_t)v11;
        *(float_u *)a2 = v10;
        return 1;
    }
    if (!(v11 == 3)) {
        if (v11 != 2) {
            return 0;
        }
        v12 = (struct s_144e40a00_0 *)sub_1450bb780(v3->f0x9c_32);
        if (v12 == NULL) {
            v19 = 0.0f;
        } else {
            ((void (*)(FD_ANYARGS))sub_144e40a00)(v12, &local_38,   &v12);
            v20 = local_38;
            v21 = v_fmul32x4(v20, v20);
            v22 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7)));
            v23 = as_f32(rsqrtss(as_u32(v22)));
            v19 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v22), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v23 * v23 * v22, -0.5f, 0.5f), v23, v23) * v22), 0, 32)));
        }
        if (!(v19 > v10)) {
            return 0;
        }
    } else {
        v12 = (struct s_144e40a00_0 *)sub_1450bb780(v3->f0x9c_32);
        if (v12 == NULL) {
            v13 = 0;
        } else {
            ((void (*)(FD_ANYARGS))sub_144e40a00)(v12, &local_38,   &v12);
            v14 = local_38;
            v15 = v_fmul32x4(v14, v14);
            v16 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7)));
            v17 = as_f32(rsqrtss(as_u32(v16)));
            v13 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v16), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v17 * v17 * v16, -0.5f, 0.5f), v17, v17) * v16), 0, 32);
        }
        if (!(0.5f > as_f32((uint32_t)(insert128(v13, as_u32(as_f32((uint32_t)v13) - v10), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))))) {
            if (!(v10 > as_f32((uint32_t)v13))) {
                return 0;
            }
        } else {
            ((void (*)(FD_ANYARGS))sub_142e19640)(a1,   &v12,   &v18);
            if (!(0.25f > as_f32((uint32_t)v18))) {
                return 0;
            }
        }
    }
    *(float_u *)a2 = v10;
    return 1;
}

int8_t sub_142e19cb0(struct s_142e19cb0_0 *a1, void *a2)
{
    uint32_t v1, v3, v4, v6;
    struct s_142e19cb0_32 *v2;
    void *v5, *v7, *v8;
    uint128_t v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v26, v27;
    float v25;
    uint32_t local_7c;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    v1 = a1->f0x0_32;
    if (v1 == 0x1ffff) {
        return 0;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0 || (v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return 0;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 == NULL) {
        return 0;
    }
    v6 = v2->f0x8_32;
    v7 = ((char *)(v5)) + v3 * v6;
    v8 = ((char *)(v5)) + (a1->f0x200_32 & 0x1ffff) * v6;
    VCALL(v8, 138)(v8, &local_68, 0);
    VCALL(v7, 138)(v7, &local_58, 0);
    VCALL(v7, 142)(v7, &local_78, 0);
    local_7c = 0;
    if ((uint8_t)sub_142e19fe0(a1->f0x0_32, a1->f0x200_32, &local_7c) == 0) {
        a1->f0x20a_8 = 0;
        v9 = local_68;
        v10 = local_58;
        v11 = v_fsub32x4(v10, v9);
        v12 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
        v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
        v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
        v15 = rsqrtps(v14);
        v16 = *(uint128_t *)(((char *)(v7)) + 64);
        v17 = a1->f0x24_32;
        v18 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v16, v11), v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v15, v15), v14), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v15, v15)), 0, 0, 1, 2, 7);
        v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
        v20 = (uint128_t)as_u32(a1->f0x20_f32 + as_f32(local_7c));
        v21 = v_shuffle32x4(v20, v20, 0, 0, 0, 0);
        v22 = local_78;
        if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7)), 0) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            v23 = v_fmul32x4(v21, v16);
        } else {
            v23 = v_fmuladd32x4(v_fneg32x4(v21), v16, u128(0x8000000080000000, 0x8000000080000000));
        }
        v24 = v_fadd32x4(v_fmuladd32x4(v22, v_shuffle32x4(v17, v17, 0, 0, 0, 0), v10), v23);
    } else {
        a1->f0x20a_8 = 1;
        v25 = a1->f0x24_f32 + -2.0f;
        VCALL(v7, 138)(v7, &local_48, 1);
        v22 = local_78;
        v9 = local_68;
        v24 = v_fmuladd32x4(v22, v_shuffle32x4((uint128_t)as_u32(v25), (uint128_t)as_u32(v25), 0, 0, 0, 0), local_48);
    }
    v26 = v_fmul32x4(v_fsub32x4(v9, v24), v22);
    v27 = sub_141991a60(((struct s_1400016d0_33 *)(v7)), v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7)), a1->f0x8_32);
    *(uint32_u *)a2 = v27;
    return 1;
}

int8_t sub_142e19ed0(uint32_t a1, void *a2)
{
    struct s_142e19ed0_32 *v1;
    void *v2, *v3;
    uint32_t v4, v7, v8;
    struct s_142e19ed0_33 *v5;
    struct s_142e19ed0_34 *v6;

    v1 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
    v2 = (void *)v1->f0x0_64;
    v3 = (void *)v1->f0x28_64;
    v4 = v1->f0x30_32;
    v5 = (struct s_142e19ed0_33 *)sub_144e24670(*(uint32_u *)(((char *)(v2)) + (a1 & 0x1ffff) * v1->f0x8_32 + 156));
    if (v5 == NULL) {
        return 0;
    }
    v6 = (struct s_142e19ed0_34 *)sub_144f584d0(v5->f0x130_32, v5->f0x1c8_64);
    if (v6 == NULL) {
        return 0;
    }
    if (v6->f0x30_8 != 1) {
        return 0;
    }
    v7 = v6->f0x50_32;
    if (v7 != 0x1ffff) {
        v8 = *(uint32_u *)(((char *)(v3)) + ((uint64_t)(v7 & 0x1ffff) << 2));
        if ((~v8 & v4) == 0 && ((v2 == NULL) | ((v8 & 0x7fe0000) != (v7 & 0xfffe0000))) == 0) {
            *(uint32_u *)a2 = v6->f0x38_32;
            return 1;
        }
    }
    return 0;
}

int8_t sub_142e19f80(uint32_t a1, void *a2)
{
    struct s_142e19f80_32 *v1;
    float v2;
    uint8_t local_1d[1];
    uint8_t local_1c[4];

    v1 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abbe8c8));
    v2 = *(float_u *)a2;
    sub_1451bece0(((struct s_1400016d0_33 *)((a1 & 0x1ffff) * v1->f0x8_32 + v1->f0x0_64)), a2, 1, 1, ((uint64_t)(local_1d)), 0, ((uint64_t)(local_1c)));
    return v2 > *(float_u *)a2;
}

int8_t sub_142e19fe0(uint32_t a1, uint32_t a2, void *a3)
{
    struct s_142e19fe0_33 *v1;
    struct s_142e19fe0_32 *v2;
    uint32_t v3, v4, v6, v7, v8;
    struct s_142e19fe0_34 *v5;
    void *v9, *v10;
    uint128_t v11;
    uint8_t v12;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    if (a2 == 0x1ffff) {
        v1 = NULL;
    } else {
        v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
        v3 = a2 & 0x1ffff;
        v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
        if ((~v4 & v2->f0x30_32) != 0) {
            v1 = NULL;
        } else if ((v4 & 0x7fe0000) != (a2 & 0xfffe0000)) {
            v1 = NULL;
        } else {
            v1 = (struct s_142e19fe0_33 *)(v3 * v2->f0x8_32 + v2->f0x0_64);
        }
    }
    if (a1 == 0x1ffff) {
        return 0;
    }
    v5 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
    v6 = a1 & 0x1ffff;
    v7 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2));
    v8 = ~v7 & v5->f0x30_32;
    if (v8 == 0 && (v7 & 0x7fe0000) == (a1 & 0xfffe0000)) {
        v9 = (void *)v5->f0x0_64;
        if (((v1 == NULL) | (v9 == NULL)) == 0) {
            v10 = ((char *)(v9)) + v6 * v5->f0x8_32;
            VCALL(v1, 138)(v1, &local_58, 0, v8);
            VCALL(v10, 138)(v10, &local_68, 0);
            VCALL(v10, 142)(v10, &local_78, 0);
            v11 = sub_142e1a160(((struct s_1400016d0_33 *)(v10)), v1);
            *(uint32_u *)a3 = v11;
            local_88 = local_58;
            local_98 = local_78;
            local_a8 = local_68;
            v12 = as_f32((uint32_t)v11) * as_f32((uint32_t)v11) > as_f32((uint32_t)sub_1453d2850(&local_a8, &local_98, &local_88));
            return v12;
        }
    }
    return 0;
}

float sub_142e1a160(struct s_144eb41a0_0 *a1, struct s_144eb41a0_0 *a2)
{
    uint8_t local_28[4];
    uint32_t local_24;
    uint8_t local_20[4];
    uint32_t local_1c;

    sub_144fe3300(a1, &local_24, local_28);
    sub_144fe3300(a2, &local_1c, local_20);
    return as_f32(local_24) + as_f32(local_1c);
}

void sub_142e1a1b0(struct s_142e1a1b0_0 *a1)
{
    uint32_t v1, v3, v4, v8;
    struct s_142e1a1b0_32 *v2;
    void *v5, *v7;
    struct s_142e1a1b0_33 *v6;

    v1 = a1->f0x200_32;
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
    v6 = (struct s_142e1a1b0_33 *)sub_144e24670(*(uint32_u *)(((char *)(v5)) + v3 * v2->f0x8_32 + 156));
    if (v6 == NULL) {
        return;
    }
    if ((uint8_t)sub_144eb5740(v6->f0x5d0_16, v6->f0x5d8_16) == 0) {
        return;
    }
    v7 = ((char *)((void *)v6)) + ((int64_t)(int16_t)v6->f0x6e8_16 << 3);
    if (*(uint16_u *)(((char *)(v7)) + 1488) == 0xffff) {
        v8 = 0;
    } else {
        v8 = *(int8_t *)(((char *)(v7)) + 1494);
    }
    a1->f0x34_32 = v8;
    return;
}

void sub_142e1a270(struct s_141a7b4d0_0 *a1, uint32_t a2)
{
    sub_141a7b4d0(a1, a2, 1); return;
}

int32_t sub_142e1a280(struct s_142e1a280_0 *a1)
{
    uint32_t v1;

    if (a1->f0xc4_32 < 4097) {
        v1 = 0;
    } else {
        v1 = a1->f0x40c8_32;
    }
    return v1;
}

void sub_142e1a2a0(uint32_t a1, void *a2)
{
    struct s_142e1a2a0_32 *v1;
    uint32_t v2, v3, v4;
    void *v5, *v6;
    uint128_t local_48;
    uint128_t local_38;

    if (a1 == 0x1ffff) {
        *(uint128_t *)a2 = 0;
        return;
    }
    v1 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
    v2 = a1 & 0x1ffff;
    v3 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2));
    v4 = ~v3 & v1->f0x30_32;
    if (v4 == 0) {
        if ((v3 & 0x7fe0000) == (a1 & 0xfffe0000)) {
            v5 = (void *)v1->f0x0_64;
            if (v5 != NULL) {
                v6 = ((char *)(v5)) + v2 * v1->f0x8_32;
                VCALL(v6, 138)(v6, &local_38, 1, v4);
                VCALL(v6, 142)(v6, &local_48, 0);
                *(uint128_t *)a2 = v_fmuladd32x4(local_48, u128(0xc0000000c0000000, 0xc0000000c0000000), local_38);
                return;
            }
        }
    }
    *(uint128_t *)a2 = 0;
    return;
}

void sub_142e1a360(struct s_142e1a360_0 *a1, void *a2)
{
    uint32_t v1;
    struct s_142e1a360_32 *v2;
    struct s_142e1a360_33 *v3;
    struct s_142e1a360_34 *v4;
    struct s_142e1a360_37 *v5;
    struct s_142e1a360_36 *v6, *v9, *v10;
    void *v7, *v8;
    uint128_t v11, v12, v13, v14, v20, v21, v22, v23, v24, v25, v26;
    int16_t v15, v16, v17, v18;
    uint64_t v19;
    uint8_t local_70[6];

    v1 = a1->f0x9c_32;
    v2 = (struct s_142e1a360_32 *)sub_1450572a0(v1);
    if (a1->f0xfa_8 != 5) {
        return;
    }
    if (v2 != NULL && (v2->f0x10_8 & 4) != 0) {
        return;
    }
    v3 = (struct s_142e1a360_33 *)sub_144e25990(v1);
    if (v3 == NULL) {
        return;
    }
    v4 = (struct s_142e1a360_34 *)v3->f0x18_64;
    if (v4 == NULL) {
        v5 = (struct s_142e1a360_37 *)a1->f0x20_64;
        if (v5 != NULL) {
            *(uint128_t *)a2 = *(uint128_t *)(((char *)((void *)v5)) + 48);
            *(uint128_t *)(((char *)(a2)) + 16) = *(uint128_t *)(((char *)((void *)v5)) + 64);
        }
    } else {
        v6 = ((struct s_142e1a360_36 *)(*(ptr_u *)(v4->f0x8_64 + 32)));
        if (v6 == NULL) {
            return;
        }
        v7 = *(ptr_u *)v6->f0x70_64;
        if (v7 == NULL) {
            return;
        }
        *(uint128_t *)a2 = *(uint128_t *)(((char *)(v7)) + 48);
        v8 = ((char *)(a2)) + 16;
        *(uint128_t *)v8 = *(uint128_t *)(((char *)(v7)) + 32);
        sub_144e25ab0(v4, ((struct s_1402c5990_0 *)(local_70)), (uint32_t)*(int16_u *)(*(uint64_u *)*(uint64_u *)(a1->f0x20_64 + 248) + 896));
        if (*(uint32_u *)local_70 != 0) {
            v9 = ((struct s_142e1a360_36 *)(*(ptr_u *)(v4->f0x8_64 + 32)));
            if (v9 != NULL) {
                if (v9->f0x10_8 != 6) {
                    v10 = v9;
                    v11 = 0x3f800000;
                    v12 = 0;
                    v13 = 0x3f80000000000000;
                    v14 = u128(0x3f800000, 0x0);
                } else {
                    v15 = *(uint16_u *)&local_70[4];
                    if (v15 != 0xfffe) {
                        v16 = (uint16_t)sub_1403dc2f0(v4, v15);
                        if (v16 == 0xffff || v16 >= v9->f0x9a_16) goto L_b20;
                        v10 = ((struct s_142e1a360_36 *)(*(ptr_u *)(v9->f0x70_64 + ((uint64_t)v16 << 3))));
                        if (v10 == NULL) goto L_b20;
                        v9 = ((struct s_142e1a360_36 *)(*(ptr_u *)(v4->f0x8_64 + 32)));
                        if (v9 == NULL) {
                            v11 = 0x3f800000;
                            v12 = 0;
                            v13 = 0x3f80000000000000;
                            v14 = u128(0x3f800000, 0x0);
                            goto L_b19;
                        }
                        if (v9->f0x10_8 != 6) {
                            v11 = 0x3f800000;
                            v12 = 0;
                            v13 = 0x3f80000000000000;
                            v14 = u128(0x3f800000, 0x0);
                            goto L_b19;
                        }
                    } else {
                        v10 = v9;
                    }
                    v17 = *(uint16_u *)&local_70[4];
                    if (v17 == 0xfffe) {
                        v11 = 0x3f800000;
                        v12 = 0;
                        v13 = 0x3f80000000000000;
                        v14 = u128(0x3f800000, 0x0);
                    } else {
                        v18 = (uint16_t)sub_1403dc2f0(v4, v17);
                        if (v18 == 0xffff || v18 >= v9->f0x9a_16) {
                            v11 = 0x3f800000;
                            v12 = 0;
                            v13 = 0x3f80000000000000;
                            v14 = u128(0x3f800000, 0x0);
                        } else {
                            v19 = v9->f0x78_64 + ((uint32_t)v18 << 6);
                            v11 = *(uint128_t *)v19;
                            v12 = *(uint128_t *)(v19 + 48);
                            v13 = *(uint128_t *)(v19 + 16);
                            v14 = *(uint128_t *)(v19 + 32);
                        }
                    }
                }
            L_b19:
                v20 = v10->f0x30_32;
                v21 = v10->f0x34_32;
                v22 = v10->f0x38_32;
                *(uint128_t *)a2 = v_fmin_x86_32x4(v_fmuladd32x4(v14, v_shuffle32x4(v22, v22, 0, 0, 0, 0), v_fmuladd32x4(v13, v_shuffle32x4(v21, v21, 0, 0, 0, 0), v_fmuladd32x4(v11, v_shuffle32x4(v20, v20, 0, 0, 0, 0), v12))), *(uint128_u *)a2);
                v23 = v10->f0x20_32;
                v24 = v10->f0x24_32;
                v25 = v10->f0x28_32;
                *(uint128_t *)v8 = v_fmax_x86_32x4(v_fmuladd32x4(v14, v_shuffle32x4(v25, v25, 0, 0, 0, 0), v_fmuladd32x4(v13, v_shuffle32x4(v24, v24, 0, 0, 0, 0), v_fmuladd32x4(v11, v_shuffle32x4(v23, v23, 0, 0, 0, 0), v12))), *(uint128_u *)v8);
            }
        }
    L_b20:
        v26 = v_fadd32x4(*(uint128_t *)a2, u128(0xbf00000080000000, 0xbf000000bf000000));
        *(uint128_t *)v8 = v_fadd32x4(*(uint128_t *)v8, u128(0x3f00000000000000, 0x3f0000003f000000));
        *(uint128_t *)a2 = v26;
    }
    return;
}

uint64_t sub_142e1a5d0(struct s_140885620_0 *a1, struct s_142e1a5d0_1 *a2)
{
    uint128_t v1, v2;
    uint64_t v3;
    float v4;
    struct s_1453f15c0_0 *v5;

    v1 = sub_14505a210(a1, a2);
    v2 = sub_140885620(a1, a2->f0x9c_32);
    v3 = sub_14505a1d0(a2->f0x9c_32);
    if (v3 == 0) {
        v4 = as_f32((uint32_t)sub_1453f15c0(((struct s_140303700_1 *)(&g_14a1e85d4)), v1));
        v5 = (struct s_1453f15c0_0 *)&g_14a1e85e4;
    } else {
        v4 = as_f32((uint32_t)sub_1453f15c0(((struct s_140303700_1 *)(v3 + 96)), v1));
        v5 = (struct s_1453f15c0_0 *)(v3 + 112);
    }
    return (uint32_t)f32_to_i64_trunc(as_f32((uint32_t)sub_1453f15c0(v5, v2)) + v4) * 1000;
}

int64_t sub_142e1a680(uint32_t a1)
{
    uint64_t v1, v2;
    uint128_t v3;

    v1 = sub_14505a1d0(a1);
    v2 = v1 != 0 ? v1 + 72 : (uint64_t)&g_14a1e85bc;
    ((uint64_t (*)(FD_ANYARGS))sub_140d55ce0)(*(uint32_u *)v2, *(uint32_u *)(v2 + 4),   &v3);
    return f32_to_i64_trunc(as_f32((uint32_t)v_select32x4(insert128(v3, (uint32_t)-(int32_t)(as_f32((uint32_t)v3) < 0.5f), 0, 32), u128(0x3f0000003f000000, 0x3f0000003f000000), insert128(0x42700000, as_u32(f32_min_x86(60.0f, as_f32((uint32_t)v3))), 0, 32))));
}

uint64_t sub_142e1a6e0(struct s_14505a210_0 *a1, struct s_142e1a6e0_1 *a2)
{
    uint128_t v1, v3, v5;
    uint64_t v2, v6, v7, v8;
    struct s_1453f15c0_0 *v4;
    int32_t v9;

    v1 = sub_14505a210(a1, a2);
    v2 = sub_14505a1d0(a2->f0x9c_32);
    if (v2 == 0) {
        v3 = sub_1453f15c0(((struct s_140303700_1 *)(&g_14a1e86a4)), v1);
        v4 = (struct s_1453f15c0_0 *)&g_14a1e86b4;
    } else {
        v3 = sub_1453f15c0(((struct s_140303700_1 *)(v2 + 288)), v1);
        v4 = (struct s_1453f15c0_0 *)(v2 + 304);
    }
    v5 = sub_1453f15c0(v4, v1);
    v6 = *(uint64_u *)&g_146df5b88;
    v7 = (uint64_t)(uint32_t)v6 * 0x5cdcfaa7 + (v6 >> 32);
    v8 = (uint64_t)(uint32_t)v7 * 0x5cdcfaa7 + (v7 >> 32);
    *(uint64_u *)&g_146df5b88 = v8;
    v9 = (uint32_t)v8 & 0x7fff;
    return ((uint64_t)(uint32_t)v9 & 0xffffffffffffff00) | (uint8_t)(f32_fma((float)v9, (f32_max_x86(as_f32((uint32_t)v3) + 0.01f, as_f32((uint32_t)v5)) - as_f32((uint32_t)v3)) * 3.051851e-5f, as_f32((uint32_t)v3)) > (float)(int32_t)((uint32_t)v7 & 0x7fff) * 3.051851e-5f);
}

uint128_t sub_142e1a7e0(struct s_14505a210_0 *a1, struct s_1406e46c0_1 *a2, float a3)
{
    uint128_t v1, v2, v6;
    float v3, v4, v5;

    ((float (*)(FD_ANYARGS))sub_1406e46c0)(a1, a2,   &v1);
    ((__regs_t (*)(FD_ANYARGS))sub_1406e4760)(a1, a2,   &v2);
    v3 = as_f32((uint32_t)v2) - as_f32((uint32_t)v1);
    v4 = *(float_u *)&g_14a1e83b0;
    if (v3 >= 1e-6f) {
        v5 = (a3 - as_f32((uint32_t)v1)) / v3;
        v6 = (uint128_t)as_u32(f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v5 < 0.0f) & as_u32(f32_min_x86(1.0f, v5))), v4 + -0.1f, 0.1f));
    } else {
        v6 = v_select32x4(insert128(v2, (uint32_t)-(int32_t)(as_f32((uint32_t)v2) <= a3), 0, 32), (uint128_t)as_u32(v4), u128(0x3dcccccd3dcccccd, 0x3dcccccd3dcccccd));
    }
    return v6;
}

void sub_142e1a890(uint32_t a1)
{
    (void)(sub_14505a1d0(a1) == 0);
    return;
}

void sub_142e1a8c0(uint32_t a1)
{
    (void)(sub_14505a1d0(a1) == 0);
    return;
}

void sub_142e1a8f0(uint32_t a1)
{
    (void)(sub_14505a1d0(a1) == 0);
    return;
}

void sub_142e1a920(uint32_t a1)
{
    (void)(sub_14505a1d0(a1) == 0);
    return;
}

void sub_142e1a950(uint32_t a1)
{
    (void)(sub_14505a1d0(a1) == 0);
    return;
}

void sub_142e1a980(struct s_142e1a980_0 *a1)
{
    if (a1->f0x1bc_8 == 1) {
        a1->f0x1bc_8 = 0;
        a1->f0x8_f32 = 0.15f + a1->f0x8_f32;
        a1->f0x10_f32 = 0.15f + a1->f0x10_f32;
    }
    return;
}

void sub_142e1a9b0(struct s_142e1a9b0_0 *a1)
{
    a1->f0x1c0_32 = 2047;
    return;
}

void sub_142e1a9c0(struct s_142e1a9c0_0 *a1)
{
    a1->f0x1c0_32 = *(uint32_u *)&g_14a15e2c0;
    return;
}

void sub_142e1a9d0(uint32_t a1)
{
    if (a1 == 1) {
        sub_1456d83f0(); return;
    }
    return;
}

float sub_142e1a9e0(uint32_t a1)
{
    struct s_142e1a9e0_32 *v1;
    uint32_t v2, v3, v4, v5, v6, v7, v10, v11, v14, v15, v16, v17, v19;
    void *v8, *v12;
    uint128_t v9, v13;
    struct s_142e1a9e0_34 *v18;

    v1 = (struct s_142e1a9e0_32 *)sub_144fe37f0(a1);
    v2 = v1->f0x30_32;
    if (v2 == 0) {
        return 0.0f;
    }
    v3 = v2 - 1;
    v4 = *(uint32_u *)(*(uint64_u *)&g_146dc9d98 + 104);
    v5 = ((v4 >> 16) ^ v4) * 0x85ebca6b;
    v6 = ((v5 >> 13) ^ v5) * 0xc2b2ae35;
    v7 = (v6 >> 16) ^ v6;
    v8 = (void *)v1->f0x38_64;
    v9 = (uint8_t)v7 & 0x7f;
    v10 = v7 >> 7;
    for (;;) {
        v11 = v10 & v3;
        v12 = ((char *)(v8)) + (uint64_t)v11 * 144;
        v13 = *(uint128_t *)v12;
        v14 = movemask8x16(v_eq8x16(v13, v_shuffle8x16(v9, v9, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v14 != 0) {
            v15 = (uint16_t)v14;
            do {
                v16 = ctz32(v15);
                if (*(uint32_u *)(((char *)(v12)) + ((uint64_t)v16 << 3) + 16) != v4) goto continue_142e1aa73;
                v17 = (v11 << 4) | v16;
                if (v17 == -1) {
                    return 0.0f;
                }
                v18 = ((struct s_1405cc510_0 *)(*(ptr_u *)(v1->f0x28_64 + ((uint64_t)*(uint32_u *)(((char *)(v8)) + (uint64_t)(v17 >> 4) * 144 + ((uint64_t)(v16 & 0xf) << 3) + 20) << 3))));
                if (v18 == NULL) {
                    return 0.0f;
                }
                return f32_sqrt(1.0f / v18->f0xec_f32);
            continue_142e1aa73:
                v19 = (v15 - 1) & v15;
                v15 = v19;
            } while (v15 != 0);
        }
        if (movemask8x16(v_select8x16(v13, v_neg8x16(v13), v13) & v_ne8x16(v13, 0)) != 0) break;
        v10 = v11 + 1;
    }
    return 0.0f;
}

float sub_142e1aae0(uint128_t a1, float a2)
{
    float v1;

    v1 = f32_fma(as_f32((uint32_t)a1), -0.016666668f, 1.0f);
    return as_f32((uint32_t)(~insert128(a1, (uint32_t)-(int32_t)(v1 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v1)), 0, 32))) * a2;
}

uint128_t sub_142e1ab10(uint128_t a1)
{
    float v1;

    v1 = as_f32((uint32_t)a1) * 0.00018181818f;
    return v_select32x4(insert128(a1, (uint32_t)-(int32_t)(v1 < 0.0f), 0, 32), u128(0x4248000042480000, 0x4248000042480000), insert128(0x42480000, as_u32(f32_fma(-f32_min_x86(1.0f, v1), 50.0f, 50.0f)), 0, 32));
}

float sub_142e1ab50(uint32_t a1, float a2, float a3)
{
    struct s_142e1ab50_32 *v1;
    uint32_t v2, v3, v4, v5, v6, v7, v10, v11, v14, v15, v16, v17, v26, v27;
    void *v8, *v12;
    uint128_t v9, v13, v22, v23, v25;
    struct s_142e1ab50_34 *v18;
    struct s_142e1ab50_35 *v19;
    float v20, v24;
    struct s_142e1ab50_36 *v21;

    v1 = (struct s_142e1ab50_32 *)sub_144fe37f0(a1);
    v2 = v1->f0x30_32;
    if (v2 == 0) {
        return 0.0f;
    }
    v3 = v2 - 1;
    v4 = *(uint32_u *)(*(uint64_u *)&g_146dc9d98 + 104);
    v5 = ((v4 >> 16) ^ v4) * 0x85ebca6b;
    v6 = ((v5 >> 13) ^ v5) * 0xc2b2ae35;
    v7 = (v6 >> 16) ^ v6;
    v8 = (void *)v1->f0x38_64;
    v9 = (uint8_t)v7 & 0x7f;
    v10 = v7 >> 7;
    for (;;) {
        v11 = v10 & v3;
        v12 = ((char *)(v8)) + (uint64_t)v11 * 144;
        v13 = *(uint128_t *)v12;
        v14 = movemask8x16(v_eq8x16(v13, v_shuffle8x16(v9, v9, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v14 != 0) {
            v15 = (uint16_t)v14;
            do {
                v16 = ctz32(v15);
                if (*(uint32_u *)(((char *)(v12)) + ((uint64_t)v16 << 3) + 16) != v4) goto continue_142e1ac19;
                v17 = (v11 << 4) | v16;
                if (v17 == -1) {
                    return 0.0f;
                }
                v18 = ((struct s_1405cc510_0 *)(*(ptr_u *)(v1->f0x28_64 + ((uint64_t)*(uint32_u *)(((char *)(v8)) + (uint64_t)(v17 >> 4) * 144 + ((uint64_t)(v16 & 0xf) << 3) + 20) << 3))));
                if (v18 == NULL) {
                    return 0.0f;
                }
                v19 = (struct s_142e1ab50_35 *)sub_145056860(a1);
                v20 = v18->f0xec_f32;
                v21 = (struct s_142e1ab50_36 *)v19->f0x18_64;
                v22 = insert128(0x3f800000, as_u32(f32_sqrt(1.0f / v20)), 0, 32);
                if (v21 == NULL) {
                    v23 = sub_1424e5ad0(((struct s_1424e5910_0 *)(((char *)((void *)v19)) + 16)));
                    v20 = v18->f0xec_f32;
                } else {
                    ((__regs_t (*)(FD_ANYARGS))sub_1453816e0)(v19->f0x8c_f32 * v21->f0x9c_f32,   &v23);
                }
                v24 = f32_sqrt(v20 * (a2 * 9.8f * as_f32((uint32_t)as_u128(sinf(a3 * 0.017453292f)))));
                v25 = v_select32x4(insert128(0x3f800000, (uint32_t)-(int32_t)(1.0f < v24), 0, 32), v23, v22);
                return as_f32((uint32_t)v25) * v24;
            continue_142e1ac19:
                v26 = (v15 - 1) & v15;
                v15 = v26;
            } while (v15 != 0);
        }
        if (movemask8x16(v_select8x16(v13, v_neg8x16(v13), v13) & v_ne8x16(v13, 0)) != 0) {
            v27 = 0;
            break;
        }
        v10 = v11 + 1;
    }
    return as_f32(v27);
}

void sub_142e1ad30(void *a1, struct s_140a14430_0 *a2, void *a3, struct s_142e1ad30_3 *a4, uint32_t a5, uint32_t a6)
{
    float v1, v46, v75;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40,
        v41, v42, v43, v44, v45, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60,
        v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v76, v77, v78, v79, v80,
        v81, v82, v83, v84, v85, v86, v87, v88, v89, v90, v91, v92, v93, v94, v95, v96, v97, v98, v99,
        v100, v101, v102;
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
    uint128_t local_d8;

    v1 = as_f32(a6);
    *(uint128_t *)a1 = *(uint128_t *)a3;
    local_f8 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    sub_144dc3790(&local_f8, &local_d8);
    v2 = *(uint128_t *)(((char *)((void *)a2)) + 80);
    v3 = local_d8;
    v4 = *(uint128_t *)a3;
    v5 = a4->f0x0_32;
    v6 = a4->f0x4_32;
    v7 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    v10 = rsqrtps(v9);
    v11 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v10, v10), v9), u128(0x3f0000003f000000, 0x3f0000003f000000)), v10, v10), v2);
    v12 = v_fmul32x4(v11, v11);
    v13 = (uint32_t)v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
    v14 = v_shuffle32x4(v13, v13, 0, 0, 0, 0);
    v15 = rsqrtps(v14);
    v16 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v15, v15), v14), u128(0x3f0000003f000000, 0x3f0000003f000000)), v15, v15), v11);
    v17 = v_fsub32x4(v4, v3);
    v18 = *(uint128_t *)a4;
    v19 = v_fmul32x4(v17, v17);
    local_158 = v16;
    local_118 = v18;
    v20 = (uint32_t)v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
    v21 = v_shuffle32x4(v20, v20, 0, 0, 0, 0);
    v22 = rsqrtps(v21);
    local_108 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v21), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v22, v22), v21), u128(0x3f0000003f000000, 0x3f0000003f000000)), v22, v22), v17), v16);
    sub_142e1b440(&local_e8, &local_108, &local_118);
    v23 = v_fmuladd32x4(u128(0x3e4cccd03e4cccd0, 0x3e4cccd03e4cccd0), local_e8, u128(0x3f8000003f800000, 0x3f8000003f800000));
    ((uint128_t (*)(FD_ANYARGS))sub_140a14430)(a2, &local_108, v1 * 0.9f,   &v24);
    v25 = (uint32_t)v24;
    v26 = v_shuffle32x4(v25, v25, 0, 0, 0, 0);
    local_128 = v4;
    v27 = v_fmul32x4(v26, v23);
    v28 = v_fmul32x4(v26, v_shuffle32x4(v_shuffle32x4(v6, v6, 0, 0, 0, 0), v_shuffle32x4(v5, v5, 0, 0, 0, 0) ^ u128(0x8000000080000000, 0x8000000080000000), 0, 4, 1, 5));
    v29 = v_fadd32x4(v28, v4);
    v30 = v_fsub32x4(v4, v28);
    v31 = v_fsub32x4(v29, v3);
    local_138 = v29;
    v32 = v_fsub32x4(v30, v3);
    local_148 = v31;
    v33 = v_fmul32x4(v31, v31);
    v34 = (uint32_t)v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
    v35 = v_shuffle32x4(v34, v34, 0, 0, 0, 0);
    v36 = rsqrtps(v35);
    v37 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v36, v36), v35), u128(0x3f0000003f000000, 0x3f0000003f000000)), v36, v36);
    v38 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v35) & v_fmul32x4(v37, v35);
    v39 = v_fmul32x4(v32, v32);
    v40 = (uint32_t)v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7));
    v41 = v_shuffle32x4(v40, v40, 0, 0, 0, 0);
    v42 = rsqrtps(v41);
    v43 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v42, v42), v41), u128(0x3f0000003f000000, 0x3f0000003f000000)), v42, v42);
    v44 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v41) & v_fmul32x4(v43, v41);
    if ((v_fcmp_ole32x4(v26, v44) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        v45 = u128(0xc0000000c0000000, 0xc0000000c0000000);
    } else {
        local_168 = v38;
        local_178 = v27;
        v46 = as_f32((uint32_t)as_u128(acosf(as_f32((uint32_t)v27) / as_f32((uint32_t)v44))));
        v47 = (uint128_t)as_u32(v46 * 0.63661975f);
        v48 = v_shuffle32x4(v47, v47, 0, 0, 0, 0);
        v49 = v_ftosi_rtz32x4(v_fadd32x4(v48, (v48 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
        v50 = v_sitof32x4(v49);
        v51 = v_fmuladd32x4(v50, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v50, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v46), (uint128_t)as_u32(v46), 0, 0, 0, 0)));
        v52 = v_fmul32x4(v51, v51);
        v53 = v_fmuladd32x4(v52, v_fmuladd32x4(v52, v_fmuladd32x4(v52, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v54 = v_fmuladd32x4(v_fmul32x4(v52, v51), v_fmuladd32x4(v52, v_fmuladd32x4(v52, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v51);
        v55 = v49 & u128(0x100000001, 0x100000001);
        v56 = v_select32x4(v_eq32x4(v55, 0), v54, v53);
        v57 = v_select32x4(v_sub32x4(0, v55), v54, v53);
        v58 = v56 ^ u128(0x8000000080000000, 0x8000000080000000);
        v59 = v_fmul32x4(v43, v32 ^ u128(0x8000000080000000, 0x8000000080000000));
        v27 = local_178;
        v60 = v_fmul32x4(v_select32x4(v_eq32x4(v49 & u128(0x200000002, 0x200000002), 0), v56, v58), v59);
        v61 = v_fmul32x4(v_select32x4(v_eq32x4(v_sub32x4(v49, v_eq32x4(v58, v58)) & u128(0x200000002, 0x200000002), 0), v57, v57 ^ u128(0x8000000080000000, 0x8000000080000000)), v59);
        v62 = v_shuffle32x4(v61, v61, 1, 0, 7, 7);
        v63 = v_shuffle32x4(v_fsub32x4(v62, v60), v_fadd32x4(v60, v62), 4, 1, 2, 3);
        v32 = v_fmuladd32x4(v27, v_shuffle32x4(v63, v63, 1, 0, 7, 7), v30);
        v64 = v_fsub32x4(v32, v3);
        v65 = v_fmul32x4(v64, v64);
        v66 = (uint32_t)v_fadd32x4(v_shuffle32x4(v65, v65, 0, 2, 4, 6), v_shuffle32x4(v65, v65, 1, 3, 5, 7));
        v67 = v_shuffle32x4(v66, v66, 0, 0, 0, 0);
        v68 = rsqrtps(v67);
        v69 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v68, v68), v67), u128(0x3f0000003f000000, 0x3f0000003f000000)), v68, v68);
        if (__builtin_expect(!!((v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v67) & v_fcmp_ole32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmul32x4(v69, v67)) & u128(0x8000000080000000, 0x8000000080000000)) == 0), 0)) {
            v45 = u128(0xc0000000c0000000, 0xc0000000c0000000);
        } else {
            v70 = local_158;
            v71 = v_fmul32x4(v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v67), v_fmul32x4(v64, v69), v70), v70);
            v72 = (uint32_t)v_fadd32x4(v_shuffle32x4(v71, v71, 0, 2, 4, 6), v_shuffle32x4(v71, v71, 1, 3, 5, 7));
            v45 = v_shuffle32x4(v72, v72, 0, 0, 0, 0);
        }
        v38 = local_168;
    }
    v73 = v_fcmp_ole32x4(v26, v38);
    if ((v73 & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        v74 = u128(0xc0000000c0000000, 0xc0000000c0000000);
    } else {
        local_178 = v45;
        v75 = as_f32((uint32_t)as_u128(acosf(as_f32((uint32_t)v27) / as_f32((uint32_t)v38))));
        v76 = (uint128_t)as_u32(v75 * -0.63661975f);
        v77 = v_shuffle32x4(v76, v76, 0, 0, 0, 0);
        v78 = v_ftosi_rtz32x4(v_fadd32x4(v77, (v77 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
        v79 = v_sitof32x4(v78);
        v80 = v_fmuladd32x4(v79, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fneg32x4(v_fmuladd32x4(v_fneg32x4(v79), u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v75), (uint128_t)as_u32(v75), 0, 0, 0, 0))));
        v81 = v_fmul32x4(v80, v80);
        v82 = v_fmuladd32x4(v81, v_fmuladd32x4(v81, v_fmuladd32x4(v81, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v83 = v_fmuladd32x4(v_fmul32x4(v81, v80), v_fmuladd32x4(v81, v_fmuladd32x4(v81, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v80);
        v84 = v78 & u128(0x100000001, 0x100000001);
        v85 = v_select32x4(v_eq32x4(v84, 0), v83, v82);
        v86 = v_select32x4(v_sub32x4(0, v84), v83, v82);
        v87 = v_eq32x4(v78 & u128(0x200000002, 0x200000002), 0);
        v88 = v_fmul32x4(v37, local_148 ^ u128(0x8000000080000000, 0x8000000080000000));
        v89 = v_fmul32x4(v_select32x4(v_eq32x4(v_sub32x4(v78, v_eq32x4(v87, v87)) & u128(0x200000002, 0x200000002), 0), v86, v86 ^ u128(0x8000000080000000, 0x8000000080000000)), v88);
        v90 = v_fmul32x4(v_select32x4(v87, v85, v85 ^ u128(0x8000000080000000, 0x8000000080000000)), v88);
        v91 = v_shuffle32x4(v89, v89, 1, 0, 7, 7);
        v92 = v_shuffle32x4(v_fsub32x4(v91, v90), v_fadd32x4(v90, v91), 4, 1, 2, 3);
        v73 = v_fmuladd32x4(v27, v_shuffle32x4(v92, v92, 1, 0, 7, 7), local_138);
        v93 = v_fsub32x4(v73, v3);
        v94 = v_fmul32x4(v93, v93);
        v95 = (uint32_t)v_fadd32x4(v_shuffle32x4(v94, v94, 0, 2, 4, 6), v_shuffle32x4(v94, v94, 1, 3, 5, 7));
        v96 = v_shuffle32x4(v95, v95, 0, 0, 0, 0);
        v97 = rsqrtps(v96);
        v98 = v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v97, v97), v96), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v97, v97);
        if ((v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v96) & v_fcmp_ole32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmul32x4(v98, v96)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            v74 = u128(0xc0000000c0000000, 0xc0000000c0000000);
        } else {
            v99 = local_158;
            v100 = v_fmul32x4(v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v96), v_fmul32x4(v98, v93), v99), v99);
            v101 = (uint32_t)v_fadd32x4(v_shuffle32x4(v100, v100, 0, 2, 4, 6), v_shuffle32x4(v100, v100, 1, 3, 5, 7));
            v74 = v_shuffle32x4(v101, v101, 0, 0, 0, 0);
        }
        v45 = local_178;
    }
    if ((v_fcmp_olt32x4(v45, v74) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        if ((v_fcmp_olt32x4(v74, v45) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            return;
        }
        v73 = v32;
    }
    v102 = v_shuffle32x4(v73, local_128, 0, 1, 6, 7);
    *(uint128_t *)a1 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v102, v102, 0, 1, 6, 4), u128(0xc7000000c4d48000, 0xc7000000c7000000)), u128(0x470000004528c000, 0x4700000047000000));
    return;
}

void sub_142e1b440(void *a1, void *a2, void *a3)
{
    uint128_t v1, v2, v3;

    v2 = *(uint64_u *)a2;
    v1 = *(uint64_u *)a3;
    v3 = v_fmul32x4(v_shuffle64x2(v2, v2, 0, 0), v_shuffle64x2(v1, v1, 0, 0));
    *(uint128_t *)a1 = v_fmuladd32x4(v_fneg32x4(v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7))), u128(0x3f0000003f000000, 0x3f0000003f000000), u128(0x3f0000003f000000, 0x3f0000003f000000));
    return;
}

float sub_142e1b470(void *a1, void *a2, float a3, float a4, uint32_t a5, uint32_t a6)
{
    float v1, v14, v15, v17, v21, v22, v27, v30;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v16, v18, v20, v23, v24, v25, v26, v28,
        v29, v31, v32, v33, v34, v35;
    int32_t v19;
    uint32_t local_ec;
    uint128_t local_e8;
    uint128_t local_d8;
    uint8_t local_c8[16];

    v1 = as_f32(a5);
    local_d8 = *(uint128_t *)a2;
    sub_144dc3790(&local_d8, local_c8);
    v2 = v_shuffle32x4(0, *(uint128_u *)a1, 4, 5, 2, 7);
    v3 = (uint128_t)as_u32(a4);
    v4 = v_shuffle32x4(v3, v3, 0, 0, 0, 0);
    v5 = *(uint32_u *)&local_c8[8];
    v6 = v_shuffle32x4(v5, v5, 0, 0, 0, 0);
    v7 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    v10 = rsqrtps(v9);
    v11 = v_fcmp_olt32x4(0, v9) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v10, v10), v9), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v10, v10), v2);
    v12 = v_fmuladd32x4(v4, v11, u128(0x8000000080000000, 0x8000000080000000));
    local_e8 = v_fmuladd32x4(v_fneg32x4(v11), v4, *(uint128_t *)local_c8);
    v13 = atan2f(v_shuffle32x4(v12, v12, 1, 1, 3, 3), v12);
    v14 = a3 * 0.5f;
    v15 = f32_max_x86(v1, 30.0f);
    local_ec = as_u32(as_f32((uint32_t)v13) * 57.295776f);
    v16 = v4 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v17 = 1.0f / a4;
    v18 = insert128(0x358637bd, (uint32_t)-(int32_t)(1e-6f < as_f32((uint32_t)v16)), 0, 32);
    v19 = 1;
    v20 = 0xff7fffff;
    do {
        v21 = v14 * (float)v19;
        v22 = as_f32((uint32_t)as_u128(fmodf(as_f32((uint32_t)(v18 & insert128(0x3f800000, as_u32(v17 * (v21 * 57.295776f)), 0, 32))) + as_f32(local_ec), 360.0f))) * 0.017453292f;
        v23 = insert128(v16, as_u32(as_f32((uint32_t)v16) * as_f32((uint32_t)as_u128(cosf(v22)))), 0, 32);
        v24 = sinf(v22);
        v25 = v_fadd32x4(v_shuffle32x4(v23, insert128(v16, as_u32(as_f32((uint32_t)v16) * as_f32((uint32_t)v24)), 0, 32), 0, 4, 2, 3), local_e8);
        ((void (*)(FD_ANYARGS))sub_144f46f40)(v25, v_shuffle32x4(v25, v25, 1, 1, 3, 3), __noarg, __noarg,   &v26);
        v27 = v15 + as_f32((uint32_t)v26);
        if (__builtin_expect(!!(v27 > as_f32((uint32_t)v6) || v27 > as_f32(a6)), 0)) {
            v28 = v_fsub32x4(v_shuffle32x4(insert128(v26, as_u32(as_f32((uint32_t)v26) + as_f32(a5)), 0, 32), (uint128_t)as_u32(v27), 0, 4, 2, 3), v6);
            v29 = v_shuffle32x4(v28, v28, 1, 1, 3, 3);
            v30 = as_f32((uint32_t)v29) * -0.025f;
            v31 = v_select32x4(insert128(v29, (uint32_t)-(int32_t)(v30 < 0.0f), 0, 32), u128(0x3f0000003f000000, 0x3f0000003f000000), insert128(0x3f800000, as_u32(f32_fma(-0.5f, f32_min_x86(1.0f, v30), 0.5f)), 0, 32));
            v32 = (uint128_t)as_u32(1.0f / v21);
            v33 = v_fmul32x4(v28, v_shuffle32x4(v32, v32, 0, 0, 0, 0));
            v34 = v_shuffle32x4(v33, v20, 0, 4, 2, 3);
            v35 = v_select32x4(v_fcmp_olt32x4(v34, v_shuffle32x4(v33, v31, 4, 1, 2, 3)), v33, v_shuffle32x4(v34, v31, 4, 1, 2, 3));
            v20 = insert128(v35, as_u32(f32_max_x86(as_f32((uint32_t)v35), as_f32((uint32_t)v_shuffle32x4(v35, v35, 1, 1, 3, 3)))), 0, 32);
        }
        v19 = v19 + 1;
    } while (v19 != 9);
    return as_f32((uint32_t)v20);
}

void sub_142e1b730(void *a1, struct s_142e1b730_1 *a2, struct s_142e1b730_2 *a3, float a4, uint64_t a5, uint64_t a6, uint8_t a7)
{
    void *v1, *v2;
    uint128_t v3, v4, v5, v6, v7;
    struct s_1451eb8a0_0 *v8;
    struct s_142e1b730_32 *v9;
    bool v10;
    uint128_t local_78;

    if (!(a4 > 5.0f)) {
        return;
    }
    if ((a2->f0xc_32 & 0x10) == 0) {
        return;
    }
    v1 = (void *)a6;
    v2 = (void *)a5;
    v3 = v_fmul32x4(v_fadd32x4(*(uint128_u *)a3, *(uint128_u *)a2), u128(0x3f0000003f000000, 0x3f0000003f000000));
    VCALL(v1, 138)(v1, &local_78, 0);
    v4 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(local_78, v3), *(uint128_u *)v2), 0, 0, 1, 2, 7);
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7))) >= 0.0f)) {
        return;
    }
    VCALL(v1, 39)(v1, &local_78);
    v6 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(local_78, v3), *(uint128_u *)v2), 0, 0, 1, 2, 7);
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    if (0.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7)))) {
        v8 = (struct s_1451eb8a0_0 *)sub_144f4a800(a2->f0x14_32);
        if (v8 != NULL) {
            v9 = (struct s_142e1b730_32 *)sub_1453bc1e0(v8, a3->f0x14_32, (uint32_t)(int8_t)a7);
            if (v9 != NULL) {
                v10 = (uint32_t)sub_1451eb740(v8, v9->f0x44_16, v9->f0x4b_8) == 2;
                sub_140ec47a0(a1, 1, v10, 0, 0);
            }
        }
    }
    return;
}

void sub_142e1b890(void *a1, struct s_142e1b890_1 *a2)
{
    uint8_t v1, v7;
    uint32_t v2, v4;
    struct s_14025df30_0 *v3;
    struct s_142e1b890_32 *v5;
    uint64_t v6;

    if ((uint8_t)(a2->f0xfa_8 - 9) > 2) {
        v1 = 0;
    } else {
        v2 = a2->f0x9c_32;
        v3 = (struct s_14025df30_0 *)sub_144f80af0(v2);
        if (v3 == NULL) {
            v4 = v2;
            v1 = 0;
        } else {
            v1 = (uint8_t)sub_14025df30(v3, a2, -1.0f, 0);
            v4 = a2->f0x9c_32;
        }
        v5 = (struct s_142e1b890_32 *)sub_144dd1230(v4);
        if (v5 != NULL) {
            if ((v5->f0x10_8 & 1) == 0) {
                v6 = VCALL(a2, 144)(a2, 1);
                v7 = (uint8_t)v6 ^ 1;
            } else {
                v7 = 0;
            }
            v1 = v1 | v7;
        }
    }
    sub_140ec47a0(a1, 22, v1, 0, 0);
    return;
}

struct class_1463859a0 *class_1463859a0::vf1()
{
    struct class_1463859a0 *v1;

    v1 = (struct class_1463859a0 *)sub_140871a00();
    if (v1 != NULL) {
        ((struct class_146209880 *)((struct class_146209880 *)v1))->ctor();
        v1->vt = ((struct class_1463859a0_vtbl *)((void *)&g_1463859a0));
        v1->f0xa0_64 = this->f0xa0_64;
        v1->f0x10_32 = 488;
        v1->f0xa8_32 = this->f0xa8_32;
    }
    return v1;
}

void sub_142e1b9a0(struct s_142e1b9a0_0 *a1, void *a2)
{
    uint32_t v1;

    *(uint128_t *)a2 = 0;
    if ((int32_t)a1->f0x778_32 >= 2) {
        v1 = a1->f0x774_32;
        *(uint128_t *)a2 = v_fsub32x4(*(uint128_t *)(((char *)((void *)a1)) + ((int64_t)(int32_t)a1->f0x770_32 << 5) + 1584), *(uint128_u *)(((char *)((void *)a1)) + ((int64_t)(int32_t)(v1 != 9 ? v1 + 1 : 0) << 5) + 1584));
    }
    return;
}

int8_t sub_142e1b9f0(struct s_142e1b9f0_0 *a1)
{
    uint32_t v1;
    uint64_t v2;

    v1 = a1->f0x5d8_32;
    if (!((v1 >> 28) & 1)) {
        v2 = sub_142e1ba40(a1);
        if ((!((v1 >> 13) & 1) | (uint8_t)v2) == 0 && (a1->f0x5dc_8 & 0x10) == 0) {
            return a1->f0x5e8_f32 > 10.0f;
        }
    }
    return 0;
}

int8_t sub_142e1ba40(struct s_142e1ba40_0 *a1)
{
    uint8_t v1;
    uint64_t v2, v3;

    if ((a1->f0x5d8_32 & 0x18200000) != 0x8200000) {
        v1 = 0;
    } else {
        v2 = sub_144dc06c0(a1->f0x424_32);
        v3 = sub_144dc06c0(a1->f0x364_32);
        v1 = ((uint32_t)v3 < (uint32_t)v2 ? (uint32_t)v3 : (uint32_t)v2) < 3001;
    }
    return v1;
}

int8_t sub_142e1ba90(uint32_t a1)
{
    return (~a1 & 0x80004000) == 0;
}

int8_t sub_142e1baa0(uint32_t a1)
{
    return (~a1 & 0x40004000) == 0;
}

int32_t sub_142e1bab0(uint32_t a1, uint8_t a2)
{
    uint64_t rax;
    uint32_t v1;

    if (__builtin_expect(!!((a2 & 1) != 0), 0)) {
        if (!((a1 >> 14) & 1)) {
            return (a1 >> 27) & 1;
        }
        v1 = (rax & 0xffffffffffffff00) | 1;
    } else {
        v1 = 0;
    }
    return v1;
}

int8_t sub_142e1bad0(struct s_142e1bad0_0 *a1, uint8_t a2, uint32_t a3)
{
    uint64_t v1;

    v1 = sub_14511b840(a2, a3, 17, 0);
    return (uint8_t)v1 & (((uint8_t)a1->f0x5d8_32 & 4) == 0);
}

int8_t sub_142e1bb00(struct s_142e1bb00_0 *a1, uint8_t a2, uint32_t a3)
{
    uint64_t v1;

    v1 = sub_14511b840(a2, a3, 22, 0);
    return (uint8_t)v1 & (((uint8_t)a1->f0x5d8_32 & 4) == 0);
}

int8_t sub_142e1bb30(uint32_t a1)
{
    if (((((uint8_t)a1 & 0xe) != 0) | ((a1 & 0x2200) == 512)) != 0) {
        return 0;
    }
    return !((a1 >> 22) & 1);
}

int8_t sub_142e1bb60(uint32_t a1, float a2)
{
    uint8_t v1;
    bool v2;
    uint32_t v3;

    if (__builtin_expect(!!((((a1 & 0x400002) != 0) | ((a1 & 0x10000004) == 4)) != 0), 0)) {
        return 0;
    }
    if ((a1 >> 21) & 1) {
        v1 = !((a1 >> 28) & 1);
        v2 = a2 > 5.0f;
        if (__builtin_expect(!!((a1 & 0x10002200) == 512 || (v2 & v1) != 0), 0)) {
            return 0;
        }
    } else if ((a1 & 0x10002200) == 512) {
        return 0;
    }
    v3 = a1 & 0x10000008;
    if ((((a1 & 0x3800000) != 0) | (v3 == 8)) == 0) {
        return !((a1 >> 26) & 1);
    }
    return 0;
}

int8_t sub_142e1bbf0(uint32_t a1)
{
    uint8_t v1;
    uint32_t v2;

    if (a1 == 0) {
        v1 = 0;
    } else {
        v2 = (uint32_t)sub_144dc06c0(a1) - 1001;
        v1 = v2 < 3999;
    }
    return v1;
}

int32_t sub_142e1bc20(struct s_142e1bc20_0 *a1)
{
    struct s_142e1bc20_33 *v1;
    struct s_142e1bc20_34 *v2;

    if (a1->f0x618_8 < 3) {
        return 0;
    }
    if ((a1->f0x5dc_8 & 4) == 0) {
        return 0;
    }
    v1 = (struct s_142e1bc20_33 *)sub_144dd7540(*(uint32_u *)(a1->f0xa8_64 + 156));
    if (v1 != NULL) {
        v2 = (struct s_142e1bc20_34 *)v1->f0x898_64;
        if (v2 != NULL) {
            if ((uint8_t)sub_14522b460(v2->f0x30_8, v2->f0x9c_32) != 0) {
                return sub_144dc2180(v2->f0x30_8, v2->f0x9c_32);
            }
        }
    }
    return 0;
}

int32_t sub_142e1bc90(struct s_142e1bc90_0 *a1)
{
    struct s_142e1bc90_32 *v1;
    uint64_t v2, v3;
    uint128_t v4, v5, v8, v9, v10, v11;
    float v6, v7;
    uint128_t local_68;
    uint128_t local_58;

    v1 = (struct s_142e1bc90_32 *)sub_144eb3750(a1->f0x9c_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = sub_144f3aef0(v1->f0x9c_32);
    if (v2 != 0) {
        v3 = sub_1450e52e0(((void *)(v2 + 16)), 244);
        if ((uint32_t)((int32_t (*)(FD_ANYARGS))sub_144dc06c0)((uint32_t)v3, 244)   - 1000 <= 4000) {
            sub_144fe3470(&local_68, a1, 0);
            v4 = local_68;
            v5 = v_fmul32x4(v4, v4);
            v6 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7)));
            v7 = as_f32(rsqrtss(as_u32(v6)));
            if (!(as_f32((uint32_t)sub_14127b340(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v6), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v7 * v7 * v6, -0.5f, 0.5f), v7, v7) * v6), 0, 32))) >= 15.0f)) {
                return 0;
            }
            v8 = *(uint128_t *)(v2 + 2784);
            v9 = *(uint128_t *)(v2 + 2800);
            local_58 = *(uint128_t *)(((char *)((void *)a1)) + 112);
            sub_144dc3790(&local_58, &local_68);
            v10 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(local_68, v9), v8), 0, 0, 1, 2, 7);
            v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
            return (uint32_t)!(5.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7))));
        }
    }
    return 0;
}

int8_t sub_142e1bde0(void)
{
    sub_141b9a730();
    return 1;
}

void sub_142e1bdf0(void)
{
    struct s_142e1bdf0_32 *v1;
    uint64_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18;

    v1 = ((struct s_142e1bdf0_32 *)(*(ptr_u *)&g_14a1e8948));
    if (v1 == NULL) {
        *(uint64_u *)&g_14a1e8948 = 0;
        return;
    }
    if (v1->f0x18a_16 != 0) {
        v2 = v1->f0x180_64;
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
    }
    if (v1->f0x172_16 != 0) {
        v3 = v1->f0x168_64;
        if (v3 != 0) {
            sub_144d9c130(v3);
        }
    }
    if (v1->f0x15a_16 != 0) {
        v4 = v1->f0x150_64;
        if (v4 != 0) {
            sub_144d9c130(v4);
        }
    }
    if (v1->f0x142_16 != 0) {
        v5 = v1->f0x138_64;
        if (v5 != 0) {
            sub_144d9c130(v5);
        }
    }
    if (v1->f0x12a_16 != 0) {
        v6 = v1->f0x120_64;
        if (v6 != 0) {
            sub_144d9c130(v6);
        }
    }
    if (v1->f0x112_16 != 0) {
        v7 = v1->f0x108_64;
        if (v7 != 0) {
            sub_144d9c130(v7);
        }
    }
    if (v1->f0xfa_16 != 0) {
        v8 = v1->f0xf0_64;
        if (v8 != 0) {
            sub_144d9c130(v8);
        }
    }
    if (v1->f0xe2_16 != 0) {
        v9 = v1->f0xd8_64;
        if (v9 != 0) {
            sub_144d9c130(v9);
        }
    }
    if (v1->f0xca_16 != 0) {
        v10 = v1->f0xc0_64;
        if (v10 != 0) {
            sub_144d9c130(v10);
        }
    }
    if (v1->f0xb2_16 != 0) {
        v11 = v1->f0xa8_64;
        if (v11 != 0) {
            sub_144d9c130(v11);
        }
    }
    if (v1->f0x9a_16 != 0) {
        v12 = v1->f0x90_64;
        if (v12 != 0) {
            sub_144d9c130(v12);
        }
    }
    if (v1->f0x82_16 != 0) {
        v13 = v1->f0x78_64;
        if (v13 != 0) {
            sub_144d9c130(v13);
        }
    }
    if (v1->f0x6a_16 != 0) {
        v14 = v1->f0x60_64;
        if (v14 != 0) {
            sub_144d9c130(v14);
        }
    }
    if (v1->f0x52_16 != 0) {
        v15 = v1->f0x48_64;
        if (v15 != 0) {
            sub_144d9c130(v15);
        }
    }
    if (v1->f0x3a_16 != 0) {
        v16 = v1->f0x30_64;
        if (v16 != 0) {
            sub_144d9c130(v16);
        }
    }
    if (v1->f0x22_16 != 0) {
        v17 = v1->f0x18_64;
        if (v17 != 0) {
            sub_144d9c130(v17);
        }
    }
    if (v1->f0xa_16 != 0) {
        v18 = v1->f0x0_64;
        if (v18 != 0) {
            sub_144d9c130(v18);
        }
    }
    ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 152);
    *(uint64_u *)&g_14a1e8948 = 0;
    return;
}

void *sub_142e1bfd0(uint64_t a1)
{
    struct s_142e1bfd0_32 *v1;
    uint32_t v2;
    void *v3, *v4, *v12, *v13;
    uint64_t v5, v6, v10, v14, v15;
    uint32_t v7, v8, v11, v16;
    struct s_142e1bfd0_33 *v9;

    v1 = ((struct s_140049890_33 *)(*(ptr_u *)&g_147c809f8));
    if (((a1 == 0) | (v1 == NULL)) != 0) {
        return NULL;
    }
    if (v1->f0x20_8 == 1 && v1->f0x21_8 != 1) {
        v2 = v1->f0x14_32 - 1;
        if (v2 < 0) {
            return NULL;
        }
        v3 = (void *)v1->f0x18_64;
        v4 = *(ptr_u *)&g_14ab83ec0;
        v5 = 0;
        v6 = (uint32_t)v2;
        do {
            v7 = (uint32_t)(v5 + v6) >> 1;
            v8 = *(uint32_u *)(((char *)(v3)) + ((uint64_t)v7 << 2));
            v9 = ((struct s_140077e60_33 *)(((char *)(v4)) + v8));
            v10 = *(uint64_u *)((v8 != 0 ? (uint64_t)v9 : (uint64_t)v8) + 32);
            if (v10 == a1) {
                if (v9 == NULL || v9->f0x19_8 != 1) {
                    return NULL;
                }
                return (void *)v9->f0x10_64;
            }
            if (v10 > a1) {
                v6 = v7 - 1;
            } else {
                v5 = v7 + 1;
            }
        } while ((int32_t)v5 <= (int32_t)v6);
        return NULL;
    }
    v11 = v1->f0x14_32;
    if (v11 == 0) {
        return NULL;
    }
    v12 = (void *)v1->f0x18_64;
    v13 = *(ptr_u *)&g_14ab83ec0;
    v14 = (uint64_t)v11 << 2;
    v15 = 0;
    do {
        v16 = *(uint32_u *)(((char *)(v12)) + v15);
        v9 = ((struct s_140077e60_33 *)(((char *)(v13)) + v16));
        if (*(uint64_u *)((v16 != 0 ? (uint64_t)v9 : (uint64_t)v16) + 32) != a1) goto continue_142e1c031;
        if (v9 == NULL || v9->f0x19_8 != 1) {
            return NULL;
        }
        return (void *)v9->f0x10_64;
    continue_142e1c031:
        v15 = v15 + 4;
    } while (v14 != v15);
    return NULL;
}

uint64_t sub_142e1c0a0(void *a1, struct s_142e1c0a0_1 *a2)
{
    struct s_142e1c0a0_32 *v1;
    uint64_t v2, v4;
    uint32_t v3;
    void *v5;

    v1 = ((struct s_1400277e0_0 *)(*(ptr_u *)a1));
    v2 = ((uint64_t)(sub_144f93d60(a2->f0x24_32, ((void *)(a2->f0x28_64)), 205)));
    if (__builtin_expect(!!(v2 == 0), 1)) {
        return v2;
    }
    v3 = v1->f0x14_32;
    if (v3 == v1->f0x10_32) {
        sub_1419a5780(((struct s_140003fc0_0 *)(((char *)((void *)v1)) + 16)), (v3 > 1 ? v3 >> 1 : 1) + v3);
        v4 = v1->f0x14_32;
    } else {
        v4 = v3;
    }
    v5 = (void *)v1->f0x18_64;
    v1->f0x14_32 = v4 + 1;
    if (__builtin_expect(!!(v5 != NULL), 0)) {
        return ((uint64_t)(sub_1419a5730(((struct s_1419a5730_0 *)(((char *)(v5)) + (uint64_t)(uint32_t)v4 * 48)), ((struct s_1400016d0_33 *)(a2)), ((void *)(v2)))));
    }
    return v2;
}

void sub_142e1c140(uint32_t a1)
{
    uint32_t v1;
    struct s_140c69450_0 *v2;
    uint64_t v3;
    uint64_t local_10;

    if (a1 != 8) {
        v1 = a1;
    } else {
        v2 = ((struct s_1400095e0_32 *)(*(ptr_u *)&g_14a210cb0));
        v3 = ((uint64_t)(sub_144f4b590(((struct s_144f4b590_0 *)(v2)), *(uint32_u *)&g_1492dc114)));
        local_10 = v3;
        if (v3 != 0) {
            sub_140c69310(v2, &local_10);
        }
        v1 = 8;
    }
    sub_142e1a9d0(v1);
    sub_1435f2300(v1);
    sub_1431268f0(v1);
    sub_142e15340(v1);
    sub_1430f7ad0(v1);
    sub_1430fdc30(v1);
    sub_144a79020(v1);
    sub_144a78010(v1);
    sub_1430fe540(v1);
    sub_142e1c220(v1);
    sub_142e1c260(v1);
    sub_144a68100(v1);
    sub_144a6cbd0(v1);
    sub_144a5d600(v1);
    sub_144a19df0(v1);
    sub_1430e9280(((struct class_1463cd208 *)(&g_14a922bb8)));
    sub_144a5f970();
    sub_143111a80(v1);
    sub_143c6afd0(v1);
    sub_142e1c3c0(v1);
    sub_14311afa0(v1); return;
}

void sub_142e1c220(uint32_t a1)
{
    struct s_1421b9400_0 *v1;

    if (a1 == 1) {
        v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a0206d0));
        if (v1 != NULL) {
            sub_1421b9400(v1);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 56);
        }
        *(uint64_u *)&g_14a0206d0 = 0;
    }
    return;
}

void sub_142e1c260(uint32_t a1)
{
    void *v1;
    uint64_t v2, v3, v6, v7;
    uint32_t v4;
    struct s_142e1c260_32 *v5;
    struct s_1450cb0e0_0 *v8;

    if (__builtin_expect(!!(a1 != 8), 1)) {
        return;
    }
    sub_14576b6b0(((struct s_140004b40_0 *)(&g_14ab6c2d0)), ((struct s_140268ef0_32 *)(&g_147c80800)));
    sub_14576b6b0(((struct s_140004b40_0 *)(&g_14ab6c1a8)), ((struct s_140268ef0_32 *)(&g_147c80878)));
    sub_14576b6b0(((struct s_140004b40_0 *)(&g_14ab6c310)), ((struct s_140268ef0_32 *)(&g_147c80828)));
    sub_14576b6b0(((struct s_140004b40_0 *)(&g_14ab6c1e8)), ((struct s_140268ef0_32 *)(&g_147c808a0)));
    sub_14576b6b0(((struct s_140004b40_0 *)(&g_14ab6c350)), ((struct s_140268ef0_32 *)(&g_147c80850)));
    sub_14576b6b0(((struct s_140004b40_0 *)(&g_14ab6c228)), ((struct s_140268ef0_32 *)(&g_147c808c8)));
    sub_142e1c400(((struct s_14040d010_0 *)(&g_14a0238e0)));
    if (*(uint32_u *)&g_14a020ec4 == 0) {
        v1 = *(ptr_u *)&g_14a020ec8;
    } else {
        v2 = 0;
        v3 = 0;
        do {
            sub_142e099f0(((struct s_14040d250_0 *)(*(uint64_u *)&g_14a020ec8 + v2)));
            v4 = *(uint32_u *)&g_14a020ec4;
            v3 = v3 + 1;
            v2 = v2 + 48;
        } while (v3 < v4);
        v1 = *(ptr_u *)&g_14a020ec8;
        if (v4 != 0) {
            v5 = ((struct s_1419a5780_33 *)(((char *)(v1)) + 8));
            v6 = ((uint64_t)v4 << 4) + ((uint64_t)v4 << 5);
            do {
                v5->f0x14_32 = 0;
                v7 = v5->f0x18_64;
                if (v7 != 0) {
                    sub_144d9c130(v7);
                }
                v5->f0x10_32 = 0;
                v5->f0x18_64 = 0;
                v8 = (struct s_1450cb0e0_0 *)v5->f0x0_64;
                if (v8 != NULL) {
                    sub_1450cb0e0(v8, v5);
                }
                v5->f0x0_64 = 0;
                v5 = ((struct s_1419a5780_33 *)(((char *)((void *)v5)) + 48));
                v6 = v6 - 48;
            } while (v6 != 0);
            v1 = *(ptr_u *)&g_14a020ec8;
        }
    }
    *(uint32_u *)&g_14a020ec4 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    *(uint64_u *)&g_14a020ec8 = 0;
    *(uint32_u *)&g_14a020ec0 = 0;
    sub_14106fd20();
    *(uint32_u *)&g_14a021344 = 0;
    return;
}

void sub_142e1c3c0(uint32_t a1)
{
    struct s_1421b9400_0 *v1;

    if (a1 == 1) {
        v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_147c748f0));
        if (v1 != NULL) {
            sub_1421b9400(v1);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 56);
        }
        *(uint64_u *)&g_147c748f0 = 0;
    }
    return;
}
