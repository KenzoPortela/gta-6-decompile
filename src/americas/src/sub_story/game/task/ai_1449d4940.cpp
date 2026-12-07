#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1449d4940.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_14000a670.h"
#include "americas/src/sub_story/game/audio/audio_14000a690.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_14000dce0.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/physics/physics_14006a130.h"
#include "americas/src/sub_story/game/system/system_14006d010.h"
#include "americas/src/sub_story/game/audio/audio_140073030.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0c90.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/physics/physics_140104a00.h"
#include "americas/src/sub_story/game/audio/audio_14011d940.h"
#include "americas/src/sub_story/game/task/ai_14014ca70.h"
#include "americas/src/sub_story/game/audio/audio_1401774e0.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/scene/scene_1401f7500.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_140216050.h"
#include "americas/src/sub_story/game/streaming/streaming_14025d7f0.h"
#include "americas/src/sub_story/game/network/network_1402895d0.h"
#include "americas/src/sub_story/game/task/ai_1402af490.h"
#include "americas/src/sub_story/game/task/ai_1402eab70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1402edd00.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/network/network_1403766b0.h"
#include "americas/src/sub_story/game/task/ai_1403797b0.h"
#include "americas/src/sub_story/game/task/ai_140379cb0.h"
#include "americas/src/sub_story/game/streaming/streaming_14038b590.h"
#include "americas/src/sub_story/game/streaming/streaming_14038b6c0.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/stats/stats_1404e2c40.h"
#include "americas/src/sub_story/game/audio/audio_1404fa0b0.h"
#include "americas/src/sub_story/game/scene/scene_14052a0c0.h"
#include "americas/src/sub_story/game/peds/peds_1405426d0.h"
#include "americas/src/sub_story/game/task/ai_14054f830.h"
#include "americas/src/sub_story/game/peds/peds_1405ca2f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140647160.h"
#include "americas/src/sub_story/game/renderer/renderer_1406492d0.h"
#include "americas/src/sub_story/game/script/script_140748680.h"
#include "americas/src/sub_story/game/control/control_140759c40.h"
#include "americas/src/sub_story/game/task/ai_1408a0f70.h"
#include "americas/src/sub_story/game/physics/physics_1408ec6a0.h"
#include "americas/src/sub_story/game/audio/audio_14096a6c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140acb6d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140acd8b0.h"
#include "americas/src/sub_story/game/system/system_140af7130.h"
#include "americas/src/sub_story/game/task/ai_140bca140.h"
#include "americas/src/sub_story/game/renderer/renderer_140cea900.h"
#include "americas/src/sub_story/game/renderer/renderer_140dfeae0.h"
#include "americas/src/sub_story/game/task/ai_140e50f00.h"
#include "americas/src/sub_story/game/peds/peds_140e7d7f0.h"
#include "americas/src/sub_story/game/scene/scene_140ec2bd0.h"
#include "americas/src/sub_story/game/task/ai_140eccb60.h"
#include "americas/src/sub_story/game/peds/peds_140fdecc0.h"
#include "americas/src/sub_story/game/audio/audio_1410e1170.h"
#include "americas/src/sub_story/game/animation/animation_14110eec0.h"
#include "americas/src/sub_story/game/network/network_1412129f0.h"
#include "americas/src/sub_story/game/network/network_141213170.h"
#include "americas/src/sub_story/game/vfx/vfx_141269f80.h"
#include "americas/src/sub_story/game/control/control_1412c7810.h"
#include "americas/src/sub_story/game/peds/peds_1413124e0.h"
#include "americas/src/sub_story/game/animation/animation_141375c80.h"
#include "americas/src/sub_story/game/vfx/vfx_1413d9420.h"
#include "americas/src/sub_story/game/task/ai_1413d9840.h"
#include "americas/src/sub_story/game/system/system_141460120.h"
#include "americas/src/sub_story/game/animation/animation_1414abae0.h"
#include "americas/src/sub_story/game/renderer/renderer_1415c30d0.h"
#include "americas/src/sub_story/game/network/network_141636520.h"
#include "americas/src/sub_story/game/renderer/renderer_14176bba0.h"
#include "americas/src/sub_story/game/peds/peds_1418532d0.h"
#include "americas/src/sub_story/game/audio/audio_14187f410.h"
#include "americas/src/sub_story/game/streaming/streaming_1419818f0.h"
#include "americas/src/sub_story/game/renderer/renderer_14198d5d0.h"
#include "americas/src/sub_story/game/renderer/renderer_141991b90.h"
#include "americas/src/sub_story/game/peds/peds_141a7c910.h"
#include "americas/src/sub_story/game/vfx/vfx_141af1350.h"
#include "americas/src/sub_story/game/renderer/renderer_141b36290.h"
#include "americas/src/sub_story/game/renderer/renderer_141b7e470.h"
#include "americas/src/sub_story/game/network/network_141bfef50.h"
#include "americas/src/sub_story/game/network/network_141bff220.h"
#include "americas/src/sub_story/game/weapons/weapons_141bff340.h"
#include "americas/src/sub_story/game/renderer/renderer_141dc9d60.h"
#include "americas/src/sub_story/game/vfx/vfx_142134c70.h"
#include "americas/src/sub_story/game/camera/camera_14264b0e0.h"
#include "americas/src/sub_story/game/peds/peds_142d3c1f0.h"
#include "americas/src/sub_story/game/task/ai_142d55300.h"
#include "americas/src/sub_story/game/peds/peds_142d55470.h"
#include "americas/src/sub_story/game/peds/peds_142d55480.h"
#include "americas/src/sub_story/game/audio/audio_142e46750.h"
#include "americas/src/sub_story/game/scene/scene_142e479c0.h"
#include "americas/src/sub_story/game/camera/camera_142e489d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142e490f0.h"
#include "americas/src/sub_story/game/frontend/frontend_142e529b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143121100.h"
#include "americas/src/sub_story/game/camera/camera_143867f90.h"
#include "americas/src/sub_story/game/audio/audio_143c644b0.h"
#include "americas/src/sub_story/game/task/ai_1449c7070.h"
#include "americas/src/sub_story/game/task/ai_1449cdf10.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/scene/scene_144da0df0.h"
#include "americas/src/sub_story/game/audio/audio_144db7a10.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144e24670.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/peds/peds_144eb6c10.h"
#include "americas/src/sub_story/game/peds/peds_144eb7050.h"
#include "americas/src/sub_story/game/peds/peds_144eb7510.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/peds/peds_144f64030.h"
#include "americas/src/sub_story/game/peds/peds_144f67c80.h"
#include "americas/src/sub_story/game/audio/audio_144f85630.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/physics/physics_144fdb1a0.h"
#include "americas/src/sub_story/game/task/ai_144fe15b0.h"
#include "americas/src/sub_story/game/task/ai_144fe3370.h"
#include "americas/src/sub_story/game/peds/peds_144fe3470.h"
#include "americas/src/sub_story/game/peds/peds_144fe37f0.h"
#include "americas/src/sub_story/game/peds/peds_144fe3840.h"
#include "americas/src/sub_story/game/peds/peds_144fe39f0.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"
#include "americas/src/sub_story/game/script/script_145069f10.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/camera/camera_1450c9750.h"
#include "americas/src/sub_story/game/camera/camera_14513baf0.h"
#include "americas/src/sub_story/game/scene/scene_145149940.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14515d830.h"
#include "americas/src/sub_story/game/camera/camera_14515d910.h"
#include "americas/src/sub_story/game/camera/camera_14515e2e0.h"
#include "americas/src/sub_story/game/peds/peds_1451ae870.h"
#include "americas/src/sub_story/game/peds/peds_1451b7a00.h"
#include "americas/src/sub_story/game/peds/peds_1451b9ca0.h"
#include "americas/src/sub_story/game/peds/peds_1451b9cb0.h"
#include "americas/src/sub_story/game/peds/peds_1451c1310.h"
#include "americas/src/sub_story/game/network/network_14522be80.h"
#include "americas/src/sub_story/game/audio/audio_145299b00.h"
#include "americas/src/sub_story/game/scene/scene_145299b70.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dfc40.h"
#include "americas/src/sub_story/game/task/ai_1452eb880.h"
#include "americas/src/sub_story/game/scene/scene_1452fe170.h"
#include "americas/src/sub_story/game/task/ai_1452fe1a0.h"
#include "americas/src/sub_story/game/task/ai_1452fe1d0.h"
#include "americas/src/sub_story/game/peds/peds_1453159b0.h"
#include "americas/src/sub_story/game/physics/physics_1453e5ef0.h"
#include "americas/src/sub_story/game/physics/physics_1453e5f00.h"
#include "americas/src/sub_story/game/physics/physics_1453e5f20.h"
#include "americas/src/sub_story/game/streaming/streaming_145415650.h"
#include "americas/src/sub_story/game/streaming/streaming_145415720.h"
#include "americas/src/sub_story/game/peds/peds_14546c910.h"
#include "americas/src/sub_story/game/physics/physics_1454943e0.h"
#include "americas/src/sub_story/game/control/control_1454b7740.h"
#include "americas/src/sub_story/game/network/network_14553f3e0.h"
#include "americas/src/sub_story/game/audio/audio_145748ca0.h"
#include "americas/src/sub_story/game/renderer/renderer_14575f6e0.h"
#include "americas/src/sub_story/game/stats/stats_145764120.h"
#include "americas/src/sub_story/game/task/ai_145819da0.h"
#include "americas/src/sub_story/game/renderer/renderer_145819e30.h"
#include "americas/src/sub_story/game/scene/scene_1458e82a0.h"
#include "americas/src/sub_story/game/renderer/fireVolumes.h"

void sub_1449d4940(struct class_1466a8e70 *a1, struct s_1449d4940_1 *a2)
{
    void *v1, *v34, *v45, *v48, *v51, *v61;
    int64_t v2, v4, v5, v8, v40, v41, v47, v49, v53, v58, v59, v63, v67;
    struct s_1449d4940_32 *v3;
    uint32_t v6, v15, v16, v17, v36, v52, v55, v56, v57, v62, v65, v66;
    uint128_t v7, v9, v10, v11, v12, v13, v14, v18, v19, v20, v21, v22, v23, v24, v26, v27, v28, v29,
        v30, v31, v35, v37, v39, v43, v44;
    float v25, v32, v33, v38;
    int8_t v42;
    bool v46;
    struct s_1449d4940_33 *v50;
    struct s_1449d4940_34 *v54;
    struct s_1449d4940_35 *v60;
    struct s_1449d4940_37 *v64;
    uint8_t local_179;
    uint128_t local_178;
    uint8_t local_168[40];
    uint32_t local_13c;
    uint16_t local_138;
    uint128_t local_128;
    uint8_t local_118[16];
    uint128_t local_108;
    uint128_t local_f8;
    uint8_t local_e8[72];

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    sub_141a7e470(a1, a2->f0x9c_32, a2->f0xfa_8, 0);
    sub_1449d7790(a1);
    if (a1->f0x68_32 == 0) {
        v1 = NULL;
    } else {
        v1 = (void *)a1->f0x20_64;
    }
    v2 = sub_1450c9840(a2);
    if (3.0f >= a1->f0xd4_f32) {
        if ((((uint8_t)sub_1449d7910(a1, a2) ^ 1) | (uint8_t)v2 | (v1 == NULL)) == 0) {
            sub_141a7e420(a1, 0.0, 1);
            sub_144ecf9b0();
            return;
        }
    }
    v3 = (struct s_1449d4940_32 *)sub_144e24670(a2->f0x9c_32);
    v4 = sub_1449e06a0(a1, a2);
    if ((uint32_t)v4 != 5) {
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), (uint32_t)v4);
        sub_144ecf9b0();
        return;
    }
    VCALL(a2, 138)(a2, local_168, 0);
    local_178 = 0;
    if (!(a1->f0x638_32 == 0)) {
        v6 = a1->f0x634_32;
        v7 = *(uint128_t *)(((char *)((void *)a1)) + ((int64_t)(int32_t)(v6 == 29 ? 0 : v6 + 1) << 5) + 624);
        local_178 = v7;
        if ((a1->f0x8fd_8 & 1) == 0) {
            v8 = ((uint64_t)(sub_140177fa0(a1->f0x1f0_32)));
            if (!((int32_t)a1->f0x638_32 < 2)) {
                v15 = a1->f0x634_32;
                v16 = ((uint64_t)((int64_t)(int32_t)(v15 + 2) * -2004318071) >> 32) + v15 + 2;
                v17 = ((int32_t)v16 >> 4) + (v16 >> 31);
                v18 = v_fsub32x4(*(uint128_t *)(((char *)((void *)a1)) + 624 + ((int64_t)(int32_t)(v15 + (uint64_t)((v17 << 1) - (v17 << 5)) + 2) << 5)), v7);
                v13 = v_shuffle32x4(v18, v18, 1, 1, 3, 3);
                v19 = v_shuffle32x4(v_shuffle32x4(v13, v18 ^ u128(0x8000000080000000, 0x8000000080000000), 0, 4, 1, 5), v18, 0, 1, -1, 5);
                v20 = v_shuffle32x4(v_fmul32x4(v19, v19), 0, 0, 1, 2, 7);
                v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
                v14 = v_fmul32x4(v19, rsqrtps(v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7))));
            } else {
                v9 = *(uint128_t *)(v8 + 64);
                v10 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
                v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
                v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
                v13 = rsqrtps(v12);
                v14 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v13, v13), v12), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v13, v13), v9), 0, 0, 1, 6, 3);
            }
            VCALL(a2, 138)(a2, &local_f8, 0, v13);
            v22 = v_fmul32x4(v_fsub32x4(local_f8, v7), v14);
            v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
            v24 = v23 ^ u128(0x8000000080000000, 0x8000000080000000);
            v25 = f32_max_x86(as_f32((uint32_t)v24), as_f32((uint32_t)v23));
            if (0.5f >= v25) {
                a1->f0x8fd_8 = a1->f0x8fd_8 | 1;
            } else {
                v26 = insert128(v24, as_u32(f32_min_x86(v25, 1.5f)), 0, 32);
                v27 = (uint128_t)as_u32(as_f32((uint32_t)v23) - as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v23)), v26, v26 ^ u128(0x8000000080000000, 0x8000000080000000))));
                v28 = v_fmuladd32x4(v14, v_shuffle32x4(v27, v27, 0, 0, 0, 0), v7);
                local_178 = v28;
                sub_1403781b0(((struct s_1403781b0_0 *)(local_e8)));
                *(uint128_t *)local_e8 = *(uint128_t *)local_168;
                v29 = v_fsub32x4(v28, *(uint128_u *)local_168);
                *(uint128_t *)&local_e8[16] = v29;
                v30 = v_shuffle32x4(v_fmul32x4(v29, v29), 0, 0, 1, 2, 7);
                v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
                v32 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7)));
                v33 = as_f32(rsqrtss(as_u32(v32)));
                *(uint32_u *)&local_e8[32] = (uint32_t)-(int32_t)(1.1754944e-38f <= v32) & as_u32(f32_fma(f32_fma(v33 * v33 * v32, -0.5f, 0.5f), v33, v33) * v32);
                *(uint32_u *)&local_e8[68] = 0x40400000;
                *(uint32_u *)&local_e8[36] = 1;
                *(uint8_t *)&local_e8[44] = 0;
                if ((uint8_t)sub_140378120(((struct s_140378150_1 *)(local_e8))) != 0) {
                    local_178 = v7;
                }
            }
        }
        if (v3 != NULL) {
            v34 = (void *)v3->f0x700_64;
            sub_1449d7ae0(a1, a2, v34, 1);
            sub_1452fe1d0(((struct class_1463ca1c0 *)(a1)), &local_138);
            v35 = *(uint128_t *)local_168;
            local_13c = a1->f0x1d4_32;
            v36 = v3->f0x10a8_32;
            *(uint128_t *)local_e8 = v35;
            *(ptr_u *)&local_e8[16] = &local_138;
            *(ptr_u *)&local_e8[24] = &local_13c;
            *(uint32_u *)&local_e8[32] = v36;
            *(uint8_t *)&local_e8[38] = 0;
            *(uint16_u *)&local_e8[36] = 256;
            VCALL(v34, 14)(v34, a2, local_e8);
            local_178 = *(uint128_t *)*(uint64_u *)&local_e8[16];
        }
        local_108 = local_178;
        v5 = (uint64_t)&local_108;
    } else {
        local_128 = *(uint128_t *)(((char *)(sub_140177fa0(a1->f0x1f0_32))) + 112);
        sub_144dc3790(&local_128, local_118);
        v5 = (uint64_t)local_118;
    }
    sub_1452fe170(v1, ((void *)(v5)));
    ((void (*)(FD_ANYARGS))sub_141a7fb80)(a1, a2, &local_138,   &v37);
    v38 = f32_min_x86(a1->f0x1d4_f32, as_f32((uint32_t)v37));
    if ((a1->f0xd0_32 & 0x1fc0000) != 0x140000) {
        v39 = 0x43800000;
    } else {
        ((void (*)(FD_ANYARGS))sub_1449e0b70)(a2, &local_178,   &v39);
    }
    if ((!(v38 > as_f32((uint32_t)v39)) | (uint8_t)v2) == 0) {
        v40 = (__clobbered_r8 & 0xffffffffffff0000) | 6;
    } else {
        v40 = local_138;
        v39 = (uint128_t)as_u32(v38);
    }
    sub_141a7e420(a1, v39, v40);
    sub_1406492d0(((struct s_1406492d0_0 *)(((char *)((void *)a1)) + 1600)), 0, 0);
    if ((uint8_t)sub_144eb5740(a1->f0x644_16, a1->f0x64c_16) != 0) {
        sub_1402f4050(((struct s_1402f4050_0 *)(((char *)((void *)v3)) + 7428)), ((struct s_14000e2a0_36 *)(((char *)((void *)a1)) + 1604)));
        sub_1406481d0(v3, ((struct s_14000e2a0_36 *)(((char *)((void *)a1)) + 1604)));
    }
    v41 = ((uint64_t)(sub_144dc4490(a2->f0x9c_32)));
    if (v41 == 0) {
        v42 = v2;
    } else {
        sub_144fe3470(local_e8, a2, 1);
        v43 = *(uint128_t *)local_e8;
        v44 = v_fmul32x4(v43, v43);
        sub_140bca730(((void *)(v41 + 0x3d38)), 2, 3, 324.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7))));
        v45 = (void *)sub_140649910(a2->f0x9c_32);
        local_179 = v2;
        v46 = v45 == NULL;
        if (v46) {
            v47 = 0;
        } else {
            v47 = sub_14187f9a0(v45, a2);
        }
        v48 = (void *)VCALL(&v3->f0x9e0_64, 1)(((char *)((void *)v3)) + 2528, 324.0f);
        v49 = VCALL(&v3->f0x9e0_64, 2)(((char *)((void *)v3)) + 2528);
        *(uint64_u *)&local_168[32] = v47;
        if (v47 == 0 || (uint64_t)v48 == v49) {
            v50 = ((struct s_1400016d0_33 *)(((char *)((void *)v3)) + 2528));
        } else {
            v51 = (void *)(v41 + 32);
            v50 = ((struct s_1400016d0_33 *)(((char *)((void *)v3)) + 2528));
            do {
                v52 = *(uint32_u *)v48;
                v53 = (uint64_t)v52 & 0x1ffff;
                if (v53 == 0x1ffff) goto continue_b40;
                v54 = ((struct s_140cec6f0_37 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v52 >> 17) & 0x1f) << 3))));
                if (v54 == NULL) goto continue_b40;
                v55 = *(uint32_u *)(v54->f0x28_64 + (v53 << 2));
                if (((v55 >> 17) & 0x3ff) != v52 >> 22) {
                    v50 = (struct s_1449d4940_33 *)(uint64_t)v55;
                    goto continue_b40;
                }
                v56 = v54->f0x30_32;
                v57 = v55 & v56;
                if (v57 != v56) {
                    v50 = (struct s_1449d4940_33 *)(uint64_t)v57;
                    goto continue_b40;
                }
                v50 = (struct s_1449d4940_33 *)v54->f0x0_64;
                if (v50 == NULL) goto continue_b40;
                v58 = (uint32_t)v53 * v54->f0x8_32;
                *(uint64_u *)&local_168[24] = v49;
                v50 = ((struct s_1400016d0_33 *)(((char *)((void *)v50)) + v58));
                for (;;) {
                    v59 = sub_14506c670(((struct s_14006bfa0_0 *)(v50->f0x20_64)), v50->f0x9c_32);
                    if (!v46 && (uint8_t)v59 != 0) {
                        v60 = (struct s_1449d4940_35 *)sub_14187f9a0(v45, v50);
                        if (v60 != NULL && *(uint16_u *)(*(uint64_u *)&local_168[32] + 356) == v60->f0x164_16) {
                            sub_144dc42f0(v51, v50, 5, 1000, 1);
                        }
                    }
                    v61 = *(ptr_u *)&local_168[24];
                    v48 = ((char *)(v48)) + 4;
                    if (v48 == v61) goto break_b41;
                    for (;;) {
                        v62 = *(uint32_u *)v48;
                        v63 = (uint64_t)v62 & 0x1ffff;
                        if (v63 == 0x1ffff) goto continue_b59;
                        v64 = ((struct s_140cec6f0_37 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v62 >> 17) & 0x1f) << 3))));
                        if (v64 == NULL) goto continue_b59;
                        v65 = *(uint32_u *)(v64->f0x28_64 + (v63 << 2));
                        if (((v65 >> 17) & 0x3ff) != v62 >> 22) goto continue_b59;
                        v66 = v64->f0x30_32;
                        if ((v65 & v66) != v66) goto continue_b59;
                        v50 = (struct s_1449d4940_33 *)v64->f0x0_64;
                        if (v50 != NULL) break;
                    continue_b59:
                        v48 = ((char *)(v48)) + 4;
                        if (v48 == v61) goto break_b41;
                    }
                    v50 = ((struct s_1400016d0_33 *)(((char *)((void *)v50)) + (uint32_t)v63 * v64->f0x8_32));
                }
            continue_b40:
                v48 = ((char *)(v48)) + 4;
            } while ((uint64_t)v48 != v49);
        }
    break_b41:
        v42 = local_179;
    }
    if (v42 == 0) {
        sub_141a7d410(a1, a2);
        sub_144ecf9b0();
        return;
    }
    v67 = ((uint64_t)(sub_144ec2d10(a2->f0x9c_32)));
    if (v67 == 0) {
        sub_144ecf9b0();
        return;
    }
    sub_140647fe0(((struct s_140647fe0_0 *)(v67 + 120)));
    sub_144ecf9b0();
    return;
}

void sub_1449d50c0(struct class_1466a8e70 *a1, struct s_1449d50c0_1 *a2)
{
    uint32_t v1, v3, v5, v7, v10;
    uint64_t v2, v4, v6;
    struct s_141a7d940_0 *v8;
    struct s_1449d50c0_32 *v9;

    v1 = a2->f0x9c_32;
    v2 = ((uint64_t)(sub_144dc4490(v1)));
    if (v2 == 0) {
        v3 = v1;
    } else {
        v4 = v2 + 0x3d38;
        sub_14000a670(((void *)(v4)), 4, 5);
        sub_14000a670(((void *)(v4)), 5, 5);
        sub_14000a670(((void *)(v4)), 2, 5);
        sub_14000a670(((void *)(v4)), 3, 5);
        sub_14000a670(((void *)(v4)), 0, 5);
        sub_14000a670(((void *)(v4)), 1, 5);
        sub_14000a670(((void *)(v4)), 7, 5);
        v3 = a2->f0x9c_32;
    }
    sub_141a7d3c0(a1->f0x8ec_32, v3);
    v5 = a2->f0x9c_32;
    v6 = ((uint64_t)(sub_144ec2d10(v5)));
    if (v6 == 0) {
        v7 = v5;
    } else {
        sub_140647fe0(((struct s_140647fe0_0 *)(v6 + 120)));
        v7 = a2->f0x9c_32;
    }
    v8 = (struct s_141a7d940_0 *)sub_144db7a10(v7);
    if (v8 != NULL) {
        sub_141a7d940(v8, 0.0f);
        v7 = a2->f0x9c_32;
    }
    v9 = (struct s_1449d50c0_32 *)sub_144e24670(v7);
    if (v9 != NULL) {
        v10 = v9->f0x14_32;
        if ((v10 >> 29) & 1) {
            v9->f0x14_32 = v10 & 0xdfffffff;
            if ((v9->f0x30_64 | v9->f0x20_64) != 0) {
                ((fn_t)v9->f0x38_64)(((char *)((void *)v9)) + 32, 61); return;
            }
        }
    }
    return;
}

void sub_1449d5220(struct class_1466a8e70 *a1, void *a2)
{
    uint32_t v1, v3, v10;
    uint64_t v2, v5, v6, v7, v8, v11;
    struct s_1449d5220_32 *v4;
    bool v9;
    void *v12, *v13;
    uint128_t local_178;
    uint8_t local_168[305];

    ((struct class_1465c1168 *)((struct class_1465c1168 *)local_168))->ctor();
    *(ptr_u *)local_168 = (void *)&g_146714218;
    *(uint32_u *)&local_168[64] = a1->f0x140_32;
    *(uint128_t *)&local_168[48] = 0;
    *(uint128_u *)&local_168[72] = 0;
    *(uint32_u *)&local_168[88] = 0;
    *(uint32_u *)&local_168[92] = a1->f0x15c_32;
    *(uint32_u *)&local_168[96] = 0;
    *(uint8_t *)&local_168[100] = 0;
    *(uint128_t *)&local_168[112] = 0;
    *(uint128_t *)&local_168[128] = *(uint128_t *)(((char *)((void *)a1)) + 384);
    *(uint128_t *)&local_168[144] = 0;
    *(uint8_t *)&local_168[160] = a1->f0x1a0_8;
    *(uint128_u *)&local_168[168] = 0;
    *(uint8_t *)&local_168[184] = a1->f0x1b8_8;
    *(uint32_u *)&local_168[208] = 0;
    *(uint128_t *)&local_168[192] = 0;
    *(uint32_u *)&local_168[212] = a1->f0x1d4_32;
    *(uint32_u *)&local_168[216] = 0;
    *(uint8_t *)&local_168[220] = 0;
    *(uint128_t *)&local_168[224] = 0;
    v1 = a1->f0x1f0_32;
    *(uint32_u *)&local_168[240] = v1;
    *(uint32_u *)&local_168[244] = a1->f0x1f4_32;
    *(uint128_t *)&local_168[256] = 0;
    *(uint128_t *)&local_168[272] = *(uint128_t *)(((char *)((void *)a1)) + 528);
    *(uint128_t *)&local_168[288] = 0;
    *(uint8_t *)&local_168[304] = a1->f0x230_8;
    sub_1449e05a0(v1, &local_178);
    *(uint128_t *)(((char *)((void *)a1)) + 2176) = local_178;
    sub_1452fe1a0(local_168, &local_178);
    v2 = sub_141a817f0(a1->f0x1f0_32, a1->f0x90e_16, a2);
    v3 = *(uint32_u *)&local_168[64];
    if ((uint8_t)v2 != (uint8_t)!((v3 >> 27) & 1)) {
        *(uint32_u *)&local_168[64] = ((uint32_t)((uint8_t)v2 ^ 1) << 27) | (v3 & 0xf7ffffff);
    }
    v4 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v5 = v4->f0x20_64;
    for (;;) {
        if ((uint32_t)v5 == 0x1fffe) break;
        v6 = (uint64_t)(uint32_t)v5 << 2;
        v7 = (*(uint32_u *)(v4->f0x28_64 + v6) & 0x1ffff) | (v5 & 0xffffffff00000000);
        v8 = atomic_cas64((uint64_t)&v4->f0x20_64, v5, v7);
        v9 = v5 == v8;
        if (v5 == v8) {
            v10 = atomic_add32((uint64_t)&v4->f0x10_32, 1);
            v11 = v4->f0x28_64 + v6;
            *(uint32_u *)v11 = *(uint32_u *)v11 | v4->f0x30_32;
            v12 = (void *)v4->f0x0_64;
            if (v12 == NULL) break;
            v13 = ((char *)(v12)) + v4->f0x8_32 * (uint32_t)v5;
            if (v4->f0x18_64 != 0) {
                sub_14004c030(v4, v13);
            }
            ((struct class_1466a92e0 *)((struct class_1466a92e0 *)v13))->ctor(((struct s_140fdecc0_1 *)(local_168)), 216);
            sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v13)), 0);
            return;
        }
        v5 = v9 ? v5 : v8;
    }
    __trap("bp");
}

void sub_1449d5430(struct class_1466a8e70 *a1, struct s_144fe3470_1 *a2)
{
    struct s_1449d5430_32 *v1;
    uint128_t v2, v4, v5, v6, v7, v8, v9, v10;
    uint32_t v3;
    uint128_t local_a8;
    uint64_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    if (!(a1->f0x68_32 == 0)) {
        v1 = (struct s_1449d5430_32 *)a1->f0x20_64;
    } else {
        v1 = NULL;
    }
    if (v1 == NULL) {
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 0);
    }
    if (((uint32_t)a1->f0x8fc_16 & 0x1004) != 0) {
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 7);
    }
    if ((uint8_t)sub_145819da0(a1) != 0) {
        if ((uint8_t)sub_141a7f680(a1) == 0) {
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), 4);
            sub_144ecf9b0();
            return;
        }
    }
    if (v1 == NULL) {
        sub_144ecf9b0();
        return;
    }
    sub_1449e05a0(a1->f0x1f0_32, &local_88);
    v2 = local_88;
    v3 = v1->f0xd0_32;
    v4 = v_fsub32x4(*(uint128_t *)(((char *)((void *)a1)) + 2176), v2);
    v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    sub_144fe3470(&local_98, a2, 1);
    local_78 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    sub_144dc3790(&local_78, &local_a8);
    if (!(225.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7))))) {
        if ((v3 & 0x1fc0000) != 0xc0000) {
            sub_144ecf9b0();
            return;
        }
        v7 = v_fsub32x4(v2, local_a8);
        v8 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
        v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
        v10 = v_fmul32x4(rsqrtps(v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7))), v_fmul32x4(v7, (uint128_t)local_98));
        if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7))) > 7.0f)) {
            sub_144ecf9b0();
            return;
        }
    }
    local_68 = local_88;
    sub_1452fe170(v1, &local_68);
    sub_144ecf9b0();
    return;
}

void sub_1449d55d0(struct class_1466a8e70 *a1, struct s_1449d55d0_1 *a2)
{
    struct s_140acb6d0_0 *v1;
    struct s_1449d55d0_32 *v2;
    uint32_t v3, v5, v11, v12, v18;
    uint8_t v4;
    uint64_t v6, v7, v8, v13, v14, v15, v16, v19;
    uint128_t v9;
    struct s_1449d55d0_33 *v10;
    bool v17;
    void *v20, *v21;
    uint8_t local_40[8];
    uint8_t local_34[9];

    sub_14581a180(a1);
    sub_141a7e710(a1->f0xd0_32, a2->f0x9c_32);
    v1 = (struct s_140acb6d0_0 *)sub_144ec2d10(a2->f0x9c_32);
    if (v1 != NULL) {
        sub_140acb6d0(v1, 0.0f);
        v2 = (struct s_1449d55d0_32 *)sub_144da0df0(a2->f0x9c_32);
        if (v2 != NULL) {
            v3 = atomic_or32((uint64_t)&v2->f0x14_32, 32);
        }
    }
    if ((uint8_t)sub_1449d81c0(a1) == 0) {
        if (__builtin_expect(!!((a1->f0x89c_8 & 8) != 0), 0)) {
            if ((uint8_t)(a2->f0xfa_8 - 7) > 1) {
                sub_1449d8220(((struct s_1400016d0_33 *)(a1->f0x10_64)), local_34, local_40);
                v4 = *(uint8_t *)local_40;
                if (*(uint8_t *)local_34 != 1) {
                    if (v4 != 0) {
                        v5 = 25;
                    } else {
                        v6 = *(uint64_u *)&g_146df5b88;
                        v7 = (uint64_t)(uint32_t)v6 * 0x5cdcfaa7 + (v6 >> 32);
                        *(uint64_u *)&g_146df5b88 = v7;
                        v5 = 26 - (uint32_t)(((uint32_t)v7 & 0x7fff) < 0x3fff);
                    }
                } else {
                    if (v4 != 0) {
                        v8 = (__clobbered_r8 & 0xffffffffffff0000) | 5;
                        v9 = 0;
                        sub_141a7e420(a1, v9, v8); return;
                    }
                    v5 = 26;
                }
            } else {
                v5 = 24;
            }
            *(uint32_u *)local_34 = v5;
            *(uint32_u *)&local_34[4] = 0x2710;
            *(uint8_t *)&local_34[8] = 0;
            *(uint64_u *)local_40 = ((uint64_u)(sub_140379cb0(((struct s_14006aff0_33 *)(local_34)), 0)));
            sub_1412129f0(a2, local_40);
            a1->f0x8fc_8 = a1->f0x8fc_8 | 0x80;
        }
    } else if (a1->f0x68_32 != 0 && a1->f0x20_64 != 0) {
        v8 = (__clobbered_r8 & 0xffffffffffff0000) | 4;
        v9 = 0;
        sub_141a7e420(a1, v9, v8); return;
    }
    v10 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v11 = a1->f0x89c_32;
    v12 = a1->f0x140_32;
    v13 = v10->f0x20_64;
    for (;;) {
        if ((uint32_t)v13 == 0x1fffe) break;
        v14 = (uint64_t)(uint32_t)v13 << 2;
        v15 = (*(uint32_u *)(v10->f0x28_64 + v14) & 0x1ffff) | (v13 & 0xffffffff00000000);
        v16 = atomic_cas64((uint64_t)&v10->f0x20_64, v13, v15);
        v17 = v13 == v16;
        if (v13 == v16) {
            v18 = atomic_add32((uint64_t)&v10->f0x10_32, 1);
            v19 = v10->f0x28_64 + v14;
            *(uint32_u *)v19 = *(uint32_u *)v19 | v10->f0x30_32;
            v20 = (void *)v10->f0x0_64;
            if (v20 == NULL) break;
            v21 = ((char *)(v20)) + v10->f0x8_32 * (uint32_t)v13;
            if (v10->f0x18_64 != 0) {
                sub_14004c030(v10, v21);
            }
            ((struct class_1466c1590 *)((struct class_1466c1590 *)v21))->ctor(((v11 << 3) & 8) + ((uint64_t)((v12 >> 17) & 1) << 1));
            sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v21)), 0); return;
        }
        v13 = v17 ? v13 : v16;
    }
    __trap("bp");
}

int32_t sub_1449d57f0(struct class_1466a8e70 *a1, struct s_1449d57f0_1 *a2)
{
    uint128_t v1, v2, v8, v9, v10, v11, v12, v13, v14, v15, v16, v24, v25, v26, v33, v34, v35, v36, v37,
        v42, v43, v44, v45, v46, v50;
    uint32_t v3, v18, v40;
    uint16_t v4;
    uint64_t v5, v6, v51;
    void *v7;
    float v17, v21, v22, v27, v28, v29, v32, v38, v47, v48, v49;
    struct s_144fe3470_1 *v19;
    uint8_t v20, v23;
    bool v30;
    struct s_1449d57f0_32 *v31, *v41;
    struct s_1449d57f0_33 *v39;
    struct s_140acb6d0_0 *v52;
    uint32_t local_12c;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    sub_144fe3470(&local_118, a2, 1);
    v1 = local_118;
    v2 = v_fmul32x4(v1, v1);
    if (0.25f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7)))) {
        if ((a1->f0x140_32 & 0x20000) == 0) {
            v3 = 1;
            sub_144ecf9b0();
            return v3;
        }
    }
    if (2.0f > a1->f0xd4_f32) {
        v3 = 0;
        sub_144ecf9b0();
        return v3;
    }
    v4 = a1->f0x8fc_16;
    if (((((uint8_t)v4 & 8) == 0) & (((uint32_t)v4 & 0x1004) != 0)) == 0) {
        a1->f0x8fc_16 = v4 & 0xfff3;
        v5 = 0;
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), v5);
        v3 = 0;
        sub_144ecf9b0();
        return v3;
    }
    sub_141a7e3a0(a1);
    if ((uint8_t)sub_141a7f2a0(a1, a2) != 0) {
        v6 = 8;
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), v6);
        v3 = 0;
        sub_144ecf9b0();
        return v3;
    }
    sub_1452fe1d0(((struct class_1463ca1c0 *)(a1)), &local_118);
    v7 = ((char *)((void *)a2)) + 112;
    v8 = *(uint128_t *)v7;
    local_e8 = v8;
    sub_144dc3790(&local_e8, &local_b8);
    v9 = local_118;
    v10 = local_b8;
    v11 = *(uint128_t *)(((char *)((void *)a2)) + 80);
    local_f8 = v8;
    v12 = v_fmul32x4(v11, v_fsub32x4(v9, v10));
    v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
    sub_144dc3790(&local_f8, &local_c8);
    v14 = v_fsub32x4(v9, local_c8);
    v15 = v_fmul32x4(v14, v14);
    v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
    v17 = as_f32(rsqrtss((uint32_t)v16));
    v18 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v16)), 0, 32) & insert128(v16, as_u32(f32_fma(f32_fma(-0.5f, v17 * v17 * as_f32((uint32_t)v16), 0.5f), v17, v17) * as_f32((uint32_t)v16)), 0, 32);
    v19 = (struct s_144fe3470_1 *)sub_140177fa0(a1->f0x1f0_32);
    if (v19 == NULL) {
        v20 = 1;
        v21 = as_f32((uint32_t)v13);
        v22 = as_f32(v18);
        v23 = 1;
    } else {
        v24 = *(uint128_t *)(((char *)((void *)v19)) + 80);
        sub_144fe3470(&local_128, v19, 1);
        v25 = local_128;
        v26 = v_fmul32x4(v25, v25);
        v27 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7)));
        v28 = as_f32(rsqrtss(as_u32(v27)));
        v29 = f32_fma(f32_fma(-0.5f, v28 * v28 * v27, 0.5f), v28, v28) * v27;
        v30 = 1.1754944e-38f <= v27;
        v31 = (struct s_1449d57f0_32 *)sub_140649910(a2->f0x9c_32);
        if (v31 != NULL) {
            v31 = (struct s_1449d57f0_32 *)sub_14187f9a0(v31, a2);
            if (v31 != NULL) {
                v32 = v31->f0x12c_f32;
                v21 = v31->f0x11c_f32;
                v22 = v31->f0x118_f32;
                v20 = v32 > 0.0f;
                v23 = 3.0f > as_f32((uint32_t)-(int32_t)v30 & as_u32(v29));
                goto L_b19;
            }
        }
        v33 = v_shuffle32x4(v_fmul32x4(v24, v24), 0, 0, 1, 2, 7);
        v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
        v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
        v36 = rsqrtps(v35);
        v37 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v36, v36), v35), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v36, v36), v_fmul32x4(v24, v11));
        v38 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7)));
        if ((a1->f0x8fd_8 & 4) == 0) {
            v21 = as_f32((uint32_t)v13);
            v22 = as_f32(v18);
            v20 = v38 > 0.0f;
            v23 = 3.0f > as_f32((uint32_t)-(int32_t)v30 & as_u32(v29));
        } else {
            v39 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14ab56668));
            v40 = (uint32_t)(((uint64_t)a1 - v39->f0x0_64) / v39->f0x8_32) & 0x1ffff;
            local_12c = (*(uint32_u *)(v39->f0x28_64 + ((uint64_t)v40 << 2)) & 0xfffe0000) | v40;
            v41 = (struct s_1449d57f0_32 *)((void * (*)(FD_ANYARGS))sub_141dc9d60)(&local_12c, __noarg);
            if (v41 == NULL) {
                v21 = as_f32((uint32_t)v13);
                v22 = as_f32(v18);
                v20 = v38 > 0.0f;
                v23 = 3.0f > as_f32((uint32_t)-(int32_t)v30 & as_u32(v29));
            } else {
                sub_143c6a3a0(((struct s_143c6a3a0_0 *)(v41)), ((uint64_t)(&local_128)), a2);
                v42 = local_128;
                v43 = v_fmul32x4(v11, (uint128_t)v41->f0x1bf0_64);
                local_108 = *(uint128_t *)v7;
                v44 = v_fmul32x4(v11, v_fsub32x4(v42, v10));
                sub_144dc3790(&local_108, &local_d8);
                v45 = v_fsub32x4(v42, local_d8);
                v46 = v_fmul32x4(v45, v45);
                v47 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7)));
                v48 = as_f32(rsqrtss(as_u32(v47)));
                v49 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7)));
                v21 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7)));
                v22 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v47) & as_u32(f32_fma(f32_fma(v48 * v48 * v47, -0.5f, 0.5f), v48, v48) * v47));
                v20 = v49 > 0.0f;
                v23 = 3.0f > as_f32((uint32_t)-(int32_t)v30 & as_u32(v29));
            }
        }
    }
L_b19:
    if (((uint32_t)a1->f0x8fc_16 & 0x1004) == 0) {
        if ((v20 & 1) != 0) {
            v50 = 0x41900000;
        } else {
            v50 = 0x41700000;
        }
        if ((v23 & (as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v21), u128(0x4190000041900000, 0x4190000041900000), v50)) > v22)) == 0) {
            v51 = 0;
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), v51);
            v3 = 0;
            sub_144ecf9b0();
            return v3;
        }
    }
    if ((uint8_t)sub_1449d81c0(a1) != 0) {
        sub_141a7e420(a1, 0.0, 4);
        v3 = 0;
        sub_144ecf9b0();
        return v3;
    }
    v52 = (struct s_140acb6d0_0 *)sub_144ec2d10(a2->f0x9c_32);
    if (v52 == NULL) {
        v3 = 0;
        sub_144ecf9b0();
        return v3;
    }
    sub_140acb6d0(v52, 0.0f);
    sub_145299b70(v52, 1.0f, 0);
    v3 = 0;
    sub_144ecf9b0();
    return v3;
}

void sub_1449d5c80(struct class_1466a8e70 *a1, struct s_1449d5c80_1 *a2)
{
    uint16_t v1;
    uint32_t v2, v4;
    struct s_1449d5c80_32 *v3;

    sub_141a7d3c0(a1->f0x8ec_32, a2->f0x9c_32);
    v1 = a1->f0x8fc_16;
    if ((int8_t)v1 > -1) {
        v2 = v1;
        a1->f0x8fc_16 = v2 & 0xfff7;
        return;
    }
    v3 = (struct s_1449d5c80_32 *)sub_144fe39f0(a2->f0x9c_32);
    if (v3 == NULL) {
        v4 = v1;
    } else if (sub_1408a3b20(((struct class_146628a10 *)(v3->f0x90_64)), 558) == 0) {
        v4 = v1;
    } else {
        sub_1403797b0(v3);
        v4 = a1->f0x8fc_16;
    }
    v2 = v4 & 0xff7f;
    a1->f0x8fc_16 = v2 & 0xfff7;
    return;
}

void sub_1449d5d00(struct class_1466a8e70 *a1, struct s_1449d8000_1 *a2)
{
    uint32_t v1, v2, v9, v15;
    struct s_1449d5d00_32 *v3;
    uint64_t v4, v5, v6, v7, v10, v13;
    bool v8;
    void *v11, *v12, *v14;
    uint128_t local_1f8;
    uint128_t local_1e8;
    uint8_t local_1d8[16];
    uint8_t local_1c8[73];
    uint8_t local_178[305];

    sub_144e2cc80(((struct s_1402b1050_0 *)(local_1c8)));
    sub_1449d8000(a1, a2, ((struct s_1402b1050_0 *)(local_1c8)));
    ((struct class_1465c1168 *)((struct class_1465c1168 *)local_178))->ctor();
    *(ptr_u *)local_178 = (void *)&g_146714218;
    *(uint128_t *)&local_178[48] = 0;
    *(uint32_u *)&local_178[64] = a1->f0x140_32;
    *(uint128_u *)&local_178[72] = 0;
    *(uint32_u *)&local_178[88] = 0;
    *(uint32_u *)&local_178[92] = a1->f0x15c_32;
    *(uint32_u *)&local_178[96] = 0;
    *(uint8_t *)&local_178[100] = 0;
    *(uint128_t *)&local_178[112] = 0;
    *(uint128_t *)&local_178[128] = *(uint128_t *)(((char *)((void *)a1)) + 384);
    *(uint128_t *)&local_178[144] = 0;
    *(uint8_t *)&local_178[160] = a1->f0x1a0_8;
    *(uint128_u *)&local_178[168] = 0;
    *(uint8_t *)&local_178[184] = a1->f0x1b8_8;
    *(uint32_u *)&local_178[208] = 0;
    *(uint128_t *)&local_178[192] = 0;
    *(uint32_u *)&local_178[212] = a1->f0x1d4_32;
    *(uint32_u *)&local_178[216] = 0;
    *(uint8_t *)&local_178[220] = 0;
    *(uint128_t *)&local_178[224] = 0;
    v1 = a1->f0x1f4_32;
    *(uint32_u *)&local_178[244] = v1;
    *(uint128_t *)&local_178[256] = 0;
    *(uint128_t *)&local_178[288] = 0;
    *(uint32_u *)&local_178[240] = 0x1ffff;
    *(uint8_t *)&local_178[304] = a1->f0x230_8;
    local_1f8 = 0;
    local_1e8 = v1;
    if ((uint8_t)sub_144fdb1a0(&local_1e8, &local_1f8) == 0) {
        *(uint32_u *)&local_178[244] = 0;
    }
    v2 = *(uint8_t *)&local_1c8[72];
    *(uint128_t *)&local_178[272] = 0;
    sub_145149940(((struct s_1402b1050_0 *)(local_1c8)), local_1d8, v2 - 1);
    sub_1452fe1a0(local_178, local_1d8);
    v3 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v4 = v3->f0x20_64;
    for (;;) {
        if ((uint32_t)v4 == 0x1fffe) break;
        v5 = (uint64_t)(uint32_t)v4 << 2;
        v6 = (*(uint32_u *)(v3->f0x28_64 + v5) & 0x1ffff) | (v4 & 0xffffffff00000000);
        v7 = atomic_cas64((uint64_t)&v3->f0x20_64, v4, v6);
        v8 = v4 == v7;
        if (__builtin_expect(!!(v4 == v7), 0)) {
            v9 = atomic_add32((uint64_t)&v3->f0x10_32, 1);
            v10 = v3->f0x28_64 + v5;
            *(uint32_u *)v10 = *(uint32_u *)v10 | v3->f0x30_32;
            v11 = (void *)v3->f0x0_64;
            if (v11 == NULL) break;
            v12 = ((char *)(v11)) + v3->f0x8_32 * (uint32_t)v4;
            if (__builtin_expect(!!(v3->f0x18_64 != 0), 0)) {
                sub_14004c030(v3, v12);
            }
            ((struct class_1466b6db0 *)((struct class_1466b6db0 *)v12))->ctor_4(((struct s_140fdecc0_1 *)(local_178)), ((struct s_1402b1050_0 *)(local_1c8)), 0.5f, 129, 1);
            v13 = sub_141a817f0(a1->f0x1f0_32, a1->f0x90e_16, a2);
            v14 = ((char *)(v12)) + 320;
            v15 = *(uint32_u *)v14;
            if ((uint8_t)v13 != (uint8_t)!((v15 >> 27) & 1)) {
                *(uint32_u *)v14 = ((uint32_t)((uint8_t)v13 ^ 1) << 27) | (v15 & 0xf7ffffff);
            }
            sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v12)), 0);
            return;
        }
        v4 = v8 ? v4 : v7;
    }
    __trap("bp");
}

__regs_t sub_1449d5f80(struct class_1466a8e70 *a1, struct s_1449d5f80_1 *a2)
{
    uint64_t v1, v3;
    uint128_t v2;
    struct s_1449d5f80_32 *v4;

    sub_141a7e3a0(a1);
    if ((uint8_t)sub_1449d7f60(a2->f0x9c_32) == 0) {
        if ((uint8_t)sub_141a7e770(a1) == 0) {
            v1 = 1;
        } else {
            v1 = (uint32_t)(uint8_t)((int32_t (*)(FD_ANYARGS))sub_141a80ae0)(a1, 1)   | 2;
        }
        ((uint64_t (*)(FD_ANYARGS))sub_14546c910)(a1, v1,   &v2);
    } else {
        v3 = ((int32_t (*)(FD_ANYARGS))sub_141a7eec0)(a1,   &v2);
        if ((uint8_t)v3 != 0) {
            return __tailcall(sub_14546c910(((struct class_1463ca1c0 *)(a1)), 5));
        }
    }
    v4 = (struct s_1449d5f80_32 *)a1->f0x20_64;
    if (((v4 == NULL) | (a1->f0x68_32 == 0)) != 0 || (v4->f0xd0_32 & 0x7ff) != 472) {
        return __regs(  (uint64_t)v4,   v2);
    }
    return __tailcall(sub_1402895d0(((struct s_1402895d0_0 *)(sub_144da0df0(a2->f0x9c_32)))));
}

void sub_1449d6030(struct class_1466a8e70 *a1, struct s_1449d6030_1 *a2)
{
    uint64_t v1, v8, v9, v10, v12, v13, v14, v15, v18;
    uint32_t v2, v3, v4, v5, v17;
    int32_t v6;
    uint8_t v7;
    struct s_1449d6030_32 *v11;
    bool v16;
    void *v19, *v20;
    uint32_t local_16c;
    uint8_t local_168[305];

    v1 = ((uint64_t)(sub_144ec2d10(a2->f0x9c_32)));
    if (v1 != 0) {
        sub_140647fe0(((struct s_140647fe0_0 *)(v1 + 120)));
    }
    ((struct class_1465c1168 *)((struct class_1465c1168 *)local_168))->ctor();
    *(ptr_u *)local_168 = (void *)&g_146714218;
    v2 = a1->f0x140_32;
    *(uint128_t *)&local_168[48] = 0;
    *(uint32_u *)&local_168[64] = v2;
    *(uint32_u *)&local_168[88] = 0;
    *(uint128_u *)&local_168[72] = 0;
    *(uint32_u *)&local_168[92] = a1->f0x15c_32;
    *(uint32_u *)&local_168[96] = 0;
    *(uint8_t *)&local_168[100] = 0;
    *(uint128_t *)&local_168[112] = 0;
    *(uint128_t *)&local_168[128] = *(uint128_t *)(((char *)((void *)a1)) + 384);
    *(uint128_t *)&local_168[144] = 0;
    *(uint8_t *)&local_168[160] = a1->f0x1a0_8;
    *(uint128_u *)&local_168[168] = 0;
    *(uint8_t *)&local_168[184] = a1->f0x1b8_8;
    *(uint32_u *)&local_168[208] = 0;
    *(uint128_t *)&local_168[192] = 0;
    *(uint32_u *)&local_168[212] = a1->f0x1d4_32;
    *(uint32_u *)&local_168[216] = 0;
    *(uint8_t *)&local_168[220] = 0;
    *(uint128_t *)&local_168[224] = 0;
    *(uint32_u *)&local_168[240] = a1->f0x1f0_32;
    *(uint32_u *)&local_168[244] = a1->f0x1f4_32;
    *(uint128_t *)&local_168[256] = 0;
    *(uint128_t *)&local_168[272] = *(uint128_t *)(((char *)((void *)a1)) + 528);
    *(uint128_t *)&local_168[288] = 0;
    *(uint8_t *)&local_168[304] = a1->f0x230_8;
    if ((a1->f0x90e_8 & 2) == 0) {
        v3 = v2;
    } else {
        sub_145760340(&local_16c, 1);
        v4 = local_16c;
        if (__builtin_expect(!!(v2 == v4), 1)) {
            v3 = v2;
        } else {
            *(uint32_u *)&local_168[64] = v4;
            v3 = v4;
        }
        if ((v4 >> 18) & 1) {
            v5 = v4 & 0xfffbffff;
            *(uint32_u *)&local_168[64] = v5;
            v3 = v5;
        }
    }
    if ((a1->f0x8fd_8 & 0x20) != 0) {
        v6 = a1->f0x8cc_32;
        if (v6 >= 3) {
            v7 = (uint8_t)((v3 & 0x10) >> 4) & (v6 != 3);
            if (((((uint8_t)v3 & 3) == 0) & (v7 ^ 1)) == 0) {
                *(uint32_u *)&local_168[64] = v3 & (((uint32_t)(uint8_t)~v7 << 4) | 0xffffffec);
            }
            v8 = ((uint64_t)(sub_144dc4490(a2->f0x9c_32)));
            if (v8 != 0) {
                v9 = v8 + 0x3d38;
                sub_140bca730(((void *)(v9)), 4, 5, 0);
                sub_140bca730(((void *)(v9)), 2, 5, 0);
                if (v6 != 3) {
                    sub_140bca730(((void *)(v9)), 3, 5, 0);
                }
            }
        }
    }
    v10 = sub_145819da0(a1);
    v11 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v12 = v11->f0x20_64;
    for (;;) {
        if ((uint32_t)v12 == 0x1fffe) break;
        v13 = (uint64_t)(uint32_t)v12 << 2;
        v14 = (*(uint32_u *)(v11->f0x28_64 + v13) & 0x1ffff) | (v12 & 0xffffffff00000000);
        v15 = atomic_cas64((uint64_t)&v11->f0x20_64, v12, v14);
        v16 = v12 == v15;
        if (__builtin_expect(!!(v12 == v15), 0)) {
            v17 = atomic_add32((uint64_t)&v11->f0x10_32, 1);
            v18 = v11->f0x28_64 + v13;
            *(uint32_u *)v18 = *(uint32_u *)v18 | v11->f0x30_32;
            v19 = (void *)v11->f0x0_64;
            if (v19 == NULL) break;
            v20 = ((char *)(v19)) + v11->f0x8_32 * (uint32_t)v12;
            if (v11->f0x18_64 != 0) {
                sub_14004c030(v11, v20);
            }
            ((struct class_1466a6a90 *)((struct class_1466a6a90 *)v20))->ctor(((struct s_140fdecc0_1 *)(local_168)), (uint8_t)((uint8_t)v10 << 2));
            sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v20)), 0);
            return;
        }
        v12 = v16 ? v12 : v15;
    }
    __trap("bp");
}

int32_t sub_1449d62f0(struct class_1466a8e70 *a1, struct s_1449d62f0_1 *a2)
{
    uint64_t v1;
    struct s_1449d62f0_32 *v2;
    struct s_1449d62f0_33 *v3;
    uint8_t v4, v5;
    struct s_1449d62f0_34 *v6;
    uint32_t v7;
    uint128_t local_38;

    sub_141a7e8e0(a1);
    if (__builtin_expect(!!((uint8_t)sub_141a7f2a0(a1, a2) == 0), 0)) {
        if (__builtin_expect(!!((uint8_t)sub_145819da0(a1) != 0), 1)) {
            v1 = 4;
        } else if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_141a7e770)(a1, 4)   == 0) {
            v1 = 1;
        } else {
            v1 = (uint32_t)(uint8_t)((int32_t (*)(FD_ANYARGS))sub_141a80ae0)(a1, 1)   | 2;
        }
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), v1);
    }
    v2 = (struct s_1449d62f0_32 *)a1->f0x20_64;
    if (((v2 == NULL) | (a1->f0x68_32 == 0)) != 0) {
        return 1;
    }
    if ((v2->f0xd0_32 & 0x7ff) != 506) {
        return 0;
    }
    sub_1452fe1d0(((struct class_1463ca1c0 *)(a1)), &local_38);
    *(uint128_t *)(((char *)((void *)v2)) + 992) = local_38;
    sub_14176da20(v2, a1->f0x904_8);
    v3 = (struct s_1449d62f0_33 *)sub_144fe39f0(a2->f0x9c_32);
    if (v3 == NULL) {
        v4 = 0;
        v5 = 0;
    } else {
        v4 = (v3->f0x60_32 >> 13) & 1;
        v6 = (struct s_1449d62f0_34 *)sub_144eb7510(((struct class_146628a10 *)(v3->f0x78_64)), 462);
        if (v6 == NULL) {
            v5 = 0;
        } else {
            v5 = (uint32_t)(((int32_t)(v6->f0xd0_32 << 7) >> 25) - 9) < 3;
        }
    }
    if (v4 != 0) {
        return 0;
    }
    if (!(a1->f0xd4_f32 > 2.0f)) {
        return 0;
    }
    if ((v5 | ((v2->f0x3c4_8 & 4) >> 2)) == 0) {
        if ((uint8_t)sub_145819da0(a1) != 0) {
            a1->f0xc4_8 = a1->f0xc4_8 | 1;
        }
        v7 = 0;
    } else {
        v7 = 0;
    }
    return v7;
}

void sub_1449d6460(struct s_1449d6460_0 *a1)
{
    uint32_t v1, v3;
    uint64_t v2, v5, v6;
    struct s_141a7d940_0 *v4;

    v1 = a1->f0x9c_32;
    v2 = ((uint64_t)(sub_144ec2d10(v1)));
    if (v2 == 0) {
        v3 = v1;
    } else {
        sub_140647fe0(((struct s_140647fe0_0 *)(v2 + 120)));
        v3 = a1->f0x9c_32;
    }
    v4 = (struct s_141a7d940_0 *)sub_144db7a10(v3);
    if (v4 != NULL) {
        sub_141a7d940(v4, 0.0f);
        v3 = a1->f0x9c_32;
    }
    v5 = ((uint64_t)(sub_144dc4490(v3)));
    if (v5 == 0) {
        return;
    }
    v6 = v5 + 0x3d38;
    sub_14000a670(((void *)(v6)), 4, 5);
    sub_14000a670(((void *)(v6)), 2, 5);
    sub_14000a670(((void *)(v6)), 3, 5); return;
}

int32_t sub_1449d6510(struct class_1466a8e70 *a1, uint32_t a2)
{
    struct s_1449d6510_32 *v1;
    struct s_14264b0e0_0 *v2;

    if (__builtin_expect(!!((a1->f0xca_8 & 1) != 0), 0)) {
        return 1;
    }
    v1 = (struct s_1449d6510_32 *)a1->f0x20_64;
    if (((v1 == NULL) | (a1->f0x68_32 == 0)) == 0) {
        if ((v1->f0xd0_32 & 0x7ff) == 472) {
            sub_1402895d0(((struct s_1402895d0_0 *)(sub_144da0df0(a2))));
        }
    }
    v2 = (struct s_14264b0e0_0 *)a1->f0x10_64;
    sub_141a7e3d0(v2, a1->f0x90e_16);
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), 0);
    return 0;
}

void sub_1449d65a0(struct class_1466a8e70 *a1, struct s_1449d7710_1 *a2, uint8_t a3)
{
    uint64_t v1;

    if ((uint8_t)sub_1449d7710(a1, a2, a3) == 0) {
        v1 = 4;
    } else {
        ((void (*)(FD_ANYARGS))sub_1449d7e10)(a1, 4);
        v1 = 13;
    }
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v1); return;
}

void sub_1449d65d0(struct class_1466a8e70 *a1, struct s_1449d65d0_1 *a2)
{
    uint32_t v1, v2, v3, v4, v5, v6, v14;
    bool v7, v13;
    struct s_1449d65d0_32 *v8;
    uint64_t v9, v10, v11, v12, v15;
    void *v16, *v17, *v18;
    struct s_1449d65d0_33 *v19;
    float v20, v21;
    uint32_t local_178;
    uint32_t local_174;
    uint32_t local_170;
    uint32_t local_16c;
    uint8_t local_168[305];

    v1 = a1->f0x140_32;
    if ((v1 >> 17) & 1) {
        v2 = v1;
    } else {
        v3 = v1 | 0x20000;
        a1->f0x140_32 = v3;
        v2 = v3;
    }
    ((struct class_1465c1168 *)((struct class_1465c1168 *)local_168))->ctor();
    *(ptr_u *)local_168 = (void *)&g_146714218;
    *(uint128_t *)&local_168[48] = 0;
    *(uint128_u *)&local_168[72] = 0;
    *(uint32_u *)&local_168[64] = v2;
    *(uint32_u *)&local_168[88] = 0;
    *(uint8_t *)&local_168[100] = 0;
    *(uint128_t *)&local_168[112] = 0;
    *(uint128_t *)&local_168[128] = *(uint128_t *)(((char *)((void *)a1)) + 384);
    *(uint128_t *)&local_168[144] = 0;
    *(uint8_t *)&local_168[160] = a1->f0x1a0_8;
    *(uint128_u *)&local_168[168] = 0;
    *(uint8_t *)&local_168[184] = a1->f0x1b8_8;
    *(uint32_u *)&local_168[208] = 0;
    *(uint128_t *)&local_168[192] = 0;
    v4 = v2 | 0x2040005;
    *(uint32_u *)&local_168[212] = a1->f0x1d4_32;
    *(uint32_u *)&local_168[216] = 0;
    *(uint8_t *)&local_168[220] = 0;
    *(uint128_t *)&local_168[224] = 0;
    *(uint32_u *)&local_168[240] = a1->f0x1f0_32;
    *(uint128_t *)&local_168[256] = 0;
    *(uint32_u *)&local_168[244] = a1->f0x1f4_32;
    *(uint128_t *)&local_168[272] = *(uint128_t *)(((char *)((void *)a1)) + 528);
    *(uint128_t *)&local_168[288] = 0;
    *(uint64_u *)&local_168[92] = 0;
    *(uint8_t *)&local_168[304] = a1->f0x230_8;
    v5 = ((uint8_t)v2 & 2) == 0 ? v4 : v4 & 0xfffffffd;
    v6 = (v5 & 0x10) | ((v2 & 0x2000007) ^ 0x2000005);
    v7 = v6 != 0;
    if (!((v2 >> 18) & 1) || v6 != 0) {
        *(uint32_u *)&local_168[64] = v7 ? v5 & 0xffffffef : v2 | 0x40000;
    }
    v8 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v9 = v8->f0x20_64;
    for (;;) {
        if ((uint32_t)v9 == 0x1fffe) break;
        v10 = (uint64_t)(uint32_t)v9 << 2;
        v11 = (*(uint32_u *)(v8->f0x28_64 + v10) & 0x1ffff) | (v9 & 0xffffffff00000000);
        v12 = atomic_cas64((uint64_t)&v8->f0x20_64, v9, v11);
        v13 = v9 == v12;
        if (__builtin_expect(!!(v9 == v12), 0)) {
            v14 = atomic_add32((uint64_t)&v8->f0x10_32, 1);
            v15 = v8->f0x28_64 + v10;
            *(uint32_u *)v15 = *(uint32_u *)v15 | v8->f0x30_32;
            v16 = (void *)v8->f0x0_64;
            if (v16 == NULL) break;
            v17 = ((char *)(v16)) + v8->f0x8_32 * (uint32_t)v9;
            if (__builtin_expect(!!(v8->f0x18_64 != 0), 0)) {
                sub_14004c030(v8, v17);
            }
            ((struct class_1466bf460 *)((struct class_1466bf460 *)v17))->ctor(((struct s_140fdecc0_1 *)(local_168)), 0, 0);
            v18 = ((char *)(v17)) + 724;
            *(uint8_t *)v18 = *(uint8_t *)v18 | 8;
            sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v17)), 0);
            a1->f0x8a8_32 = 0;
            local_16c = 0;
            local_170 = 0;
            local_174 = 0;
            local_178 = 0;
            sub_144fe3370(a2, &local_16c, &local_170, 1);
            v19 = (struct s_1449d65d0_33 *)sub_140177fa0(a1->f0x1f0_32);
            if (v19 == NULL || v19->f0x30_8 != 2) {
                v20 = 0.5f;
                v21 = 0.0f;
            } else {
                sub_144fe3300(v19, &local_174, &local_178);
                v20 = as_f32(local_174);
                v21 = as_f32(local_178);
            }
            a1->f0x8dc_f32 = f32_max_x86(v20, v21) + f32_max_x86(as_f32(local_16c), as_f32(local_170));
            a1->f0x8fd_8 = a1->f0x8fd_8 & 0xf7;
            sub_1449d7dd0(((struct class_1463ca1c0 *)(a1)), 0x2710, 60.0f);
            sub_1410e3310(a2->f0x9c_32, 0);
            return;
        }
        v9 = v13 ? v9 : v12;
    }
    __trap("bp");
}

void sub_1449d68a0(struct class_1466a8e70 *a1, struct s_1449d68a0_1 *a2)
{
    struct s_1449d68a0_32 *v1;
    uint64_t v2, v5;
    uint16_t v3;
    uint32_t v4, v8, v9, v29;
    struct s_144fe3470_1 *v6;
    struct s_1449d68a0_33 *v7;
    struct s_1449d68a0_34 *v10;
    struct s_1449d68a0_35 *v11;
    float v12, v18, v24, v25;
    uint128_t v13, v14, v15, v16, v17, v19, v20, v21, v22, v23, v26, v27;
    struct s_1449d68a0_36 *v28;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;

    v1 = (struct s_1449d68a0_32 *)a1->f0x20_64;
    if (((v1 == NULL) | (a1->f0x68_32 == 0)) != 0) {
        v2 = 15;
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), v2); return;
    }
    if ((a1->f0xca_8 & 1) != 0) {
        v2 = 15;
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), v2); return;
    }
    if ((uint8_t)sub_1449d7710(a1, ((struct class_1463e5de0 *)(a2->f0x20_64)), a2->f0xfa_8) != 0) {
        v3 = a1->f0x8fc_16;
        if (__builtin_expect(!!(((uint32_t)v3 & 0x1004) != 0), 0)) {
            a1->f0xca_8 = a1->f0xca_8 | 2;
            sub_145bcc6d0(a1);
            v2 = 7;
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), v2); return;
        }
        v4 = a1->f0x1f0_32;
        v5 = (uint64_t)v4 & 0x1ffff;
        if (v5 == 0x1ffff) {
            v6 = NULL;
        } else {
            v7 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v4 >> 17) & 0x1f) << 3))));
            if (v7 == NULL) {
                v6 = NULL;
            } else {
                v8 = v7->f0x30_32;
                v9 = *(uint32_u *)(v7->f0x28_64 + (v5 << 2));
                v6 = (struct s_144fe3470_1 *)((((v4 >> 22) ^ ((v9 >> 17) & 0x3ff)) | ((v9 & v8) ^ v8)) == 0 ? v7->f0x8_32 * (uint32_t)v5 + v7->f0x0_64 : 0);
            }
        }
        if (!((v3 >> 11) & 1)) {
            v10 = (struct s_1449d68a0_34 *)sub_144dc4490(a2->f0x9c_32);
            if (v10 != NULL) {
                v11 = (struct s_1449d68a0_35 *)v10->f0x3e80_64;
                if (v11 != NULL) {
                    v11->f0x30c_8 = v11->f0x30c_8 | 4;
                    a1->f0x8fc_16 = v3 | 0x800;
                }
            }
        }
        if ((v1->f0xd0_32 & 0x7ff) != 465) {
            return;
        }
        sub_1449d7d50(a1, &local_d8, a2);
        v12 = a1->f0x1d4_f32;
        if (v6 == NULL) {
            v13 = (uint128_t)as_u32(v12);
        } else {
            sub_144fe3470(&local_a8, v6, 1);
            v14 = local_a8;
            v15 = v_shuffle32x4(v_fmul32x4(v14, v14), 0, 0, 1, 2, 7);
            v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
            v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
            v18 = as_f32(rsqrtss((uint32_t)v17));
            v19 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v17)), 0, 32) & insert128(v17, as_u32(f32_fma(f32_fma(-0.5f, v18 * v18 * as_f32((uint32_t)v17), 0.5f), v18, v18) * as_f32((uint32_t)v17)), 0, 32);
            local_c8 = *(uint128_t *)(((char *)((void *)a2)) + 112);
            sub_144dc3790(&local_c8, &local_b8);
            v20 = v_fsub32x4(local_b8, local_d8);
            v21 = v_shuffle32x4(v_fmul32x4(v20, v20), 0, 0, 1, 2, 7);
            v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
            v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
            v24 = as_f32(rsqrtss((uint32_t)v23));
            v25 = f32_fma(f32_fma(-0.5f, v24 * v24 * as_f32((uint32_t)v23), 0.5f), v24, v24);
            v26 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v23)), 0, 32) & insert128(v23, as_u32(v25 * as_f32((uint32_t)v23)), 0, 32);
            v1->f0x15c_f32 = as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(a2, 66))(a2, &local_b8, insert128(v23, as_u32(v25), 0, 32))) + 5.0f;
            ((uint128_t (*)(FD_ANYARGS))sub_1451afc10)(a2, v19, v26, 1.0f, 0,   &v27);
            v13 = (uint128_t)as_u32(f32_min_x86(v12, as_f32((uint32_t)v27)));
            if (v1->f0x68_32 != 0) {
                v28 = (struct s_1449d68a0_36 *)v1->f0x20_64;
                if (v28 != NULL) {
                    if (__builtin_expect(!!((v28->f0xd0_32 & 0x7ff) == 514), 0)) {
                        v29 = v28->f0x278_32;
                        if (((uint8_t)v29 & 1) == 0) {
                            v28->f0x278_32 = v29 | 1;
                        }
                    }
                }
            }
        }
        sub_141a7e420(a1, v13, 0);
        ((int8_t (*)(FD_ANYARGS))sub_1452fe170)(v1, &local_d8, 0);
        ((void (*)(FD_ANYARGS))sub_141a7e570)(a1, a2, 0);
        return;
    }
    v2 = 15;
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v2); return;
}

uint64_t sub_1449d6c50(struct class_1466a8e70 *a1, struct s_1449d6c50_1 *a2)
{
    struct s_1449d6c50_32 *v1;
    struct s_1449d6c50_33 *v2;

    if ((a1->f0xd0_32 & 0x1fc0000) != 0x380000) {
        sub_142134c70(a2->f0x9c_32);
    }
    v1 = (struct s_1449d6c50_32 *)sub_144dc4490(a2->f0x9c_32);
    if (v1 != NULL) {
        v2 = (struct s_1449d6c50_33 *)v1->f0x3e80_64;
        if (v2 != NULL) {
            v2->f0x30c_8 = v2->f0x30c_8 & 0xfb;
            a1->f0x8fd_8 = a1->f0x8fd_8 & 0xf7;
        }
    }
    return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_1449d7d30)(a1)));
}

void sub_1449d6cc0(struct class_1466a8e70 *a1, struct s_1449d6cc0_1 *a2)
{
    uint64_t v1, v5, v24, v25;
    void *v2, *v23;
    uint32_t v3, v12, v13, v14, v22;
    uint128_t v4, v6, v7, v8, v9, v10, v11, v15, v16, v17, v18, v19, v20;
    struct s_1449d6cc0_32 *v21;
    uint128_t local_198;
    uint128_t local_188;
    uint8_t local_178[305];

    v1 = sub_144e24670(a2->f0x9c_32);
    if (v1 != 0) {
        sub_140e51440(((struct s_14000e2a0_36 *)(v1 + 1488)));
        sub_141a7e710(a1->f0xd0_32, a2->f0x9c_32);
    }
    v2 = ((char *)((void *)a1)) + 592;
    sub_140177fa0(a1->f0x1f0_32);
    local_198 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    sub_142e529b0(((struct s_141880730_0 *)(v2)), &local_198);
    a1->f0x8fd_8 = a1->f0x8fd_8 | 1;
    a1->f0x8a8_32 = 0;
    if (a1->f0x638_32 != 0) {
        v3 = a1->f0x634_32;
        v4 = *(uint128_t *)(((char *)((void *)a1)) + ((int64_t)(int32_t)(v3 != 29 ? v3 + 1 : 0) << 5) + 624);
        v5 = ((uint64_t)(sub_140177fa0(a1->f0x1f0_32)));
        if (!((int32_t)a1->f0x638_32 < 2)) {
            v12 = a1->f0x634_32;
            v13 = ((uint64_t)((int64_t)(int32_t)(v12 + 2) * -2004318071) >> 32) + v12 + 2;
            v14 = ((int32_t)v13 >> 4) + (v13 >> 31);
            v15 = v_fsub32x4(*(uint128_t *)(((char *)((void *)a1)) + 624 + ((int64_t)(int32_t)(v12 + (uint64_t)((v14 << 1) - (v14 << 5)) + 2) << 5)), v4);
            v10 = v_shuffle32x4(v15, v15, 1, 1, 3, 3);
            v16 = v_shuffle32x4(v_shuffle32x4(v10, v15 ^ u128(0x8000000080000000, 0x8000000080000000), 0, 4, 1, 5), v15, 0, 1, -1, 5);
            v17 = v_shuffle32x4(v_fmul32x4(v16, v16), 0, 0, 1, 2, 7);
            v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
            v11 = v_fmul32x4(v16, rsqrtps(v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7))));
        } else {
            v6 = *(uint128_t *)(v5 + 64);
            v7 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
            v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
            v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
            v10 = rsqrtps(v9);
            v11 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v10, v10), v9), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v10, v10), v6), 0, 0, 1, 6, 3);
        }
        VCALL(a2, 138)(a2, &local_188, 0, v10);
        v19 = v_fmul32x4(v_fsub32x4(local_188, v4), v11);
        v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
        a1->f0x8fc_16 = ((uint32_t)(0.5f > f32_max_x86(as_f32((uint32_t)(v20 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v20))) << 8) | (a1->f0x8fc_32 & 0xfffffeff);
    }
    v21 = (struct s_1449d6cc0_32 *)sub_144e24670(a2->f0x9c_32);
    if (v21 != NULL) {
        sub_1449d7ae0(a1, a2, ((void *)(v21->f0x700_64)), 1);
    }
    ((struct class_1465c1168 *)((struct class_1465c1168 *)local_178))->ctor();
    *(ptr_u *)local_178 = (void *)&g_146714218;
    v22 = a1->f0x140_32;
    *(uint128_t *)&local_178[48] = 0;
    *(uint32_u *)&local_178[64] = v22;
    *(uint32_u *)&local_178[88] = 0;
    *(uint128_u *)&local_178[72] = 0;
    *(uint32_u *)&local_178[92] = a1->f0x15c_32;
    *(uint32_u *)&local_178[96] = 0;
    *(uint8_t *)&local_178[100] = 0;
    *(uint128_t *)&local_178[112] = 0;
    *(uint128_t *)&local_178[128] = *(uint128_t *)(((char *)((void *)a1)) + 384);
    *(uint128_t *)&local_178[144] = 0;
    *(uint8_t *)&local_178[160] = a1->f0x1a0_8;
    *(uint128_u *)&local_178[168] = 0;
    *(uint8_t *)&local_178[184] = a1->f0x1b8_8;
    *(uint32_u *)&local_178[208] = 0;
    *(uint128_t *)&local_178[192] = 0;
    *(uint32_u *)&local_178[212] = a1->f0x1d4_32;
    *(uint32_u *)&local_178[216] = 0;
    *(uint8_t *)&local_178[220] = 0;
    *(uint128_t *)&local_178[224] = 0;
    *(uint32_u *)&local_178[240] = a1->f0x1f0_32;
    *(uint32_u *)&local_178[244] = a1->f0x1f4_32;
    *(uint128_t *)&local_178[256] = 0;
    *(uint128_t *)&local_178[272] = *(uint128_t *)(((char *)((void *)a1)) + 528);
    *(uint128_t *)&local_178[288] = 0;
    *(uint8_t *)&local_178[304] = a1->f0x230_8;
    if ((!((v22 >> 18) & 1) | ((a1->f0x90e_8 & 2) == 0)) == 0) {
        *(uint32_u *)&local_178[64] = v22 & 0xfffbffff;
    }
    *(uint32_u *)&local_178[92] = 0;
    sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(sub_1402fa380(a2->f0xfa_8, ((struct s_140fdecc0_1 *)(local_178)), 0))), 0);
    if ((a1->f0xd0_32 & 0xfe000000) != 0xc000000) {
        v23 = ((char *)((void *)a1)) + 1600;
        sub_14064c4e0(((struct s_1406492d0_0 *)(v23)));
        sub_1406492d0(((struct s_1406492d0_0 *)(v23)), 0, 0);
    }
    v24 = ((uint64_t)(sub_144dc4490(a2->f0x9c_32)));
    if (v24 != 0) {
        v25 = v24 + 0x3d38;
        sub_140bca730(((void *)(v25)), 4, 5, 0);
        sub_140bca730(((void *)(v25)), 5, 5, 0);
        sub_140bca730(((void *)(v25)), 3, 5, 0);
    }
    return;
}

void sub_1449d70d0(struct class_1466a8e70 *a1, struct s_1449d70d0_1 *a2)
{
    void *v1;
    uint64_t v2, v3, v4, v13, v34;
    uint128_t v5, v6, v8, v12, v14, v15, v16, v17, v18, v19, v23, v24, v25, v26, v27, v28, v29, v31, v32,
        v33;
    float v7, v30;
    struct s_1449d70d0_32 *v9;
    struct s_1449d70d0_33 *v10;
    uint32_t v11, v20, v21, v22;
    uint8_t local_b8[16];
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint8_t local_78[16];
    uint128_t local_68;
    uint128_t local_58;

    sub_1449d7790(a1);
    if (a1->f0x68_32 == 0) {
        v1 = NULL;
    } else {
        v1 = (void *)a1->f0x20_64;
    }
    if ((uint8_t)sub_1449d7710(a1, ((struct class_1463e5de0 *)(a2->f0x20_64)), a2->f0xfa_8) == 0) {
        v2 = 15;
    } else {
        if (3.0f >= a1->f0xd4_f32) {
            v3 = sub_1449d7910(a1, a2);
            if (v1 != NULL && (uint8_t)v3 != 0) {
                sub_141a7e420(a1, 0.0, 1); return;
            }
        }
        if (__builtin_expect(!!(((uint32_t)a1->f0x8fc_16 & 0x1004) == 0), 1)) {
            VCALL(a2, 138)(a2, local_b8, 0);
            local_88 = *(uint128_t *)(((char *)(sub_140177fa0(a1->f0x1f0_32))) + 112);
            sub_144dc3790(&local_88, &local_a8);
            if (__builtin_expect(!!(v1 == NULL), 0)) {
                v4 = 13;
                sub_14546c910(((struct class_1463ca1c0 *)(a1)), v4);
                return;
            }
            v5 = v_fsub32x4(*(uint128_t *)local_b8, local_a8);
            v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
            v7 = *(float_u *)&g_149fefc20;
            v8 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
            if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7))) > v7 * v7) {
                v4 = 13;
                sub_14546c910(((struct class_1463ca1c0 *)(a1)), v4);
                return;
            }
            if ((a1->f0xca_8 & 1) != 0) {
                v4 = 13;
                sub_14546c910(((struct class_1463ca1c0 *)(a1)), v4);
                return;
            }
            if (a1->f0x8f0_16 != 0) {
                v9 = (struct s_1449d70d0_32 *)sub_140177fa0(a1->f0x1f0_32);
                if (v9 != NULL && v9->f0x30_8 == 2) {
                    v4 = 6;
                    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v4);
                    return;
                }
            }
            v10 = (struct s_1449d70d0_33 *)sub_144e24670(a2->f0x9c_32);
            if (a1->f0x638_32 == 0) {
                local_98 = *(uint128_t *)(((char *)(sub_140177fa0(a1->f0x1f0_32))) + 112);
                sub_144dc3790(&local_98, local_78);
                sub_1452fe170(v1, local_78);
            } else {
                v11 = a1->f0x634_32;
                v12 = *(uint128_t *)(((char *)((void *)a1)) + ((int64_t)(int32_t)(v11 != 29 ? v11 + 1 : 0) << 5) + 624);
                if ((a1->f0x8fd_8 & 1) == 0) {
                    v13 = ((uint64_t)(sub_140177fa0(a1->f0x1f0_32)));
                    if (!((int32_t)a1->f0x638_32 < 2)) {
                        v20 = a1->f0x634_32;
                        v21 = ((uint64_t)((int64_t)(int32_t)(v20 + 2) * -2004318071) >> 32) + v20 + 2;
                        v22 = ((int32_t)v21 >> 4) + (v21 >> 31);
                        v23 = v_fsub32x4(*(uint128_t *)(((char *)((void *)a1)) + 624 + ((int64_t)(int32_t)(v20 + (uint64_t)((v22 << 1) - (v22 << 5)) + 2) << 5)), v12);
                        v18 = v_shuffle32x4(v23, v23, 1, 1, 3, 3);
                        v24 = v_shuffle32x4(v_shuffle32x4(v18, v23 ^ u128(0x8000000080000000, 0x8000000080000000), 0, 4, 1, 5), v23, 0, 1, -1, 5);
                        v25 = v_shuffle32x4(v_fmul32x4(v24, v24), 0, 0, 1, 2, 7);
                        v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
                        v19 = v_fmul32x4(v24, rsqrtps(v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7))));
                    } else {
                        v14 = *(uint128_t *)(v13 + 64);
                        v15 = v_shuffle32x4(v_fmul32x4(v14, v14), 0, 0, 1, 2, 7);
                        v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
                        v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
                        v18 = rsqrtps(v17);
                        v19 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v18, v18), v17), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v18, v18), v14), 0, 0, 1, 6, 3);
                    }
                    VCALL(a2, 138)(a2, &local_58, 0, v18);
                    v27 = v_fmul32x4(v_fsub32x4(local_58, v12), v19);
                    v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
                    v29 = v28 ^ u128(0x8000000080000000, 0x8000000080000000);
                    v30 = f32_max_x86(as_f32((uint32_t)v29), as_f32((uint32_t)v28));
                    if (0.5f >= v30) {
                        a1->f0x8fd_8 = a1->f0x8fd_8 | 1;
                    } else {
                        v31 = insert128(v29, as_u32(f32_min_x86(v30, 1.5f)), 0, 32);
                        v32 = (uint128_t)as_u32(as_f32((uint32_t)v28) - as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v28)), v31, v31 ^ u128(0x8000000080000000, 0x8000000080000000))));
                        v12 = v_fmuladd32x4(v19, v_shuffle32x4(v32, v32, 0, 0, 0, 0), v12);
                    }
                }
                local_68 = v12;
                sub_1452fe170(v1, &local_68);
                if (v10 != NULL) {
                    sub_1449d7ae0(a1, a2, ((void *)(v10->f0x700_64)), 0);
                }
            }
            ((void (*)(FD_ANYARGS))sub_141a7fb80)(a1, a2, local_b8,   &v33);
            sub_141a7e420(a1, f32_min_x86(a1->f0x1d4_f32, as_f32((uint32_t)v33)), *(uint16_u *)local_b8);
            sub_1406492d0(((struct s_1406492d0_0 *)(((char *)((void *)a1)) + 1600)), 0, 0);
            if ((uint8_t)sub_144eb5740(a1->f0x644_16, a1->f0x64c_16) != 0) {
                sub_1402f4050(((struct s_1402f4050_0 *)(((char *)((void *)v10)) + 7428)), ((struct s_14000e2a0_36 *)(((char *)((void *)a1)) + 1604)));
                sub_1406481d0(v10, ((struct s_14000e2a0_36 *)(((char *)((void *)a1)) + 1604)));
            }
            if ((uint8_t)sub_1450c9840(a2) == 0) {
                sub_141a7d410(a1, a2);
                return;
            }
            v34 = ((uint64_t)(sub_144ec2d10(a2->f0x9c_32)));
            if (v34 == 0) {
                return;
            }
            sub_140647fe0(((struct s_140647fe0_0 *)(v34 + 120)));
            return;
        }
        a1->f0xca_8 = a1->f0xca_8 | 2;
        sub_145bcc6d0(a1);
        v2 = 7;
    }
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v2); return;
}

void sub_1449d7590(uint32_t a1, struct s_1449d7590_1 *a2)
{
    uint32_t v1, v3;
    uint64_t v2, v4, v5, v6;
    struct s_141a7d940_0 *v7;

    if ((a1 & 0x1fc0000) != 0x340000) {
        sub_142134c70(a2->f0x9c_32);
    }
    v1 = a2->f0x9c_32;
    v2 = ((uint64_t)(sub_144dc4490(v1)));
    if (v2 == 0) {
        v3 = v1;
    } else {
        v4 = v2 + 0x3d38;
        sub_14000a670(((void *)(v4)), 4, 5);
        sub_14000a670(((void *)(v4)), 5, 5);
        sub_14000a670(((void *)(v4)), 2, 5);
        sub_14000a670(((void *)(v4)), 3, 5);
        v3 = a2->f0x9c_32;
    }
    v5 = sub_144e24670(v3);
    if (v5 != 0) {
        sub_1408a3b40(((struct s_1408a3b40_0 *)(v5 + 3272)), 0, 0);
        v3 = a2->f0x9c_32;
    }
    v6 = ((uint64_t)(sub_144ec2d10(v3)));
    if (v6 != 0) {
        sub_140647fe0(((struct s_140647fe0_0 *)(v6 + 120)));
        v3 = a2->f0x9c_32;
    }
    v7 = (struct s_141a7d940_0 *)sub_144db7a10(v3);
    if (v7 == NULL) {
        return;
    }
    sub_141a7d940(v7, 0.0f); return;
}

void sub_1449d7690(struct class_1466a8e70 *a1, struct s_1449d7690_1 *a2)
{
    uint32_t v1;

    sub_145bcc6d0(a1);
    v1 = (uint8_t)sub_1449d7710(a1, ((struct class_1463e5de0 *)(a2->f0x20_64)), a2->f0xfa_8) != 0 ? (uint32_t)16 : 4;
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v1); return;
}

__regs_t sub_1449d76e0(uint32_t a1)
{
    uint128_t xmm0;
    struct s_141a7d940_0 *v1;

    v1 = (struct s_141a7d940_0 *)sub_144db7a10(a1);
    if (v1 == NULL) {
        return __regs(  (uint64_t)v1,   xmm0);
    }
    return __tailcall(sub_141a7d940(v1, 0.0f));
}

int32_t sub_1449d7710(struct class_1466a8e70 *a1, struct s_1449d7710_1 *a2, uint8_t a3)
{
    uint64_t rdi;
    uint32_t v1;
    uint64_t v2, v4;
    struct s_1449d7710_32 *v3;
    uint8_t v5;

    if ((uint8_t)(a3 - 9) > 2) {
        v1 = 0;
    } else {
        v2 = sub_1402eab70(a2->f0x5c_32);
        v1 = (rdi & 0xffffffffffffff00) | 1;
        if ((uint8_t)v2 == 0) {
            return v1;
        }
        v3 = (struct s_1449d7710_32 *)sub_14198efc0(a1->f0x1f0_32);
        if (v3 == NULL) {
            v4 = sub_1414aca00(((struct class_1466c1a00 *)(a1)));
            return ((uint64_t)(uint32_t)v4 & 0xffffffffffffff00) | ((uint8_t)v4 ^ 1);
        }
        v5 = v3->f0xfa_8;
        if (v5 <= 14) {
            if (((uint32_t)0x718d >> ((uint32_t)v5 & 0x1f)) & 1 && v5 < 12) {
                v4 = sub_1414aca00(((struct class_1466c1a00 *)(a1)));
                return ((uint64_t)(uint32_t)v4 & 0xffffffffffffff00) | ((uint8_t)v4 ^ 1);
            }
        }
        if ((uint8_t)sub_1402eab70(*(uint32_u *)(v3->f0x20_64 + 92)) == 0) {
            return v1;
        }
        v4 = sub_1414aca00(((struct class_1466c1a00 *)(a1)));
        v1 = ((uint64_t)(uint32_t)v4 & 0xffffffffffffff00) | ((uint8_t)v4 ^ 1);
    }
    return v1;
}

void sub_1449d7790(struct class_1466a8e70 *a1)
{
    bool v1;
    struct s_140ec32a0_0 *v2;
    uint128_t v3, v4, v8;
    float v5, v6, v7, v9, v10, v11;
    uint128_t local_48;

    if (__builtin_expect(!!((uint16_t)((uint32_t)a1->f0x90e_16 & 0x1400) == 1024), 0)) {
        v1 = a1->f0x10_64 == 0;
        v2 = (struct s_140ec32a0_0 *)sub_140177fa0(a1->f0x1f0_32);
        if (((v2 == NULL) | v1) == 0) {
            sub_144fe3470(&local_48, v2, 1);
            v3 = local_48;
            v4 = v_fmul32x4(v3, v3);
            v5 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7)));
            v6 = as_f32(rsqrtss(as_u32(v5)));
            v7 = f32_fma(as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v5) & as_u32(f32_fma(f32_fma(v6 * v6 * v5, -0.5f, 0.5f), v6, v6) * v5)), 0.083333336f, -0.4166667f);
            a1->f0x8d4_32 = v_select32x4(insert128(0x3daaaaab, (uint32_t)-(int32_t)(v7 < 0.0f), 0, 32), u128(0x4120000041200000, 0x4120000041200000), insert128(0x3f800000, as_u32(f32_fma(15.0f, f32_min_x86(1.0f, v7), 10.0f)), 0, 32));
            if ((uint8_t)sub_141a805d0(a1) != 0) {
                a1->f0x8d4_f32 = f32_max_x86(15.0f, a1->f0x8d4_f32);
            }
            ((uint128_t (*)(FD_ANYARGS))sub_140ec32a0)(v2,   &v8);
            a1->f0x8d4_f32 = as_f32((uint32_t)v8) + a1->f0x8d4_f32;
        }
    }
    v9 = a1->f0x8d4_f32;
    v10 = a1->f0x8d8_f32;
    if (!(v9 > v10)) {
        v11 = v9;
    } else {
        v11 = f32_min_x86(f32_fma(*(float_u *)&g_14abbef4c, 4.0f, v10), v9);
    }
    a1->f0x8d8_f32 = v11;
    return;
}

uint64_t sub_1449d7910(struct class_1466a8e70 *a1, void *a2)
{
    struct s_1449d7910_32 *v1;
    uint128_t v2, v3, v6, v7, v12, v13, v14, v15;
    uint64_t v4;
    uint8_t v5;
    float v8, v9, v10, v11;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    v1 = (struct s_1449d7910_32 *)sub_140177fa0(a1->f0x1f0_32);
    if (v1 != NULL && v1->f0x30_8 == 2) {
        local_98 = *(uint128_t *)(((char *)(a2)) + 112);
        sub_144dc3790(&local_98, &local_58);
        VCALL(a2, 138)(a2, &local_68, (a1->f0x140_32 >> 10) & 1);
        local_a8 = *(uint128_t *)(((char *)((void *)v1)) + 112);
        sub_144dc3790(&local_a8, &local_78);
        v2 = local_78;
        v3 = local_68;
        v4 = sub_144fe3840(v1, 0);
        VCALL(v1, 142)(v1, &local_b8, (uint32_t)v4);
        v5 = 1;
        ((void (*)(FD_ANYARGS))sub_144fe3470)(&local_88, v1, 1,   &v1);
        v6 = local_88;
        v7 = v_fmul32x4(v6, v6);
        v8 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7)));
        v9 = as_f32(rsqrtss(as_u32(v8)));
        v10 = f32_fma(as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v8) & as_u32(f32_fma(f32_fma(v9 * v9 * v8, -0.5f, 0.5f), v9, v9) * v8)), 0.028571429f, -0.2857143f);
        v11 = as_f32((uint32_t)v_select32x4(insert128(0x3cea0ea1, (uint32_t)-(int32_t)(v10 < 0.0f), 0, 32), u128(0x4120000041200000, 0x4120000041200000), insert128(0x41200000, as_u32(f32_fma(f32_min_x86(1.0f, v10), 10.0f, 10.0f)), 0, 32)));
        v12 = v_fsub32x4(local_58, v2);
        v13 = v_fmul32x4(v12, v12);
        if (v11 * v11 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7)))) {
            v14 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v3, v2), local_b8), 0, 0, 1, 2, 7);
            v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
            v1 = (struct s_1449d7910_32 *)(((uint64_t)v1 & 0xffffffffffffff00) | (uint8_t)(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7))) > 0.0f));
            return ((uint64_t)v1 & 0xffffffffffffff00) | ((uint8_t)(uint64_t)v1 & v5);
        }
    }
    return ((uint64_t)v1 & 0xffffffffffffff00) | ((uint8_t)(uint64_t)v1 & 0);
}

void sub_1449d7ae0(struct class_1466a8e70 *a1, void *a2, void *a3, uint8_t a4)
{
    int32_t v1, v6, v8;
    uint64_t v2, v5, v7, v11, v12;
    uint32_t v3;
    void *v4;
    uint128_t v9;
    struct s_1449d7ae0_32 *v10;
    uint8_t local_388[80];
    uint128_t local_338;
    uint128_t local_328;
    uint128_t local_318;
    uint32_t local_308;
    uint8_t local_278[568];

    if (a4 == 0) {
        if (a1->f0x254_32 <= a1->f0x898_32) {
            return;
        }
    }
    v1 = a1->f0x638_32;
    if (v1 == 0) {
        VCALL(a2, 138)(a2, local_278, 1);
        local_308 = a1->f0x1d4_32;
        v2 = 1;
    } else {
        v2 = (uint32_t)(v1 < 35 ? v1 : 35);
        if (v1 < 1) {
            v2 = 0;
        } else {
            v3 = a1->f0x1d4_32;
            v4 = ((char *)((void *)a1)) + 624;
            v5 = v2 << 2;
            v6 = a1->f0x634_32 + 1;
            v7 = 0;
            do {
                v8 = v6 / 30;
                v9 = *(uint128_t *)(((char *)(v4)) + ((int64_t)((v8 << 1) - (v8 << 5) + v6) << 5));
                *(uint32_u *)(local_388 + v7 + 128) = v3;
                *(uint128_t *)(local_388 + (v7 << 2) + 272) = v9;
                v7 = v7 + 4;
                v6 = v6 + 1;
            } while (v5 != v7);
        }
    }
    v10 = (struct s_1449d7ae0_32 *)sub_140177fa0(a1->f0x1f0_32);
    if (__builtin_expect(!!((((uint32_t)v2 > 33) | (v10 == NULL)) == 0), 1)) {
        if (v10->f0x30_8 != 2) {
            local_328 = *(uint128_t *)(((char *)((void *)v10)) + 112);
            sub_144dc3790(&local_328, &local_338);
            v11 = (uint32_t)v2;
            *(uint128_t *)(local_388 + (v11 << 4) + 272) = local_338;
        } else {
            v12 = (uint32_t)sub_144fe3840(v10, 0);
            VCALL(v10, 138)(v10, &local_338, v12);
            VCALL(v10, 142)(v10, &local_318, v12);
            v11 = (uint32_t)v2;
            *(uint128_t *)(local_388 + (v11 << 4) + 272) = v_fmuladd32x4(local_318, u128(0x4000000040000000, 0x4000000040000000), local_338);
        }
        *(uint32_u *)(local_388 + (v11 << 2) + 128) = a1->f0x1d4_32;
        v2 = (uint32_t)v2 + 1;
    }
    if ((int32_t)v2 < 2) {
        sub_14038b5b0(a3);
    } else {
        VCALL(a3, 10)(a3, a2, local_278, &local_308, (uint32_t)v2, 0, 0, 0, 0);
    }
    a1->f0x898_32 = *(uint32_u *)&g_14abbef40;
    return;
}

void sub_1449d7d30(struct class_1466a8e70 *a1)
{
    a1->f0x90f_8 = a1->f0x90f_8 & 0x1f;
    a1->f0x920_64 = 0;
    return;
}

void sub_1449d7d50(struct class_1466a8e70 *a1, void *a2, void *a3)
{
    struct s_1449d7d50_32 *v1;
    uint32_t v2;
    struct s_143c6a3a0_0 *v3;
    uint32_t local_2c;
    uint128_t local_28;

    sub_1452fe1d0(((struct class_1463ca1c0 *)(a1)), a2);
    v1 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14ab56668));
    v2 = (uint32_t)(((uint64_t)a1 - v1->f0x0_64) / v1->f0x8_32) & 0x1ffff;
    local_2c = (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0xfffe0000) | v2;
    v3 = (struct s_143c6a3a0_0 *)((void * (*)(FD_ANYARGS))sub_141dc9d60)(&local_2c, __noarg);
    if (v3 != NULL) {
        sub_143c6a3a0(v3, ((uint64_t)(&local_28)), a3);
        *(uint128_t *)a2 = local_28;
    }
    return;
}

void sub_1449d7dd0(struct s_1449d7dd0_0 *a1, uint32_t a2, float a3)
{
    a1->f0x90e_16 = ((uint32_t)a1->f0x90e_16 & 0x1fff) | 0x2000;
    if (a2 != 0) {
        a1->f0x920_32 = a2;
    }
    if (a3 > 0.0f) {
        a1->f0x924_f32 = a3;
    }
    return;
}

void sub_1449d7e10(struct class_1466a8e70 *a1)
{
    struct s_143c6a920_0 *v1;
    struct s_143c682a0_0 *v2;

    v1 = (struct s_143c6a920_0 *)sub_1404e2c40(a1->f0x1f0_32);
    if (v1 != NULL) {
        v2 = (struct s_143c682a0_0 *)sub_143c6a920(v1);
        if (v2 != NULL) {
            sub_143c682a0(v2, a1); return;
        }
    }
    return;
}

int32_t sub_1449d7e50(uint32_t a1)
{
    uint64_t v1;

    v1 = sub_140749830(((struct s_1400016d0_33 *)(sub_144eb3750(a1))));
    if (v1 != 0) {
        if ((*(uint8_t *)(v1 + 0xb242) & 1) != 0) {
            if ((*(uint8_t *)(v1 + 0xb272) & 0x20) != 0) {
                return (__clobbered_rcx & 0xffffffffffffff00) | 1;
            }
        }
    }
    return 0;
}

void sub_1449d7e90(struct class_1466a8e70 *a1, void *a2)
{
    uint64_t v1;
    struct s_1449d7e90_33 *v2;
    struct s_14581a4b0_0 *v3;
    uint128_t local_48;
    uint128_t local_38;
    uint8_t local_28[16];

    if ((a1->f0xd0_32 & 0x1fc0000) == 0x100000) {
        v1 = ((uint64_t)(sub_140177fa0(a1->f0x1f0_32)));
        if (((v1 == 0) | ((uint8_t)sub_141a7e360(((struct s_1400016d0_33 *)(a1->f0x10_64)), a1->f0x90e_16) ^ 1)) != 0) {
            local_48 = *(uint128_t *)(((char *)((void *)a1)) + 528);
        } else {
            local_38 = *(uint128_t *)(v1 + 112);
            sub_144dc3790(&local_38, &local_48);
        }
        v2 = (struct s_1449d7e90_33 *)sub_144e24670(*(uint32_u *)(a1->f0x10_64 + 156));
        if (__builtin_expect(!!(v2 != NULL), 0)) {
            v3 = (struct s_14581a4b0_0 *)v2->f0x700_64;
            VCALL(a2, 138)(a2, local_28, 0);
            sub_14581a4b0(v3, local_28, &local_48);
        }
    }
    return;
}

int8_t sub_1449d7f60(uint32_t a1)
{
    struct s_1449d7f60_32 *v1, *v4;
    uint8_t v2, v5;
    uint16_t v3;
    int16_t v6;
    uint32_t v7;

    v1 = (struct s_1449d7f60_32 *)sub_140649910(a1);
    if (v1 == NULL) {
        v2 = 1;
    } else {
        v3 = v1->f0x234_16;
        if (v3 == 0xffff) {
            v4 = v1;
            v5 = 0;
        } else {
            v4 = (struct s_1449d7f60_32 *)sub_144f85630(a1);
            v5 = 1;
            if (v4 != NULL) {
                v6 = v4->f0x118_16;
                v7 = *(uint32_u *)(v6 < 1 ? (uint64_t)v4 : (uint64_t)v4 + ((int64_t)v6 << 3) - 8);
                if (v7 != v1->f0x234_32) {
                    v4 = (struct s_1449d7f60_32 *)(uint64_t)v7;
                } else {
                    v4 = (struct s_1449d7f60_32 *)(uint64_t)v7;
                    v5 = (uint16_t)v7 == 0xffff;
                }
            }
        }
        v2 = (v3 != 0xffff) | v5;
    }
    return v2;
}

int8_t sub_1449d7fd0(struct s_1449d7fd0_0 *a1)
{
    struct s_1449d7fd0_32 *v1;

    if (a1 != NULL) {
        v1 = (struct s_1449d7fd0_32 *)sub_140649910(a1->f0x9c_32);
        if (v1 != NULL) {
            return v1->f0x1ac6_8;
        }
    }
    return 0;
}

void sub_1449d8000(struct class_1466a8e70 *a1, struct s_1449d8000_1 *a2, struct s_1449d8000_2 *a3)
{
    struct s_1449d8000_32 *v1;
    uint32_t v2, v4;
    uint128_t v3, v5, v6, v7, v8, v9, v10, v11, v12, v13;
    uint32_t local_f0;
    uint32_t local_ec;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint8_t local_b8[16];
    uint8_t local_a8[16];
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;

    a3->f0x48_8 = 0;
    if (a1->f0x8e8_16 != 0xffff) {
        v1 = (struct s_1449d8000_32 *)sub_140649910(a2->f0x9c_32);
        if (v1 != NULL) {
            v2 = v1->f0x234_32;
            v3 = *(uint128_u *)(*(uint64_u *)*(uint64_u *)(*(uint64_u *)&g_14a9e88c0 + ((uint64_t)(v2 & 0xffff) << 3) + 3120) + (uint64_t)(v2 >> 16) * 52);
            sub_144fe3370(a2, &local_ec, &local_f0, 1);
            v4 = a1->f0x8e8_32;
            v5 = local_ec;
            v6 = v_shuffle32x4(v5, v5, 0, 0, 0, 0);
            v7 = *(uint128_t *)(((char *)((void *)a1)) + 2144);
            v8 = a1->f0x864_32;
            v9 = v_shuffle32x4(v8, v8, 0, 0, 0, 0);
            v10 = local_f0;
            v11 = v_fmuladd32x4(v7, v6, v3);
            v12 = v_fmuladd32x4(v6, v_shuffle32x4(v_shuffle32x4(v9, v7 ^ u128(0x8000000080000000, 0x8000000080000000), 0, 4, 1, 5), v7, 0, 1, 6, 5), v11);
            v13 = *(uint128_u *)(*(uint64_u *)*(uint64_u *)(*(uint64_u *)&g_14a9e88c0 + ((uint64_t)(v4 & 0xffff) << 3) + 3120) + (uint64_t)(v4 >> 16) * 52);
            VCALL(a2, 142)(a2, &local_78, 0, v9);
            local_88 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v10, v10, 0, 0, 0, 0)), local_78, v11);
            local_e8 = v12;
            local_d8 = v13;
            sub_142e479c0(&local_d8, ((struct s_14001b020_1 *)(&local_88)), &local_e8, local_b8, ((uint64_t)(local_a8)));
            local_98 = v12;
            local_c8 = v13;
            sub_144e2cd30(a3, &local_c8, local_b8, local_a8, ((uint64_t)(&local_98)));
        }
    }
    return;
}

int8_t sub_1449d81c0(struct class_1466a8e70 *a1)
{
    struct s_1450c9840_0 *v1;
    uint32_t v2;

    v1 = (struct s_1450c9840_0 *)a1->f0x10_64;
    if (v1 != NULL) {
        if ((uint8_t)sub_1450c9840(v1) != 0) {
            return 0;
        }
    }
    if ((a1->f0x89c_8 & 2) == 0) {
        return 0;
    }
    v2 = (int32_t)a1->f0xd0_32 >> 25;
    if (__builtin_expect(!!((v2 <= 6 && ((uint32_t)76 >> (v2 & 0x1f)) & 1) || a1->f0x68_32 == 0), 1)) {
        return 0;
    }
    if (a1->f0x20_64 != 0) {
        return 1;
    }
    return 0;
}

void sub_1449d8220(struct s_1449d8220_0 *a1, void *a2, void *a3)
{
    uint128_t v1, v2, v3, v6;
    float v4, v5;
    uint64_t v7;
    uint8_t v8, v9, v10, v11, v12;
    uint8_t local_a8[16];
    uint8_t local_98[16];
    uint128_t local_88;
    uint8_t local_78[16];
    uint128_t local_68;

    sub_144fe3470(&local_68, a1, 1);
    v1 = local_68;
    v2 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    v4 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7)));
    v5 = as_f32(rsqrtss(as_u32(v4)));
    v6 = sub_14176fa50(a1, insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v4), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v5 * v5 * v4, -0.5f, 0.5f), v5, v5) * v4), 0, 32));
    sub_140acdbb0(a1, local_98, local_a8);
    v7 = sub_144e24670(a1->f0x9c_32);
    if (v7 == 0) {
        v8 = 0;
    } else {
        local_88 = *(uint128_t *)(((char *)((void *)a1)) + 112);
        sub_144dc3790(&local_88, local_78);
        v8 = (uint8_t)sub_140073030(((struct s_14000e2a0_36 *)(v7 + 1488)), ((struct s_1400044d0_16 *)(local_78)), 0.0f, 0.0f, 0, 0xffffffff);
    }
    v9 = (uint8_t)sub_1449d8440(a1, local_98, *(uint32_u *)&g_149fefc24, v6, v8);
    *(uint8_t *)a2 = v9;
    if (v9 == 0) {
        v10 = (uint8_t)sub_1449d8440(a1, local_98, *(uint32_u *)&g_149fefc28, v6, v8);
        *(uint8_t *)a2 = v10;
        if (v10 == 0) {
            *(uint8_t *)a2 = (uint8_t)sub_1449d8440(a1, local_98, *(uint32_u *)&g_149fefc2c, v6, v8);
        }
    }
    v11 = (uint8_t)sub_1449d8440(a1, local_a8, (uint128_t)*(uint32_u *)&g_149fefc24 ^ u128(0x8000000080000000, 0x8000000080000000), v6, v8);
    *(uint8_t *)a3 = v11;
    if (v11 == 0) {
        v12 = (uint8_t)sub_1449d8440(a1, local_a8, (uint128_t)*(uint32_u *)&g_149fefc28 ^ u128(0x8000000080000000, 0x8000000080000000), v6, v8);
        *(uint8_t *)a3 = v12;
        if (v12 == 0) {
            *(uint8_t *)a3 = (uint8_t)sub_1449d8440(a1, local_a8, (uint128_t)*(uint32_u *)&g_149fefc2c ^ u128(0x8000000080000000, 0x8000000080000000), v6, v8);
        }
    }
    return;
}

int32_t sub_1449d8440(struct s_1449d8440_0 *a1, void *a2, float a3, float a4, uint8_t a5)
{
    uint64_t rbx;
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22, v23, v33;
    uint64_t v24, v26, v35, v36;
    uint32_t v25;
    v256_t v27, v28, v29, v30, v31, v32;
    void *v34;
    uint128_t local_e08;
    uint128_t local_df8;
    uint8_t local_de8[40];
    uint8_t local_dc0[1240];
    uint8_t local_8e8[40];
    uint8_t local_8c0[1133];
    uint8_t local_448[400];
    uint8_t local_2b8[572];

    v1 = (uint128_t)as_u32(a3 * 0.008726646f);
    v2 = (uint128_t)as_u32(a3 * 0.005555555f);
    v3 = v_shuffle32x4(v2, v2, 0, 0, 0, 0);
    v4 = (v3 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
    v5 = v_ftosi_rtz32x4(v_fadd32x4(v3, v4));
    v6 = v_sitof32x4(v5);
    v7 = v_fmuladd32x4(v6, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v6, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v1, v1, 0, 0, 0, 0)));
    v8 = v_fmul32x4(v7, v7);
    v9 = v_fmuladd32x4(v_fmul32x4(v8, v7), v_fmuladd32x4(v8, v_fmuladd32x4(v8, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v7);
    v10 = v5 & u128(0x100000001, 0x100000001);
    v11 = v_fmuladd32x4(v8, v_fmuladd32x4(v8, v_fmuladd32x4(v8, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v12 = v_select32x4(v_eq32x4(v10, 0), v9, v11);
    v13 = v_select32x4(v_sub32x4(0, v10), v9, v11);
    v14 = v_select32x4(v_eq32x4(v_sub32x4(v5, v_eq32x4(v4, v4)) & u128(0x200000002, 0x200000002), 0), v13, v13 ^ u128(0x8000000080000000, 0x8000000080000000));
    v15 = *(uint128_t *)(((char *)((void *)a1)) + 80);
    v16 = v_shuffle32x4(v_fmul32x4(v_select32x4(v_eq32x4(v5 & u128(0x200000002, 0x200000002), 0), v12, v12 ^ u128(0x8000000080000000, 0x8000000080000000)), *(uint128_u *)(((char *)((void *)a1)) + 96)), v14, 0, 1, 2, 7);
    v17 = v_shuffle32x4(v16, v16, 1, 2, 4, 7);
    v18 = v_fneg32x4(v_shuffle32x4(v16, v16, 2, 0, 5, 7));
    v19 = v_fmuladd32x4(v18, v_shuffle32x4(v15, v15, 1, 2, 4, 7), v_fmul32x4(v17, v_shuffle32x4(v15, v15, 2, 0, 5, 7)));
    v20 = v_fadd32x4(v19, v19);
    v21 = (uint128_t)as_u32(a4);
    v22 = *(uint128_t *)(a1->f0x20_64 + 32);
    v23 = v_fmuladd32x4(v_fadd32x4(v_fmuladd32x4(v20, v_shuffle32x4(v14, v14, 3, 3, 7, 7), v15), v_fmuladd32x4(v18, v_shuffle32x4(v20, v20, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v20, v20, 2, 0, 5, 7), v17))), v_shuffle32x4(v21, v21, 0, 0, 0, 0), *(uint128_u *)a2);
    if (__builtin_expect(!!(a5 == 0), 1)) {
        v24 = sub_144e24670(a1->f0x9c_32);
        if (v24 != 0) {
            local_e08 = v23;
            if ((uint8_t)sub_140073030(((struct s_14000e2a0_36 *)(v24 + 1488)), ((struct s_1400044d0_16 *)(&local_e08)), 0.0f, 0.0f, 0, 0xffffffff) != 0) {
                return (rbx & 0xffffffffffffff00) | 1;
            }
        }
    }
    *(uint32_u *)&local_448[368] = 0;
    *(uint128_u *)&local_448[376] = 0;
    *(ptr_u *)&local_448[392] = local_2b8;
    *(uint32_u *)&local_448[384] = 6;
    *(uint64_u *)&local_2b8[48] = 128;
    *(uint32_u *)&local_2b8[568] = 0;
    sub_1405ca410(((struct s_14010a590_0 *)(local_de8)));
    if (*(uint8_t *)(*(uint64_u *)local_de8 + 30) != 3) {
        memcpy(local_8e8, local_de8, 1280);
    } else {
        v25 = *(uint32_u *)&local_de8[36];
        *(v256_u *)local_8e8 = *(v256_u *)local_de8;
        *(uint64_u *)&local_8e8[32] = 256;
        if (v25 != 0) {
            v26 = (uint64_t)v25 << 2;
            if (v25 >= 257) {
                *(uint32_u *)&local_8e8[32] = v25;
            }
            memcpy(local_8c0, local_dc0, v26);
            *(uint32_u *)&local_8e8[36] = v25;
        }
        v27 = *(v256_u *)&local_dc0[1024];
        v28 = *(v256_u *)&local_dc0[1101];
        v29 = *(v256_u *)&local_dc0[1088];
        *(v256_u *)&local_8c0[1056] = *(v256_u *)&local_dc0[1056];
        v30 = *(v256_u *)&local_dc0[1144];
        *(v256_u *)&local_8c0[1101] = v28;
        *(v256_u *)&local_8c0[1088] = v29;
        *(v256_u *)&local_8c0[1024] = v27;
        v31 = *(v256_u *)&local_dc0[1176];
        *(v256_u *)local_448 = v30;
        v32 = *(v256_u *)&local_dc0[1208];
        *(v256_u *)&local_448[32] = v31;
        *(v256_u *)&local_448[64] = v32;
    }
    *(ptr_u *)local_8e8 = local_448;
    *(uint64_u *)&local_8c0[1096] = 0x2007d33e40;
    *(uint64_u *)&local_8c0[1104] = 0x800000;
    sub_144f64030(((struct s_140095710_0 *)(local_8e8)), a1, 0);
    v33 = *(uint128_t *)a2;
    v34 = (void *)sub_144febb80(local_8e8);
    *(uint128_t *)local_de8 = v33;
    local_df8 = v_shuffle32x4(v22, v22, 3, 3, 7, 7);
    *(uint128_t *)&local_de8[16] = v23;
    sub_1453159b0(v34, local_de8, &local_df8);
    v35 = sub_1400d0610(((struct s_140095710_0 *)(local_8e8)), 0);
    *(uint64_u *)&local_2b8[48] = 128;
    *(uint32_u *)&local_448[388] = 0;
    v36 = *(uint64_u *)&local_448[392];
    if (__builtin_expect(!!((uint64_t)local_2b8 != v36 && v36 != 0), 0)) {
        sub_144d9c130(v36);
    }
    *(uint32_u *)&local_448[384] = 6;
    *(uint64_u *)&local_448[392] = 0;
    sub_144f67c80(((struct s_140095710_0 *)(local_8e8)));
    return v35;
}

int8_t sub_1449d88a0(struct class_1466a8e70 *a1, void *a2)
{
    uint8_t v1;
    uint64_t v2;

    if ((uint8_t)sub_1453e5f20(((struct class_1463ca1c0 *)(a1)), 498) != 0) {
        v1 = 37;
    } else {
        v2 = (uint32_t)sub_1413127c0(((struct s_1406692d0_0 *)(a1)), 498);
        if ((*(uint8_t *)(*(uint64_u *)(((char *)((void *)a1)) + (v2 << 3) + 32) + 614) & 2) == 0) {
            return 1;
        }
        v1 = 35;
    }
    *(uint8_t *)a2 = v1;
    return 0;
}

int8_t sub_1449d88f0(struct class_1466a8e70 *a1, void *a2)
{
    uint8_t v1, v4;
    uint64_t v2;
    struct s_1449d88f0_32 *v3;

    if (__builtin_expect(!!((uint8_t)sub_1453e5f20(((struct class_1463ca1c0 *)(a1)), 493) != 0), 0)) {
        v1 = 37;
    } else {
        v2 = (uint32_t)sub_1413127c0(((struct s_1406692d0_0 *)(a1)), 493);
        v3 = ((struct s_1449d88f0_32 *)(*(ptr_u *)(((char *)((void *)a1)) + (v2 << 3) + 32)));
        v4 = 1;
        if ((v3->f0xd0_32 & 0x1fc0000) != 0x40000) {
            return v4;
        }
        if (__builtin_expect(!!((v3->f0x250_8 & 1) == 0), 1)) {
            return v4;
        }
        v1 = 35;
    }
    *(uint8_t *)a2 = v1;
    return 0;
}

int8_t sub_1449d8950(struct class_1466a8e70 *a1, void *a2)
{
    uint8_t v1, v5, v7;
    uint64_t v2;
    struct s_1449d8950_32 *v3;
    uint32_t v4, v6;

    if ((uint8_t)sub_1453e5f20(((struct class_1463ca1c0 *)(a1)), 495) != 0) {
        v1 = 37;
        *(uint8_t *)a2 = v1;
        return 0;
    }
    v2 = sub_1413127c0(((struct s_1406692d0_0 *)(a1)), 495);
    if (a1->f0x68_32 <= (uint32_t)v2) {
        v3 = NULL;
    } else {
        v2 = (uint32_t)v2;
        v3 = ((struct s_1449d88f0_32 *)(*(ptr_u *)(((char *)((void *)a1)) + (v2 << 3) + 32)));
    }
    v4 = v3->f0xd0_32;
    v5 = 1;
    v6 = v4 & 0x1fc0000;
    if (__builtin_expect(!!(v6 == 0xc0000), 1)) {
        return v5;
    }
    v7 = v3->f0x250_8;
    if (__builtin_expect(!!((((v7 & 2) >> 1) | (v6 != 0x80000)) != 1), 1)) {
        v1 = 36;
    } else {
        if ((uint32_t)(((int32_t)(v4 << 7) >> 25) - 1) > 1) {
            return v5;
        }
        if ((v7 & 8) == 0) {
            return v5;
        }
        v1 = 35;
    }
    *(uint8_t *)a2 = v1;
    return 0;
}

int8_t sub_1449d8a00(struct class_1466a8e70 *a1, void *a2)
{
    uint8_t v1, v4;
    struct s_1449d8a00_32 *v2;
    uint32_t v3;

    if ((uint8_t)sub_1453e5f20(((struct class_1463ca1c0 *)(a1)), 508) != 0) {
        v1 = 37;
    } else {
        v2 = ((struct s_1449d8a00_32 *)(*(ptr_u *)(((char *)((void *)a1)) + ((uint64_t)(uint32_t)sub_1413127c0(((struct s_1406692d0_0 *)(a1)), 508) << 3) + 32)));
        v3 = v2->f0xd0_32 & 0x1fc0000;
        v4 = v2->f0x251_8;
        if (((v3 == 0x40000) & v4) != 1) {
            v1 = 36;
        } else {
            if ((v4 & 2) == 0) {
                return 1;
            }
            v1 = 35;
        }
    }
    *(uint8_t *)a2 = v1;
    return 0;
}

int8_t sub_1449d8a70(struct class_1466a8e70 *a1, void *a2)
{
    uint8_t v1;
    uint64_t v2;

    if ((uint8_t)sub_1453e5f20(((struct class_1463ca1c0 *)(a1)), 509) != 0) {
        v1 = 37;
    } else {
        v2 = (uint32_t)sub_1413127c0(((struct s_1406692d0_0 *)(a1)), 509);
        if ((*(uint8_t *)(*(uint64_u *)(((char *)((void *)a1)) + (v2 << 3) + 32) + 625) & 1) == 0) {
            return 1;
        }
        v1 = 35;
    }
    *(uint8_t *)a2 = v1;
    return 0;
}

int8_t sub_1449d8ac0(int32_t a1, struct s_1449d8ac0_1 *a2)
{
    uint32_t v1, v5, v8, v9;
    struct s_1449d8ac0_32 *v2;
    uint8_t v3;
    uint64_t v4, v11;
    struct s_14163c3f0_1 *v6;
    struct s_1449d8ac0_33 *v7;
    struct s_14075afb0_1 *v10;

    v1 = a2->f0x9c_32;
    v2 = (struct s_1449d8ac0_32 *)sub_140649910(v1);
    if (v2 == NULL) {
        if (a1 <= 2) {
            return sub_14506c670(((struct s_14006bfa0_0 *)(a2->f0x20_64)), v1);
        }
        v3 = 0;
    } else {
        v4 = sub_141638f80(((struct s_141636760_0 *)(v2)));
        if ((uint8_t)v4 != 0) {
            return 1;
        }
        v5 = v2->f0x130_32;
        if (v5 == 0x1ffff) {
            v6 = NULL;
        } else {
            v7 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
            v8 = v5 & 0x1ffff;
            v9 = *(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2));
            if ((~v9 & v7->f0x30_32) != 0) {
                v6 = NULL;
            } else if ((v9 & 0x7fe0000) != (v5 & 0xfffe0000)) {
                v6 = NULL;
            } else {
                v6 = (struct s_14163c3f0_1 *)(v8 * v7->f0x8_32 + v7->f0x0_64);
            }
        }
        v10 = (struct s_14075afb0_1 *)sub_144eb3750(v1);
        v11 = sub_14163c3f0(v10, v6, 0, a2);
        v3 = (uint8_t)v11 ^ 1;
    }
    return v3;
}

struct class_1466ba3c0 *class_1466ba3c0::ctor(struct s_140fdecc0_1 *a2, uint8_t a3)
{
    uint64_t v1, v2;

    ((struct class_1466c1a00 *)((struct class_1466c1a00 *)this))->ctor(a2);
    this->vt = ((struct class_1466ba3c0_vtbl *)((void *)&g_1466ba3c0));
    this->f0x250_8 = 0;
    this->f0x251_8 = a3;
    this->f0x254_32 = 0;
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0x1ed;
    if ((*(uint8_t *)&g_14a95504d & 0x20) == 0) {
        v1 = atomic_or64((uint64_t)&g_14a955048, 0x200000000000);
    }
    if ((*(uint64_u *)&g_14a9550c8 & 0x200000000000) == 0) {
        v2 = atomic_or64((uint64_t)&g_14a9550c8, 0x200000000000);
    }
    return this;
}

struct class_1466b88c0 *class_1466b88c0::ctor(struct s_140fdecc0_1 *a2, float a3, uint8_t a4)
{
    uint64_t v1, v2;

    ((struct class_1466c1a00 *)((struct class_1466c1a00 *)this))->ctor(a2);
    this->vt = ((struct class_1466b88c0_vtbl *)((void *)&g_1466b88c0));
    this->f0x250_8 = 0;
    this->f0x251_8 = a4;
    this->f0x254_64 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 608) = 0;
    this->f0x270_64 = 0x3f800000;
    this->f0x278_32 = as_u32(a3);
    this->f0x280_64 = 0;
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0x1ef;
    if (*(int8_t *)&g_14a95504d >= 0) {
        v1 = atomic_or64((uint64_t)&g_14a955048, 0x800000000000);
    }
    if ((*(uint64_u *)&g_14a9550c8 & 0x800000000000) == 0) {
        v2 = atomic_or64((uint64_t)&g_14a9550c8, 0x800000000000);
    }
    return this;
}

struct class_1466b8d30 *class_1466b8d30::ctor(struct s_140fdecc0_1 *a2, uint8_t a3)
{
    uint64_t v1, v2;

    ((struct class_1466c1a00 *)((struct class_1466c1a00 *)this))->ctor(a2);
    this->vt = ((struct class_1466b8d30_vtbl *)((void *)&g_1466b8d30));
    this->f0x250_8 = a3;
    this->f0x251_8 = 0;
    this->f0x270_32 = 0;
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0x1fc;
    if ((*(uint8_t *)&g_14a95504f & 0x10) == 0) {
        v1 = atomic_or64((uint64_t)&g_14a955048, 0x1000000000000000);
    }
    if ((*(uint64_u *)&g_14a9550c8 & 0x1000000000000000) == 0) {
        v2 = atomic_or64((uint64_t)&g_14a9550c8, 0x1000000000000000);
    }
    return this;
}

struct class_1466be2a0 *class_1466be2a0::ctor(struct s_140fdecc0_1 *a2, uint8_t a3, float a4)
{
    uint64_t v1, v2;

    ((struct class_1466c1a00 *)((struct class_1466c1a00 *)this))->ctor(a2);
    this->vt = ((struct class_1466be2a0_vtbl *)((void *)&g_1466be2a0));
    *(uint128_t *)(((char *)((void *)this)) + 592) = 0;
    this->f0x260_32 = 0;
    this->f0x264_32 = as_u32(a4);
    this->f0x268_32 = 0;
    this->f0x26c_8 = 0;
    this->f0x270_8 = a3;
    this->f0x271_8 = 0;
    this->f0x274_32 = 0;
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0x1fd;
    if ((*(uint8_t *)&g_14a95504f & 0x20) == 0) {
        v1 = atomic_or64((uint64_t)&g_14a955048, 0x2000000000000000);
    }
    if ((*(uint64_u *)&g_14a9550c8 & 0x2000000000000000) == 0) {
        v2 = atomic_or64((uint64_t)&g_14a9550c8, 0x2000000000000000);
    }
    return this;
}

struct class_1466be2a0 *class_1466be2a0::vf4()
{
    struct s_1449d8e00_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9;
    struct class_1466be2a0 *v10;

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
            v10 = ((struct class_1466be2a0 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            ((struct class_1466be2a0 *)(v10))->ctor(((struct s_140fdecc0_1 *)(((char *)((void *)this)) + 256)), this->f0x270_8, this->f0x264_32);
            return v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

int32_t class_1466be2a0::vf27(uint32_t a2, uint32_t a3)
{
    struct s_1449d8eb0_32 *v1;
    struct s_1449d9240_2 *v2;

    v1 = (struct s_1449d8eb0_32 *)this->f0x10_64;
    v2 = (struct s_1449d9240_2 *)sub_14198efc0(this->f0x1f0_32);
    if ((int32_t)a2 >= 0) {
        if (__builtin_expect(!!(a2 > 3), 0)) {
            return 1;
        }
        switch ((uint64_t)a2) {
        case 0:
            if (a3 == 1) {
                sub_1449d9010(((struct class_1466c1a00 *)(this)), v1->f0x9c_32, v2);
                return 0;
            }
            break;
        case 1:
            if (__builtin_expect(!!(a3 == 1), 1)) {
                sub_1449d9240(this, v1, v2);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_1449d9060(this, v2, v2);
            return 0;
        case 2:
            if (a3 == 1) {
                sub_1449d9600(this, v1, v2);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            ((void (*)(FD_ANYARGS))sub_1449d9400)(this, 252);
            return 0;
        case 3:
            if (a3 == 1) {
                return 1;
            }
            break;
        default:
            __unreachable();
        }
    }
    if ((a3 & 0xfffffffd) != 0) {
        return 0;
    }
    this->f0xc4_8 = this->f0xc4_8 | 0x20;
    return 0;
}

int32_t sub_1449d8f80(struct s_1449d8f80_0 *a1)
{
    uint32_t v1;

    if (a1->f0x10_64 == 0) {
        v1 = 1;
    } else {
        v1 = sub_14198efc0(a1->f0x1f0_32) == 0;
    }
    return v1;
}

uint64_t sub_1449d8fb0(struct s_1449d8fb0_0 *a1)
{
    struct s_1449d8fb0_32 *v1;
    void *v2;

    v1 = (struct s_1449d8fb0_32 *)sub_14198efc0(a1->f0x1f0_32);
    if (v1 != NULL) {
        v2 = (void *)sub_144dc4490(*(uint32_u *)(a1->f0x10_64 + 156));
        if (v2 != NULL) {
            return sub_144dc4620(((struct s_140005030_32 *)(((char *)(v2)) + 0x3c04)), v1->f0x9c_32);
        }
        v1 = (struct s_1449d8fb0_32 *)v2;
    }
    return (uint64_t)v1;
}

void sub_1449d9010(struct class_1466c1a00 *a1, uint32_t a2, struct s_144dc42f0_1 *a3)
{
    uint64_t v1;

    v1 = ((uint64_t)(sub_144dc4490(a2)));
    if (v1 != 0) {
        sub_144dc42f0(((void *)(v1 + 32)), a3, 10, 0, 1);
    }
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), 1); return;
}

void sub_1449d9060(struct class_1466be2a0 *a1, void *a2, void *a3)
{
    uint32_t v1, v8;
    struct s_1449d9060_32 *v2;
    uint64_t v3, v4, v5, v6, v9;
    bool v7;
    void *v10, *v11;
    uint8_t local_178[16];
    uint8_t local_168[305];

    ((struct class_1465c1168 *)((struct class_1465c1168 *)local_168))->ctor();
    *(ptr_u *)local_168 = (void *)&g_146714218;
    *(uint32_u *)&local_168[64] = a1->f0x140_32;
    *(uint128_t *)&local_168[48] = 0;
    *(uint128_u *)&local_168[72] = 0;
    *(uint32_u *)&local_168[88] = 0;
    *(uint32_u *)&local_168[92] = a1->f0x15c_32;
    *(uint32_u *)&local_168[96] = 0;
    *(uint8_t *)&local_168[100] = 0;
    *(uint128_t *)&local_168[112] = 0;
    *(uint128_t *)&local_168[128] = *(uint128_t *)(((char *)((void *)a1)) + 384);
    *(uint128_t *)&local_168[144] = 0;
    *(uint8_t *)&local_168[160] = a1->f0x1a0_8;
    *(uint128_u *)&local_168[168] = 0;
    *(uint8_t *)&local_168[184] = a1->f0x1b8_8;
    *(uint32_u *)&local_168[208] = 0;
    *(uint128_t *)&local_168[192] = 0;
    *(uint32_u *)&local_168[212] = a1->f0x1d4_32;
    *(uint32_u *)&local_168[216] = 0;
    *(uint8_t *)&local_168[220] = 0;
    *(uint128_t *)&local_168[224] = 0;
    *(uint32_u *)&local_168[240] = a1->f0x1f0_32;
    *(uint32_u *)&local_168[244] = a1->f0x1f4_32;
    *(uint128_t *)&local_168[256] = 0;
    *(uint128_t *)&local_168[272] = *(uint128_t *)(((char *)((void *)a1)) + 528);
    *(uint128_t *)&local_168[288] = 0;
    *(uint8_t *)&local_168[304] = a1->f0x230_8;
    VCALL(a2, 138)(a2, local_178, 1);
    sub_1452fe1a0(local_168, local_178);
    v1 = *(uint32_u *)&local_168[64];
    if (!((v1 >> 18) & 1)) {
        *(uint32_u *)&local_168[64] = v1 | 0x40000;
    }
    v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v3 = v2->f0x20_64;
    for (;;) {
        if ((uint32_t)v3 == 0x1fffe) break;
        v4 = (uint64_t)(uint32_t)v3 << 2;
        v5 = (*(uint32_u *)(v2->f0x28_64 + v4) & 0x1ffff) | (v3 & 0xffffffff00000000);
        v6 = atomic_cas64((uint64_t)&v2->f0x20_64, v3, v5);
        v7 = v3 == v6;
        if (v3 == v6) {
            v8 = atomic_add32((uint64_t)&v2->f0x10_32, 1);
            v9 = v2->f0x28_64 + v4;
            *(uint32_u *)v9 = *(uint32_u *)v9 | v2->f0x30_32;
            v10 = (void *)v2->f0x0_64;
            if (v10 == NULL) break;
            v11 = ((char *)(v10)) + v2->f0x8_32 * (uint32_t)v3;
            if (v2->f0x18_64 != 0) {
                sub_14004c030(v2, v11);
            }
            ((struct class_1466beff0 *)((struct class_1466beff0 *)v11))->ctor(((struct s_140fdecc0_1 *)(local_168)), 0);
            sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v11)), 0);
            return;
        }
        v3 = v7 ? v3 : v6;
    }
    __trap("bp");
}

void sub_1449d9240(struct class_1466be2a0 *a1, struct s_1449d9240_1 *a2, struct s_1449d9240_2 *a3)
{
    uint128_t v1, v2, v3, v7;
    uint32_t v4;
    uint64_t v5, v8;
    void *v6;
    uint128_t local_88;
    uint128_t local_78;
    uint8_t local_68[16];
    uint128_t local_58;
    uint128_t local_48;

    if ((uint8_t)sub_140eccea0(((struct class_1463ca1c0 *)(a1)), 0) != 0) {
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 3); return;
    }
    if (a1->f0xd4_f32 > 6.0f) {
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 3); return;
    }
    VCALL(a2, 138)(a2, &local_48, (a1->f0x140_32 >> 10) & 1);
    VCALL(a3, 138)(a3, &local_58, 1);
    v1 = v_fsub32x4(local_48, local_58);
    v2 = v_fmul32x4(v1, v1);
    if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7))) > 10000.0f)) {
        v3 = *(uint128_t *)(((char *)((void *)a2)) + 80);
        v4 = a3->f0x9c_32;
        local_88 = *(uint128_t *)(((char *)((void *)a3)) + 80);
        local_78 = v3;
        if ((uint8_t)sub_1449d9780(&local_78, &local_88, v4) == 0) {
            v5 = ((uint64_t)(sub_144dc4490(a2->f0x9c_32)));
            if (v5 != 0) {
                sub_144dc42f0(((void *)(v5 + 32)), a3, 10, 0, 1);
            }
            if (a1->f0x68_32 == 0) {
                v6 = NULL;
            } else {
                v6 = (void *)a1->f0x20_64;
            }
            v7 = sub_1449d97c0(a1, a2, a3, a1->f0x264_32);
            VCALL(a3, 138)(a3, local_68, 1);
            sub_1452fe170(v6, local_68);
            sub_1453e5ef0(v6, v7);
            if ((a1->f0x270_8 & 1) == 0) {
                return;
            }
            sub_1449d9970(a1, a2, a3);
            return;
        }
        v8 = 2;
    } else {
        v8 = 3;
    }
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v8);
    return;
}

void sub_1449d9400(struct class_1466be2a0 *a1)
{
    uint32_t v1, v2, v3, v10;
    struct s_1449d9400_32 *v4;
    uint64_t v5, v6, v7, v8, v11;
    bool v9;
    void *v12, *v13;
    uint8_t local_158[305];

    ((struct class_1465c1168 *)((struct class_1465c1168 *)local_158))->ctor();
    *(ptr_u *)local_158 = (void *)&g_146714218;
    v1 = a1->f0x140_32;
    *(uint128_t *)&local_158[48] = 0;
    *(uint32_u *)&local_158[64] = v1;
    *(uint32_u *)&local_158[88] = 0;
    *(uint128_u *)&local_158[72] = 0;
    *(uint32_u *)&local_158[92] = a1->f0x15c_32;
    *(uint32_u *)&local_158[96] = 0;
    *(uint8_t *)&local_158[100] = 0;
    *(uint128_t *)&local_158[112] = 0;
    *(uint128_t *)&local_158[128] = *(uint128_t *)(((char *)((void *)a1)) + 384);
    *(uint128_t *)&local_158[144] = 0;
    *(uint8_t *)&local_158[160] = a1->f0x1a0_8;
    *(uint128_u *)&local_158[168] = 0;
    *(uint8_t *)&local_158[184] = a1->f0x1b8_8;
    *(uint32_u *)&local_158[208] = 0;
    *(uint128_t *)&local_158[192] = 0;
    v2 = v1 & 0x142214;
    *(uint32_u *)&local_158[212] = a1->f0x1d4_32;
    *(uint32_u *)&local_158[216] = 0;
    *(uint8_t *)&local_158[220] = 0;
    *(uint128_t *)&local_158[224] = 0;
    *(uint32_u *)&local_158[240] = a1->f0x1f0_32;
    *(uint32_u *)&local_158[244] = a1->f0x1f4_32;
    *(uint128_t *)&local_158[256] = 0;
    *(uint128_t *)&local_158[272] = *(uint128_t *)(((char *)((void *)a1)) + 528);
    *(uint128_t *)&local_158[288] = 0;
    *(uint8_t *)&local_158[304] = a1->f0x230_8;
    v3 = v2 == 0x142214 ? v1 : v1 | 0x142214;
    if (((v3 & 0x800000) | (v2 ^ 0x142214)) != 0) {
        *(uint32_u *)&local_158[64] = v3 & 0xff7fffff;
    }
    sub_1453e5f00(((struct s_14184df20_33 *)(local_158)), 256.0f);
    v4 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v5 = v4->f0x20_64;
    for (;;) {
        if ((uint32_t)v5 == 0x1fffe) break;
        v6 = (uint64_t)(uint32_t)v5 << 2;
        v7 = (*(uint32_u *)(v4->f0x28_64 + v6) & 0x1ffff) | (v5 & 0xffffffff00000000);
        v8 = atomic_cas64((uint64_t)&v4->f0x20_64, v5, v7);
        v9 = v5 == v8;
        if (v5 == v8) {
            v10 = atomic_add32((uint64_t)&v4->f0x10_32, 1);
            v11 = v4->f0x28_64 + v6;
            *(uint32_u *)v11 = *(uint32_u *)v11 | v4->f0x30_32;
            v12 = (void *)v4->f0x0_64;
            if (v12 == NULL) break;
            v13 = ((char *)(v12)) + v4->f0x8_32 * (uint32_t)v5;
            if (v4->f0x18_64 != 0) {
                sub_14004c030(v4, v13);
            }
            ((struct class_1466bcc10 *)((struct class_1466bcc10 *)v13))->ctor(((struct s_140fdecc0_1 *)(local_158)), 15, 0);
            sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v13)), 0);
            return;
        }
        v5 = v9 ? v5 : v8;
    }
    __trap("bp");
}

void sub_1449d9600(struct class_1466be2a0 *a1, struct s_1449d9600_1 *a2, struct s_1449d9600_2 *a3)
{
    uint128_t v1;
    uint32_t v2;
    uint64_t v3, v4;
    uint128_t local_38;
    uint128_t local_28;

    if ((uint8_t)sub_140eccea0(((struct class_1463ca1c0 *)(a1)), 0) == 0) {
        v1 = *(uint128_t *)(((char *)((void *)a2)) + 80);
        v2 = a3->f0x9c_32;
        local_38 = *(uint128_t *)(((char *)((void *)a3)) + 80);
        local_28 = v1;
        if ((uint8_t)sub_1449d96c0(&local_28, &local_38, v2) == 0) {
            v3 = ((uint64_t)(sub_144dc4490(a2->f0x9c_32)));
            if (v3 != 0) {
                sub_144dc42f0(((void *)(v3 + 32)), a3, 10, 0, 1);
            }
            a1->f0x271_8 = ((*(uint8_t *)(a1->f0x20_64 + 614) >> 1) & 1) | (a1->f0x271_8 & 0xfe);
            return;
        }
        v4 = 1;
    } else {
        v4 = 3;
    }
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v4); return;
}

int8_t sub_1449d96c0(void *a1, void *a2, uint32_t a3)
{
    uint128_t v1;
    uint64_t v2;
    uint128_t local_28;
    uint128_t local_18;

    local_28 = *(uint128_t *)a2;
    v1 = *(uint128_t *)a1;
    local_18 = v1;
    ((void (*)(FD_ANYARGS))sub_1449d9700)(&local_18, &local_28, a3, 0.9781f, 0x3d4ccccd,   &v2);
    return (uint8_t)v2 ^ 1;
}

void sub_1449d9700(void *a1, void *a2, uint32_t a3, float a4, uint32_t a5)
{
    float v1;
    uint128_t v2, v3, v5;
    struct s_1454943e0_0 *v4;

    v1 = as_f32(a5);
    v2 = v_fmul32x4(*(uint128_t *)a2, *(uint128_u *)a1);
    v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    if (!(a4 > f32_max_x86(as_f32((uint32_t)(v3 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v3)))) {
        v4 = (struct s_1454943e0_0 *)sub_144ec2d10(a3);
        if (v4 != NULL) {
            v5 = sub_1454943e0(v4);
            if (f32_max_x86(as_f32((uint32_t)(v5 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v5)) > v1) {
                return;
            }
        }
    }
    return;
}

uint64_t sub_1449d9780(void *a1, void *a2, uint32_t a3)
{
    uint128_t v1;
    uint64_t v2;
    uint128_t local_28;
    uint128_t local_18;

    local_28 = *(uint128_t *)a2;
    v1 = *(uint128_t *)a1;
    local_18 = v1;
    ((void (*)(FD_ANYARGS))sub_1449d9700)(&local_18, &local_28, a3, 0.9396f, 0x3dcccccd,   &v2);
    return v2;
}

uint128_t sub_1449d97c0(struct class_1466be2a0 *a1, struct s_1449d97c0_1 *a2, struct s_1449d97c0_2 *a3, float a4)
{
    struct s_144e40a00_0 *v1;
    uint128_t v2, v3, v4, v5, v8, v9, v12, v15, v16;
    float v6, v7, v10, v11, v13, v14;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    v1 = (struct s_144e40a00_0 *)sub_1450bb780(a3->f0x9c_32);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        sub_144e40a00(v1, &local_88);
        v3 = local_88;
        v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
        v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
        v6 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7)));
        v7 = as_f32(rsqrtss(as_u32(v6)));
        v2 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v6), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v7 * v7 * v6, -0.5f, 0.5f), v7, v7) * v6), 0, 32);
    }
    VCALL(a2, 138)(a2, &local_88, (a1->f0x140_32 >> 10) & 1);
    local_78 = *(uint128_t *)(((char *)((void *)a3)) + 112);
    sub_144dc3790(&local_78, &local_68);
    v8 = v_fsub32x4(local_88, local_68);
    v9 = v_fmul32x4(v8, v8);
    v10 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7)));
    v11 = as_f32(rsqrtss(as_u32(v10)));
    v12 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v10), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v11 * v11 * v10, -0.5f, 0.5f), v11, v11) * v10), 0, 32);
    v13 = as_f32((uint32_t)v12) - a4;
    v14 = v13 + as_f32((uint32_t)v2);
    if (0.0f >= v13) {
        v15 = ~insert128(v12, (uint32_t)-(int32_t)(v14 < 0.0f), 0, 32) & insert128(0x43800000, as_u32(f32_min_x86(256.0f, v14)), 0, 32);
    } else {
        ((uint128_t (*)(FD_ANYARGS))sub_1451afc10)(a2, v2, v13, 1.0f, 0,   &v16);
        v15 = insert128(v16, as_u32(f32_min_x86(f32_max_x86(as_f32((uint32_t)v16), v14), 256.0f)), 0, 32);
    }
    return v15;
}

void sub_1449d9970(struct class_1466be2a0 *a1, struct s_140af7390_0 *a2, struct s_140af7390_0 *a3)
{
    void *v1;
    uint128_t v2, v3, v5;
    float v4;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint8_t local_88[16];

    if ((uint32_t)sub_144dc06c0(a1->f0x274_32) < 300) {
        return;
    }
    a1->f0x274_32 = *(uint32_u *)&g_14abbef40;
    v1 = (void *)a1->f0x20_64;
    if (((v1 == NULL) | (a1->f0x68_32 == 0)) == 0) {
        v2 = *(uint128_t *)(((char *)((void *)a3)) + 112);
        v3 = *(uint128_t *)(((char *)(v1)) + 528);
    } else {
        v2 = *(uint128_t *)(((char *)((void *)a3)) + 112);
        local_d8 = v2;
        sub_144dc3790(&local_d8, local_88);
        v3 = *(uint128_t *)local_88;
    }
    local_e8 = v2;
    sub_144dc3790(&local_e8, local_88);
    v4 = *(float_u *)&local_88[8];
    v5 = sub_140af7390(a3, 0);
    local_c8 = v_shuffle32x4(v3, (uint128_t)as_u32(v4 - as_f32((uint32_t)v5) + as_f32((uint32_t)sub_140af7390(a2, 0))), 0, 1, 4, 3);
    local_98 = u128(0x3e8000003e800000, 0x3e8000003e800000);
    local_a8 = u128(0x3f0000003f000000, 0x3f0000003f000000);
    local_b8 = u128(0xbf000000bf000000, 0xbf000000bf000000);
    sub_1413d9420(a2, a3, (a1->f0x140_32 >> 10) & 1, &local_c8, ((uint64_t)(&local_b8)), ((uint64_t)(&local_a8)), ((uint64_t)(&local_98)), ((uint64_t)(local_88)));
    a1->f0x271_8 = (a1->f0x271_8 & 0xfe) | *(uint8_t *)local_88;
    return;
}

struct class_1466b8d30 *class_1466b8d30::vf4()
{
    struct s_1449d9b00_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9;
    struct class_1466b8d30 *v10;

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
            v10 = ((struct class_1466b8d30 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            ((struct class_1466b8d30 *)(v10))->ctor(((struct s_140fdecc0_1 *)(((char *)((void *)this)) + 256)), this->f0x250_8);
            return v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

int32_t class_1466b8d30::vf27(uint32_t a2, uint32_t a3)
{
    struct s_1449d9bb0_32 *v1;
    struct s_1449d9bb0_33 *v2;
    uint128_t local_38;

    v1 = (struct s_1449d9bb0_32 *)this->f0x10_64;
    v2 = (struct s_1449d9bb0_33 *)sub_14198efc0(this->f0x1f0_32);
    if ((int32_t)a2 >= 0) {
        if (a2 > 4) {
            return 1;
        }
        switch ((uint64_t)a2) {
        case 0:
            if (a3 == 1) {
                sub_1449d9010(((struct class_1466c1a00 *)(this)), v1->f0x9c_32, v2);
                return 0;
            }
            break;
        case 1:
            if (__builtin_expect(!!(a3 == 1), 1)) {
                sub_1449d9d00(this, v1, v2);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_1449d9cb0(this, v1, v2->f0x9c_32);
            return 0;
        case 2:
            if (a3 == 1) {
                local_38 = *(uint128_t *)(((char *)((void *)v2)) + 112);
                sub_1449d9ef0(this, &local_38);
                return 0;
            }
            break;
        case 3:
            if (a3 == 1) {
                sub_1449d9f50(this, v1, v2);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            ((void (*)(FD_ANYARGS))sub_1449cf0f0)(this, 12);
            return 0;
        case 4:
            if (a3 == 1) {
                return 1;
            }
            break;
        default:
            __unreachable();
        }
    }
    if ((a3 & 0xfffffffd) != 0) {
        return 0;
    }
    this->f0xc4_8 = this->f0xc4_8 | 0x20;
    return 0;
}

void sub_1449d9cb0(struct class_1466b8d30 *a1, struct s_1449da290_0 *a2, uint32_t a3)
{
    uint64_t v1;

    v1 = sub_1449da290(a2, a3, ((char *)((void *)a1)) + 608);
    a1->f0x251_8 = (a1->f0x251_8 & 0xfe) | (uint8_t)v1;
    sub_1449da660(a1, a2); return;
}

void sub_1449d9d00(struct class_1466b8d30 *a1, struct s_1449d9d00_1 *a2, struct s_1449d9d00_2 *a3)
{
    uint8_t v1;
    uint128_t v2, v3, v4, v6, v7, v9, v10;
    uint64_t v5, v11, v12, v13;
    float v8;
    uint128_t local_88;
    uint128_t local_78;

    v1 = a1->f0x251_8;
    if ((v1 & 1) != 0) {
        VCALL(a2, 138)(a2, &local_88, 0);
        v2 = local_88;
        v3 = *(uint128_t *)(((char *)((void *)a1)) + 608);
        local_78 = *(uint128_t *)(((char *)((void *)a3)) + 112);
        sub_144dc3790(&local_78, &local_88);
        v4 = local_88;
        v5 = sub_1449da040(a2, a3, 15.0f, 0.0);
        if ((uint8_t)sub_140eccea0(((struct class_1463ca1c0 *)(a1)), 0) == 0) {
            v6 = v_fsub32x4(v2, v3);
            v7 = v_fmul32x4(v6, v6);
            v8 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7)));
            if (25.0f > v8) {
                v9 = v_fsub32x4(v4, v3);
                v10 = v_fmul32x4(v9, v9);
                if (__builtin_expect(!!(900.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7))) && (uint8_t)v5 == 1), 1)) {
                    v11 = 2;
                    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v11);
                    return;
                }
            }
            v12 = ((uint64_t)(sub_144dc4490(a2->f0x9c_32)));
            if (v12 != 0) {
                sub_144dc42f0(((void *)(v12 + 32)), a3, 10, 0, 1);
            }
            if (!(25.0f > v8)) {
                sub_1449da660(a1, a2);
            }
            if ((a1->f0x250_8 & 1) == 0) {
                return;
            }
            sub_1449dab40(a1, a2, a3);
            return;
        }
        if ((uint8_t)v5 == 0) {
            v11 = 4;
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), v11);
            return;
        }
        v11 = 2;
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), v11);
        return;
    }
    if ((v1 & 2) != 0) {
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 4); return;
    }
    v13 = sub_1449da290(a2, a3->f0x9c_32, ((char *)((void *)a1)) + 608);
    a1->f0x251_8 = (a1->f0x251_8 & 0xfe) | (uint8_t)v13;
    return;
}

void sub_1449d9ef0(struct class_1466b8d30 *a1, void *a2)
{
    uint128_t v1, v2;
    uint128_t local_38;
    uint128_t local_28;

    local_38 = *(uint128_t *)a2;
    sub_144dc3790(&local_38, &local_28);
    v1 = v_fsub32x4(local_28, *(uint128_u *)(((char *)((void *)a1)) + 608));
    v2 = v_fmul32x4(v1, v1);
    if (!(900.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7))))) {
        return;
    }
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), 3); return;
}

void sub_1449d9f50(struct class_1466b8d30 *a1, struct s_1449d9f50_1 *a2, struct s_144dc42f0_1 *a3)
{
    int64_t v1, v4;
    uint128_t v2, v3;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    if (__builtin_expect(!!((uint8_t)sub_1453e5f20(((struct class_1463ca1c0 *)(a1)), 492) == 0), 1)) {
        if ((uint8_t)sub_1449da040(a2, a3, 15.0f, 0.0) == 0) {
            v1 = 1;
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), v1); return;
        }
        local_58 = *(uint128_t *)(((char *)((void *)a3)) + 112);
        sub_144dc3790(&local_58, &local_38);
        local_68 = *(uint128_t *)(((char *)((void *)a2)) + 112);
        sub_144dc3790(&local_68, &local_48);
        v2 = v_fsub32x4(local_38, local_48);
        v3 = v_fmul32x4(v2, v2);
        if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7))) > 22500.0f)) {
            v4 = ((uint64_t)(sub_144dc4490(a2->f0x9c_32)));
            if (v4 != 0) {
                sub_144dc42f0(((void *)(v4 + 32)), a3, 10, 0, 1);
            }
            return;
        }
        v1 = 1;
    } else {
        v1 = 4;
    }
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v1); return;
}

uint64_t sub_1449da040(struct s_1449da040_0 *a1, void *a2, float a3, uint128_t a4)
{
    uint128_t v1, v3, v4, v5, v7, v8, v9, v10, v11, v12, v13, v14, v16, v17, v18;
    float v2, v6, v19, v20, v22, v23;
    uint64_t v15;
    bool v21;
    uint32_t local_c0;
    uint32_t local_bc;
    uint128_t local_b8;
    uint64_t local_a8;
    uint64_t local_98;
    uint64_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    VCALL(a2, 138)(a2, &local_68, 0);
    local_b8 = *(uint128_t *)(((char *)((void *)a1)) + 112);
    sub_144dc3790(&local_b8, &local_78);
    v1 = v_fsub32x4(local_68, local_78);
    sub_144fe3300(a1, &local_c0, &local_bc);
    VCALL(a1, 142)(a1, &local_88, 0);
    v2 = a3 + as_f32(local_bc);
    v3 = v_fmul32x4(v1, (uint128_t)local_88);
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = v4 ^ u128(0x8000000080000000, 0x8000000080000000);
    v6 = f32_max_x86(as_f32((uint32_t)v5), as_f32((uint32_t)v4));
    if (v6 > v2) {
        if (v2 + v2 > v6) {
            v7 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
            v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
            v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
            v10 = rsqrtps(v9);
            v11 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v9) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v10, v10), v9), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v10, v10), v9);
            if (!(as_f32((uint32_t)v11) > 0.0f)) {
                v5 = u128(0x80000000800000, 0x80000000800000);
            } else {
                v12 = rcpps(v11);
                v5 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v12, v11, u128(0xbf800000bf800000, 0xbf800000bf800000))), v12, v12);
                v13 = v_fmul32x4(v5, v3);
                v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
                if (f32_max_x86(as_f32((uint32_t)(v14 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v14)) > 0.2588f) {
                    return 0;
                }
            }
        }
    }
    VCALL(a1, 143)(a1, &local_98, 0, v5);
    VCALL(a2, 142)(a2, &local_a8, 0);
    v15 = local_98;
    v16 = v_fmul32x4((uint128_t)local_a8, (uint128_t)v15);
    v17 = v_shuffle32x4(v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7)), a4, 0, 4, 2, 3);
    v18 = v_fmax_x86_32x4(v17 ^ u128(0x8000000080000000, 0x8000000080000000), v17);
    if (as_f32((uint32_t)v_shuffle32x4(v18, v18, 1, 1, 3, 3)) > as_f32((uint32_t)v18)) {
        return 0;
    }
    v19 = f32_fma(as_f32((uint32_t)v_shuffle32x4(v1, v1, 1, 1, 3, 3)), as_f32((uint32_t)v_shuffle32x4((uint128_t)v15, (uint128_t)v15, 1, 1, 3, 3)), as_f32((uint32_t)v1) * as_f32((uint32_t)v15));
    v20 = as_f32(local_c0) + 0.2f;
    v21 = 0.0f > as_f32((uint32_t)v17);
    if (!(0.0f > as_f32((uint32_t)v17))) {
        v22 = v19;
        v23 = v20;
    } else {
        v22 = as_f32(as_u32(v20) ^ 0x80000000);
        v23 = v19;
    }
    if (v22 > v23) {
        return 0;
    }
    if (v20 > f32_max_x86(as_f32(as_u32(v19) ^ 0x80000000), v19)) {
        return 1;
    }
    return (uint32_t)(!(v19 >= 0.0f) ^ v21);
}

int8_t sub_1449da290(struct s_1449da290_0 *a1, uint32_t a2, void *a3)
{
    struct s_1449da290_32 *v1;
    struct s_1449da290_33 *v2;
    uint128_t v3, v4, v23, v24, v25, v26, v27, v28, v29, v32, v38, v39, v43, v44;
    struct s_1449da290_34 *v5;
    uint32_t v6, v12, v15, v19;
    void *v7, *v22, *v36, *v42;
    uint64_t v8, v9, v16;
    struct s_1449da290_35 *v10;
    uint16_t v11, v18;
    bool v13, v14, v20, v21;
    struct s_1449da290_36 *v17;
    int32_t v30, v31, v34;
    int64_t v33, v37;
    float v35, v40, v41, v45, v46;
    uint128_t local_d8;
    uint8_t local_c8[104];

    v1 = (struct s_1449da290_32 *)sub_14522be80(a2);
    if (v1 == NULL) {
        return 0;
    }
    if ((int32_t)v1->f0x15f0_32 < 1) {
        return 0;
    }
    v2 = (struct s_1449da290_33 *)sub_144e24670(a1->f0x9c_32);
    if (v2 == NULL) {
        v3 = 0;
        v4 = 0;
    } else {
        v5 = (struct s_1449da290_34 *)v2->f0x700_64;
        if ((int32_t)v5->f0x15f0_32 < 2) {
            v3 = 0;
            v4 = 0;
        } else {
            v4 = *(uint128_t *)(((char *)((void *)v5)) + 5904);
            sub_1451bd000(v5, local_c8, v5->f0x15f4_32);
            v3 = *(uint128_t *)local_c8;
        }
    }
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, v3)) & 7) == 0) {
        sub_14014cfe0(((struct s_14014cfe0_0 *)(local_c8)));
        local_d8 = *(uint128_t *)(((char *)((void *)a1)) + 112);
        sub_144dc3790(&local_d8, local_c8);
        *(uint32_u *)&local_c8[16] = 0x41f00000;
        *(uint32_u *)&local_c8[52] = 0x37ff;
        *(uint32_u *)&local_c8[100] = 0x40a00000;
        sub_1403fc0d0(((struct s_140173510_0 *)(local_c8)), 0);
        if (__builtin_expect(!!((uint8_t)((int32_t (*)(FD_ANYARGS))sub_14014cec0)(local_c8, 0)   != 0), 0)) {
            if (*(uint16_u *)&local_c8[60] == 0xffff) {
                return 0;
            }
            v6 = *(uint32_u *)&local_c8[56];
            v7 = *(ptr_u *)&g_14a9e88c0;
            v8 = (uint64_t)v6 & 0xffff;
            if (__builtin_expect(!!(v8 != 0xffff), 0)) {
                if ((uint32_t)v8 > 4799) {
                    v9 = 0;
                } else {
                    v10 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(((char *)(v7)) + (v8 << 3) + 3120)));
                    if (v10 == NULL) {
                        v9 = 0;
                    } else {
                        v11 = v10->f0x8_16;
                        v12 = v6 >> 16;
                        v13 = v11 != 0;
                        v14 = v10->f0x48_16 != 0;
                        if (v12 >= v11 || (v13 | v14) == 0) {
                            v9 = 0;
                        } else {
                            v9 = (uint64_t)v12 * 52 + v10->f0x0_64;
                        }
                    }
                }
            } else {
                v9 = 0;
            }
            v15 = *(uint32_u *)&local_c8[60];
            v16 = (uint64_t)v15 & 0xffff;
            if (v16 != 0xffff && (uint32_t)v16 <= 4799) {
                v17 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(((char *)(v7)) + (v16 << 3) + 3120)));
                if (v17 != NULL) {
                    v18 = v17->f0x8_16;
                    v19 = v15 >> 16;
                    v20 = v18 != 0;
                    v21 = v17->f0x48_16 != 0;
                    if (v19 < v18 && (v20 | v21) != 0 && v9 != 0) {
                        v22 = (void *)v17->f0x0_64;
                        if (v22 != NULL) {
                            v23 = *(uint128_u *)v9;
                            v24 = *(uint128_u *)(((char *)(v22)) + (uint64_t)v19 * 52);
                            v25 = v_fsub32x4(v24, v23);
                            v4 = v_fmul32x4(v_fadd32x4(v24, v23), u128(0x3f0000003f000000, 0x3f0000003f000000));
                            v26 = v_shuffle32x4(v_fmul32x4(v25, v25), 0, 0, 1, 2, 7);
                            v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
                            v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
                            v29 = rsqrtps(v28);
                            v3 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v29, v29), v28), u128(0x3f0000003f000000, 0x3f0000003f000000)), v29, v29), v25);
                            if (0.0f > f32_fma(as_f32((uint32_t)v_shuffle32x4(v3, v3, 1, 1, 3, 3)), a1->f0x54_f32, as_f32((uint32_t)v3) * a1->f0x50_f32)) {
                                v3 = v3 ^ u128(0x8000000080000000, 0x8000000080000000);
                            }
                        }
                    }
                }
            }
        }
    }
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v3, 0)) & 7) == 0) {
        return 0;
    }
    v30 = v1->f0x15f0_32;
    v31 = v1->f0x15f4_32;
    v32 = v_shuffle32x4(v3, v3, 1, 1, 3, 3);
    if (v31 >= v30) {
        v33 = (uint32_t)v31;
        v34 = v30;
        v35 = 3.4028235e38f;
    } else {
        v36 = ((char *)((void *)v1)) + (int64_t)v31 * 160 + 172;
        v35 = 3.4028235e38f;
        v37 = v31;
        v34 = v30;
        do {
            if (*(uint8_t *)v36 == 255) goto continue_b19;
            v38 = *(uint128_t *)(((char *)(v36)) - 124);
            v39 = v_fsub32x4(v38, v4);
            v40 = f32_fma(as_f32((uint32_t)v32), as_f32((uint32_t)v39), -(as_f32((uint32_t)v_shuffle32x4(v39, v39, 1, 1, 3, 3)) * as_f32((uint32_t)v3)));
            v41 = f32_max_x86(as_f32(as_u32(v40) ^ 0x80000000), v40);
            if (v35 > v41) {
                *(uint128_t *)a3 = v38;
                v34 = v1->f0x15f0_32;
                v35 = v41;
            }
        continue_b19:
            v37 = v37 + 1;
            v36 = ((char *)(v36)) + 160;
        } while (v37 < v34);
        if (15.0f >= v35) {
            return 1;
        }
        v33 = v1->f0x15f4_32;
    }
    if ((int32_t)v33 >= v34) {
        return 15.0f >= v35;
    }
    v33 = (int32_t)v33;
    v42 = ((char *)((void *)v1)) + v33 * 160 + 48;
    do {
        v43 = *(uint128_t *)v42;
        v44 = v_fsub32x4(v43, v4);
        v45 = f32_fma(as_f32((uint32_t)v32), as_f32((uint32_t)v44), -(as_f32((uint32_t)v_shuffle32x4(v44, v44, 1, 1, 3, 3)) * as_f32((uint32_t)v3)));
        v46 = f32_max_x86(as_f32(as_u32(v45) ^ 0x80000000), v45);
        if (v35 > v46) {
            *(uint128_t *)a3 = v43;
            v34 = v1->f0x15f0_32;
            v35 = v46;
        }
        v33 = v33 + 1;
        v42 = ((char *)(v42)) + 160;
    } while (v33 < v34);
    return 15.0f >= v35;
}

void sub_1449da660(struct class_1466b8d30 *a1, struct s_1449da660_1 *a2)
{
    struct s_1402f2ca0_0 *v1;
    void *v2;
    uint128_t v3, v4, v5, v6;
    uint8_t v7;
    uint32_t v8, v9, v10, v12, v13, v14;
    struct s_1452dfc40_1 *v11;
    uint128_t local_2a8;
    uint128_t local_298;
    uint128_t local_288;
    uint128_t local_278;
    uint8_t local_268[101];
    uint8_t local_1f8[193];
    uint8_t local_120[212];

    if (a1->f0x68_32 == 0) {
        v1 = NULL;
    } else {
        v1 = (struct s_1402f2ca0_0 *)a1->f0x20_64;
    }
    local_2a8 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    sub_144dc3790(&local_2a8, &local_278);
    v2 = ((char *)((void *)a1)) + 608;
    v3 = v_fsub32x4(local_278, *(uint128_u *)v2);
    v4 = v_fmul32x4(v3, v3);
    v5 = (uint32_t)v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v6 = v_shuffle32x4(v5, v5, 0, 0, 0, 0);
    v7 = (uint8_t)sub_1402f2ca0(v1);
    if (__builtin_expect(!!(v7 == 0), 1)) {
        if ((uint8_t)movemask32x4(v_fcmp_uge32x4(v6, u128(0x4461000044610000, 0x4461000044610000))) == 0) {
            ((struct class_1465c1168 *)((struct class_1465c1168 *)local_268))->ctor();
            *(ptr_u *)local_268 = (void *)&g_146714218;
            *(uint128_t *)&local_268[48] = 0;
            *(uint32_u *)&local_268[64] = a1->f0x140_32;
            *(uint128_u *)&local_268[72] = 0;
            *(uint32_u *)&local_268[88] = 0;
            *(uint32_u *)&local_268[92] = a1->f0x15c_32;
            *(uint32_u *)&local_268[96] = 0;
            *(uint8_t *)&local_268[100] = 0;
            *(uint128_t *)local_1f8 = 0;
            *(uint128_t *)&local_1f8[16] = *(uint128_t *)(((char *)((void *)a1)) + 384);
            *(uint128_t *)&local_1f8[32] = 0;
            *(uint8_t *)&local_1f8[48] = a1->f0x1a0_8;
            *(uint128_u *)&local_1f8[56] = 0;
            *(uint8_t *)&local_1f8[72] = a1->f0x1b8_8;
            *(uint32_u *)&local_1f8[96] = 0;
            *(uint128_t *)&local_1f8[80] = 0;
            *(uint32_u *)&local_1f8[100] = a1->f0x1d4_32;
            *(uint32_u *)&local_1f8[104] = 0;
            *(uint8_t *)&local_1f8[108] = 0;
            *(uint128_t *)&local_1f8[112] = 0;
            *(uint32_u *)&local_1f8[128] = a1->f0x1f0_32;
            *(uint128_t *)&local_1f8[144] = 0;
            *(uint32_u *)&local_1f8[132] = a1->f0x1f4_32;
            *(uint128_t *)&local_1f8[160] = *(uint128_t *)(((char *)((void *)a1)) + 528);
            *(uint128_t *)&local_1f8[176] = 0;
            *(uint8_t *)&local_1f8[192] = a1->f0x230_8;
            local_288 = *(uint128_t *)v2;
            sub_1452fe1a0(local_268, &local_288);
            v8 = *(uint32_u *)&local_268[64];
            v9 = v8 & 0x2140214;
            v10 = v9 == 0x2140214 ? v8 : v8 | 0x2140214;
            if (((v10 & 0x2000) | (v9 ^ 0x2140214)) != 0) {
                *(uint32_u *)&local_268[64] = v10 & 0xffffdfff;
            }
            if (*(uint8_t *)&local_1f8[48] == 0) {
                *(uint8_t *)&local_1f8[48] = 1;
            }
            sub_1451b9ca0(local_1f8, v2);
            *(uint32_u *)&local_268[92] = 0;
            v11 = (struct s_1452dfc40_1 *)sub_1402fa380(a2->f0xfa_8, ((struct s_140fdecc0_1 *)(local_268)), 0);
            sub_14020d670(((struct class_1463ca1c0 *)(a1)), v11, 0);
            if (v11 != NULL) goto L_b13;
            goto L_b14;
        }
    }
    if (v1 != NULL) {
        if (v7 == 0) {
            return;
        }
    L_b13:
        if ((v_fcmp_uge32x4(u128(0x44c8000044c80000, 0x44c8000044c80000), v6) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
            return;
        }
    }
L_b14:
    ((struct class_1465c1168 *)((struct class_1465c1168 *)local_268))->ctor();
    *(ptr_u *)local_268 = (void *)&g_146714218;
    *(uint32_u *)&local_268[64] = a1->f0x140_32;
    *(uint128_t *)&local_268[48] = 0;
    *(uint32_u *)&local_268[88] = 0;
    *(uint128_u *)&local_268[72] = 0;
    *(uint32_u *)&local_268[92] = a1->f0x15c_32;
    *(uint32_u *)&local_268[96] = 0;
    *(uint8_t *)&local_268[100] = 0;
    *(uint128_t *)local_1f8 = 0;
    *(uint128_t *)&local_1f8[16] = *(uint128_t *)(((char *)((void *)a1)) + 384);
    *(uint128_t *)&local_1f8[32] = 0;
    *(uint8_t *)&local_1f8[48] = a1->f0x1a0_8;
    *(uint128_u *)&local_1f8[56] = 0;
    *(uint8_t *)&local_1f8[72] = a1->f0x1b8_8;
    *(uint32_u *)&local_1f8[96] = 0;
    *(uint128_t *)&local_1f8[80] = 0;
    *(uint32_u *)&local_1f8[100] = a1->f0x1d4_32;
    *(uint32_u *)&local_1f8[104] = 0;
    *(uint8_t *)&local_1f8[108] = 0;
    *(uint128_t *)&local_1f8[112] = 0;
    *(uint32_u *)&local_1f8[128] = a1->f0x1f0_32;
    *(uint32_u *)&local_1f8[132] = a1->f0x1f4_32;
    *(uint128_t *)&local_1f8[144] = 0;
    *(uint128_t *)&local_1f8[160] = *(uint128_t *)(((char *)((void *)a1)) + 528);
    *(uint128_t *)&local_1f8[176] = 0;
    *(uint8_t *)&local_1f8[192] = a1->f0x230_8;
    local_298 = *(uint128_t *)v2;
    sub_1452fe1a0(local_268, &local_298);
    v12 = *(uint32_u *)&local_268[64];
    v13 = v12 & 0x2140214;
    v14 = v13 == 0x2140214 ? v12 : v12 | 0x2140214;
    if (((v14 & 0x2000) | (v13 ^ 0x2140214)) != 0) {
        *(uint32_u *)&local_268[64] = v14 & 0xffffdfff;
    }
    sub_1451b9ca0(local_1f8, v2);
    *(uint32_u *)&local_120[40] = 0;
    *(v256_u *)&local_120[8] = v256(0, 0, 0, 0);
    *(ptr_u *)local_120 = (void *)&g_146714220;
    *(uint128_u *)&local_120[48] = 0;
    *(uint32_u *)&local_268[92] = 0;
    *(uint32_u *)&local_120[64] = 3;
    *(uint128_u *)&local_120[72] = 0;
    *(uint32_u *)&local_120[88] = 0;
    *(uint8_t *)&local_120[100] = 0;
    *(uint128_u *)&local_120[104] = 0;
    *(uint32_u *)&local_120[120] = 0;
    *(uint8_t *)&local_120[132] = 0;
    *(uint128_u *)&local_120[136] = 0;
    *(uint32_u *)&local_120[152] = 0;
    *(uint8_t *)&local_120[164] = 0;
    *(uint128_u *)&local_120[168] = 0;
    *(uint128_u *)&local_120[192] = 0;
    *(uint32_u *)&local_120[208] = 3;
    *(uint64_u *)&local_120[92] = 0x41a00000;
    *(uint64_u *)&local_120[124] = 0xbf800000;
    *(uint64_u *)&local_120[156] = 0x40800000;
    *(uint8_t *)&local_120[184] = 1;
    sub_141b7e470(((struct class_146714220 *)(local_120)), 3);
    *(uint32_u *)&local_120[156] = 0;
    *(uint32_u *)&local_120[92] = 0x41000000;
    sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(sub_141854320(a2->f0xfa_8, ((struct s_140fdecc0_1 *)(local_268)), ((struct class_146714220 *)(local_120))))), 0);
    return;
}

void sub_1449dab40(struct class_1466b8d30 *a1, struct s_1449dab40_1 *a2, struct s_140af7390_0 *a3)
{
    uint64_t v1;
    void *v2;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v13, v14;
    float v12;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint8_t local_a8[12];

    if ((uint32_t)sub_144dc06c0(a1->f0x270_32) >= 300) {
        a1->f0x270_32 = *(uint32_u *)&g_14abbef40;
        v1 = (uint64_t)a1 + 608;
        v2 = (void *)a1->f0x20_64;
        v3 = *(uint128_t *)(a1->f0x68_32 == 0 ? v1 : (v2 == NULL ? v1 : (uint64_t)v2 + 528));
        VCALL(a2, 138)(a2, &local_b8, 0);
        v4 = local_b8;
        v5 = v_fsub32x4(v3, v4);
        v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
        v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
        v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
        v9 = rsqrtps(v8);
        v10 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v8) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v9, v9), v8), u128(0x3f0000003f000000, 0x3f0000003f000000)), v9, v9), v8);
        v11 = rcpps(v10);
        local_108 = *(uint128_t *)(((char *)((void *)a3)) + 112);
        sub_144dc3790(&local_108, local_a8);
        v12 = *(float_u *)&local_a8[8];
        v13 = sub_140af7390(a3, 0);
        v14 = sub_140af7390(a2, 0);
        local_d8 = u128(0x3f0000003f000000, 0x3f0000003f000000);
        local_e8 = u128(0xbf000000bf000000, 0xbf000000bf000000);
        local_f8 = v_shuffle32x4(v_fmuladd32x4(v_fneg32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v10, v11, u128(0xbf800000bf800000, 0xbf800000bf800000)), v11, v_fneg32x4(v11)), v5)), v_fmin_x86_32x4(v10, u128(0x41a0000041a00000, 0x41a0000041a00000)), v4), (uint128_t)as_u32(v12 - as_f32((uint32_t)v13) + as_f32((uint32_t)v14)), 0, 1, 4, 3);
        local_c8 = u128(0x3e8000003e800000, 0x3e8000003e800000);
        sub_1413d9420(a2, a3, (a1->f0x140_32 >> 10) & 1, &local_f8, ((uint64_t)(&local_e8)), ((uint64_t)(&local_d8)), ((uint64_t)(&local_c8)), ((uint64_t)(local_a8)));
        a1->f0x251_8 = (*(uint8_t *)local_a8 << 1) | (a1->f0x251_8 & 0xfd);
    }
    return;
}

struct class_1466b88c0 *class_1466b88c0::vf4()
{
    struct s_1449dad70_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9;
    struct class_1466b88c0 *v10;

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
            v10 = ((struct class_1466b88c0 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            ((struct class_1466b88c0 *)(v10))->ctor(((struct s_140fdecc0_1 *)(((char *)((void *)this)) + 256)), this->f0x278_32, this->f0x251_8);
            return v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

int32_t class_1466b88c0::vf27(uint32_t a2, uint32_t a3)
{
    struct s_1449dae20_32 *v1;
    struct s_1449dae20_33 *v2;
    uint32_t v3;

    v1 = (struct s_1449dae20_32 *)this->f0x10_64;
    v2 = (struct s_1449dae20_33 *)sub_14198efc0(this->f0x1f0_32);
    if (__builtin_expect(!!(((v2 == NULL) | (v1 == NULL)) != 0), 0)) {
        return 1;
    }
    if ((int32_t)a2 >= 0) {
        if (a2 > 4) {
            return 1;
        }
        switch ((uint64_t)a2) {
        case 0:
            if (a3 == 1) {
                sub_1449dafa0(this, v1, v2);
                return 0;
            }
            break;
        case 1:
            if (__builtin_expect(!!(a3 == 2), 1)) {
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return 0;
            }
            if (a3 == 1) {
                sub_1449db140(this, v1, v2);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_1449db000(this, v1, v2);
            return 0;
        case 2:
            if (a3 == 2) {
                sub_1449db750(this, v1, v2);
                return 0;
            }
            if (a3 == 1) {
                return sub_1449db350(this, v1, v2);
            }
            if (a3 != 0) {
                return 0;
            }
            sub_1449db1e0(this, v1, v2);
            return 0;
        case 3:
            if (a3 == 2) {
                sub_1449dbe00(v1->f0x9c_32, v2->f0x9c_32);
                return 0;
            }
            if (a3 == 1) {
                sub_1449dba40(this, v1, v2);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_1449db7e0(this, v1, v2);
            return 0;
        case 4:
            if (a3 == 1) {
                return 1;
            }
            break;
        default:
            __unreachable();
        }
    }
    if (__builtin_expect(!!((a3 & 0xfffffffd) != 0), 0)) {
        v3 = 0;
    } else {
        this->f0xc4_8 = this->f0xc4_8 | 0x20;
        v3 = 0;
    }
    return v3;
}

void class_1466b88c0::vf138()
{
    struct class_1463cc6a0 *v1;

    v1 = (struct class_1463cc6a0 *)this->f0x280_64;
    if (v1 != NULL) {
        v1->vt->vf5(v1);
        this->f0x280_64 = 0;
    }
    return;
}

void sub_1449dafa0(struct class_1466b88c0 *a1, struct s_1449dd340_0 *a2, struct s_141bff220_1 *a3)
{
    uint64_t v1, v2;

    if ((uint8_t)sub_1449dd340(a2, a3) != 0) {
        v1 = 3;
    } else {
        ((void (*)(FD_ANYARGS))sub_141bff220)(a2, a3, 0, 0, 1, 0,   &v2);
        v1 = (uint32_t)(uint8_t)v2 + 1;
    }
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v1); return;
}

void sub_1449db000(struct class_1466b88c0 *a1, struct s_144eb41a0_0 *a2, struct s_144eb41a0_0 *a3)
{
    uint8_t v1;
    struct s_1449db000_32 *v2;
    uint64_t v3, v4, v5, v6, v9;
    bool v7;
    uint32_t v8;
    void *v10, *v11;
    uint32_t local_40;
    uint8_t local_3c[4];
    uint32_t local_38;
    uint8_t local_34[4];

    v1 = a1->f0x251_8;
    v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v3 = v2->f0x20_64;
    for (;;) {
        if ((uint32_t)v3 == 0x1fffe) break;
        v4 = (uint64_t)(uint32_t)v3 << 2;
        v5 = (*(uint32_u *)(v2->f0x28_64 + v4) & 0x1ffff) | (v3 & 0xffffffff00000000);
        v6 = atomic_cas64((uint64_t)&v2->f0x20_64, v3, v5);
        v7 = v3 == v6;
        if (__builtin_expect(!!(v3 == v6), 0)) {
            v8 = atomic_add32((uint64_t)&v2->f0x10_32, 1);
            v9 = v2->f0x28_64 + v4;
            *(uint32_u *)v9 = *(uint32_u *)v9 | v2->f0x30_32;
            v10 = (void *)v2->f0x0_64;
            if (v10 == NULL) break;
            v11 = ((char *)(v10)) + v2->f0x8_32 * (uint32_t)v3;
            if (__builtin_expect(!!(v2->f0x18_64 != 0), 0)) {
                sub_14004c030(v2, v11);
            }
            ((struct class_1466bc780 *)((struct class_1466bc780 *)v11))->ctor(((struct s_140fdecc0_1 *)(((char *)((void *)a1)) + 256)), 2.0f, (((uint32_t)v1 & 1) << 12) + (uint64_t)(((uint32_t)v1 << 4) & 0x20) + 144, 0);
            sub_144fe3300(a2, local_34, &local_38);
            sub_144fe3300(a3, local_3c, &local_40);
            *(float_u *)(((char *)(v11)) + 608) = as_f32(local_38) + 4.0f + as_f32(local_40);
            a1->f0x250_8 = a1->f0x250_8 & 0xf7;
            a1->f0x258_32 = 0;
            sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v11)), 0); return;
        }
        v3 = v7 ? v3 : v6;
    }
    __trap("bp");
}

void sub_1449db140(struct class_1466b88c0 *a1, void *a2, struct s_141bff220_1 *a3)
{
    uint64_t v1;
    uint32_t local_1c;

    if ((uint8_t)sub_1453e5f20(((struct class_1463ca1c0 *)(a1)), 507) != 0) {
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 0); return;
    }
    a1->f0x250_8 = ((*(uint8_t *)(a1->f0x20_64 + 616) >> 1) & 8) | (a1->f0x250_8 & 0xf7);
    local_1c = 0;
    ((void (*)(FD_ANYARGS))sub_141bff220)(a2, a3, 0, 0, 0, &local_1c,   &v1);
    if ((uint8_t)v1 == 0) {
        if (!(as_f32(local_1c) > -0.5f)) {
            return;
        }
    }
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), 2);
    return;
}

void sub_1449db1e0(struct class_1466b88c0 *a1, struct s_1449db1e0_1 *a2, struct s_1449dc0d0_2 *a3)
{
    struct s_1449db1e0_32 *v1;
    uint32_t v2, v3, v4, v5;
    uint64_t v6;
    struct class_1463cc6a0 *v7;

    sub_1449dc0d0(a1, a2, a3, 1);
    if ((a1->f0x250_8 & 2) != 0) {
        sub_1449dc570(a1, a2, a3);
        v1 = (struct s_1449db1e0_32 *)sub_144e24670(a2->f0x9c_32);
        if (v1 != NULL) {
            if ((uint8_t)sub_1449dd280(a1, a2, a3) != 0) {
                v2 = v1->f0x14_32;
                if (((uint8_t)v2 & 0x10) == 0) {
                    v1->f0x14_32 = v2 | 0x10;
                    if ((v1->f0x30_64 | v1->f0x20_64) != 0) {
                        ((fn_t)v1->f0x38_64)(((char *)((void *)v1)) + 32, 36);
                    }
                }
            }
            v3 = v1->f0x10_32;
            if (!((v3 >> 8) & 1)) {
                v1->f0x10_32 = v3 | 0x100;
                if ((v1->f0x30_64 | v1->f0x20_64) != 0) {
                    ((fn_t)v1->f0x38_64)(((char *)((void *)v1)) + 32, 8);
                }
            }
        }
        v4 = a2->f0x9c_32;
        if (sub_144dc4490(v4) != 0) {
            v5 = v4;
        } else {
            sub_14052a0c0(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), a2, a2->f0xc0_16, 0x3000a, 1, 1, 1, 1, 5);
            v5 = a2->f0x9c_32;
        }
        v6 = ((uint64_t)(sub_144dc4490(v5)));
        if (v6 != 0) {
            sub_144dc42f0(((void *)(v6 + 32)), a3, 10, 0, 1);
        }
    }
    a1->f0x250_8 = a1->f0x250_8 & 0xf7;
    a1->f0x258_32 = 0;
    v7 = (struct class_1463cc6a0 *)sub_144f97130(2176);
    if (v7 != NULL) {
        ((struct class_1463cc6a0 *)(v7))->ctor(a2->f0x38_64);
    }
    a1->f0x280_64 = (uint64_t)v7;
    return;
}

int32_t sub_1449db350(struct class_1466b88c0 *a1, struct s_1449db350_1 *a2, struct s_1449db350_2 *a3)
{
    uint128_t v1, v2, v4, v5, v7, v8, v9, v10, v11, v12, v13, v14;
    uint64_t v3, v6, v16, v17, v18, v19, v22, v26, v28, v32, v33;
    struct s_1449db350_32 *v15;
    bool v20;
    uint32_t v21, v30;
    void *v23, *v24;
    int32_t v25, v27, v31;
    struct s_1449db350_33 *v29;
    uint8_t local_238[60];
    uint32_t local_1fc;
    uint128_t local_1f8;
    uint128_t local_1e8;
    uint128_t local_1d8;
    uint128_t local_1c8;
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint128_t local_198;
    uint8_t local_188[8];
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;

    if ((a1->f0x250_8 & 2) != 0) {
        if ((uint8_t)sub_140eccea0(((struct class_1463ca1c0 *)(a1)), 0) != 0) {
            local_1a8 = *(uint128_t *)(((char *)((void *)a3)) + 112);
            sub_144dc3790(&local_1a8, &local_148);
            local_1b8 = *(uint128_t *)(((char *)((void *)a2)) + 112);
            sub_144dc3790(&local_1b8, &local_158);
            v1 = v_fsub32x4(local_148, local_158);
            v2 = v_fmul32x4(v1, v1);
            if (22500.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7)))) {
                v3 = 3;
                sub_14546c910(((struct class_1463ca1c0 *)(a1)), v3);
                return 0;
            }
        }
    }
    sub_1449dc0d0(a1, a2, a3, 0);
    if (__builtin_expect(!!((a1->f0x250_8 & 2) == 0), 0)) {
        return 1;
    }
    if ((uint8_t)sub_1449da040(a2, a3, 4.0f, 0.8660254f) != 0) {
        local_1c8 = *(uint128_t *)(((char *)((void *)a3)) + 112);
        sub_144dc3790(&local_1c8, &local_148);
        local_1d8 = *(uint128_t *)(((char *)((void *)a2)) + 112);
        sub_144dc3790(&local_1d8, &local_168);
        v4 = v_fsub32x4(local_148, local_168);
        v5 = v_fmul32x4(v4, v4);
        if (22500.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7)))) {
            v3 = 3;
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), v3);
            return 0;
        }
    }
    local_1fc = 0;
    ((void (*)(FD_ANYARGS))sub_141bff220)(a2, a3, 0, 0, 1, &local_1fc,   &v6);
    if (__builtin_expect(!!((uint8_t)v6 == 0), 1)) {
        if (!(as_f32(local_1fc) > -0.7f)) {
            v3 = 1;
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), v3);
            return 0;
        }
    }
    VCALL(a3, 142)(a3, &local_178, 0);
    VCALL(a2, 142)(a2, local_188, 0);
    local_1e8 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    sub_144dc3790(&local_1e8, &local_148);
    local_1f8 = *(uint128_t *)(((char *)((void *)a3)) + 112);
    sub_144dc3790(&local_1f8, &local_198);
    v7 = local_178;
    v8 = v_fsub32x4(local_148, local_198);
    v9 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
    v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    v12 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v11), v_fmul32x4(rsqrtps(v11), v8), v7);
    v13 = v_shuffle32x4(v12, (uint128_t)*(uint32_u *)local_188, 4, 1, 2, 3);
    v14 = v_fcmp_olt32x4(0x3f0000003f666666, v_fmuladd32x4(v7, v_shuffle32x4(v12, (uint128_t)*(uint32_u *)&local_188[4], 0, 4, 2, 3), v_fmul32x4(v_shuffle32x4(v13, v13, 1, 0, 6, 7), v_shuffle32x4(v7, v7, 1, 0, 6, 7))));
    if ((~v_shuffle32x4(v14, v14, 0, 0, 5, 5) & u128(0x8000000000000000, 0x8000000000000000)) == 0) {
        v15 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        v16 = v15->f0x20_64;
        for (;;) {
            if ((uint32_t)v16 == 0x1fffe) break;
            v17 = (uint64_t)(uint32_t)v16 << 2;
            v18 = (*(uint32_u *)(v15->f0x28_64 + v17) & 0x1ffff) | (v16 & 0xffffffff00000000);
            v19 = atomic_cas64((uint64_t)&v15->f0x20_64, v16, v18);
            v20 = v16 == v19;
            if (v16 == v19) {
                v21 = atomic_add32((uint64_t)&v15->f0x10_32, 1);
                v22 = v15->f0x28_64 + v17;
                *(uint32_u *)v22 = *(uint32_u *)v22 | v15->f0x30_32;
                v23 = (void *)v15->f0x0_64;
                if (v23 == NULL) break;
                v24 = ((char *)(v23)) + v15->f0x8_32 * (uint32_t)v16;
                if (v15->f0x18_64 != 0) {
                    sub_14004c030(v15, v24);
                }
                ((struct class_1466b9f50 *)((struct class_1466b9f50 *)v24))->ctor(((struct s_140fdecc0_1 *)(((char *)((void *)a1)) + 256)));
                sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v24)), 0);
                return 0;
            }
            v16 = v20 ? v16 : v19;
        }
        __trap("bp");
    }
    sub_1449dc570(a1, a2, a3);
    v25 = a1->f0x68_32;
    if (v25 < 1) {
        sub_1449dc9f0(a1, a2, a3);
        return 0;
    }
    v26 = (int64_t)v25 + 1;
    v27 = 0;
    do {
        v28 = *(uint64_u *)(((char *)((void *)a1)) + (v26 << 3) + 16);
        if (v28 != 0) {
            *(uint64_u *)(local_238 + ((int64_t)v27 << 3) + 240) = v28;
            v27 = v27 + 1;
        }
        v26 = v26 - 1;
    } while (v26 > 1);
    for (;;) {
        if (v27 == 0) break;
        v29 = ((struct s_1449db350_33 *)(*(ptr_u *)(local_238 + ((int64_t)v27 << 3) + 232)));
        v30 = v29->f0xd0_32;
        if (__builtin_expect(!!((v30 & 0x7ff) == 515), 0)) {
            if ((v30 & 0x1fc0000) != 0) break;
            if (__builtin_expect(!!((int32_t)v29->f0x2e0_32 > 1), 0)) {
                return 0;
            }
            break;
        }
        v31 = v29->f0x68_32;
        v27 = v27 - 1;
        if (v31 < 1) continue;
        v32 = (int64_t)v31 + 1;
        do {
            v33 = *(uint64_u *)(((char *)((void *)v29)) + (v32 << 3) + 16);
            if (v33 != 0) {
                *(uint64_u *)(local_238 + ((int64_t)v27 << 3) + 240) = v33;
                v27 = v27 + 1;
            }
            v32 = v32 - 1;
        } while (v32 > 1);
    }
    sub_1449dc9f0(a1, a2, a3);
    return 0;
}

void sub_1449db750(struct class_1466b88c0 *a1, struct s_1449db750_1 *a2, struct s_1449db750_2 *a3)
{
    struct s_1449db750_32 *v1;
    uint32_t v2;
    uint64_t v3;
    struct class_1463cc6a0 *v4;

    v1 = (struct s_1449db750_32 *)sub_144e24670(a2->f0x9c_32);
    if (v1 != NULL) {
        v2 = v1->f0x14_32;
        if (((uint8_t)v2 & 0x10) != 0) {
            v1->f0x14_32 = v2 & 0xffffffef;
            if ((v1->f0x30_64 | v1->f0x20_64) != 0) {
                ((fn_t)v1->f0x38_64)(((char *)((void *)v1)) + 32, 36);
            }
        }
    }
    v3 = ((uint64_t)(sub_144dc4490(a2->f0x9c_32)));
    if (v3 != 0) {
        sub_144dc4620(((struct s_140005030_32 *)(v3 + 0x3c04)), a3->f0x9c_32);
    }
    v4 = (struct class_1463cc6a0 *)a1->f0x280_64;
    if (v4 != NULL) {
        v4->vt->vf5(v4);
        a1->f0x280_64 = 0;
    }
    return;
}

void sub_1449db7e0(struct class_1466b88c0 *a1, struct s_1449db7e0_1 *a2, struct s_1449db7e0_2 *a3)
{
    uint64_t v1, v10, v12, v13, v14, v17, v20, v21, v22, v25;
    uint128_t v2, v4, v5, v6, v7, v8, v9, v11;
    struct s_1449db7e0_32 *v3;
    bool v15, v23;
    uint32_t v16, v24;
    void *v18, *v26;
    struct class_1466b91c0 *v19;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint8_t local_58[8];
    uint128_t local_48;

    v1 = ((uint64_t)(sub_144dc4490(a2->f0x9c_32)));
    if (v1 != 0) {
        sub_144dc42f0(((void *)(v1 + 32)), a3, 10, 0, 1);
    }
    VCALL(a3, 142)(a3, &local_48, 0);
    VCALL(a2, 142)(a2, local_58, 0);
    local_88 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    sub_144dc3790(&local_88, &local_68);
    local_98 = *(uint128_t *)(((char *)((void *)a3)) + 112);
    sub_144dc3790(&local_98, &local_78);
    v2 = local_48;
    v3 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v4 = v_fsub32x4(local_68, local_78);
    v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v7), v_fmul32x4(rsqrtps(v7), v4), v2);
    v9 = v_shuffle32x4(v8, (uint128_t)*(uint32_u *)local_58, 4, 1, 2, 3);
    v10 = v3->f0x20_64;
    v11 = v_fcmp_olt32x4(0x3ef0a3d73f6147ae, v_fmuladd32x4(v2, v_shuffle32x4(v8, (uint128_t)*(uint32_u *)&local_58[4], 0, 4, 2, 3), v_fmul32x4(v_shuffle32x4(v9, v9, 1, 0, 6, 7), v_shuffle32x4(v2, v2, 1, 0, 6, 7))));
    if ((~v_shuffle32x4(v11, v11, 0, 0, 5, 5) & u128(0x8000000000000000, 0x8000000000000000)) != 0) {
        for (;;) {
            if ((uint32_t)v10 == 0x1fffe) {
                __trap("bp");
            }
            v12 = (uint64_t)(uint32_t)v10 << 2;
            v13 = (*(uint32_u *)(v3->f0x28_64 + v12) & 0x1ffff) | (v10 & 0xffffffff00000000);
            v14 = atomic_cas64((uint64_t)&v3->f0x20_64, v10, v13);
            v15 = v10 == v14;
            if (v10 != v14) {
                v10 = v15 ? v10 : v14;
            } else {
                break;
            }
        }
        v16 = atomic_add32((uint64_t)&v3->f0x10_32, 1);
        v17 = v3->f0x28_64 + v12;
        *(uint32_u *)v17 = *(uint32_u *)v17 | v3->f0x30_32;
        v18 = (void *)v3->f0x0_64;
        if (v18 == NULL) {
            __trap("bp");
        }
        v19 = ((struct class_1466b91c0 *)(((char *)(v18)) + v3->f0x8_32 * (uint32_t)v10));
        if (v3->f0x18_64 != 0) {
            sub_14004c030(v3, v19);
        }
        ((struct class_1466b91c0 *)(v19))->ctor(((struct s_140fdecc0_1 *)(((char *)((void *)a1)) + 256)), a1->f0x278_32);
    } else {
        for (;;) {
            if ((uint32_t)v10 == 0x1fffe) {
                __trap("bp");
            }
            v20 = (uint64_t)(uint32_t)v10 << 2;
            v21 = (*(uint32_u *)(v3->f0x28_64 + v20) & 0x1ffff) | (v10 & 0xffffffff00000000);
            v22 = atomic_cas64((uint64_t)&v3->f0x20_64, v10, v21);
            v23 = v10 == v22;
            if (v10 != v22) {
                v10 = v23 ? v10 : v22;
            } else {
                break;
            }
        }
        v24 = atomic_add32((uint64_t)&v3->f0x10_32, 1);
        v25 = v3->f0x28_64 + v20;
        *(uint32_u *)v25 = *(uint32_u *)v25 | v3->f0x30_32;
        v26 = (void *)v3->f0x0_64;
        if (v26 == NULL) {
            __trap("bp");
        }
        v19 = ((struct class_1466b91c0 *)(((char *)(v26)) + v3->f0x8_32 * (uint32_t)v10));
        if (v3->f0x18_64 != 0) {
            sub_14004c030(v3, v19);
        }
        ((struct class_1466b9f50 *)((struct class_1466b9f50 *)v19))->ctor(((struct s_140fdecc0_1 *)(((char *)((void *)a1)) + 256)));
    }
    sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v19)), 0);
    return;
}

void sub_1449dba40(struct class_1466b88c0 *a1, struct s_1449dba40_1 *a2, struct s_1449dba40_2 *a3)
{
    int32_t v1, v3, v6;
    uint64_t v2, v4, v7, v8, v9, v19, v20, v21, v22, v25;
    struct s_1449dba40_32 *v5;
    uint128_t v10, v11, v12, v13, v14, v15, v16, v17, v28, v29;
    struct s_1449dba40_33 *v18;
    bool v23;
    uint32_t v24;
    void *v26, *v27;
    float v30, v31;
    uint8_t local_208[62];
    uint8_t local_1ca;
    uint8_t local_1c9;
    uint8_t local_1c8[8];
    uint8_t local_1b8[16];
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;

    if ((uint8_t)sub_1453e5f20(((struct class_1463ca1c0 *)(a1)), 492) != 0) {
        if ((uint8_t)sub_1453e5f20(((struct class_1463ca1c0 *)(a1)), 490) != 0) {
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), 4); return;
        }
    }
    v1 = a1->f0x68_32;
    if (v1 >= 1) {
        v2 = (int64_t)v1 + 1;
        v3 = 0;
        do {
            v4 = *(uint64_u *)(((char *)((void *)a1)) + (v2 << 3) + 16);
            if (v4 != 0) {
                *(uint64_u *)(local_208 + ((int64_t)v3 << 3) + 192) = v4;
                v3 = v3 + 1;
            }
            v2 = v2 - 1;
        } while (v2 > 1);
        if (v3 != 0) {
            for (;;) {
                v5 = ((struct s_1403e6e60_35 *)(*(ptr_u *)(local_208 + ((int64_t)v3 << 3) + 184)));
                if ((v5->f0xd0_32 & 0x7ff) == 492) break;
                v6 = v5->f0x68_32;
                v3 = v3 - 1;
                if (v6 < 1) goto continue_b16;
                v7 = (int64_t)v6 + 1;
                do {
                    v8 = *(uint64_u *)(((char *)((void *)v5)) + (v7 << 3) + 16);
                    if (v8 != 0) {
                        *(uint64_u *)(local_208 + ((int64_t)v3 << 3) + 192) = v8;
                        v3 = v3 + 1;
                    }
                    v7 = v7 - 1;
                } while (v7 > 1);
            continue_b16:
                if (v3 == 0) goto L_b19;
            }
            if (__builtin_expect(!!((uint8_t)sub_1449da040(a2, a3, 25.0f, 0.0) == 0), 0)) {
                ((void (*)(FD_ANYARGS))sub_141bff220)(a2, a3, 0, 0, 1, 0,   &v9);
                if ((uint8_t)v9 == 0) {
                    sub_14546c910(((struct class_1463ca1c0 *)(a1)), 2);
                    return;
                }
                VCALL(a3, 142)(a3, &local_148, 0);
                VCALL(a2, 142)(a2, local_1c8, 0);
                local_178 = *(uint128_t *)(((char *)((void *)a2)) + 112);
                sub_144dc3790(&local_178, local_1b8);
                local_188 = *(uint128_t *)(((char *)((void *)a3)) + 112);
                sub_144dc3790(&local_188, &local_158);
                v10 = local_148;
                v11 = v_fsub32x4(*(uint128_t *)local_1b8, local_158);
                v12 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
                v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
                v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
                v15 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v14), v_fmul32x4(rsqrtps(v14), v11), v10);
                v16 = v_shuffle32x4(v15, (uint128_t)*(uint32_u *)local_1c8, 4, 1, 2, 3);
                v17 = v_fcmp_uge32x4(0x3f0000003f666666, v_fmuladd32x4(v10, v_shuffle32x4(v15, (uint128_t)*(uint32_u *)&local_1c8[4], 0, 4, 2, 3), v_fmul32x4(v_shuffle32x4(v16, v16, 1, 0, 6, 7), v_shuffle32x4(v10, v10, 1, 0, 6, 7))));
                if ((v_shuffle32x4(v17, v17, 0, 0, 5, 5) & u128(0x8000000000000000, 0x8000000000000000)) != 0) {
                    sub_14546c910(((struct class_1463ca1c0 *)(a1)), 2);
                    return;
                }
                v18 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
                v19 = v18->f0x20_64;
                for (;;) {
                    if ((uint32_t)v19 == 0x1fffe) break;
                    v20 = (uint64_t)(uint32_t)v19 << 2;
                    v21 = (*(uint32_u *)(v18->f0x28_64 + v20) & 0x1ffff) | (v19 & 0xffffffff00000000);
                    v22 = atomic_cas64((uint64_t)&v18->f0x20_64, v19, v21);
                    v23 = v19 == v22;
                    if (v19 == v22) {
                        v24 = atomic_add32((uint64_t)&v18->f0x10_32, 1);
                        v25 = v18->f0x28_64 + v20;
                        *(uint32_u *)v25 = *(uint32_u *)v25 | v18->f0x30_32;
                        v26 = (void *)v18->f0x0_64;
                        if (v26 == NULL) break;
                        v27 = ((char *)(v26)) + v18->f0x8_32 * (uint32_t)v19;
                        if (v18->f0x18_64 != 0) {
                            sub_14004c030(v18, v27);
                        }
                        ((struct class_1466b9f50 *)((struct class_1466b9f50 *)v27))->ctor(((struct s_140fdecc0_1 *)(((char *)((void *)a1)) + 256)));
                        sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v27)), 0);
                        return;
                    }
                    v19 = v23 ? v19 : v22;
                }
                __trap("bp");
            }
        }
    }
L_b19:
    local_198 = *(uint128_t *)(((char *)((void *)a3)) + 112);
    sub_144dc3790(&local_198, &local_148);
    local_1a8 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    sub_144dc3790(&local_1a8, &local_168);
    v28 = v_fsub32x4(local_148, local_168);
    v29 = v_fmul32x4(v28, v28);
    v30 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7)));
    if (!(v30 > 22500.0f)) {
        return;
    }
    sub_1449dbe30(a2, a3, &local_148, local_1c8, ((uint64_t)(local_1b8)), ((uint64_t)(&local_1c9)), ((uint64_t)(&local_1ca)));
    if (__builtin_expect(!!(*(uint8_t *)local_1b8 != 0), 0)) {
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 2);
        return;
    }
    if (local_1c9 != 1 || local_1ca != 1) {
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 2);
        return;
    }
    v31 = f32_fma(*(float_u *)local_1c8, a1->f0x270_f32, 10.0f);
    if (__builtin_expect(!!(v30 > v31 * v31), 0)) {
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 2);
        return;
    }
    return;
}

void sub_1449dbe00(uint32_t a1, uint32_t a2)
{
    uint64_t v1;

    v1 = ((uint64_t)(sub_144dc4490(a1)));
    if (v1 == 0) {
        return;
    }
    sub_144dc4620(((struct s_140005030_32 *)(v1 + 0x3c04)), a2); return;
}

uint128_t sub_1449dbe30(struct s_1449dbe30_0 *a1, struct s_1449dbe30_1 *a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    uint64_t rbp;
    struct s_144e40a00_0 *v1;
    uint128_t v2, v3, v4, v12, v13, v14, v17, v18, v21, v22, v23, v24, v25, v26, v30, v32;
    float v5, v6, v9, v15, v16, v31;
    void *v7, *v19, *v20;
    uint64_t v8;
    uint32_t v10, v27;
    struct s_144e40a00_0 *v11;
    uint8_t v28, v29;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    *(uint32_u *)a4 = 0;
    v1 = (struct s_144e40a00_0 *)sub_1450bb780(a2->f0x9c_32);
    if (v1 != NULL) {
        sub_144e40a00(v1, &local_b8);
        v2 = local_b8;
        v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
        v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
        v5 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7)));
        v6 = as_f32(rsqrtss(as_u32(v5)));
        *(uint32_u *)a4 = (uint32_t)-(int32_t)(1.1754944e-38f <= v5) & as_u32(f32_fma(f32_fma(v6 * v6 * v5, -0.5f, 0.5f), v6, v6) * v5);
    }
    v7 = (void *)a5;
    v8 = sub_144fe3840(a2, 0);
    v9 = *(float_u *)a4;
    *(uint32_u *)a3 = 0;
    v10 = (rbp & 0xffffffffffffff00) | ((v9 > 0.5f) & (uint8_t)v8);
    v11 = (struct s_144e40a00_0 *)sub_1450bb780(a1->f0x9c_32);
    if (v11 != NULL) {
        sub_144e40a00(v11, &local_b8);
        v12 = local_b8;
        v13 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
        v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
        v15 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7)));
        v16 = as_f32(rsqrtss(as_u32(v15)));
        *(uint32_u *)a3 = (uint32_t)-(int32_t)(1.1754944e-38f <= v15) & as_u32(f32_fma(f32_fma(v16 * v16 * v15, -0.5f, 0.5f), v16, v16) * v15);
    }
    local_98 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    sub_144dc3790(&local_98, &local_b8);
    local_a8 = *(uint128_t *)(((char *)((void *)a1)) + 112);
    sub_144dc3790(&local_a8, &local_68);
    v17 = v_fsub32x4(local_b8, local_68);
    VCALL(a1, 142)(a1, &local_b8, 0);
    VCALL(a2, 142)(a2, &local_78, 0);
    VCALL(a2, 142)(a2, &local_88, v10);
    v18 = local_b8;
    v19 = (void *)a6;
    v20 = (void *)a7;
    v21 = v_fmul32x4(v18, v17);
    v22 = (uint32_t)v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
    *(uint8_t *)v7 = (v_fcmp_uge32x4(v_shuffle32x4(v22, v22, 0, 0, 0, 0), 0) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
    v23 = v_fmul32x4(v18, local_78);
    v24 = (uint32_t)v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
    *(uint8_t *)v19 = (v_fcmp_uge32x4(v_shuffle32x4(v24, v24, 0, 0, 0, 0), 0) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
    v25 = v_fmul32x4(v17, local_88);
    v26 = (uint32_t)v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
    v27 = movemask32x4(v_fcmp_uge32x4(v_shuffle32x4(v26, v26, 0, 0, 0, 0), 0));
    v28 = v27 == 0;
    *(uint8_t *)v20 = v28;
    v29 = *(uint8_t *)v7;
    if (v29 != v28) {
        v30 = (uint128_t)as_u32(*(float_u *)a4 + *(float_u *)a3);
        if (__builtin_expect(!!(v29 != 0), 0)) {
            v30 = v30 ^ u128(0x8000000080000000, 0x8000000080000000);
        }
    } else {
        v31 = *(float_u *)a3 - *(float_u *)a4;
        if (__builtin_expect(!!((uint8_t)v27 != 0), 0)) {
            v30 = (uint128_t)as_u32(v31);
        } else {
            v32 = (uint128_t)as_u32(v31) ^ u128(0x8000000080000000, 0x8000000080000000);
            v30 = insert128(v32, as_u32(f32_max_x86(as_f32((uint32_t)v32), v31)), 0, 32);
        }
    }
    return v30;
}

void sub_1449dc0d0(struct class_1466b88c0 *a1, struct s_1449dc0d0_1 *a2, struct s_1449dc0d0_2 *a3, uint8_t a4)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v12, v13, v14, v15, v16, v20, v21, v24, v25, v26,
        v27, v28, v40, v44, v45;
    uint32_t v11, v18, v36, v41, v43;
    struct s_144e40a00_0 *v17;
    float v19, v22, v23;
    uint8_t v29;
    bool v30;
    int32_t v31, v33, v37;
    uint64_t v32, v34, v38, v39;
    struct s_1449dc0d0_32 *v35;
    struct s_144e40a00_0 *v42;
    uint8_t local_278[48];
    uint128_t local_248;
    uint8_t local_238[16];
    uint128_t local_228;
    uint128_t local_218;
    uint128_t local_208;
    uint128_t local_1f8;
    uint128_t local_1e8;
    uint128_t local_1d8;
    uint128_t local_1c8;
    uint8_t local_1b8[16];

    if (a4 != 0 || (a1->f0x250_8 & 2) == 0) {
        a1->f0x254_32 = *(uint32_u *)&g_14abbef40;
    } else {
        if ((uint32_t)sub_144dc06c0(a1->f0x254_32) < 100) {
            return;
        }
        a1->f0x254_32 = *(uint32_u *)&g_14abbef40;
        v1 = *(uint128_t *)(((char *)((void *)a1)) + 608);
        VCALL(a2, 138)(a2, local_238, 0);
        v2 = *(uint128_t *)local_238;
        VCALL(a3, 138)(a3, &local_1c8, 0);
        v3 = v_fsub32x4(v1, local_1c8);
        v4 = v_fmul32x4(v3, v3);
        v5 = (uint32_t)v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
        v6 = v_shuffle32x4(v5, v5, 0, 0, 0, 0);
        v7 = rsqrtps(v6);
        v8 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v6) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v7, v7), v6), u128(0x3f0000003f000000, 0x3f0000003f000000)), v7, v7), v6);
        if (as_f32((uint32_t)v8) > 0.0f) {
            VCALL(a3, 142)(a3, local_1b8, 0);
            v9 = v_fmul32x4(v3, (uint128_t)*(uint64_u *)local_1b8);
            if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7))) >= 0.0f) {
                v10 = v_fsub32x4(v2, v1);
                v11 = a2->f0x9c_32;
                v12 = v_fmul32x4(v10, v10);
                v13 = (uint32_t)v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
                v14 = v_shuffle32x4(v13, v13, 0, 0, 0, 0);
                v15 = rsqrtps(v14);
                v16 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v14) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v15, v15), v14), u128(0x3f0000003f000000, 0x3f0000003f000000)), v15, v15), v14);
                v17 = (struct s_144e40a00_0 *)sub_1450bb780(v11);
                if (v17 == NULL) {
                    v18 = v11;
                    v19 = 0.0f;
                    v20 = 0;
                } else {
                    sub_144e40a00(v17, local_1b8);
                    v20 = *(uint128_t *)local_1b8;
                    v21 = v_fmul32x4(v20, v20);
                    v22 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7)));
                    v23 = as_f32(rsqrtss(as_u32(v22)));
                    v18 = a2->f0x9c_32;
                    v19 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v22) & as_u32(f32_fma(f32_fma(v23 * v23 * v22, -0.5f, 0.5f), v23, v23) * v22));
                }
                sub_14137ec60(&local_248, v18);
                local_1e8 = *(uint128_t *)(((char *)((void *)a2)) + 112);
                sub_144dc3790(&local_1e8, &local_1d8);
                v24 = v_fsub32x4(local_1d8, v1);
                v25 = v_fmul32x4(v24, v24);
                v26 = (uint32_t)v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
                v27 = v_shuffle32x4(v26, v26, 0, 0, 0, 0);
                v28 = rsqrtps(v27);
                v29 = (v_fcmp_uge32x4(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v27) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v28, v28), v27), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v28, v28), v27), v8) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
                v30 = 0.5f > v19;
                if (v19 + 5.0f > as_f32((uint32_t)v16) && (v30 | v29) != 0) {
                    return;
                }
                v31 = a1->f0x68_32;
                if (v31 >= 1) {
                    v32 = (int64_t)v31 + 1;
                    v33 = 0;
                    do {
                        v34 = *(uint64_u *)(((char *)((void *)a1)) + (v32 << 3) + 16);
                        if (v34 != 0) {
                            *(uint64_u *)(local_278 + ((int64_t)v33 << 3) + 192) = v34;
                            v33 = v33 + 1;
                        }
                        v32 = v32 - 1;
                    } while (v32 > 1);
                    for (;;) {
                        if (v33 == 0) break;
                        v35 = ((struct s_1449db350_33 *)(*(ptr_u *)(local_278 + ((int64_t)v33 << 3) + 184)));
                        v36 = v35->f0xd0_32;
                        if (__builtin_expect(!!((v36 & 0x7ff) == 515), 0)) {
                            if ((v36 & 0x1fc0000) != 0) break;
                            if ((int32_t)v35->f0x2e0_32 > 1) {
                                return;
                            }
                            break;
                        }
                        v37 = v35->f0x68_32;
                        v33 = v33 - 1;
                        if (v37 < 1) continue;
                        v38 = (int64_t)v37 + 1;
                        do {
                            v39 = *(uint64_u *)(((char *)((void *)v35)) + (v38 << 3) + 16);
                            if (v39 != 0) {
                                *(uint64_u *)(local_278 + ((int64_t)v33 << 3) + 192) = v39;
                                v33 = v33 + 1;
                            }
                            v38 = v38 - 1;
                        } while (v38 > 1);
                    }
                }
                local_208 = local_248;
                local_1f8 = v20;
                v40 = sub_14137e9f0(v16, &local_1f8, &local_208);
                v41 = a3->f0x9c_32;
                v42 = (struct s_144e40a00_0 *)sub_1450bb780(v41);
                if (v42 == NULL) {
                    v43 = v41;
                    v44 = 0;
                } else {
                    sub_144e40a00(v42, local_1b8);
                    v43 = a3->f0x9c_32;
                    v44 = *(uint128_t *)local_1b8;
                }
                sub_14137ec60(local_1b8, v43);
                local_228 = *(uint128_t *)local_1b8;
                local_218 = v44;
                v45 = sub_14137e9f0(v8, &local_218, &local_228);
                if (f32_fma(a1->f0x270_f32, -0.75f, as_f32((uint32_t)v45)) >= as_f32((uint32_t)v40)) {
                    return;
                }
            }
        }
    }
    sub_1449dcdc0(a1, local_1b8, a2, a3, ((uint64_t)(local_238)));
    *(uint128_t *)(((char *)((void *)a1)) + 608) = *(uint128_t *)local_1b8;
    a1->f0x270_32 = *(uint32_u *)local_238;
    a1->f0x250_8 = a1->f0x250_8 | 6;
    return;
}

void sub_1449dc570(struct class_1466b88c0 *a1, struct s_1449dc570_1 *a2, struct s_144fe3470_1 *a3)
{
    struct s_1402f2ca0_0 *v1, *v2;
    uint32_t v3, v5, v6, v7, v8;
    uint8_t v4;
    bool v9;
    uint8_t local_268[16];
    uint8_t local_258[305];
    uint8_t local_110[212];

    if (a1->f0x68_32 == 0) {
        v1 = NULL;
    } else {
        v1 = (struct s_1402f2ca0_0 *)a1->f0x20_64;
    }
    VCALL(a2, 138)(a2, local_268, 0);
    if ((uint8_t)sub_1402f2ca0(v1) != 0) {
        v2 = v1;
    } else {
        ((struct class_1465c1168 *)((struct class_1465c1168 *)local_258))->ctor();
        *(ptr_u *)local_258 = (void *)&g_146714218;
        v3 = a1->f0x140_32;
        *(uint128_t *)&local_258[48] = 0;
        *(uint32_u *)&local_258[64] = v3;
        *(uint32_u *)&local_258[88] = 0;
        *(uint128_u *)&local_258[72] = 0;
        *(uint32_u *)&local_258[92] = a1->f0x15c_32;
        *(uint32_u *)&local_258[96] = 0;
        *(uint8_t *)&local_258[100] = 0;
        *(uint128_t *)&local_258[112] = 0;
        *(uint128_t *)&local_258[128] = *(uint128_t *)(((char *)((void *)a1)) + 384);
        *(uint128_t *)&local_258[144] = 0;
        v4 = a1->f0x1a0_8;
        *(uint8_t *)&local_258[160] = v4;
        *(uint128_u *)&local_258[168] = 0;
        *(uint8_t *)&local_258[184] = a1->f0x1b8_8;
        *(uint32_u *)&local_258[208] = 0;
        *(uint128_t *)&local_258[192] = 0;
        *(uint32_u *)&local_258[212] = a1->f0x1d4_32;
        *(uint32_u *)&local_258[216] = 0;
        *(uint8_t *)&local_258[220] = 0;
        *(uint128_t *)&local_258[224] = 0;
        *(uint32_u *)&local_258[240] = a1->f0x1f0_32;
        *(uint32_u *)&local_258[244] = a1->f0x1f4_32;
        *(uint128_t *)&local_258[256] = 0;
        *(uint128_t *)&local_258[272] = *(uint128_t *)(((char *)((void *)a1)) + 528);
        *(uint128_t *)&local_258[288] = 0;
        *(uint8_t *)&local_258[304] = a1->f0x230_8;
        if (!((v3 >> 18) & 1)) {
            *(uint32_u *)&local_258[64] = v3 | 0x40000;
        }
        *(uint32_u *)&local_258[92] = 0;
        if (v4 == 0) {
            *(uint8_t *)&local_258[160] = 1;
        }
        v2 = (struct s_1402f2ca0_0 *)sub_1402fa380(a2->f0xfa_8, ((struct s_140fdecc0_1 *)(local_258)), 0);
        sub_14020d670(((struct class_1463ca1c0 *)(a1)), v2, 0);
    }
    if (v2 == NULL) {
        ((struct class_1465c1168 *)((struct class_1465c1168 *)local_258))->ctor();
        *(ptr_u *)local_258 = (void *)&g_146714218;
        v5 = a1->f0x140_32;
        *(uint128_t *)&local_258[48] = 0;
        *(uint32_u *)&local_258[64] = v5;
        *(uint32_u *)&local_258[88] = 0;
        *(uint128_u *)&local_258[72] = 0;
        *(uint32_u *)&local_258[92] = a1->f0x15c_32;
        *(uint32_u *)&local_258[96] = 0;
        *(uint8_t *)&local_258[100] = 0;
        *(uint128_t *)&local_258[112] = 0;
        *(uint128_t *)&local_258[128] = *(uint128_t *)(((char *)((void *)a1)) + 384);
        *(uint128_t *)&local_258[144] = 0;
        *(uint8_t *)&local_258[160] = a1->f0x1a0_8;
        *(uint128_u *)&local_258[168] = 0;
        *(uint8_t *)&local_258[184] = a1->f0x1b8_8;
        *(uint32_u *)&local_258[208] = 0;
        *(uint128_t *)&local_258[192] = 0;
        v6 = v5 | 0x140200;
        *(uint32_u *)&local_258[212] = a1->f0x1d4_32;
        *(uint32_u *)&local_258[216] = 0;
        *(uint8_t *)&local_258[220] = 0;
        *(uint128_t *)&local_258[224] = 0;
        *(uint32_u *)&local_258[240] = a1->f0x1f0_32;
        *(uint32_u *)&local_258[244] = a1->f0x1f4_32;
        *(uint128_t *)&local_258[256] = 0;
        *(uint128_t *)&local_258[272] = *(uint128_t *)(((char *)((void *)a1)) + 528);
        *(uint128_t *)&local_258[288] = 0;
        *(uint8_t *)&local_258[304] = a1->f0x230_8;
        v7 = (int8_t)v5 > -1 ? v6 : v6 & 0xffffff7f;
        v8 = (v7 & 0x4003) | ((v5 & 0x100280) ^ 0x100200);
        v9 = v8 != 0;
        if (!((v5 >> 18) & 1) || v8 != 0) {
            *(uint32_u *)&local_258[64] = v9 ? v7 & 0xffffbffc : v5 | 0x40000;
        }
        *(v256_u *)&local_110[8] = v256(0, 0, 0, 0);
        *(uint32_u *)&local_110[40] = 0;
        *(ptr_u *)local_110 = (void *)&g_146714220;
        *(uint32_u *)&local_258[92] = 0;
        *(uint128_u *)&local_110[48] = 0;
        *(uint32_u *)&local_110[64] = 3;
        *(uint128_u *)&local_110[72] = 0;
        *(uint32_u *)&local_110[88] = 0;
        *(uint8_t *)&local_110[100] = 0;
        *(uint128_u *)&local_110[104] = 0;
        *(uint32_u *)&local_110[120] = 0;
        *(uint8_t *)&local_110[132] = 0;
        *(uint128_u *)&local_110[136] = 0;
        *(uint32_u *)&local_110[152] = 0;
        *(uint8_t *)&local_110[164] = 0;
        *(uint128_u *)&local_110[168] = 0;
        *(uint128_u *)&local_110[192] = 0;
        *(uint32_u *)&local_110[208] = 3;
        *(uint64_u *)&local_110[92] = 0x41a00000;
        *(uint64_u *)&local_110[124] = 0xbf800000;
        *(uint64_u *)&local_110[156] = 0x40800000;
        *(uint8_t *)&local_110[184] = 1;
        sub_141b7e470(((struct class_146714220 *)(local_110)), 3);
        *(uint32_u *)&local_110[156] = 0;
        *(uint32_u *)&local_110[92] = 0x41a00000;
        v2 = (struct s_1402f2ca0_0 *)sub_141854320(a2->f0xfa_8, ((struct s_140fdecc0_1 *)(local_258)), ((struct class_146714220 *)(local_110)));
        sub_14020d670(((struct class_1463ca1c0 *)(a1)), v2, 0);
    }
    if (v1 != v2 || (a1->f0x250_8 & 4) != 0) {
        sub_1449dcb60(a1, v2);
        a1->f0x250_8 = a1->f0x250_8 & 0xfb;
    }
    sub_1449dcc00(v2, a2, a3);
    return;
}

void sub_1449dc9f0(struct class_1466b88c0 *a1, struct s_140af7390_0 *a2, struct s_1413d9840_1 *a3)
{
    uint32_t v1, v6;
    float v2, v7;
    uint64_t v3, v8, v9;
    uint128_t v4;
    struct class_1463cc6a0 *v5;
    uint128_t local_98;
    uint8_t local_88[16];
    uint128_t local_78;
    uint128_t local_68;
    uint8_t local_58[16];

    if ((a1->f0x250_8 & 2) == 0) {
        return;
    }
    if (*(uint32_u *)(a1->f0x280_64 + 12) == 1) {
        return;
    }
    if ((uint32_t)sub_144dc06c0(a1->f0x258_32) < 150) {
        return;
    }
    a1->f0x258_32 = *(uint32_u *)&g_14abbef40;
    v1 = a1->f0x26c_32;
    v2 = a1->f0x268_f32;
    v3 = a1->f0x260_64;
    v4 = sub_140af7390(a2, 0);
    v5 = (struct class_1463cc6a0 *)a1->f0x280_64;
    v6 = v5->f0xc_32;
    if (v6 != 1) {
        v7 = v2 + as_f32((uint32_t)v4);
        if (v6 == 2) {
            v8 = sub_141990ce0(v5, local_58);
            a1->f0x250_8 = ((uint8_t)v8 << 3) | (a1->f0x250_8 & 0xf7);
        }
        *(uint64_u *)local_88 = v3;
        *(float_u *)&local_88[8] = v7;
        *(uint32_u *)&local_88[12] = v1;
        local_68 = u128(0x3f8000003f800000, 0x3f8000003f800000);
        local_78 = u128(0x4080000040800000, 0x4080000040800000);
        v9 = (a1->f0x140_32 >> 10) & 1;
        local_98 = u128(0xbf000000bf000000, 0xbf000000bf000000);
        sub_141990a20(a2, a3, v9, local_88, ((uint64_t)(&local_98)), ((uint64_t)(&local_78)), ((uint64_t)(&local_68)), ((uint64_t)(v5)));
    }
    return;
}

void sub_1449dcb60(struct class_1466b88c0 *a1, struct s_1449dcb60_1 *a2)
{
    void *v1;
    struct s_1449dcb60_32 *v2;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    v1 = ((char *)((void *)a1)) + 608;
    local_28 = *(uint128_t *)v1;
    sub_1452fe170(a2, &local_28);
    local_38 = *(uint128_t *)v1;
    sub_1402f1240(a2, &local_38);
    if (a2->f0x68_32 == 0) {
        v2 = NULL;
    } else {
        v2 = (struct s_1449dcb60_32 *)a2->f0x20_64;
    }
    if ((uint8_t)sub_14126a640(v2) != 0) {
        local_48 = *(uint128_t *)v1;
        sub_1452fe170(v2, &local_48);
        local_58 = *(uint128_t *)v1;
        sub_1402f1240(v2, &local_58);
        v2->f0x338_8 = v2->f0x338_8 | 0x40;
    }
    return;
}

void sub_1449dcc00(void *a1, struct s_144fe3470_1 *a2, struct s_144fe3470_1 *a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v17;
    float v16, v18;
    uint64_t local_98;
    uint64_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    sub_144fe3470(&local_88, a3, 0);
    sub_144fe3470(&local_98, a2, 0);
    local_68 = *(uint128_t *)(((char *)((void *)a3)) + 112);
    sub_144dc3790(&local_68, &local_48);
    local_78 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    sub_144dc3790(&local_78, &local_58);
    v1 = *(uint128_t *)(((char *)((void *)a2)) + 80);
    v2 = v_fsub32x4(local_58, local_48);
    v3 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v6 = rsqrtps(v5);
    v7 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    v10 = rsqrtps(v9);
    v11 = v_fmul32x4(v10, v2);
    v12 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v6, v6), v5), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000))), v6, v_fneg32x4(v6)), v_fmul32x4(v1, v11));
    if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7))) > 0.8660254f)) {
        v13 = 0x420c0000;
    } else {
        v14 = v_fmul32x4(v11, (uint128_t)local_88);
        v15 = v_fmul32x4((uint128_t)local_98, v11);
        v16 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7))) - as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7)));
        if (!(v16 > 0.0f)) {
            v13 = 0x420c0000;
        } else {
            v17 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v9)), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(as_f32((uint32_t)v10) * as_f32((uint32_t)v10) * as_f32((uint32_t)v9), -0.5f, 0.5f), as_f32((uint32_t)v10), as_f32((uint32_t)v10)) * as_f32((uint32_t)v9)), 0, 32);
            v18 = as_f32((uint32_t)v17) * 0.4f / v16 + -0.2f;
            v13 = v_select32x4(insert128(v17, (uint32_t)-(int32_t)(v18 < 0.0f), 0, 32), u128(0x4120000041200000, 0x4120000041200000), insert128(0x41c80000, as_u32(f32_fma(f32_min_x86(1.0f, v18), 25.0f, 10.0f)), 0, 32));
        }
    }
    sub_1453e5ef0(a1, v13);
    return;
}

void sub_1449dcdc0(struct class_1466b88c0 *a1, void *a2, struct s_1449dcdc0_2 *a3, struct s_1449dcdc0_3 *a4, uint64_t a5)
{
    uint128_t v1, v4, v5, v8, v9, v11, v12, v16, v17, v18, v22, v23, v24, v25, v26, v28, v29, v36, v37,
        v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48;
    uint8_t v2, v3;
    float v6, v7, v10, v13, v20, v21;
    uint64_t v14, v15;
    bool v19;
    struct s_1449dcdc0_32 *v27;
    int32_t v30, v32, v33, v35;
    uint32_t v31, v34;
    uint8_t local_163;
    uint8_t local_162[1];
    uint8_t local_161;
    uint32_t local_160;
    uint32_t local_15c;
    uint32_t local_158;
    uint32_t local_154;
    uint8_t local_150[4];
    uint32_t local_14c;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint8_t local_f8[16];
    uint8_t local_e8[16];
    uint8_t local_d8[16];
    uint8_t local_c8[16];
    uint128_t local_b8;
    uint128_t local_a8;
    uint8_t local_98[16];
    uint128_t local_88;
    uint128_t local_78;

    v1 = sub_1449dbe30(a3, a4, &local_154, &local_158, ((uint64_t)(&local_161)), ((uint64_t)(local_162)), ((uint64_t)(&local_163)));
    v2 = local_161;
    v3 = (v2 == local_163) | v2;
    VCALL(a3, 138)(a3, &local_78, 0);
    VCALL(a4, 138)(a4, &local_88, 0);
    v4 = v_fsub32x4(local_88, local_78);
    v5 = v_fmul32x4(v4, v4);
    v6 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7)));
    v7 = as_f32(rsqrtss(as_u32(v6)));
    v8 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v6), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v7 * v7 * v6, -0.5f, 0.5f), v7, v7) * v6), 0, 32);
    sub_144fe3470(&local_128, a4, 0);
    sub_14137ec60(&local_138, a4->f0x9c_32);
    if (__builtin_expect(!!(0.0f >= as_f32((uint32_t)v1)), 1)) {
        v9 = 0x40000000;
    } else if (v3 == 0) {
        v10 = as_f32((uint32_t)v1) * 3.5f;
        if (as_f32((uint32_t)v8) >= v10) {
            v9 = insert128(v8, as_u32((as_f32((uint32_t)v8) - v10) / as_f32((uint32_t)v1) + 3.5f), 0, 32);
        } else {
            v11 = local_138;
            v12 = local_128;
            v13 = as_f32((uint32_t)v8) * as_f32(local_154) / as_f32((uint32_t)v1);
            if (!(as_f32((uint32_t)v8) > v13)) {
                v14 = (uint64_t)local_d8;
                v15 = (uint64_t)local_c8;
                v16 = insert128(v8, as_u32(as_f32((uint32_t)v8) * 0.5f), 0, 32);
            } else {
                v14 = (uint64_t)local_f8;
                v15 = (uint64_t)local_e8;
                v16 = insert128(v8, as_u32(as_f32((uint32_t)v8) - v13), 0, 32);
            }
            *(uint128_t *)v14 = v11;
            *(uint128_t *)v15 = v12;
            v9 = sub_14137e9f0(v16, ((void *)(v15)), ((void *)(v14)));
        }
    } else {
        if ((a1->f0x250_8 & 2) != 0) {
            *(uint128_t *)a2 = *(uint128_t *)(((char *)((void *)a1)) + 608);
            return;
        }
        v9 = insert128(v8, as_u32(as_f32((uint32_t)v8) / f32_max_x86(as_f32(local_158), 0.1f) + 2.0f), 0, 32);
    }
    *(uint32_u *)a5 = v9;
    v17 = local_128;
    local_118 = local_138;
    local_108 = v17;
    v18 = sub_142e490f0(v9, &local_108, &local_118);
    v19 = v3 != 0;
    if (v19) {
        v20 = 10.0f;
    } else {
        v20 = 30.0f;
    }
    v21 = as_f32((uint32_t)v18) + v20;
    if (v19) {
        v22 = 0x43480000;
    } else {
        v22 = insert128(v8, as_u32(f32_min_x86(as_f32((uint32_t)v8), 200.0f)), 0, 32);
    }
    v23 = v_select32x4(insert128(v18, (uint32_t)-(int32_t)(v21 < 0.5f), 0, 32), u128(0x3f0000003f000000, 0x3f0000003f000000), insert128(v22, as_u32(f32_min_x86(as_f32((uint32_t)v22), v21)), 0, 32));
    VCALL(a4, 142)(a4, local_98, 0);
    *(uint32_u *)&local_98[8] = 0;
    sub_144fe3300(a3, &local_14c, local_150);
    VCALL(a4, 138)(a4, &local_148, 0);
    v24 = local_14c;
    v25 = *(uint128_t *)local_98;
    v26 = v_fmuladd32x4(v25, v_shuffle32x4(v24, v24, 0, 0, 0, 0), local_148);
    v27 = (struct s_1449dcdc0_32 *)sub_14522be80(a4->f0x9c_32);
    if (v27 == NULL) {
        v28 = (uint32_t)v23;
        v29 = v_fmuladd32x4(v25, v_shuffle32x4(v28, v28, 0, 0, 0, 0), v26);
        *(uint128_t *)a2 = v29;
        return;
    }
    v30 = v27->f0x15f0_32;
    if (v30 < 1) {
        v28 = (uint32_t)v23;
        v29 = v_fmuladd32x4(v25, v_shuffle32x4(v28, v28, 0, 0, 0, 0), v26);
        *(uint128_t *)a2 = v29;
        return;
    }
    local_160 = 0xffffffff;
    local_a8 = v26;
    if ((uint8_t)sub_14513baf0(v27, &local_a8, v23, a2, ((uint64_t)(&local_160)), 0xffffffff, 0xffffffff, 1, 0) == 0) {
        v28 = (uint32_t)v23;
        v29 = v_fmuladd32x4(v25, v_shuffle32x4(v28, v28, 0, 0, 0, 0), v26);
        *(uint128_t *)a2 = v29;
        return;
    }
    if (v27->f0x1640_32 != 0) {
        return;
    }
    v31 = local_160;
    v32 = v30 - 1;
    if (v31 != (uint32_t)v32) {
        v33 = v31;
    } else {
        v34 = v31 - 1;
        local_160 = v34;
        v33 = v34;
    }
    local_b8 = v26;
    if ((uint8_t)sub_1451b06a0(v27, &local_b8, &local_148, &local_15c, 0, 1, 0xffffffff, 0xffffffff, 1) == 0) {
        return;
    }
    v35 = local_15c;
    if (v35 >= v32) {
        return;
    }
    v36 = v_fsub32x4(*(uint128_t *)(((char *)((void *)v27)) + (int64_t)(v35 + 1) * 160 + 32), *(uint128_u *)(((char *)((void *)v27)) + (int64_t)v35 * 160 + 32));
    v37 = (uint64_t)v_fsub32x4(v26, local_148);
    v38 = v_shuffle32x4(v_fmul32x4(v36, v36), 0, 0, 1, 2, 7);
    v39 = v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7));
    v40 = rsqrtps(v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7)));
    v41 = v_fmul32x4(v40, v36);
    v42 = (uint64_t)v_shuffle32x4(v_shuffle32x4(v41, v41, 1, 1, 3, 3), v_fmuladd32x4(v_fneg32x4(v40), v36, u128(0x8000000080000000, 0x8000000080000000)), 0, 4, 1, 5);
    v43 = v_fmul32x4(v_shuffle64x2(v42, v42, 0, 0), v_shuffle64x2(v37, v37, 0, 0));
    v44 = v_fsub32x4(*(uint128_t *)(((char *)((void *)v27)) + (int64_t)(v33 + 1) * 160 + 32), *(uint128_u *)(((char *)((void *)v27)) + (int64_t)v33 * 160 + 32));
    v45 = v_shuffle32x4(v_fmul32x4(v44, v44), 0, 0, 1, 2, 7);
    v46 = v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7));
    v47 = rsqrtps(v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7)));
    v48 = v_fmul32x4(v47, v44);
    v29 = v_fmuladd32x4(v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7)), v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v48, v48, 1, 1, 3, 3), v_fmuladd32x4(v_fneg32x4(v47), v44, u128(0x8000000080000000, 0x8000000080000000)), 0, 4, 1, 5), v48, 0, 1, -1, 5), *(uint128_u *)a2);
    *(uint128_t *)a2 = v29;
    return;
}

uint64_t sub_1449dd280(struct class_1466b88c0 *a1, void *a2, void *a3)
{
    uint64_t v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8;
    uint128_t local_48;
    uint64_t local_38;

    VCALL(a3, 142)(a3, &local_38, 0);
    v1 = VCALL(a2, 138)(a2, &local_48, 0);
    v2 = v_fsub32x4(*(uint128_t *)(((char *)((void *)a1)) + 608), local_48);
    v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v6 = rsqrtps(v5);
    v7 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v6, v6), v5), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v6, v6), v_fmul32x4(v2, (uint128_t)local_38));
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    return (v1 & 0xffffffffffffff00) | (uint8_t)(f32_max_x86(as_f32((uint32_t)(v8 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v8)) > 0.70710677f);
}

int8_t sub_1449dd340(struct s_1449dd340_0 *a1, void *a2)
{
    struct s_1449dd340_32 *v1;
    struct s_1449dd340_33 *v2;
    uint32_t v3, v6, v7;
    uint8_t v4;
    struct s_1449dd340_34 *v5;

    if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 107))(a1)   == 0) {
        return 0;
    }
    v1 = (struct s_1449dd340_32 *)sub_140649660(a1, 1);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_1449dd340_33 *)sub_14187f9a0(v1, a1);
    if (v2 == NULL) {
        return 0;
    }
    v3 = v1->f0x134_32;
    if (v3 == 0x1ffff) {
        v4 = 0;
        return (70.0f > v2->f0x118_f32) & v4;
    }
    v5 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abbe8c8));
    v6 = v3 & 0x1ffff;
    v7 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2));
    if ((~v7 & v5->f0x30_32) == 0 && (v7 & 0x7fe0000) == (v3 & 0xfffe0000) && v6 * v5->f0x8_32 + v5->f0x0_64 == (uint64_t)a2) {
        v4 = v2->f0x164_16 == 1;
        return (70.0f > v2->f0x118_f32) & v4;
    }
    v4 = 0;
    return (70.0f > v2->f0x118_f32) & v4;
}

struct class_1466b9ac0 *class_1466b9ac0::vf4()
{
    struct s_1449dd400_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9;
    struct class_1466b9ac0 *v10;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0x1fffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0x1ffff) | (v2 & 0xffffffff00000000);
        v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
        v6 = v2 == v5;
        if (__builtin_expect(!!(v2 == v5), 0)) {
            v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v8 = v1->f0x28_64 + v3;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
            v9 = (void *)v1->f0x0_64;
            if (v9 == NULL) break;
            v10 = ((struct class_1466b9ac0 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
            if (__builtin_expect(!!(v1->f0x18_64 != 0), 0)) {
                sub_14004c030(v1, v10);
            }
            ((struct class_1466b9ac0 *)(v10))->ctor(((struct s_140fdecc0_1 *)(((char *)((void *)this)) + 256)), this->f0x251_8);
            return v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

void sub_1449dd4b0(struct class_1466b9ac0 *a1, struct s_1449dd4b0_1 *a2, struct s_1449dd4b0_2 *a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v18, v19, v20, v22,
        v23, v24, v25, v26, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v39, v40, v41, v42, v43,
        v44, v45, v46, v47, v48, v49, v50;
    uint8_t v17, v27;
    struct s_144ec2da0_0 *v21;
    uint64_t v38;
    float v51;
    uint32_t local_12c;
    uint8_t local_128[16];
    uint8_t local_10c[4];
    uint8_t local_108[16];
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;

    local_e8 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    sub_144dc3790(&local_e8, local_128);
    VCALL(a3, 138)(a3, &local_c8, 0);
    v1 = v_fsub32x4(*(uint128_t *)local_128, local_c8);
    v2 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = rsqrtps(v4);
    v6 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v4) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v5, v5), v4), u128(0x3f0000003f000000, 0x3f0000003f000000)), v5, v5), v4);
    if (as_f32((uint32_t)v6) > 11.0f) {
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 2);
        return;
    }
    v7 = (uint32_t)v6;
    v8 = v_shuffle32x4(v7, v7, 0, 0, 0, 0);
    v9 = rcpps(v8);
    v10 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v9, v8, u128(0xbf800000bf800000, 0xbf800000bf800000))), v9, v9);
    VCALL(a3, 142)(a3, local_128, 0, v10);
    v11 = *(uint128_t *)local_128;
    sub_144fe3470(&local_f8, a3, 0);
    v12 = local_f8;
    v13 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
    v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
    v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
    v16 = rsqrtps(v15);
    if (!(as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v15)), 0, 32) & insert128(v16, as_u32(f32_fma(f32_fma(-0.5f, as_f32((uint32_t)v16) * as_f32((uint32_t)v16) * as_f32((uint32_t)v15), 0.5f), as_f32((uint32_t)v16), as_f32((uint32_t)v16)) * as_f32((uint32_t)v15)), 0, 32))) > 3.0f)) {
        v17 = 0;
    } else {
        v18 = v_fmul32x4(v12, (uint128_t)*(uint64_u *)local_128);
        if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7))) > 0.0f)) {
            v17 = 0;
        } else {
            v11 = v_fmul32x4(v16, v12);
            v17 = 1;
        }
    }
    v19 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v10, v1), v11), 0, 0, 1, 2, 7);
    v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
    if (0.92f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7)))) {
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 2);
        return;
    }
    v21 = (struct s_144ec2da0_0 *)sub_144ec2d10(a2->f0x9c_32);
    if (v21 == NULL) {
        return;
    }
    sub_145415650(v21, 0.0f, 0);
    sub_145299b70(v21, 1.0f, 0);
    sub_144e40a00(((struct class_14653e240 *)(sub_1450bb780(a2->f0x9c_32))), local_108);
    v22 = *(uint128_t *)local_108;
    v23 = v_fmul32x4(v22, v22);
    v24 = (uint32_t)v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
    v25 = v_shuffle32x4(v24, v24, 0, 0, 0, 0);
    v26 = rsqrtps(v25);
    v27 = (uint32_t)v_fcmp_olt32x4(v6, 0x40c00000) & (uint32_t)v_fcmp_olt32x4(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v25) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v26, v26), v25), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v26, v26), v25), 0x42480000);
    sub_144fe3300(a2, local_10c, &local_12c);
    if (v17 == 0) {
        v28 = (uint128_t)as_u32(f32_fma(as_f32(local_12c), 2.0f, 3.0f));
        v29 = v_fmul32x4(v_shuffle32x4(v28, v28, 0, 0, 0, 0), *(uint128_u *)local_128);
    } else {
        v30 = local_f8;
        v31 = v_shuffle32x4(v_fmul32x4(v30, v30), 0, 0, 1, 2, 7);
        v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
        v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
        v34 = rsqrtps(v33);
        v35 = (uint128_t)as_u32(f32_max_x86(f32_fma(as_f32(local_12c), 2.0f, 3.0f), as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v33)) & as_u32(f32_fma(f32_fma(as_f32((uint32_t)v34) * as_f32((uint32_t)v34) * as_f32((uint32_t)v33), -0.5f, 0.5f), as_f32((uint32_t)v34), as_f32((uint32_t)v34)) * as_f32((uint32_t)v33)))));
        v29 = v_fmul32x4(v_fmul32x4(v34, v30), v_shuffle32x4(v35, v35, 0, 0, 0, 0));
    }
    VCALL(a3, 138)(a3, local_108, 0);
    v36 = v_fadd32x4(v29, *(uint128_u *)local_108);
    VCALL(a2, 138)(a2, &local_d8, 0);
    v37 = v_fsub32x4(v36, local_d8);
    v38 = *(uint64_u *)atan2f;
    v39 = v_shuffle32x4(v37, v37, 1, 1, 3, 3);
    v40 = ((fn_t)v38)(v39, v37);
    VCALL(a2, 142)(a2, local_108, 0);
    v41 = *(uint32_u *)&local_108[4];
    v42 = v_fadd32x4(v_fcmp_ugt32x4(0, v_shuffle32x4(v39, v41, 0, 4, 2, 3)) & u128(0x40c90fdb40c90fdb, 0x40c90fdb40c90fdb), v_shuffle32x4(v40, ((fn_t)v38)(v41, *(uint32_u *)local_108), 0, 4, 2, 3));
    v43 = v_select32x4(v_fcmp_ole32x4(0, v42), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb));
    v44 = v_fadd32x4(v43, v42);
    v45 = fmodf(v44, 6.2831855f);
    v46 = v_fsub32x4(v_shuffle32x4(v45, as_u128(fmodf(v_shuffle32x4(v44, v44, 1, 1, 3, 3), 6.2831855f)), 0, 4, 2, 3), v43);
    v47 = v_select32x4(v_fcmp_ole32x4(v42, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)) & v_fcmp_ole32x4(0, v_fadd32x4(v42, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v42, v_select32x4(v_fcmp_ole32x4(v46, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), v46));
    v48 = v_fsub32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7));
    v49 = v_select32x4(insert128(v48, (uint32_t)-(int32_t)(as_f32((uint32_t)v48) <= 3.1415927f), 0, 32), v48, insert128(v48, as_u32(as_f32((uint32_t)v48) + -6.2831855f), 0, 32));
    v50 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v49) + 3.1415927f), v49, insert128(v49, as_u32(as_f32((uint32_t)v49) + 6.2831855f), 0, 32));
    if ((v27 & 1) == 0) {
        sub_145415720(v21, v50);
        sub_1402edd00(v21, 0.0f);
        return;
    }
    v51 = as_f32((uint32_t)v50) * 57.295776f;
    if (f32_max_x86(as_f32(as_u32(v51) ^ 0x80000000), v51) > 7.0f) {
        v50 = v_select32x4(insert128(v50, (uint32_t)-(int32_t)(v51 < 0.0f), 0, 32), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb), ~insert128(v50, (uint32_t)-(int32_t)(v51 == 0.0f), 0, 32) & 0x3fc90fdb);
    }
    sub_145415720(v21, v50);
    sub_145299b00(v21, 1);
    return;
}

struct class_1466ba3c0 *class_1466ba3c0::vf4()
{
    struct s_1449dda20_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9;
    struct class_1466ba3c0 *v10;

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
            v10 = ((struct class_1466ba3c0 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            ((struct class_1466ba3c0 *)(v10))->ctor(((struct s_140fdecc0_1 *)(((char *)((void *)this)) + 256)), this->f0x251_8);
            return v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

int32_t class_1466ba3c0::vf27(uint32_t a2, uint32_t a3)
{
    struct s_1449ddad0_32 *v1;
    struct s_1449ddad0_33 *v2;
    uint32_t v3;

    v1 = (struct s_1449ddad0_32 *)this->f0x10_64;
    v2 = (struct s_1449ddad0_33 *)sub_14198efc0(this->f0x1f0_32);
    if (((v2 == NULL) | (v1 == NULL)) != 0) {
        return 1;
    }
    if ((int32_t)a2 >= 0) {
        if (a2 > 3) {
            return 1;
        }
        switch ((uint64_t)a2) {
        case 0:
            if (a3 == 1) {
                ((uint64_t (*)(FD_ANYARGS))sub_1415c31e0)(this, 76);
                return 0;
            }
            break;
        case 1:
            if (__builtin_expect(!!(a3 == 2), 1)) {
                sub_1449de250(v1->f0x9c_32, v2);
                return 0;
            }
            if (a3 == 1) {
                sub_1449ddf20(this, v1, v2);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_1449dde70(this, v1, v2);
            return 0;
        case 2:
            if (a3 == 2) {
                sub_1449de550(v1, v2->f0x9c_32);
                return 0;
            }
            if (a3 == 1) {
                sub_1449de440(this, v1, v2);
                return 0;
            }
            if (__builtin_expect(!!(a3 != 0), 0)) {
                return 0;
            }
            sub_1449de290(this, v1, v2);
            return 0;
        case 3:
            if (a3 == 1) {
                return 1;
            }
            break;
        default:
            __unreachable();
        }
    }
    if ((a3 & 0xfffffffd) != 0) {
        v3 = 0;
    } else {
        this->f0xc4_8 = this->f0xc4_8 | 0x20;
        v3 = 0;
    }
    return v3;
}

int32_t class_1466ba3c0::vf28()
{
    struct s_1449ddc40_1 *v1;
    struct s_141bff0c0_0 *v2;
    uint64_t v3;

    v1 = (struct s_1449ddc40_1 *)this->f0x10_64;
    v2 = (struct s_141bff0c0_0 *)sub_14198efc0(this->f0x1f0_32);
    if (__builtin_expect(!!(((v2 == NULL) | (v1 == NULL)) == 0), 1)) {
        sub_1449ddc40(this, v1, v2);
        v3 = sub_141bff0c0(v2);
        this->f0x250_8 = ((uint8_t)v3 << 1) | (this->f0x250_8 & 0xfd);
    }
    return 0;
}

void sub_1449ddc40(struct class_1466ba3c0 *a1, struct s_1449ddc40_1 *a2, struct s_1449ddc40_2 *a3)
{
    uint128_t v1, v2, v3, v4, v5, v8, v9, v11, v12;
    float v6, v10;
    uint32_t v7;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint8_t local_a8[16];

    if ((uint32_t)sub_144dc06c0(a1->f0x254_32) >= 300) {
        a1->f0x254_32 = *(uint32_u *)&g_14abbef40;
        VCALL(a3, 138)(a3, local_a8, 0);
        VCALL(a2, 138)(a2, &local_b8, 0);
        v1 = v_fsub32x4(*(uint128_t *)local_a8, local_b8);
        v2 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
        v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
        v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
        v5 = rsqrtps(v4);
        v6 = f32_fma(f32_fma(as_f32((uint32_t)v5) * as_f32((uint32_t)v5) * as_f32((uint32_t)v4), -0.5f, 0.5f), as_f32((uint32_t)v5), as_f32((uint32_t)v5)) * as_f32((uint32_t)v4);
        v7 = -(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v4));
        VCALL(a2, 138)(a2, local_a8, 0, insert128(0xbf000000, as_u32(v6), 0, 32));
        v8 = (uint128_t)as_u32(f32_min_x86(30.0f, as_f32(v7 & as_u32(v6))));
        v9 = v_fmuladd32x4(v_fmul32x4(v5, v1), v_shuffle32x4(v8, v8, 0, 0, 0, 0), *(uint128_u *)local_a8);
        local_108 = *(uint128_t *)(((char *)((void *)a3)) + 112);
        sub_144dc3790(&local_108, local_a8);
        v10 = *(float_u *)&local_a8[8];
        v11 = sub_140af7390(a3, 0);
        v12 = sub_140af7390(a2, 0);
        local_d8 = 0;
        local_e8 = u128(0xbf000000bf000000, 0xbf000000bf000000);
        local_f8 = v_shuffle32x4(v9, (uint128_t)as_u32(v10 - as_f32((uint32_t)v11) + as_f32((uint32_t)v12)), 0, 1, 4, 3);
        local_c8 = u128(0x3e8000003e800000, 0x3e8000003e800000);
        sub_1413d9420(a2, a3, (a1->f0x140_32 >> 10) & 1, &local_f8, ((uint64_t)(&local_e8)), ((uint64_t)(&local_d8)), ((uint64_t)(&local_c8)), ((uint64_t)(local_a8)));
        a1->f0x250_8 = (a1->f0x250_8 & 0xfe) | *(uint8_t *)local_a8;
    }
    return;
}

void sub_1449dde70(struct class_1466ba3c0 *a1, struct s_1449dde70_1 *a2, struct s_1449dea60_2 *a3)
{
    uint32_t v1, v2;
    uint64_t v3;

    v1 = a2->f0x9c_32;
    if (sub_144dc4490(v1) != 0) {
        v2 = v1;
    } else {
        sub_14052a0c0(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), a2, a2->f0xc0_16, 0x3000a, 1, 1, 1, 1, 5);
        v2 = a2->f0x9c_32;
    }
    v3 = ((uint64_t)(sub_144dc4490(v2)));
    if (v3 != 0) {
        sub_144dc42f0(((void *)(v3 + 32)), a3, 9, 0, 1);
    }
    sub_1449de5d0(a1, a2, a3); return;
}

void sub_1449ddf20(struct class_1466ba3c0 *a1, struct s_1449de5d0_1 *a2, struct s_1449ddf20_2 *a3)
{
    void *v1, *v2;
    uint128_t v3, v4, v9, v10, v11, v12, v14, v15, v17, v18, v19, v20, v22, v23, v24, v25;
    float v5, v6, v7, v13, v16, v21;
    uint32_t v8;
    uint64_t v26;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint64_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;

    sub_1449de5d0(a1, a2, a3);
    v1 = ((char *)((void *)a2)) + 112;
    local_108 = *(uint128_t *)v1;
    sub_144dc3790(&local_108, &local_148);
    v2 = ((char *)((void *)a3)) + 112;
    local_118 = *(uint128_t *)v2;
    sub_144dc3790(&local_118, &local_b8);
    v3 = v_fsub32x4(local_148, local_b8);
    v4 = v_fmul32x4(v3, v3);
    v5 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7)));
    v6 = as_f32(rsqrtss(as_u32(v5)));
    v7 = f32_fma(f32_fma(-0.5f, v6 * v6 * v5, 0.5f), v6, v6) * v5;
    v8 = -(int32_t)(1.1754944e-38f <= v5);
    sub_144fe3470(&local_148, a2, 0);
    v9 = local_148;
    v10 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
    v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
    v13 = as_f32(rsqrtss((uint32_t)v12));
    v14 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v12)), 0, 32) & insert128(v12, as_u32(f32_fma(f32_fma(-0.5f, v13 * v13 * as_f32((uint32_t)v12), 0.5f), v13, v13) * as_f32((uint32_t)v12)), 0, 32);
    v15 = sub_1451b1200(a2, 2.0f, v14, 0.5f, 0);
    v16 = f32_min_x86(as_f32((uint32_t)v15), 10.0f);
    sub_144fe3470(&local_c8, a3, 0);
    v17 = local_c8;
    v18 = v_shuffle32x4(v_fmul32x4(v17, v17), 0, 0, 1, 2, 7);
    v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
    v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
    v21 = as_f32(rsqrtss((uint32_t)v20));
    v22 = (uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v14)) & insert128(v15, as_u32((as_f32((uint32_t)v15) + as_f32((uint32_t)v15)) / as_f32((uint32_t)v14)), 0, 32);
    if (f32_max_x86(as_f32((uint32_t)sub_14138a5b0(v_select32x4(insert128(v22, (uint32_t)-(int32_t)(as_f32((uint32_t)v22) < 1.0f), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000), insert128(0x40600000, as_u32(f32_min_x86(3.5f, as_f32((uint32_t)v22))), 0, 32)), insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v20)), 0, 32) & insert128(v20, as_u32(f32_fma(f32_fma(-0.5f, v21 * v21 * as_f32((uint32_t)v20), 0.5f), v21, v21) * as_f32((uint32_t)v20)), 0, 32), 0.0f)), v16) >= as_f32(v8 & as_u32(v7))) {
        local_128 = *(uint128_t *)v2;
        sub_144dc3790(&local_128, &local_d8);
        local_138 = *(uint128_t *)v1;
        sub_144dc3790(&local_138, &local_e8);
        v23 = *(uint128_t *)(((char *)((void *)a2)) + 80);
        v24 = v_fmul32x4(v23, v_fsub32x4(local_d8, local_e8));
        VCALL(a3, 142)(a3, &local_f8, (a1->f0x250_8 & 2) >> 1);
        v25 = v_fmul32x4((uint128_t)local_f8, v23);
        v26 = ((uint32_t)(v_fcmp_ole32x4(0, v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7))) & v_fcmp_ole32x4(v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7)), 0)) & 1) ^ 3;
    } else {
        if ((uint8_t)sub_140eccea0(((struct class_1463ca1c0 *)(a1)), 0) == 0) {
            return;
        }
        v26 = 3;
    }
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v26);
    return;
}

void sub_1449de250(uint32_t a1, struct s_144dc42f0_1 *a2)
{
    uint64_t v1;

    v1 = ((uint64_t)(sub_144dc4490(a1)));
    if (v1 != 0) {
        sub_144dc42f0(((void *)(v1 + 32)), a2, 9, 0, 1);
    }
    return;
}

void sub_1449de290(struct class_1466ba3c0 *a1, struct s_1449de290_1 *a2, struct s_144dc42f0_1 *a3)
{
    uint128_t v1, v2, v6;
    float v3, v4, v5;
    uint32_t v7, v9, v11, v18;
    uint64_t v8, v13, v14, v15, v16, v19;
    struct s_1449de290_32 *v10;
    struct s_1449de290_33 *v12;
    bool v17;
    void *v20, *v21;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    local_68 = *(uint128_t *)(((char *)((void *)a3)) + 112);
    sub_144dc3790(&local_68, &local_48);
    local_78 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    sub_144dc3790(&local_78, &local_58);
    v1 = v_fsub32x4(local_48, local_58);
    v2 = v_fmul32x4(v1, v1);
    v3 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7)));
    v4 = as_f32(rsqrtss(as_u32(v3)));
    v5 = f32_fma(f32_fma(v4 * v4 * v3, -0.5f, 0.5f), v4, v4);
    v6 = insert128(0xbf000000, as_u32(v5), 0, 32);
    a1->f0x258_32 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v3), 0, 32) & insert128(0xbf000000, as_u32(v5 * v3), 0, 32);
    v7 = a2->f0x9c_32;
    v8 = ((uint64_t)(sub_144dc4490(v7)));
    if (v8 == 0) {
        v9 = v7;
    } else {
        sub_144dc42f0(((void *)(v8 + 32)), a3, 10, 0, 1);
        v9 = a2->f0x9c_32;
    }
    v10 = (struct s_1449de290_32 *)sub_144e24670(v9);
    if (v10 != NULL) {
        v11 = v10->f0x14_32;
        if (((uint8_t)v11 & 0x10) == 0) {
            v10->f0x14_32 = v11 | 0x10;
            if ((v10->f0x30_64 | v10->f0x20_64) != 0) {
                ((fn_t)v10->f0x38_64)(((char *)((void *)v10)) + 32, 36, 1.1754944e-38f, v6);
            }
        }
    }
    v12 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v13 = v12->f0x20_64;
    for (;;) {
        if ((uint32_t)v13 == 0x1fffe) break;
        v14 = (uint64_t)(uint32_t)v13 << 2;
        v15 = (*(uint32_u *)(v12->f0x28_64 + v14) & 0x1ffff) | (v13 & 0xffffffff00000000);
        v16 = atomic_cas64((uint64_t)&v12->f0x20_64, v13, v15);
        v17 = v13 == v16;
        if (v13 == v16) {
            v18 = atomic_add32((uint64_t)&v12->f0x10_32, 1);
            v19 = v12->f0x28_64 + v14;
            *(uint32_u *)v19 = *(uint32_u *)v19 | v12->f0x30_32;
            v20 = (void *)v12->f0x0_64;
            if (v20 == NULL) break;
            v21 = ((char *)(v20)) + v12->f0x8_32 * (uint32_t)v13;
            if (v12->f0x18_64 != 0) {
                sub_14004c030(v12, v21);
            }
            ((struct class_1466b9650 *)((struct class_1466b9650 *)v21))->ctor(((struct s_140fdecc0_1 *)(((char *)((void *)a1)) + 256)));
            sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v21)), 0); return;
        }
        v13 = v17 ? v13 : v16;
    }
    __trap("bp");
}

void sub_1449de440(struct class_1466ba3c0 *a1, void *a2, struct s_141bff220_1 *a3)
{
    uint128_t v1, v2;
    float v3, v4, v5;
    uint64_t v6;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    if ((uint8_t)sub_1453e5f20(((struct class_1463ca1c0 *)(a1)), 491) == 0) {
        local_58 = *(uint128_t *)(((char *)((void *)a3)) + 112);
        sub_144dc3790(&local_58, &local_38);
        local_68 = *(uint128_t *)(((char *)(a2)) + 112);
        sub_144dc3790(&local_68, &local_48);
        v1 = v_fsub32x4(local_38, local_48);
        v2 = v_fmul32x4(v1, v1);
        v3 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7)));
        v4 = as_f32(rsqrtss(as_u32(v3)));
        v5 = a1->f0x258_f32 + 30.0f;
        if (!(as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v3), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v4 * v4 * v3, -0.5f, 0.5f), v4, v4) * v3), 0, 32))) > v5 * v5)) {
            ((void (*)(FD_ANYARGS))sub_141bff220)(a2, a3, 1, (__clobbered_r9 & 0xffffffffffffff00) | 1, 0, 0,   &v6);
            if ((uint8_t)v6 != 0) {
                return;
            }
        }
    }
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), 3); return;
}

void sub_1449de550(struct s_1449de550_0 *a1, uint32_t a2)
{
    uint32_t v1, v3, v5;
    uint64_t v2;
    struct s_1449de550_32 *v4;

    v1 = a1->f0x9c_32;
    v2 = ((uint64_t)(sub_144dc4490(v1)));
    if (v2 == 0) {
        v3 = v1;
    } else {
        sub_144dc4620(((struct s_140005030_32 *)(v2 + 0x3c04)), a2);
        v3 = a1->f0x9c_32;
    }
    v4 = (struct s_1449de550_32 *)sub_144e24670(v3);
    if (v4 != NULL) {
        v5 = v4->f0x14_32;
        if (((uint8_t)v5 & 0x10) != 0) {
            v4->f0x14_32 = v5 & 0xffffffef;
            if ((v4->f0x30_64 | v4->f0x20_64) != 0) {
                ((fn_t)v4->f0x38_64)(((char *)((void *)v4)) + 32, 36); return;
            }
        }
    }
    return;
}

void sub_1449de5d0(struct class_1466ba3c0 *a1, struct s_1449de5d0_1 *a2, struct s_1449dea60_2 *a3)
{
    struct s_1402f2ca0_0 *v1, *v2;
    uint128_t v3, v4, v5, v6;
    uint32_t v7, v8;
    uint128_t local_2b8;
    uint128_t local_2a8;
    uint128_t local_298;
    uint128_t local_288;
    uint8_t local_278[305];
    uint8_t local_130[212];

    v1 = (struct s_1402f2ca0_0 *)a1->f0x20_64;
    v2 = a1->f0x68_32 != 0 ? v1 : NULL;
    local_2a8 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    sub_144dc3790(&local_2a8, &local_288);
    local_2b8 = *(uint128_t *)(((char *)((void *)a3)) + 112);
    sub_144dc3790(&local_2b8, &local_298);
    v3 = v_fsub32x4(local_288, local_298);
    v4 = v_fmul32x4(v3, v3);
    v5 = (uint32_t)v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v6 = v_shuffle32x4(v5, v5, 0, 0, 0, 0);
    if ((uint8_t)sub_1402f2ca0(v2) == 0) {
        if (__builtin_expect(!!((v_fcmp_uge32x4(v6, u128(0x441c4000441c4000, 0x441c4000441c4000)) & u128(0x8000000080000000, 0x8000000080000000)) != 0 && (a1->f0x250_8 & 1) != 0), 0)) {
            if (v2 != NULL) goto L_b13;
            goto L_b10;
        }
        ((struct class_1465c1168 *)((struct class_1465c1168 *)local_278))->ctor();
        *(ptr_u *)local_278 = (void *)&g_146714218;
        v7 = a1->f0x140_32;
        *(uint128_t *)&local_278[48] = 0;
        *(uint32_u *)&local_278[64] = v7;
        *(uint32_u *)&local_278[88] = 0;
        *(uint128_u *)&local_278[72] = 0;
        *(uint32_u *)&local_278[92] = a1->f0x15c_32;
        *(uint32_u *)&local_278[96] = 0;
        *(uint8_t *)&local_278[100] = 0;
        *(uint128_t *)&local_278[112] = 0;
        *(uint128_t *)&local_278[128] = *(uint128_t *)(((char *)((void *)a1)) + 384);
        *(uint128_t *)&local_278[144] = 0;
        *(uint8_t *)&local_278[160] = a1->f0x1a0_8;
        *(uint128_u *)&local_278[168] = 0;
        *(uint8_t *)&local_278[184] = a1->f0x1b8_8;
        *(uint32_u *)&local_278[208] = 0;
        *(uint128_t *)&local_278[192] = 0;
        *(uint32_u *)&local_278[212] = a1->f0x1d4_32;
        *(uint32_u *)&local_278[216] = 0;
        *(uint8_t *)&local_278[220] = 0;
        *(uint128_t *)&local_278[224] = 0;
        *(uint32_u *)&local_278[240] = a1->f0x1f0_32;
        *(uint32_u *)&local_278[244] = a1->f0x1f4_32;
        *(uint128_t *)&local_278[256] = 0;
        *(uint128_t *)&local_278[272] = *(uint128_t *)(((char *)((void *)a1)) + 528);
        *(uint128_t *)&local_278[288] = 0;
        *(uint8_t *)&local_278[304] = a1->f0x230_8;
        if (!((v7 >> 18) & 1)) {
            *(uint32_u *)&local_278[64] = v7 | 0x40000;
        }
        *(uint32_u *)&local_278[92] = 0;
        v1 = (struct s_1402f2ca0_0 *)sub_1402fa380(a2->f0xfa_8, ((struct s_140fdecc0_1 *)(local_278)), 0);
        sub_14020d670(((struct class_1463ca1c0 *)(a1)), v1, 0);
        if (v1 == NULL) goto L_b10;
    } else if (v2 == NULL) goto L_b10;
    if ((v_fcmp_uge32x4(u128(0x4499200044992000, 0x4499200044992000), v6) & u128(0x8000000080000000, 0x8000000080000000)) == 0 && (a1->f0x250_8 & 1) != 0) {
    L_b10:
        ((struct class_1465c1168 *)((struct class_1465c1168 *)local_278))->ctor();
        *(ptr_u *)local_278 = (void *)&g_146714218;
        v8 = a1->f0x140_32;
        *(uint128_t *)&local_278[48] = 0;
        *(uint32_u *)&local_278[64] = v8;
        *(uint32_u *)&local_278[88] = 0;
        *(uint128_u *)&local_278[72] = 0;
        *(uint32_u *)&local_278[92] = a1->f0x15c_32;
        *(uint32_u *)&local_278[96] = 0;
        *(uint8_t *)&local_278[100] = 0;
        *(uint128_t *)&local_278[112] = 0;
        *(uint128_t *)&local_278[128] = *(uint128_t *)(((char *)((void *)a1)) + 384);
        *(uint128_t *)&local_278[144] = 0;
        *(uint8_t *)&local_278[160] = a1->f0x1a0_8;
        *(uint128_u *)&local_278[168] = 0;
        *(uint8_t *)&local_278[184] = a1->f0x1b8_8;
        *(uint32_u *)&local_278[208] = 0;
        *(uint128_t *)&local_278[192] = 0;
        *(uint32_u *)&local_278[212] = a1->f0x1d4_32;
        *(uint32_u *)&local_278[216] = 0;
        *(uint8_t *)&local_278[220] = 0;
        *(uint128_t *)&local_278[224] = 0;
        *(uint32_u *)&local_278[240] = a1->f0x1f0_32;
        *(uint32_u *)&local_278[244] = a1->f0x1f4_32;
        *(uint128_t *)&local_278[256] = 0;
        *(uint128_t *)&local_278[272] = *(uint128_t *)(((char *)((void *)a1)) + 528);
        *(uint128_t *)&local_278[288] = 0;
        *(uint8_t *)&local_278[304] = a1->f0x230_8;
        if (!((v8 >> 18) & 1)) {
            *(uint32_u *)&local_278[64] = v8 | 0x40000;
        }
        *(v256_u *)&local_130[8] = v256(0, 0, 0, 0);
        *(uint32_u *)&local_130[40] = 0;
        *(ptr_u *)local_130 = (void *)&g_146714220;
        *(uint128_u *)&local_130[48] = 0;
        *(uint32_u *)&local_130[64] = 3;
        *(uint128_u *)&local_130[72] = 0;
        *(uint32_u *)&local_130[88] = 0;
        *(uint8_t *)&local_130[100] = 0;
        *(uint128_u *)&local_130[104] = 0;
        *(uint32_u *)&local_130[120] = 0;
        *(uint8_t *)&local_130[132] = 0;
        *(uint128_u *)&local_130[136] = 0;
        *(uint32_u *)&local_130[152] = 0;
        *(uint8_t *)&local_130[164] = 0;
        *(uint128_u *)&local_130[168] = 0;
        *(uint128_u *)&local_130[192] = 0;
        *(uint32_u *)&local_130[208] = 3;
        *(uint64_u *)&local_130[92] = 0x41a00000;
        *(uint64_u *)&local_130[124] = 0xbf800000;
        *(uint64_u *)&local_130[156] = 0x40800000;
        *(uint8_t *)&local_130[184] = 1;
        sub_141b7e470(((struct class_146714220 *)(local_130)), 7);
        *(uint32_u *)&local_130[156] = 0;
        v1 = (struct s_1402f2ca0_0 *)sub_141854320(a2->f0xfa_8, ((struct s_140fdecc0_1 *)(local_278)), ((struct class_146714220 *)(local_130)));
        sub_14020d670(((struct class_1463ca1c0 *)(a1)), v1, 0);
    }
L_b13:
    sub_1449dea60(a1, v1, a3);
    sub_1449df090(v1, a2, a3);
    return;
}

void sub_1449dea60(struct class_1466ba3c0 *a1, void *a2, struct s_1449dea60_2 *a3)
{
    struct s_1449dea60_32 *v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v19, v20, v21, v22,
        v23, v24, v25, v26, v27, v28, v29, v30, v37, v38, v39, v40, v41, v44, v45, v46, v47, v48, v49;
    float v18, v42, v43;
    uint32_t v31, v36, v50, v54;
    struct s_1449dea60_33 *v32;
    uint8_t v33;
    uint64_t v34, v51;
    struct s_1449dea60_34 *v35;
    struct s_1449dea60_35 *v52;
    uint16_t v53;
    void *v55;
    uint8_t local_208[16];
    uint128_t local_1f8;
    uint128_t local_1e8;
    uint128_t local_1d8;
    uint128_t local_1c8;
    uint128_t local_1b8;
    uint8_t local_1a8[16];
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint8_t local_138[96];
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;

    local_178 = *(uint128_t *)(((char *)((void *)a3)) + 112);
    sub_144dc3790(&local_178, &local_1f8);
    VCALL(a3, 142)(a3, local_1a8, 0);
    sub_144fe3470(local_208, a3, 0);
    v1 = (struct s_1449dea60_32 *)a1->f0x10_64;
    VCALL(v1, 138)(v1, &local_1d8, (a1->f0x140_32 >> 10) & 1);
    sub_144fe3470(&local_1b8, v1, 0);
    v2 = *(uint128_t *)local_208;
    v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v6 = rsqrtps(v5);
    v7 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v5), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v6, v6), v5), u128(0x3f0000003f000000, 0x3f0000003f000000)), v6, v6), v2), *(uint128_t *)local_1a8);
    VCALL(v1, 142)(v1, &local_1c8, 0, v6);
    v8 = *(uint64_u *)local_1a8;
    v9 = v_fmul32x4(v7, v8);
    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7))) > 0.5f) {
        v10 = local_1b8;
        v11 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
        v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
        v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
        v14 = rsqrtps(v13);
        v15 = v_fmul32x4(v8, v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v13), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v14, v14), v13), u128(0x3f0000003f000000, 0x3f0000003f000000)), v14, v14), v10), local_1c8));
        if (-0.5f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7)))) {
            if ((a1->f0x250_8 & 2) == 0) {
                v16 = local_1f8;
                local_98 = *(uint128_t *)local_208;
                v17 = local_1d8;
                local_a8 = v16;
                local_198 = v10;
                local_188 = v17;
                if ((uint8_t)sub_142e489d0(&local_188, &local_198, &local_a8, &local_98, ((uint64_t)(local_138)), ((uint64_t)(&local_1e8))) != 0) {
                    v18 = *(float_u *)local_138;
                    v19 = (uint32_t)~(int32_t)-(int32_t)(v18 < 0.0f) & as_u32(f32_min_x86(5.0f, v18));
                    v20 = v_fmul32x4(v_shuffle32x4(v19, v19, 0, 0, 0, 0), *(uint128_u *)local_208);
                    goto L_b9;
                }
            }
        }
    }
    v21 = v_fmul32x4(v8, (uint128_t)*(uint64_u *)local_208);
    v22 = *(uint128_t *)local_208;
    if (__builtin_expect(!!(0.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7)))), 0)) {
        v22 = v22 ^ u128(0x8000000080000000, 0x8000000080000000);
    }
    v20 = v_fadd32x4(v22, v22);
    v23 = v_shuffle32x4(v_fmul32x4(v20, v20), 0, 0, 1, 2, 7);
    v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
    v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
    v26 = rsqrtps(v25);
    if ((v_fcmp_uge32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v26, v26), v25), u128(0x3f0000003f000000, 0x3f0000003f000000)), v26, v26), v25), u128(0x4170000041700000, 0x4170000041700000)) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v25) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        v27 = v_shuffle32x4(v_fmul32x4(v22, v22), 0, 0, 1, 2, 7);
        v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
        v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
        v20 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v29), v_fmul32x4(rsqrtps(v29), v22), *(uint128_t *)local_1a8);
    }
L_b9:
    v30 = v_fadd32x4(v20, local_1f8);
    v31 = a3->f0x9c_32;
    v32 = (struct s_1449dea60_33 *)sub_144eb3750(v31);
    if (v32 == NULL) {
        v33 = 1;
    } else {
        v34 = sub_144e72580(v32->f0x9c_32);
        v33 = (uint8_t)v34 ^ 1;
    }
    v35 = (struct s_1449dea60_34 *)sub_14522be80(v31);
    if (__builtin_expect(!!(((v33 ^ 1) | (v35 == NULL)) == 0 && (int32_t)v35->f0x15f0_32 >= 1), 1)) {
        v36 = v35->f0x15f4_32;
        local_b8 = local_1d8;
        if ((int32_t)sub_1451b0bc0(v35, &local_b8, local_138, 1, v36, 0xffffffff, 1) >= 1) {
            v37 = *(uint128_t *)local_138;
            v38 = v_fsub32x4(v37, v37);
            v39 = v_fmul32x4(v38, v38);
            if (400.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7)))) {
                v40 = v_shuffle32x4(v_fmul32x4(v20, v20), 0, 0, 1, 2, 7);
                v41 = v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7));
                v42 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7)));
                v43 = as_f32(rsqrtss(as_u32(v42)));
                local_c8 = local_1f8;
                if ((uint8_t)sub_14513baf0(v35, &local_c8, insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v42), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v43 * v43 * v42, -0.5f, 0.5f), v43, v43) * v42), 0, 32), &local_1e8, 0, 0xffffffff, 0xffffffff, 1, 0) != 0) {
                    v30 = local_1e8;
                }
            }
        }
    }
    sub_1403781b0(((struct s_1403781b0_0 *)(local_138)));
    VCALL(v1, 138)(v1, &local_1e8, 0);
    *(uint128_t *)local_138 = local_1e8;
    VCALL(v1, 138)(v1, &local_148, 0);
    v44 = v_fsub32x4(v30, local_148);
    VCALL(v1, 142)(v1, &local_158, 0);
    v45 = v_shuffle32x4(v_fmul32x4(v44, v44), 0, 0, 1, 2, 7);
    v46 = v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7));
    v47 = v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7));
    v48 = rsqrtps(v47);
    v49 = v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v48, v48), v47), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v48, v48);
    *(uint128_t *)&local_138[16] = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v47), v_fmul32x4(v44, v49), local_158);
    *(uint32_u *)&local_138[32] = (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v47)) & as_u32(as_f32((uint32_t)v49) * as_f32((uint32_t)v47));
    *(uint8_t *)&local_138[44] = 0;
    *(uint8_t *)&local_138[36] = *(uint8_t *)&local_138[36] | 0x17;
    *(uint32_u *)&local_138[68] = 0x40800000;
    if ((uint8_t)sub_140378120(((struct s_140378150_1 *)(local_138))) != 0) {
        v30 = *(uint128_t *)&local_138[80];
        v50 = *(uint32_u *)&local_138[72];
        v51 = (uint64_t)v50 & 0xffff;
        if (v51 != 0xffff && (uint32_t)v51 <= 4799) {
            v52 = ((struct s_14011d940_37 *)(*(ptr_u *)(*(uint64_u *)&g_14a9e88c0 + (v51 << 3) + 3120)));
            if (v52 != NULL) {
                v53 = v52->f0x48_16;
                if (((v53 != 0) | (v52->f0x8_16 != 0)) == 1) {
                    v54 = v50 >> 16;
                    if (v54 < v53) {
                        v55 = (void *)v52->f0x40_64;
                        if (v55 != NULL) {
                            v30 = v_fmuladd32x4(u128(0x4000000040000000, 0x4000000040000000), *(uint128_u *)(((char *)(v55)) + (uint64_t)v54 * 44 + 24), v30);
                        }
                    }
                }
            }
        }
    }
    local_168 = v30;
    sub_1452fe170(a2, &local_168);
    return;
}

void sub_1449df090(void *a1, struct s_144fe3470_1 *a2, struct s_144fe3470_1 *a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v19, v20, v23;
    float v17, v18, v21, v22, v24;
    uint64_t local_a8;
    uint8_t local_98[16];
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    sub_144fe3470(local_98, a3, 0);
    v1 = *(uint128_t *)local_98;
    sub_144fe3470(&local_a8, a2, 0);
    local_78 = *(uint128_t *)(((char *)((void *)a3)) + 112);
    sub_144dc3790(&local_78, &local_58);
    local_88 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    sub_144dc3790(&local_88, &local_68);
    v2 = *(uint128_t *)(((char *)((void *)a2)) + 80);
    v3 = v_fsub32x4(local_68, local_58);
    v4 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v7 = rsqrtps(v6);
    v8 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
    v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    v11 = rsqrtps(v10);
    v12 = v_fmul32x4(v11, v3);
    v13 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v7, v7), v6), u128(0x3f0000003f000000, 0x3f0000003f000000))), v7, v_fneg32x4(v7)), v_fmul32x4(v2, v12));
    v14 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v10) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v11, v11), v10), u128(0x3f0000003f000000, 0x3f0000003f000000)), v11, v11), v10);
    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7))) > 0.9063f) {
        v15 = v_fmul32x4(v12, (uint128_t)*(uint64_u *)local_98);
        v16 = v_fmul32x4((uint128_t)local_a8, v12);
        v17 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7))) - as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7)));
        if (v17 > 0.0f) {
            v18 = as_f32((uint32_t)v14) * 0.5f / v17 + -0.5f;
            v19 = v_select32x4(insert128(v14, (uint32_t)-(int32_t)(v18 < 0.0f), 0, 32), u128(0x4140000041400000, 0x4140000041400000), insert128(0x41b80000, as_u32(f32_fma(f32_min_x86(1.0f, v18), 23.0f, 12.0f)), 0, 32));
            sub_1453e5ef0(a1, v19);
            return;
        }
    }
    v20 = v_fmul32x4(v1, v1);
    v21 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7)));
    v22 = as_f32(rsqrtss(as_u32(v21)));
    v23 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v21), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v22 * v22 * v21, -0.5f, 0.5f), v22, v22) * v21), 0, 32);
    v24 = as_f32((uint32_t)v23) + as_f32((uint32_t)v14);
    v19 = v_select32x4(insert128(v23, (uint32_t)-(int32_t)(v24 < 12.0f), 0, 32), u128(0x4140000041400000, 0x4140000041400000), insert128(0x420c0000, as_u32(f32_min_x86(35.0f, v24)), 0, 32));
    sub_1453e5ef0(a1, v19);
    return;
}

struct class_1466bc780 *class_1466bc780::vf4()
{
    struct s_1449df2b0_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9;
    struct class_1466bc780 *v10;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0x1fffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0x1ffff) | (v2 & 0xffffffff00000000);
        v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
        v6 = v2 == v5;
        if (__builtin_expect(!!(v2 == v5), 0)) {
            v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v8 = v1->f0x28_64 + v3;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
            v9 = (void *)v1->f0x0_64;
            if (v9 == NULL) break;
            v10 = ((struct class_1466bc780 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
            if (__builtin_expect(!!(v1->f0x18_64 != 0), 0)) {
                sub_14004c030(v1, v10);
            }
            ((struct class_1466bc780 *)(v10))->ctor(((struct s_140fdecc0_1 *)(((char *)((void *)this)) + 256)), this->f0x258_32, this->f0x26a_16, this->f0x260_32);
            return v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

void sub_1449df380(void *a1, struct s_1449df380_1 *a2)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    sub_1449df480(&local_58, a2);
    VCALL(a2, 138)(a2, &local_68, 0);
    VCALL(a2, 138)(a2, &local_78, 1);
    v1 = local_68;
    v2 = v_fsub32x4(local_78, v1);
    v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
    v4 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(local_58, v1), v2), 0, 0, 1, 2, 7);
    v5 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v6 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v7 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v8 = rcpps(v7);
    *(uint128_t *)a1 = v_fsub32x4(v_fmuladd32x4(v2, v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v7) & v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v7, v8, u128(0xbf800000bf800000, 0xbf800000bf800000))), v8, v8), v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7))), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), v1), v1);
    return;
}

void sub_1449df480(void *a1, struct s_1449df480_1 *a2)
{
    uint32_t v1;
    uint8_t local_28[24];

    v1 = *(int8_t *)(sub_144eb3780(a2->f0x9c_32) + 64);
    sub_14096fdb0(a2, a1, local_28, v1);
    return;
}

int8_t sub_1449df4c0(struct class_1466bc780 *a1, uint128_t a2, struct s_1449df4c0_2 *a3, void *a4, uint64_t a5, uint64_t a6)
{
    uint8_t v1;
    uint64_t v2, v5, v6;
    uint128_t v3, v10, v11, v14, v15, v16, v17, v18, v19, v20;
    uint32_t v4;
    void *v7;
    struct s_1449df4c0_32 *v8;
    bool v9;
    float v12, v13;
    uint32_t local_7c;
    uint128_t local_78;
    uint128_t local_68;
    uint8_t local_58[16];

    local_7c = 0xffffffff;
    if (a3 == NULL) {
        v1 = 0;
    } else if ((uint8_t)sub_144eb5740(a3->f0x0_16, a3->f0x8_16) == 0) {
        v1 = 0;
    } else if ((int16_t)a3->f0x118_16 < 1) {
        v1 = 0;
    } else {
        v2 = sub_1451ba5a0(a3);
        if (v2 == 0) {
            v1 = 0;
        } else {
            v3 = v_fsub32x4(*(uint128_t *)a4, *(uint128_u *)v2);
            local_68 = *(uint128_t *)a4;
            if ((uint8_t)sub_143121100(a3, &local_68, a2, &local_78, ((uint64_t)(local_58)), ((uint64_t)(&local_7c))) == 0) {
                v1 = 0;
            } else {
                v4 = local_7c;
                if (v4 < 0) {
                    v1 = 0;
                } else {
                    v5 = sub_144eb7050(a3, (uint32_t)v4);
                    v6 = sub_144eb7050(a3, (uint32_t)(v4 + 1));
                    if (((v6 == 0) | (v5 == 0)) != 0) {
                        v1 = 0;
                    } else {
                        v7 = (void *)a6;
                        v8 = (struct s_1449df4c0_32 *)a5;
                        *(uint128_t *)v7 = local_78;
                        v9 = ((uint8_t)a1->f0x268_16 & 0x20) == 0;
                        *(uint128_t *)v8 = v_fsub32x4(*(uint128_u *)(v9 ? v6 : v5), *(uint128_u *)(v9 ? v5 : v6));
                        v8->f0x8_32 = 0;
                        v10 = *(uint128_t *)v8;
                        v11 = v_fmul32x4(v10, v10);
                        v12 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7)));
                        v13 = as_f32(rsqrtss(as_u32(v12)));
                        if (!(1.0f > as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v12) & as_u32(f32_fma(f32_fma(v13 * v13 * v12, -0.5f, 0.5f), v13, v13) * v12)))) {
                            v1 = 1;
                            v14 = v_shuffle32x4(v11, 0, 0, 1, 2, 7);
                            v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
                            v16 = v_fmul32x4(rsqrtps(v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7))), v10);
                            *(uint128_t *)v8 = v16;
                            v17 = v_fmuladd32x4(u128(0x8000000080000000, 0xbf80000080000000), v_shuffle32x4(v16, v16, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v16, v16, 1, 2, 4, 7), 0x3f800000));
                            v18 = v_fmul32x4(v17, v3);
                            if (15.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7)))) {
                                v19 = (uint32_t)v_fadd32x4(v_shuffle32x4(v18, v17, 0, 2, 4, 6), v_shuffle32x4(v18, v17, 1, 3, 5, 7));
                                v20 = v_fmul32x4(v17, v_shuffle32x4(v19, v19, 0, 0, 0, 0));
                                if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v20 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0) {
                                    *(uint128_t *)v7 = v_fadd32x4(v20, *(uint128_u *)v7);
                                }
                            }
                        } else {
                            v1 = 0;
                        }
                    }
                }
            }
        }
    }
    return v1;
}

void sub_1449df700(void *a1, struct s_144fe3470_1 *a2, float a3)
{
    uint128_t v1, v2, v3, v4, v5, v6;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    sub_144fe3470(&local_48, a2, 0);
    v1 = local_48;
    v2 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = rsqrtps(v4);
    local_68 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    sub_144dc3790(&local_68, &local_58);
    v6 = (uint128_t)as_u32(a3);
    *(uint128_t *)a1 = v_fmuladd32x4(v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v4), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v5, v5), v4), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v5, v5), v1), 0x3f800000), v_shuffle32x4(v6, v6, 0, 0, 0, 0), local_58);
    return;
}

int32_t sub_1449df7d0(uint32_t a1, uint32_t a2, struct s_1449df7d0_2 *a3, void *a4)
{
    struct s_144eb6c10_0 *v1;
    struct s_1449df7d0_33 *v2;
    struct s_1449df7d0_34 *v3;
    uint128_t v4, v5, v9, v14, v15, v29, v30, v32, v35, v36;
    int16_t v6;
    uint64_t v7, v12, v13, v19, v34, v39;
    int32_t v8, v27, v31;
    void *v10, *v11, *v25, *v26, *v33, *v41;
    float v16, v17, v37, v38;
    uint32_t v18, v22;
    struct s_1449df7d0_35 *v20;
    uint16_t v21;
    uint8_t v23, v24;
    struct s_1449df7d0_32 *v28;
    struct s_1449df7d0_36 *v40;
    uint8_t local_f8[64];
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;

    if (__builtin_expect(!!(a2 == 3), 0)) {
        v1 = (struct s_144eb6c10_0 *)(sub_144e24670(a3->f0x9c_32) + 1488);
    } else {
        if (a2 == 2) {
            v2 = (struct s_1449df7d0_33 *)sub_14198ef80(a1);
            if (v2 == NULL) {
                return 0;
            }
            v3 = (struct s_1449df7d0_34 *)sub_14522be80(v2->f0x9c_32);
            if (v3 == NULL) {
                return 0;
            }
            local_a8 = *(uint128_t *)(((char *)((void *)a3)) + 112);
            sub_144dc3790(&local_a8, &local_88);
            v4 = local_88;
            v5 = v_fsub32x4(v4, *(uint128_u *)a4);
            local_b8 = v4;
            v6 = (uint16_t)sub_14515e2e0(v3, &local_b8, 0, 0);
            if (v6 < 0) {
                return 0;
            }
            v7 = (uint32_t)v6;
            v8 = v3->f0x15f0_32;
            if (__builtin_expect(!!(v8 <= v6 || v8 - 2 <= v6), 0)) {
                return 0;
            }
            v9 = v_fmul32x4(v5, v5);
            v10 = *(ptr_u *)&g_14a9e88c0;
            v11 = ((char *)((void *)v3)) + v7 * 160 + 32;
            v12 = 0;
            v13 = (uint32_t)v8;
            do {
                v14 = v_fsub32x4(v4, *(uint128_u *)v11);
                v15 = v_fmul32x4(v14, v14);
                v16 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7)));
                v17 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7)));
                v12 = (v12 & 0xffffffffffffff00) | (uint8_t)!(v16 > v17);
                if (v16 > v17) {
                    return v12;
                }
                v18 = *(uint32_u *)(((char *)(v11)) + 232);
                v19 = (uint64_t)v18 & 0xffff;
                if (v19 == 0xffff || (uint32_t)v19 > 4799) goto continue_b22;
                v20 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(((char *)(v10)) + (v19 << 3) + 3120)));
                if (v20 == NULL) goto continue_b22;
                v21 = v20->f0x8_16;
                v22 = v18 >> 16;
                v23 = v21 != 0;
                v24 = v20->f0x48_16 != 0;
                if (v22 >= v21) goto continue_b22;
                if ((v23 | v24) == 0) goto continue_b22;
                v25 = (void *)v20->f0x0_64;
                if (v25 == NULL) goto continue_b22;
                v26 = ((char *)(v25)) + (uint64_t)v22 * 52;
                if (*(uint8_t *)(((char *)(v26)) + 44) < 3) goto continue_b22;
                *(uint64_u *)local_f8 = 0xffffffffffffffff;
                *(uint64_u *)&local_f8[16] = 0;
                *(uint32_u *)&local_f8[24] = 0x3f1eb852;
                *(v256_u *)&local_f8[32] = v256(0, 0, 0, 0);
                *(uint32_u *)&local_f8[4] = *(uint32_u *)(((char *)(v11)) + 72);
                *(uint32_u *)&local_f8[8] = *(uint32_u *)(((char *)(v26)) + 20);
                *(uint32_u *)&local_f8[12] = *(uint32_u *)(((char *)(v11)) + 392);
                if ((uint32_t)sub_144eb58a0(v10, ((struct s_1435ece00_1 *)(local_f8))) != 1) {
                    return v12;
                }
                v13 = v3->f0x15f0_32;
            continue_b22:
                v27 = (uint32_t)v7 + 1;
                v11 = ((char *)(v11)) + 160;
                v7 = (uint32_t)v27;
            } while ((int32_t)(v13 - 2) > v27);
            return 0;
        }
        if (a2 != 1) {
            return 0;
        }
        v28 = (struct s_1449df7d0_32 *)sub_14198ef80(a1);
        if (v28 == NULL) {
            return 0;
        }
        v1 = (struct s_144eb6c10_0 *)sub_144f85630(v28->f0x9c_32);
        if (v1 == NULL) {
            return 0;
        }
    }
    local_98 = *(uint128_t *)(((char *)((void *)a3)) + 112);
    sub_144dc3790(&local_98, &local_78);
    v29 = local_78;
    v30 = v_fsub32x4(v29, *(uint128_u *)a4);
    v31 = (uint32_t)sub_1454b7740(v1, &local_78, 0, 34, 0x7f7fffff);
    if (v31 < 0) {
        return 0;
    }
    if (v31 >= (int32_t)sub_144eb6c10(v1)) {
        return 0;
    }
    v32 = v_fmul32x4(v30, v30);
    v33 = *(ptr_u *)&g_14a9e88c0;
    v34 = (uint32_t)v31;
    v12 = 0;
    for (;;) {
        if ((int32_t)((uint32_t)sub_144eb6c10(v1) - 2) <= (int32_t)v34) {
            return 0;
        }
        v35 = v_fsub32x4(v29, *(uint128_u *)sub_144eb7050(v1, (uint32_t)v34));
        v36 = v_fmul32x4(v35, v35);
        v37 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7)));
        v38 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7)));
        v12 = (v12 & 0xffffffffffffff00) | (uint8_t)!(v37 > v38);
        if (v37 > v38) {
            return v12;
        }
        v39 = v34 + 1;
        v40 = (struct s_1449df7d0_36 *)sub_144eb7050(v1, (uint32_t)v39);
        if (v40 == NULL) goto continue_b33;
        if (v40->f0x2c_8 >= 3) {
            *(uint32_u *)local_f8 = 0xffffffff;
            *(uint64_u *)&local_f8[16] = 0;
            *(uint32_u *)&local_f8[24] = 0x3f1eb852;
            *(v256_u *)&local_f8[32] = v256(0, 0, 0, 0);
            v41 = ((char *)((void *)v1)) + (v34 << 3);
            *(uint32_u *)&local_f8[4] = *(uint32_u *)v41;
            *(uint32_u *)&local_f8[8] = v40->f0x14_32;
            *(uint32_u *)&local_f8[12] = *(uint32_u *)(((char *)(v41)) + 16);
            if ((uint32_t)sub_144eb58a0(v33, ((struct s_1435ece00_1 *)(local_f8))) != 1) {
                return v12;
            }
        }
    continue_b33:
        v34 = v39;
    }
}

void sub_1449dfb70(struct class_1466bc780 *a1, struct s_14198f6c0_0 *a2, struct s_14198f500_2 *a3, uint128_t a4, uint64_t a5, uint64_t a6)
{
    void *v1;
    uint128_t v2, v3, v4, v5, v6, v8;
    float v7;
    uint128_t local_68;

    v1 = (void *)a6;
    sub_14198f500(a1, a2, a3, a4, a5, ((uint64_t)(v1)));
    if ((~v_sext16to64x2((uint32_t)v_eq16x8((uint128_t)a1->f0x268_64 & 0x20008, 0)) & v_eq32x4(__clobbered_xmm1, __clobbered_xmm1) & u128(0x8000000000000000, 0x8000000000000000)) == 0) {
        return;
    }
    v2 = *(uint128_t *)v1;
    sub_1449df700(&local_68, a3, a4);
    v3 = local_68;
    v4 = v_fsub32x4(v2, v3);
    v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    if (!(0.5f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7))))) {
        v7 = f32_fma(a1->f0x2ac_f32, 2.0f, a1->f0x258_f32);
        if (!(v7 > 15.0f)) {
            v8 = (uint128_t)as_u32(v7 * 0.06666667f);
            *(uint128_t *)v1 = v_fmuladd32x4(v_shuffle32x4(v8, v8, 0, 0, 0, 0), v_fsub32x4(v3, v2), v2);
        } else {
            *(uint128_t *)v1 = local_68;
        }
    }
    return;
}

struct class_1466bde30 *class_1466bde30::vf4()
{
    struct s_1449dfc90_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9;
    struct class_1466bde30 *v10;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0x1fffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0x1ffff) | (v2 & 0xffffffff00000000);
        v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
        v6 = v2 == v5;
        if (__builtin_expect(!!(v2 == v5), 0)) {
            v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v8 = v1->f0x28_64 + v3;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
            v9 = (void *)v1->f0x0_64;
            if (v9 == NULL) break;
            v10 = ((struct class_1466bde30 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
            if (__builtin_expect(!!(v1->f0x18_64 != 0), 0)) {
                sub_14004c030(v1, v10);
            }
            ((struct class_1466bde30 *)(v10))->ctor(((struct s_140fdecc0_1 *)(((char *)((void *)this)) + 256)), this->f0x250_32, this->f0x255_8);
            return v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

int32_t class_1466bde30::vf28()
{
    uint32_t v1, v4, v5, v7;
    uint64_t v2;
    struct s_1449dfd50_32 *v3;
    void *v6;

    v1 = this->f0x1f0_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        return 1;
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
    if (v3 == NULL) {
        return 1;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    if (((v4 >> 17) & 0x3ff) != v1 >> 22) {
        return 1;
    }
    v5 = v3->f0x30_32;
    if ((v4 & v5) != v5) {
        return 1;
    }
    v6 = (void *)v3->f0x0_64;
    if (v6 == NULL) {
        v7 = 1;
    } else if (*(uint8_t *)(((char *)(v6)) + (uint32_t)v2 * v3->f0x8_32 + 48) != 2) {
        v7 = 1;
    } else if (*(uint8_t *)(((char *)(sub_14198efc0(v1))) + 250) != 0) {
        v7 = 1;
    } else {
        v7 = *(uint8_t *)(this->f0x10_64 + 250) != 0;
    }
    return v7;
}

void sub_1449dfe10(struct class_1466bde30 *a1)
{
    struct s_1449dfe10_32 *v1;
    uint64_t v2;
    void *v3;
    struct s_142d55300_1 *v4;
    uint128_t v5, v6, v7, v8, v9, v10, v11;
    uint32_t v12;
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint8_t local_178[305];

    v1 = (struct s_1449dfe10_32 *)a1->f0x10_64;
    v2 = ((uint64_t)(sub_144dc4490(v1->f0x9c_32)));
    if (v2 != 0) {
        if (sub_14198efc0(a1->f0x1f0_32) != 0) {
            v3 = (void *)(v2 + 32);
            sub_144dc42f0(v3, ((struct s_1400016d0_33 *)(sub_14198efc0(a1->f0x1f0_32))), 10, 0, 1);
        }
    }
    v4 = (struct s_142d55300_1 *)sub_14198efc0(a1->f0x1f0_32);
    local_1a8 = *(uint128_t *)(((char *)((void *)v1)) + 112);
    sub_144dc3790(&local_1a8, &local_188);
    local_1b8 = *(uint128_t *)(((char *)((void *)v4)) + 112);
    sub_144dc3790(&local_1b8, &local_198);
    v5 = *(uint128_t *)(((char *)((void *)v1)) + 64);
    v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v9 = rsqrtps(v8);
    v10 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v_fsub32x4(local_198, local_188), v5), v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v9, v9), v8), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v9, v9)), 0, 0, 1, 2, 7);
    v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    a1->f0x256_8 = (v_fcmp_uge32x4(0, v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
    ((struct class_1465c1168 *)((struct class_1465c1168 *)local_178))->ctor();
    *(ptr_u *)local_178 = (void *)&g_146714218;
    v12 = a1->f0x140_32;
    *(uint128_t *)&local_178[48] = 0;
    *(uint32_u *)&local_178[64] = v12;
    *(uint32_u *)&local_178[88] = 0;
    *(uint128_u *)&local_178[72] = 0;
    *(uint32_u *)&local_178[92] = a1->f0x15c_32;
    *(uint32_u *)&local_178[96] = 0;
    *(uint8_t *)&local_178[100] = 0;
    *(uint128_t *)&local_178[112] = 0;
    *(uint128_t *)&local_178[128] = *(uint128_t *)(((char *)((void *)a1)) + 384);
    *(uint128_t *)&local_178[144] = 0;
    *(uint8_t *)&local_178[160] = a1->f0x1a0_8;
    *(uint128_u *)&local_178[168] = 0;
    *(uint8_t *)&local_178[184] = a1->f0x1b8_8;
    *(uint32_u *)&local_178[208] = 0;
    *(uint128_t *)&local_178[192] = 0;
    *(uint32_u *)&local_178[212] = a1->f0x1d4_32;
    *(uint32_u *)&local_178[216] = 0;
    *(uint8_t *)&local_178[220] = 0;
    *(uint128_t *)&local_178[224] = 0;
    *(uint32_u *)&local_178[240] = a1->f0x1f0_32;
    *(uint32_u *)&local_178[244] = a1->f0x1f4_32;
    *(uint128_t *)&local_178[256] = 0;
    *(uint128_t *)&local_178[272] = *(uint128_t *)(((char *)((void *)a1)) + 528);
    *(uint128_t *)&local_178[288] = 0;
    *(uint8_t *)&local_178[304] = a1->f0x230_8;
    if (!((v12 >> 18) & 1)) {
        *(uint32_u *)&local_178[64] = v12 | 0x40000;
    }
    *(uint32_u *)&local_178[92] = 0;
    sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(sub_1402fa380(v1->f0xfa_8, ((struct s_140fdecc0_1 *)(local_178)), 2))), 0);
    sub_142d55300(v1, v4);
    return;
}

void sub_1449e00a0(struct class_1466bde30 *a1)
{
    void *v1;
    struct s_1449e00a0_33 *v2;
    uint128_t v3, v4, v5, v6, v7, v8, v10, v11, v14;
    struct s_1449e00a0_32 *v9;
    float v12, v13;
    uint128_t local_58;
    uint128_t local_48;
    uint8_t local_38[24];

    sub_1449e0290(((struct s_1400016d0_33 *)(a1->f0x10_64)), a1->f0x1f0_32, ((struct s_140014c20_0 *)(local_38)));
    if (a1->f0x68_32 == 0) {
        v1 = NULL;
    } else {
        v1 = (void *)a1->f0x20_64;
    }
    sub_1452fe170(v1, local_38);
    if ((a1->f0x254_8 & 1) == 0) {
        sub_1449e0550(a1); return;
    }
    if (__builtin_expect(!!(*(uint32_u *)&g_14abbef40 - a1->f0x258_32 > 3000), 0)) {
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 3); return;
    }
    v2 = (struct s_1449e00a0_33 *)sub_14198efc0(a1->f0x1f0_32);
    sub_144e40a00(((struct class_14653e240 *)(sub_1450bb780(v2->f0x9c_32))), &local_58);
    if (a1->f0x25c_8 == 0) {
        sub_143867f90(v2->f0x9c_32);
        a1->f0x25c_8 = 1;
    }
    if ((a1->f0x254_8 & 4) == 0) {
        VCALL(v2, 142)(v2, &local_48, 0);
        v3 = local_58;
        v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
        v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
        v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
        v7 = rsqrtps(v6);
        v8 = v_fmul32x4(v_fmul32x4(v3, local_48), v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v7, v7), v6), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v7, v7));
        if (0.95f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7)))) {
            v9 = (struct s_1449e00a0_32 *)a1->f0x10_64;
            a1->f0x254_8 = a1->f0x254_8 | 4;
            sub_142d55480(v9->f0x9c_32);
        }
        if ((a1->f0x254_8 & 4) == 0) {
            return;
        }
    }
    v10 = local_58;
    v11 = v_fmul32x4(v10, v10);
    v12 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7)));
    v13 = as_f32(rsqrtss(as_u32(v12)));
    v14 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v12), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v13 * v13 * v12, -0.5f, 0.5f), v13, v13) * v12), 0, 32);
    sub_1453e5ef0(v1, insert128(v14, as_u32(f32_min_x86(as_f32((uint32_t)v14) * 0.8f, 5.0f)), 0, 32));
    return;
}

void sub_1449e0270(struct s_1449e0270_0 *a1, uint8_t a2)
{
    if ((~a2 & 5) != 0) {
        sub_142d55470(a1->f0x9c_32); return;
    }
    return;
}

void sub_1449e0290(struct s_1449e0290_0 *a1, uint32_t a2, struct s_1449e0290_2 *a3)
{
    struct s_1449e0290_32 *v1;
    struct s_1452eb880_0 *v2;
    struct s_14553f3e0_0 *v3;
    struct s_14553f3e0_0 *v4;
    uint128_t v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v19, v21, v22, v23, v24, v25, v26;
    float v17, v18, v20;
    uint8_t local_e8[16];
    uint8_t local_cc[4];
    uint8_t local_c8[12];
    uint8_t local_b8[16];
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;

    v1 = (struct s_1449e0290_32 *)sub_14198efc0(a2);
    v2 = (struct s_1452eb880_0 *)sub_14515d910(v1->f0x9c_32);
    v3 = (struct s_14553f3e0_0 *)sub_1452eb880(v2, 33);
    v4 = (struct s_14553f3e0_0 *)sub_1452eb880(v2, 32);
    sub_14553f3e0(v3, &local_88);
    sub_14553f3e0(v4, &local_98);
    v5 = local_98;
    v6 = v_fmuladd32x4(v_fsub32x4(local_88, v5), u128(0x3f0000003f000000, 0x3f0000003f000000), v5);
    VCALL(v1, 138)(v1, &local_a8, 1);
    VCALL(v1, 142)(v1, local_b8, 0);
    v7 = local_a8;
    v8 = v_fmul32x4(v_fsub32x4(v6, v7), (uint128_t)*(uint64_u *)local_b8);
    v9 = (uint128_t)as_u32(f32_min_x86(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7))), 1.0f));
    v10 = v_fmuladd32x4(v_shuffle32x4(v9, v9, 0, 0, 0, 0), *(uint128_u *)local_b8, v7);
    *(uint128_t *)a3 = v10;
    sub_144e40a00(((struct class_14653e240 *)(sub_1450bb780(a1->f0x9c_32))), local_e8);
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)local_e8)) & 7) != 0) {
        sub_144fe3300(v1, local_c8, local_cc);
        v12 = *(uint32_u *)&local_e8[4];
        v11 = *(uint128_t *)local_e8;
        v13 = v_fmul32x4(v11, v11);
        v14 = v_shuffle32x4(v13, 0, 0, 1, 2, 7);
        v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
        v16 = v_shuffle32x4(v_shuffle32x4(v12, (uint128_t)*(uint32_u *)local_e8 ^ u128(0x8000000080000000, 0x8000000080000000), 0, 4, 1, 5), v12, 0, 1, 5, 4);
        v17 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7)));
        v18 = as_f32(rsqrtss(as_u32(v17)));
        v19 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
        v20 = f32_fma(as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v17) & as_u32(f32_fma(f32_fma(v18 * v18 * v17, -0.5f, 0.5f), v18, v18) * v17)), 0.05f, -1.0f);
        v21 = rsqrtps(v19);
        v22 = v_shuffle32x4(v_fmul32x4(v16, v16), 0, 0, 1, 2, 7);
        v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
        v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
        v25 = rsqrtps(v24);
        v26 = (uint128_t)as_u32(as_f32((uint32_t)~(int32_t)-(int32_t)(v20 < 0.0f) & as_u32(f32_min_x86(1.0f, v20))) * *(float_u *)local_c8);
        *(uint128_t *)a3 = v_fmuladd32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v25, v25), v24), u128(0x3f0000003f000000, 0x3f0000003f000000)), v25, v25), v16), v_shuffle32x4(v26, v26, 0, 0, 0, 0), v_fmuladd32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v21, v21), v19), u128(0x3f0000003f000000, 0x3f0000003f000000)), v21, v21), v_fmul32x4(v11, u128(0x4040000040400000, 0x4040000040400000)), v10));
    }
    VCALL(a1, 138)(a1, local_c8, 0);
    a3->f0x8_32 = *(uint32_u *)&local_c8[8];
    return;
}

void sub_1449e0550(struct class_1466bde30 *a1)
{
    uint64_t v1;

    if ((a1->f0x254_8 & 1) == 0) {
        v1 = ((uint64_t)(sub_14198efc0(a1->f0x1f0_32)));
        if ((uint8_t)sub_142e46750(((struct s_1400016d0_33 *)(a1->f0x10_64)), v1) != 0) {
            a1->f0x254_8 = a1->f0x254_8 | 1;
            a1->f0x258_32 = *(uint32_u *)&g_14abbef40;
        }
    }
    return;
}

void sub_1449e05a0(uint32_t a1, void *a2)
{
    struct s_141a7d130_1 *v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10;
    uint8_t local_88[16];
    uint128_t local_78;
    uint128_t local_68;
    uint8_t local_58[16];

    v1 = (struct s_141a7d130_1 *)sub_140177fa0(a1);
    sub_141a7d130(local_58, v1);
    sub_144fe3470(local_88, v1, 1);
    v2 = *(uint128_t *)local_58;
    v3 = v_fmul32x4((uint128_t)*(uint64_u *)local_88, (uint128_t)*(uint64_u *)local_58);
    if (__builtin_expect(!!(0.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7)))), 0)) {
        v2 = v2 ^ u128(0x8000000080000000, 0x8000000080000000);
    }
    v4 = *(uint128_t *)local_88;
    v5 = v_fmul32x4(v4, v4);
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v7 = (uint32_t)v6;
    v8 = v_shuffle32x4(v7, v7, 0, 0, 0, 0);
    v9 = rsqrtps(v8);
    local_78 = *(uint128_t *)(((char *)((void *)v1)) + 112);
    sub_144dc3790(&local_78, &local_68);
    v10 = (uint32_t)v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v8) & (uint32_t)v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v9, v9), v8), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v9, v9), v6);
    *(uint128_t *)a2 = v_fmuladd32x4(v2, v_shuffle32x4(v10, v10, 0, 0, 0, 0), local_68);
    return;
}

uint64_t sub_1449e06a0(struct class_1466a8e70 *a1, struct s_1449e06a0_1 *a2)
{
    void *v1, *v8;
    struct s_1449e06a0_32 *v2;
    uint64_t v3, v5, v7, v35, v37, v48;
    uint8_t v4, v6, v19, v32, v39;
    uint128_t v9, v10, v11, v12, v18, v21, v22, v23, v26, v27, v28, v30, v38, v40, v41, v42, v43, v44,
        v45, v46;
    float v13, v14, v15, v17, v24, v25, v31, v33, v34;
    bool v16, v29, v36;
    int32_t v20;
    uint16_t v47;
    uint32_t local_144;
    uint8_t local_140[4];
    uint32_t local_13c;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint64_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;

    if (a1->f0x68_32 == 0) {
        v1 = NULL;
    } else {
        v1 = (void *)a1->f0x20_64;
    }
    v2 = (struct s_1449e06a0_32 *)sub_140177fa0(a1->f0x1f0_32);
    v3 = sub_141a80f70(a1);
    if (__builtin_expect(!!((uint8_t)v3 == 0), 1)) {
        if (v2 != NULL && a1->f0x8f0_16 != 0) {
            if (__builtin_expect(!!(v2->f0x30_8 == 2), 1)) {
                return 6;
            }
        }
        if (1.0f >= a1->f0xd4_f32) {
            return 5;
        }
        sub_141a7e3a0(a1);
    }
    v4 = a1->f0x8fc_16;
    if ((uint8_t)sub_141a7f240(a1, a2) == 0) {
        v5 = sub_141a7e380(a2);
        if ((uint8_t)v5 == 0) {
            v6 = (a1->f0x90e_8 >> 3) & ((v4 & 3) == 0);
        } else {
            v6 = 0;
        }
        local_144 = ((uint64_t)(uint32_t)v3 & 0xffffffffffffff00) | ((uint8_t)v3 | v6);
    } else {
        local_144 = 0;
    }
    v7 = sub_141a7eec0(a1);
    VCALL(a2, 138)(a2, &local_f8, 0);
    v8 = ((char *)((void *)v2)) + 112;
    local_d8 = *(uint128_t *)v8;
    sub_144dc3790(&local_d8, &local_c8);
    v9 = v_fsub32x4(local_f8, local_c8);
    sub_141a7d130(&local_108, v2);
    VCALL(a2, 142)(a2, &local_118, 0);
    local_e8 = *(uint128_t *)v8;
    sub_144dc3790(&local_e8, &local_128);
    v10 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
    v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
    v13 = as_f32(rsqrtss((uint32_t)v12));
    v14 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v12)), 0, 32) & insert128(v12, as_u32(f32_fma(f32_fma(v13 * v13 * as_f32((uint32_t)v12), -0.5f, 0.5f), v13, v13) * as_f32((uint32_t)v12)), 0, 32)));
    v15 = *(float_u *)&g_149fefc20;
    v16 = (v4 & 3) == 0;
    if (v16) {
        v17 = v15;
    } else {
        v17 = v15 + v15;
    }
    v18 = local_f8;
    v19 = v14 > v17;
    if (__builtin_expect(!!(!v16 && v14 > v17 && a1->f0x638_32 != 0), 1)) {
        v20 = a1->f0x634_32;
        v21 = v_fsub32x4(v18, *(uint128_u *)(((char *)((void *)a1)) + ((int64_t)(int32_t)(v20 != 29 ? v20 + 1 : 0) << 5) + 624));
        v22 = v_shuffle32x4(v_fmul32x4(v21, v21), 0, 0, 1, 2, 7);
        v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
        v24 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7)));
        v25 = as_f32(rsqrtss(as_u32(v24)));
        v19 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v24) & as_u32(f32_fma(f32_fma(v25 * v25 * v24, -0.5f, 0.5f), v25, v25) * v24)) > 10.0f;
    }
    v26 = local_128;
    v27 = local_118;
    v28 = local_108;
    v29 = v1 == NULL;
    if (v29) {
        sub_1452fe1d0(((struct class_1463ca1c0 *)(a1)), &local_138);
    } else {
        local_138 = *(uint128_t *)(((char *)(v1)) + 528);
    }
    ((void (*)(FD_ANYARGS))sub_1449e0c10)(a2, &local_138, __noarg,   &v30);
    v31 = *(float_u *)&g_149fefc1c;
    v32 = 0.0f > as_f32((uint32_t)v30);
    v33 = (float)(int32_t)a1->f0x8cc_32 * 0.16666667f;
    v34 = f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v33 < 0.0f) & as_u32(f32_min_x86(1.0f, v33))), 7.0f - v31, v31);
    v35 = sub_14581a1d0(v2, a2, ((struct s_141a81160_2 *)(((char *)((void *)a1)) + 592)), &local_13c, ((uint64_t)(local_140)));
    v36 = as_f32(local_13c) > v34;
    v37 = sub_1449d7fd0(((struct s_1400016d0_33 *)(a1->f0x10_64)));
    if (!v29) {
        v38 = v_fsub32x4(v26, v18);
        v39 = local_144;
        v40 = v_shuffle32x4(v_fmul32x4(v38, v38), 0, 0, 1, 2, 7);
        v41 = v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7));
        v42 = v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7));
        v43 = rsqrtps(v42);
        v44 = (uint64_t)v27;
        v45 = v_fmul32x4(v_shuffle64x2(v28, v28, 0, 0), v_shuffle64x2(v44, v44, 0, 0));
        v46 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v43, v43), v42), u128(0x3f0000003f000000, 0x3f0000003f000000)), v43, v43), v_fmul32x4(v27, v38));
        if ((((((uint8_t)v7 | v39) ^ 1) | ((uint8_t)v37 | v32 | ((uint8_t)v35 & v36) | v19) | (uint8_t)(v_fcmp_olt32x4(v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7)), 0xbe84816f) | v_fcmp_olt32x4(v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7)), 0x3f000000)) | v39) & 1) == 0) {
            v47 = a1->f0xca_16;
            if (((uint8_t)v47 & 1) == 0) {
                if (((uint32_t)a1->f0x8fc_16 & 0x1004) == 0) {
                    v48 = (uint64_t)(uint8_t)sub_141a7f2a0(a1, a2) * 3 + 5;
                    return v48;
                }
                a1->f0xca_16 = v47 | 2;
                return 7;
            }
        }
    }
    if (__builtin_expect(!!((uint8_t)sub_141a7f680(a1) != 0), 0)) {
        return 10;
    }
    if ((a1->f0x8fc_8 & 3) != 0) {
        return 4;
    }
    if ((uint8_t)sub_141a7e770(a1) == 0) {
        return 1;
    }
    v48 = (uint32_t)(uint8_t)sub_141a80ae0(a1) | 2;
    return v48;
}

void sub_1449e0b70(struct s_1449e0b70_0 *a1, void *a2)
{
    uint64_t r8;
    uint128_t v1;
    struct s_1451b12d0_0 *v2;
    struct s_1449e0b70_32 *v3;
    float v4;

    ((void (*)(FD_ANYARGS))sub_1449e0c10)(a1, a2, r8,   &v1);
    v2 = (struct s_1451b12d0_0 *)sub_144fe37f0(a1->f0x9c_32);
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        v3 = (struct s_1449e0b70_32 *)sub_1451b12d0(v2);
        if (v3 != NULL) {
            v4 = f32_fma(as_f32((uint32_t)v1), 1.3f, 8.0f);
            if (!(v4 > as_f32((uint32_t)sub_14515d830(v3->f0x1c_32, v3->f0x20_32, 1)))) {
                sub_1451b7a00(v3, v4, 1); return;
            }
        }
    }
    return;
}

void sub_1449e0c10(void *a1, void *a2, uint64_t a3)
{
    uint128_t v1;
    uint128_t local_78;
    uint8_t local_68[16];
    uint128_t local_58;
    uint8_t local_48[16];
    uint128_t local_38;

    VCALL(a1, 138)(a1, &local_38, 1);
    VCALL(a1, 138)(a1, local_68, 0);
    local_58 = *(uint128_t *)a2;
    v1 = local_38;
    local_78 = v1;
    sub_1451c1310(local_48, &local_78, local_68, &local_58);
    return;
}
