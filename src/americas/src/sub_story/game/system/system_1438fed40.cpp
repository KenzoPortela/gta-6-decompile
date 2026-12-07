#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1438fed40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_1400044d0.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_140032130.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/audio/audio_140048710.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/system/system_14005b720.h"
#include "americas/src/sub_story/game/physics/physics_140066ad0.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/audio/audio_140092640.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1370.h"
#include "americas/src/sub_story/game/physics/physics_1400c2400.h"
#include "americas/src/sub_story/game/physics/physics_1400f2140.h"
#include "americas/src/sub_story/game/physics/physics_140104a00.h"
#include "americas/src/sub_story/game/physics/physics_140112f90.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/physics/physics_14017dc60.h"
#include "americas/src/sub_story/game/renderer/renderer_140188910.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/physics/physics_1401edba0.h"
#include "americas/src/sub_story/game/peds/peds_140233970.h"
#include "americas/src/sub_story/game/peds/peds_140237250.h"
#include "americas/src/sub_story/game/peds/peds_140238170.h"
#include "americas/src/sub_story/game/physics/physics_14026e6c0.h"
#include "americas/src/sub_story/game/network/network_1402897c0.h"
#include "americas/src/sub_story/game/physics/physics_140299f30.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/peds/peds_1402e0b20.h"
#include "americas/src/sub_story/game/scene/scene_14031a940.h"
#include "americas/src/sub_story/game/physics/physics_1403365c0.h"
#include "americas/src/sub_story/game/streaming/streaming_1404610f0.h"
#include "americas/src/sub_story/game/scene/scene_14052a0c0.h"
#include "americas/src/sub_story/game/script/script_1407e7e40.h"
#include "americas/src/sub_story/game/scene/scene_14095e9b0.h"
#include "americas/src/sub_story/game/scene/scene_140a7c5b0.h"
#include "americas/src/sub_story/game/physics/physics_140db7a80.h"
#include "americas/src/sub_story/game/peds/peds_1411cd990.h"
#include "americas/src/sub_story/game/scene/scene_141326ec0.h"
#include "americas/src/sub_story/game/system/system_141e92620.h"
#include "americas/src/sub_story/game/network/network_142704250.h"
#include "americas/src/sub_story/game/network/network_1427042f0.h"
#include "americas/src/sub_story/game/scene/scene_1438efe10.h"
#include "americas/src/sub_story/game/audio/audio_1443a4210.h"
#include "americas/src/sub_story/game/audio/audio_1443b0230.h"
#include "americas/src/sub_story/game/physics/physics_144446180.h"
#include "americas/src/sub_story/game/physics/physics_144446250.h"
#include "americas/src/sub_story/game/physics/physics_1444465e0.h"
#include "americas/src/sub_story/game/physics/physics_1444467c0.h"
#include "americas/src/sub_story/game/physics/physics_144446b90.h"
#include "americas/src/sub_story/game/physics/physics_144d01970.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/scene/scene_144dd11e0.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/system/system_144dece80.h"
#include "americas/src/sub_story/game/scene/scene_144efcdd0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/peds/peds_144faf080.h"
#include "americas/src/sub_story/game/physics/physics_145034e00.h"
#include "americas/src/sub_story/game/task/ai_1450bc1b0.h"
#include "americas/src/sub_story/game/physics/physics_14518c6d0.h"
#include "americas/src/sub_story/game/scene/scene_1451f20f0.h"
#include "americas/src/sub_story/game/scene/scene_1451f5410.h"
#include "americas/src/sub_story/game/scene/scene_1451fcd90.h"
#include "americas/src/sub_story/game/scene/scene_1451fcdb0.h"
#include "americas/src/sub_story/game/scene/scene_145213f90.h"
#include "americas/src/sub_story/game/animation/animation_145218c30.h"
#include "americas/src/sub_story/game/camera/camera_14529f910.h"
#include "americas/src/sub_story/game/scene/scene_1452b3070.h"
#include "americas/src/sub_story/game/scene/scene_1453511f0.h"
#include "americas/src/sub_story/game/peds/peds_1453b4300.h"
#include "americas/src/sub_story/game/scene/scene_14542c750.h"
#include "americas/src/sub_story/game/scene/PropMaterial.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

uint64_t sub_1438fed40(void *a1, void *a2, uint32_t a3, void *a4, uint64_t a5)
{
    void *v1, *v3, *v11;
    uint64_t v2, v5, v10, v34;
    uint128_t v4, v6, v7, v8, v9, v12, v14, v15, v16, v20, v21, v22, v23, v24, v25, v26, v27, v28, v31,
        v32, v33, v35, v37, v38, v39, v43, v44, v46;
    int32_t v13, v36;
    float v17, v29, v30, v40, v45, v49, v50, v51;
    uint8_t v18, v41, v47;
    bool v19, v42, v48;
    uint8_t local_17c[20];
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint8_t local_e8[16];
    uint8_t local_d8[16];
    uint8_t local_c8[16];

    v1 = (void *)a5;
    v2 = a3;
    v3 = ((char *)(a1)) + 1840;
    *(ptr_u *)&local_17c[4] = a2;
    v4 = *(uint128_t *)v1;
    v5 = (uint64_t)a1 + 1792;
    *(uint64_u *)&local_17c[12] = v5;
    v6 = *(uint64_u *)a2;
    *(uint128_t *)a2 = v4;
    *(uint64_u *)a2 = v_select32x4(v_fcmp_olt32x4(v6, u128(0xbf990624bf156042, 0xbf990624bf156042)), u128(0xbf990624bf156042, 0xbf990624bf156042), v_fmin_x86_32x4(0x3f9906243f156042, v6));
    v7 = *(uint128_t *)a4;
    v8 = *(uint128_t *)a2;
    v9 = v_fsub32x4(v8, v7);
    v10 = 0;
    v11 = v3;
    v12 = 0x4479c000;
    v13 = 0xffffffff;
    do {
        if (v2 == v10) goto continue_b8;
        if (*(uint8_t *)(((char *)(v11)) + 56) == 0) goto continue_b8;
        v14 = v_shuffle32x4(v_fmul32x4(v9, v_fsub32x4(*(uint128_t *)v11, v7)), 0, 0, 1, 2, 7);
        v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
        if (0.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7)))) goto continue_b8;
        *(uint32_u *)local_17c = 0xbf800000;
        local_f8 = 0;
        v16 = *(uint128_t *)v11;
        local_118 = v9;
        local_108 = v16;
        local_128 = *(uint128_t *)a4;
        v5 = sub_1438ff260(&local_128, &local_118, &local_108, &local_f8, 0x3d116873, ((uint64_t)(local_17c)), ((uint64_t)(local_c8)), ((uint64_t)(local_d8)), ((uint64_t)(local_e8)));
        if ((uint8_t)v5 == 0) goto continue_b8;
        v17 = *(float_u *)local_17c;
        v18 = v17 >= 0.0f;
        v5 = (v5 & 0xffffffffffffff00) | v18;
        v19 = ((uint8_t)((uint32_t)v_fcmp_olt32x4((uint128_t)as_u32(v17), v12) & (uint32_t)v_fcmp_olt32x4((uint128_t)as_u32(v17), 0x3f800000)) & v18) != 0;
        if (__builtin_expect(!!(v19), 0)) {
            v12 = (uint128_t)as_u32(v17);
        }
        v13 = v19 ? (uint32_t)v10 : v13;
    continue_b8:
        v10 = v10 + 1;
        v11 = ((char *)(v11)) + 128;
    } while (v10 != 16);
    if (v13 == -1) {
        return v5;
    }
    v20 = *(uint128_t *)(*(uint64_u *)&local_17c[12] + ((int64_t)(int32_t)v13 << 7) + 48);
    v5 = *(uint64_u *)&local_17c[4];
    v21 = v_fsub32x4(v20, v8);
    v22 = v_shuffle32x4(v_fsub32x4(v8, v20), 0, 0, 1, 6, 3);
    v23 = v_shuffle32x4(v_fmul32x4(v21, v21), 0, 0, 1, 2, 7);
    v24 = v_shuffle32x4(v_fmul32x4(v22, v22), 0, 0, 1, 2, 7);
    v25 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
    v26 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
    v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
    v28 = rsqrtps(v27);
    v29 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7)));
    v30 = as_f32(rsqrtss(as_u32(v29)));
    v31 = (uint128_t)as_u32(0.071f - as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v29) & as_u32(f32_fma(f32_fma(v30 * v30 * v29, -0.5f, 0.5f), v30, v30) * v29)));
    v32 = v_fmuladd32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v27) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v28, v28), v27), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v28, v28), v22), v_shuffle32x4(v31, v31, 0, 0, 0, 0), v8);
    v33 = v_fsub32x4(v32, v7);
    *(uint128_t *)v5 = v32;
    v34 = 0;
    v35 = 0x4479c000;
    v36 = 0xffffffff;
    do {
        if (v2 == v34) goto continue_b19;
        if (*(uint8_t *)(((char *)(v3)) + 56) == 0 || v13 == v34) goto continue_b19;
        v37 = v_shuffle32x4(v_fmul32x4(v33, v_fsub32x4(*(uint128_t *)v3, v7)), 0, 0, 1, 2, 7);
        v38 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
        if (0.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7)))) goto continue_b19;
        *(uint32_u *)local_17c = 0xbf800000;
        local_138 = 0;
        v39 = *(uint128_t *)v3;
        local_158 = v33;
        local_148 = v39;
        local_168 = *(uint128_t *)a4;
        v5 = sub_1438ff260(&local_168, &local_158, &local_148, &local_138, 0x3d116873, ((uint64_t)(local_17c)), ((uint64_t)(local_c8)), ((uint64_t)(local_d8)), ((uint64_t)(local_e8)));
        if ((uint8_t)v5 == 0) goto continue_b19;
        v40 = *(float_u *)local_17c;
        v41 = v40 >= 0.0f;
        v5 = (v5 & 0xffffffffffffff00) | v41;
        v42 = ((uint8_t)((uint32_t)v_fcmp_olt32x4((uint128_t)as_u32(v40), v35) & (uint32_t)v_fcmp_olt32x4((uint128_t)as_u32(v40), 0x3f800000)) & v41) != 0;
        v36 = v42 ? (uint32_t)v34 : v36;
        if (__builtin_expect(!!(v42), 0)) {
            v35 = (uint128_t)as_u32(v40);
        }
    continue_b19:
        v34 = v34 + 1;
        v3 = ((char *)(v3)) + 128;
    } while (v34 != 16);
    v43 = v32 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v44 = v7 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    if (__builtin_expect(!!(as_f32((uint32_t)v43) > 0.5835f), 1)) {
        v45 = (0.5835f - as_f32((uint32_t)v44)) / (as_f32((uint32_t)v43) - as_f32((uint32_t)v44));
        v46 = insert128(0x3f156042, as_u32(v45), 0, 32);
        v47 = v45 >= 0.0f;
        v5 = (v5 & 0xffffffffffffff00) | v47;
        v48 = ((uint8_t)((uint32_t)v_fcmp_olt32x4(v46, v35) & (uint32_t)v_fcmp_olt32x4(v46, 0x3f800000)) & v47) != 0;
        v36 = v48 ? 0xfffffffe : v36;
        if (!v48) {
            v46 = v35;
        }
        v35 = v46;
    }
    v49 = as_f32((uint32_t)v_shuffle32x4(v43, v43, 1, 1, 3, 3));
    if (v49 > 1.1954999f) {
        v50 = as_f32((uint32_t)v_shuffle32x4(v44, v44, 1, 1, 3, 3));
        v51 = (1.1954999f - v50) / (v49 - v50);
        if (1.0f > v51 && v51 >= 0.0f && as_f32((uint32_t)v35) > v51) {
            v5 = *(uint64_u *)&local_17c[4];
            *(uint128_t *)v5 = v_fmuladd32x4(v_shuffle32x4((uint128_t)as_u32(v51), (uint128_t)as_u32(v51), 0, 0, 0, 0), v33, v7);
            return v5;
        }
    }
    if (v36 != -1) {
        v51 = as_f32((uint32_t)v35);
        v5 = *(uint64_u *)&local_17c[4];
        *(uint128_t *)v5 = v_fmuladd32x4(v_shuffle32x4((uint128_t)as_u32(v51), (uint128_t)as_u32(v51), 0, 0, 0, 0), v33, v7);
    }
    return v5;
}

int8_t sub_1438ff260(void *a1, void *a2, void *a3, void *a4, uint32_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9)
{
    void *v1, *v2, *v3, *v4;
    float v5, v7, v11, v19, v22, v23, v25;
    uint128_t v6, v8, v9, v10, v12, v13, v14, v15, v16, v17, v18, v20, v21, v24, v26, v27, v28, v29, v30,
        v31, v32, v33, v34;

    v1 = (void *)a9;
    v2 = (void *)a6;
    v3 = (void *)a7;
    v4 = (void *)a8;
    v5 = as_f32(a5);
    v6 = v_fsub32x4(*(uint128_t *)a1, *(uint128_u *)a3);
    v7 = v5 + v5;
    v8 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
    v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    v11 = f32_fma(-v7, v7, as_f32((uint32_t)v10));
    if (0.0f >= v11) {
        v12 = rsqrtps(v10);
        *(uint32_u *)v2 = 0;
        v13 = v_shuffle32x4((uint128_t)as_u32(v5), (uint128_t)as_u32(v5), 0, 0, 0, 0);
        v14 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v10), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v12, v12), v10), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v12, v12), v6), 0x3f800000);
        *(uint128_t *)v3 = v14;
        *(uint128_t *)v4 = v_fmuladd32x4(v_fneg32x4(v13), v14, *(uint128_u *)a1);
        v15 = v_fmuladd32x4(v13, *(uint128_t *)v3, *(uint128_u *)a3);
    } else {
        v16 = v_fsub32x4(*(uint128_t *)a2, *(uint128_u *)a4);
        v17 = v_shuffle32x4(v_fmul32x4(v16, v16), 0, 0, 1, 2, 7);
        v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
        v19 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7)));
        if (1e-6f >= v19) {
            return 0;
        }
        v20 = v_shuffle32x4(v_fmul32x4(v16, v6), 0, 0, 1, 2, 7);
        v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
        v22 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7)));
        if (v22 >= 0.0f) {
            return 0;
        }
        v23 = f32_fma(-v19, v11, v22 * v22);
        if (0.0f > v23) {
            return 0;
        }
        v24 = v_shuffle32x4((uint128_t)as_u32(v5), (uint128_t)as_u32(v5), 0, 0, 0, 0);
        v25 = as_f32(as_u32(f32_sqrt(v23) + v22) ^ 0x80000000) / v19;
        *(float_u *)v2 = v25;
        v26 = v_shuffle32x4((uint128_t)as_u32(v25), (uint128_t)as_u32(v25), 0, 0, 0, 0);
        v27 = v_fmuladd32x4(v26, *(uint128_t *)a2, *(uint128_u *)a1);
        v28 = v_fmuladd32x4(v26, *(uint128_t *)a4, *(uint128_u *)a3);
        v29 = v_fsub32x4(v27, v28);
        v30 = v_shuffle32x4(v_fmul32x4(v29, v29), 0, 0, 1, 2, 7);
        v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
        v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
        v33 = rsqrtps(v32);
        v34 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v32), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v33, v33), v32), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v33, v33), v29), 0x3f800000);
        *(uint128_t *)v3 = v34;
        *(uint128_t *)v4 = v_fmuladd32x4(v_fneg32x4(v24), v34, v27);
        v15 = v_fmuladd32x4(v24, *(uint128_u *)v3, v28);
    }
    *(uint128_t *)v1 = v15;
    return 1;
}

int8_t sub_1438ff450(struct s_1438ff450_0 *a1, uint32_t a2, struct s_1438ff450_2 *a3)
{
    uint32_t v1, v3;
    uint128_t v2, v4;
    float v5, v6;

    if (a2 == 0) {
        if ((uint8_t)sub_1438ff510(a3->f0x0_32, a3->f0x4_32) != 0) {
            v1 = *(uint32_u *)&g_14abbef44;
            v2 = v_fsub32x4(*(uint128_t *)a3, *(uint128_u *)(((char *)((void *)a1)) + 1840));
            v3 = a1->f0xbd0d8_32;
            a1->f0xbd0d8_32 = v1;
            v4 = v_fmul32x4(v2, v2);
            v5 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7)));
            v6 = as_f32(rsqrtss(as_u32(v5)));
            return !(as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v5), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v6 * v6 * v5, -0.5f, 0.5f), v6, v6) * v5), 0, 32))) >= *(float_u *)(g_1461748d0 + ((uint64_t)(v3 == v1 - 1) << 2)));
        }
    } else {
        a1->f0xbd0d8_32 = 0xffffffff;
    }
    return 0;
}

int8_t sub_1438ff510(uint128_t a1, uint128_t a2)
{
    if (!(0.683f > f32_max_x86(as_f32((uint32_t)(a1 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)a1)))) {
        return 0;
    }
    return 1.293f > f32_max_x86(as_f32((uint32_t)(a2 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)a2));
}

void sub_1438ff550(struct s_1438ff550_0 *a1, int32_t a2, void *a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9;
    uint64_t v10;
    void *v11;
    v256_t v12, v13, v14;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint8_t local_b8[128];

    v1 = a1->f0xbd058_32;
    v2 = *(uint128_t *)(((char *)((void *)a1)) + 0xbd020);
    v3 = *(uint128_t *)(((char *)((void *)a1)) + 0xbd040);
    v4 = *(uint128_t *)(((char *)((void *)a1)) + 0xbd030);
    v5 = v_fsub32x4(v_shuffle32x4(v_shuffle32x4(v1, v1, 0, 0, 0, 0), *(uint128_u *)a3, 4, 5, 2, 3), *(uint128_u *)(((char *)((void *)a1)) + 0xbd050));
    v6 = v_shuffle32x4(v2, v3, 0, 4, 1, 5);
    v7 = v_shuffle32x4(v4, 0, 0, 4, 1, 5);
    v8 = (uint32_t)v5;
    v9 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v2, v3, 2, 6, 3, 7), v_shuffle32x4(v4, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v5, v5, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v6, v7, 2, 6, 3, 7), v_shuffle32x4(v5, v5, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v6, v7, 0, 4, 1, 5), v_shuffle32x4(v8, v8, 0, 0, 0, 0))));
    local_c8 = v9;
    if ((uint8_t)sub_1438ff450(((struct s_1438ff450_0 *)(a1)), (uint32_t)a2, ((struct s_140005030_32 *)(&local_c8))) == 0) {
        v10 = a2;
    } else {
        v10 = a2;
        local_d8 = v_shuffle32x4(v9, 0x3d116873, 0, 1, 4, 3);
        local_e8 = *(uint128_t *)(((char *)((void *)a1)) + (v10 << 7) + 1840);
        sub_1438fed40(a1, local_b8, (uint32_t)a2, &local_e8, ((uint64_t)(&local_d8)));
        v9 = *(uint128_t *)local_b8;
    }
    v11 = ((char *)((void *)a1)) + (v10 << 7);
    v12 = *(v256_u *)(((char *)(v11)) + 1824);
    v13 = *(v256_u *)(((char *)(v11)) + 1856);
    v14 = *(v256_u *)(((char *)(v11)) + 1888);
    *(v256_u *)local_b8 = *(v256_u *)(((char *)(v11)) + 1792);
    *(v256_u *)&local_b8[64] = v13;
    *(v256_u *)&local_b8[32] = v12;
    *(v256_u *)&local_b8[96] = v14;
    *(v256_u *)&local_b8[64] = v256(0, 0, 0, 0);
    *(uint128_t *)&local_b8[48] = v9;
    sub_1438ff6d0(a1, (uint32_t)a2, ((struct s_1400b1370_33 *)(local_b8)));
    sub_1438ff840(((struct s_1438ff840_0 *)(a1)), (__clobbered_rdx & 0xffffffffffffff00) | 1, (uint32_t)a2, __noarg); return;
}

void sub_1438ff6d0(void *a1, int32_t a2, struct s_1438ff6d0_2 *a3)
{
    v256_t v1, v2, v3, v10, v11, v12, v14;
    uint64_t v4;
    void *v5, *v6, *v7, *v8, *v9;
    int32_t v13;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    v1 = *(v256_u *)a3;
    v2 = *(v256_u *)(((char *)((void *)a3)) + 32);
    v3 = *(v256_u *)(((char *)((void *)a3)) + 64);
    v4 = a2;
    v5 = ((char *)(a1)) + (v4 << 7);
    v6 = ((char *)(v5)) + 1792;
    v7 = ((char *)(v5)) + 1888;
    *(v256_u *)v7 = *(v256_u *)(((char *)((void *)a3)) + 96);
    v8 = ((char *)(v5)) + 1856;
    *(v256_u *)v8 = v3;
    v9 = ((char *)(v5)) + 1824;
    *(v256_u *)v9 = v2;
    *(v256_u *)v6 = v1;
    if ((uint8_t)sub_1438ff510(a3->f0x30_32, a3->f0x34_32) == 0) {
        sub_143900000(a1, (uint32_t)a2);
        v10 = *(v256_u *)v6;
        v11 = *(v256_u *)v9;
        v12 = *(v256_u *)v8;
        v13 = *(uint32_u *)(((char *)(v5)) + 1892);
        *(v256_u *)(((char *)(v5)) + 3936) = *(v256_u *)v7;
        *(v256_u *)(((char *)(v5)) + 3904) = v12;
        *(v256_u *)(((char *)(v5)) + 3872) = v11;
        *(v256_u *)(((char *)(v5)) + 3840) = v10;
        if (v13 >= 0) {
            local_38 = u128(0x3f800000, 0x0);
            local_48 = *(uint128_t *)v8;
            local_58 = *(uint128_t *)(((char *)(v5)) + 1840);
            sub_143900020(((struct s_143900020_0 *)(((char *)(a1)) + v4 * 0xbb90 + 5888)), &local_58, &local_48, &local_38, 2, a2);
        }
    } else {
        *(uint32_u *)(((char *)(v5)) + 1848) = 0x3d116873;
        *(uint8_t *)(((char *)(v5)) + 1896) = 1;
        *(uint32_u *)(((char *)(v5)) + 1892) = 0xffffffff;
        v14 = *(v256_u *)v6;
        *(v256_u *)(((char *)(v5)) + 3904) = *(v256_u *)v8;
        *(v256_u *)(((char *)(v5)) + 3840) = v14;
        *(v256_u *)(((char *)(v5)) + 3936) = *(v256_u *)v7;
        *(v256_u *)(((char *)(v5)) + 3872) = *(v256_u *)v9;
    }
    return;
}

void sub_1438ff840(struct s_1438ff840_0 *a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    uint64_t v1, v3, v5, v8, v123;
    void *v2, *v4, *v6, *v7, *v9, *v10, *v11, *v12, *v13;
    uint128_t v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31,
        v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50,
        v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v66, v67, v68, v69, v70,
        v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85, v86, v87, v88, v90,
        v91, v92, v93, v94, v95, v96, v97, v98, v99, v100, v101, v102, v103, v104, v105, v106, v107, v108,
        v109, v110, v111, v112, v113, v114, v115, v116, v117, v118, v119, v120, v121, v122, v124;
    float v65;
    struct s_1402897c0_0 *v89;
    uint128_t local_108;
    uint8_t local_f8[48];

    v1 = (int32_t)a3;
    v2 = ((char *)((void *)a1)) + 1792;
    v3 = (uint64_t)a1 + (v1 << 4) + 1544;
    v4 = *(ptr_u *)v3;
    if (v4 == NULL) {
        *(uint8_t *)(((char *)(v2)) + (v1 << 7) + 104) = 0;
    } else {
        v5 = v1 << 7;
        v6 = ((char *)(v2)) + v5;
        v7 = ((char *)(v6)) + 48;
        local_108 = *(uint128_t *)v7;
        v8 = sub_1438fffe0(((struct s_1400044d0_16 *)(&local_108)));
        v9 = *(ptr_u *)v4;
        if ((uint8_t)v8 == 0) {
            VTCALL(v9, 40)(v4, 0, 1, 0);
            v10 = *(ptr_u *)v3;
            VCALL(v10, 60)(v10, 2, 1, 0);
        } else {
            VTCALL(v9, 41)(v4, 1, 1, 6);
            v11 = *(ptr_u *)v3;
            VCALL(v11, 60)(v11, 2, 0, 0);
            *(uint8_t *)(((char *)(v6)) + 104) = 0;
            *(v256_u *)(((char *)(v6)) + 64) = v256(0, 0, 0, 0);
        }
        if ((uint8_t)a2 == 0) {
            v12 = ((char *)((void *)a1)) + v5;
            v13 = ((char *)(v12)) + 3840;
            v14 = *(uint128_t *)v13;
            v15 = *(uint128_t *)(((char *)(v12)) + 3856);
            v16 = *(uint128_t *)(((char *)(v12)) + 3872);
            v17 = *(uint32_u *)(((char *)(v12)) + 3880);
            v18 = v_shuffle32x4(v17, v17, 0, 0, 0, 0);
            v19 = *(uint32_u *)(((char *)(v6)) + 40);
            v20 = v_shuffle32x4(v19, v19, 0, 0, 0, 0);
            v21 = *(uint128_t *)(((char *)(v12)) + 3888);
            v22 = v_shuffle32x4(v16, v_shuffle32x4(v14, v15, 0, 5, 2, 3), 4, 5, 2, 3);
            v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 2, 0, 5, 6), v_shuffle32x4(v22, v22, 1, 2, 4, 5));
            v24 = v_fadd32x4(v23, v_shuffle32x4(v22, v22, 0, 1, 6, 4));
            v25 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v22, v23), v24, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v26 = rsqrtps(v25);
            v27 = v_shuffle32x4(v_shuffle32x4(v15, v16, 4, 5, 2, 3), v14, 2, 0, 5, 4);
            v28 = v_shuffle32x4(v_shuffle32x4(v14, v15, 4, 5, 2, 3), v16, 0, 5, 2, 3);
            v29 = v_shuffle32x4(v28, v28, 1, 2, 4, 4);
            v30 = v_fadd32x4(v27, v29);
            v31 = v_fsub32x4(v27, v29);
            v32 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v26, v26), v25), u128(0x3f0000003f000000, 0x3f0000003f000000)), v26, v26), u128(0x3f0000003f000000, 0x3f0000003f000000));
            v33 = v_shuffle32x4(v30, v31, 4, 1, 2, 3);
            v34 = v_shuffle32x4(v30, v31, 0, 5, 2, 3);
            v35 = (uint32_t)v32;
            v36 = *(uint32_u *)v13;
            v37 = v_shuffle32x4(v36, v36, 0, 0, 0, 0);
            v38 = *(uint32_u *)(((char *)(v12)) + 3860);
            v39 = v_shuffle32x4(v38, v38, 0, 0, 0, 0);
            v40 = *(uint128_t *)(((char *)(v6)) + 32);
            v41 = *(uint128_t *)(((char *)(v6)) + 16);
            v42 = *(uint128_t *)v6;
            v43 = (uint32_t)v_fcmp_olt32x4(0, v24);
            v44 = v_select32x4(v_shuffle32x4(v43, v43, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v32, v32, 3, 3, 7, 7), v_shuffle32x4(v31, v25, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v39, v18) & v_fcmp_olt32x4(v37, v18), v_fmul32x4(v_shuffle32x4(v32, v32, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v30, v31, 1, 0, 6, 6), v25, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v37, v39), v_fmul32x4(v_shuffle32x4(v32, v32, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v34, v34, 1, 2), v25, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v33, v33, 0, 2, 5, 4), v25, 4, 1, 2, 3), v_shuffle32x4(v35, v35, 0, 0, 0, 0)))));
            v45 = v_shuffle32x4(v40, v_shuffle32x4(v42, v41, 0, 5, 2, 3), 4, 5, 2, 3);
            v46 = v_fadd32x4(v_shuffle32x4(v45, v45, 2, 0, 5, 6), v_shuffle32x4(v45, v45, 1, 2, 4, 5));
            v47 = v_fadd32x4(v46, v_shuffle32x4(v45, v45, 0, 1, 6, 4));
            v48 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v45, v46), v47, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v49 = (uint32_t)v_fcmp_olt32x4(0, v47);
            v50 = rsqrtps(v48);
            v51 = v_shuffle32x4(v_shuffle32x4(v41, v40, 4, 5, 2, 3), v42, 2, 0, 5, 4);
            v52 = v_shuffle32x4(v_shuffle32x4(v42, v41, 4, 5, 2, 3), v40, 0, 5, 2, 3);
            v53 = v_shuffle32x4(v52, v52, 1, 2, 4, 4);
            v54 = v_fadd32x4(v51, v53);
            v55 = v_fsub32x4(v51, v53);
            v56 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v50, v50), v48), u128(0x3f0000003f000000, 0x3f0000003f000000)), v50, v50), u128(0x3f0000003f000000, 0x3f0000003f000000));
            v57 = v_shuffle32x4(v54, v55, 4, 1, 2, 3);
            v58 = v_shuffle32x4(v54, v55, 0, 5, 2, 3);
            v59 = (uint32_t)v56;
            v60 = *(uint32_u *)v6;
            v61 = v_shuffle32x4(v60, v60, 0, 0, 0, 0);
            v62 = *(uint32_u *)(((char *)(v6)) + 20);
            v63 = v_shuffle32x4(v62, v62, 0, 0, 0, 0);
            v64 = v_select32x4(v_shuffle32x4(v49, v49, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v56, v56, 3, 3, 7, 7), v_shuffle32x4(v55, v48, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v61, v20) & v_fcmp_olt32x4(v63, v20), v_fmul32x4(v_shuffle32x4(v56, v56, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v54, v55, 1, 0, 6, 6), v48, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v61, v63), v_fmul32x4(v_shuffle32x4(v56, v56, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v58, v58, 1, 2), v48, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v59, v59, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v57, v57, 0, 2, 5, 4), v48, 4, 1, 2, 3)))));
            v65 = a1->f0xbd078_f32;
            v66 = (uint128_t)as_u32((a1->f0xbd080_f32 - v65) / (a1->f0xbd07c_f32 - v65));
            v67 = v_shuffle32x4(v66, v66, 0, 0, 0, 0);
            v68 = v_fmul32x4(v64, v44);
            v69 = v_fadd32x4(v_shuffle32x4(v68, v68, 0, 2, 4, 6), v_shuffle32x4(v68, v68, 1, 3, 5, 7));
            v70 = v_fmuladd32x4(v67, v_fsub32x4(v_select32x4(v_fcmp_olt32x4(v_fadd32x4(v_shuffle32x4(v69, v69, 0, 2, 4, 6), v_shuffle32x4(v69, v69, 1, 3, 5, 7)), 0), v64 ^ u128(0x8000000080000000, 0x8000000080000000), v64), v44), v44);
            v71 = v_fmul32x4(v70, v70);
            v72 = v_fadd32x4(v_shuffle32x4(v71, v71, 0, 2, 4, 6), v_shuffle32x4(v71, v71, 1, 3, 5, 7));
            v73 = v_fadd32x4(v_shuffle32x4(v72, v72, 0, 2, 4, 6), v_shuffle32x4(v72, v72, 1, 3, 5, 7));
            v74 = rsqrtps(v73);
            v75 = v_fmul32x4(v70, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v74, v74), v73), u128(0x3f0000003f000000, 0x3f0000003f000000)), v74, v74));
            v76 = v_fadd32x4(v75, v75);
            v77 = v_shuffle32x4(v75, v75, 3, 3, 7, 7);
            v78 = v_shuffle32x4(v75, v75, 1, 2, 4, 7);
            v79 = v_shuffle32x4(v75, v75, 2, 0, 5, 7);
            v80 = v_shuffle32x4(v76, v76, 1, 2, 4, 7);
            v81 = v_shuffle32x4(v76, v76, 2, 0, 5, 7);
            v82 = v_fmuladd32x4(v79, v76, v_fmul32x4(v80, v77));
            v83 = v_fmuladd32x4(v_fneg32x4(v77), v81, v_fmul32x4(v78, v76));
            v84 = v_fmuladd32x4(v_fneg32x4(v81), v79, v_fneg32x4(v_fmuladd32x4(v78, v80, u128(0xbf800000bf800000, 0xbf800000bf800000))));
            v85 = v_shuffle32x4(v83, v_shuffle32x4(v84, v82, 0, 5, 2, 3), 4, 5, 2, 3);
            v86 = v_shuffle32x4(v82, v_shuffle32x4(v83, v84, 0, 5, 2, 3), 4, 5, 2, 3);
            v87 = v_shuffle32x4(v84, v_shuffle32x4(v82, v83, 0, 5, 2, 3), 4, 5, 2, 3);
            v88 = v_fmuladd32x4(v67, v_fsub32x4(*(uint128_t *)v7, v21), v21);
        } else {
            v85 = *(uint128_t *)v6;
            v86 = *(uint128_t *)(((char *)(v6)) + 16);
            v87 = *(uint128_t *)(((char *)(v6)) + 32);
            v88 = *(uint128_t *)v7;
        }
        v89 = (struct s_1402897c0_0 *)sub_144faf160(*(uint32_u *)(*(uint64_u *)v3 + 156));
        if (v89 == NULL) {
            *(uint8_t *)(((char *)(v6)) + 104) = 0;
        } else {
            v90 = *(uint128_t *)(((char *)((void *)a1)) + 0xbd020);
            v91 = *(uint128_t *)(((char *)((void *)a1)) + 0xbd030);
            v92 = (uint32_t)v85;
            v93 = *(uint128_t *)(((char *)((void *)a1)) + 0xbd040);
            v94 = (uint32_t)v86;
            v95 = v_fmuladd32x4(v93, v_shuffle32x4(v85, v85, 2, 2, 6, 6), v_fmuladd32x4(v91, v_shuffle32x4(v85, v85, 1, 1, 5, 5), v_fmul32x4(v90, v_shuffle32x4(v92, v92, 0, 0, 0, 0))));
            v96 = (uint32_t)v87;
            v97 = v_fmuladd32x4(v93, v_shuffle32x4(v86, v86, 2, 2, 6, 6), v_fmuladd32x4(v91, v_shuffle32x4(v86, v86, 1, 1, 5, 5), v_fmul32x4(v90, v_shuffle32x4(v94, v94, 0, 0, 0, 0))));
            v98 = (uint32_t)v88;
            v99 = v_fmuladd32x4(v93, v_shuffle32x4(v87, v87, 2, 2, 6, 6), v_fmuladd32x4(v91, v_shuffle32x4(v87, v87, 1, 1, 5, 5), v_fmul32x4(v90, v_shuffle32x4(v96, v96, 0, 0, 0, 0))));
            v100 = v_shuffle32x4(v99, v99, 2, 2, 6, 6);
            v101 = v_shuffle32x4(v_shuffle32x4(v95, v97, 4, 5, 2, 3), v99, 0, 5, 2, 3);
            v102 = v_shuffle32x4(v101, v101, 1, 2, 4, 4);
            v103 = v_fmuladd32x4(v93, v_shuffle32x4(v88, v88, 2, 2, 6, 6), v_fmuladd32x4(v91, v_shuffle32x4(v88, v88, 1, 1, 5, 5), v_fmuladd32x4(v90, v_shuffle32x4(v98, v98, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)a1)) + 0xbd050))));
            v104 = v_shuffle32x4(v99, v_shuffle32x4(v95, v97, 0, 5, 2, 3), 4, 5, 2, 3);
            v105 = v_fadd32x4(v_shuffle32x4(v104, v104, 2, 0, 5, 6), v_shuffle32x4(v104, v104, 1, 2, 4, 5));
            v106 = v_fadd32x4(v105, v_shuffle32x4(v104, v104, 0, 1, 6, 4));
            v107 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v104, v105), v106, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v108 = rsqrtps(v107);
            v109 = v_shuffle32x4(v_shuffle32x4(v97, v99, 4, 5, 2, 3), v95, 2, 0, 5, 4);
            v110 = v_fadd32x4(v109, v102);
            v111 = v_fsub32x4(v109, v102);
            v112 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v108, v108), v107), u128(0x3f0000003f000000, 0x3f0000003f000000)), v108, v108), u128(0x3f0000003f000000, 0x3f0000003f000000));
            v113 = v_shuffle32x4(v110, v111, 4, 1, 2, 3);
            v114 = v_shuffle32x4(v110, v111, 0, 5, 2, 3);
            v115 = (uint32_t)v112;
            v116 = v_shuffle32x4(v97, v97, 1, 1, 5, 5);
            v117 = (uint32_t)v95;
            v118 = v_shuffle32x4(v117, v117, 0, 0, 0, 0);
            v119 = (uint32_t)v_fcmp_olt32x4(0, v106);
            *(uint128_t *)local_f8 = v_select32x4(v_shuffle32x4(v119, v119, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v112, v112, 3, 3, 7, 7), v_shuffle32x4(v111, v107, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v118, v100) & v_fcmp_olt32x4(v116, v100), v_fmul32x4(v_shuffle32x4(v112, v112, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v110, v111, 1, 0, 6, 6), v107, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v118, v116), v_fmul32x4(v_shuffle32x4(v112, v112, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v114, v114, 1, 2), v107, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v115, v115, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v113, v113, 0, 2, 5, 4), v107, 4, 1, 2, 3)))));
            v120 = v_fmuladd32x4(v99, v99, v_fmuladd32x4(v95, v95, v_fmul32x4(v97, v97)));
            v121 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
            v122 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v121), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v121, v121), v103));
            v123 = v_truncsats32to16x4(v_ftosi_rtz32x4(v122));
            v124 = rsqrtps(v120);
            *(uint128_t *)&local_f8[16] = v_shuffle32x4(v_shuffle32x4(v103, v_fmuladd32x4(v_fneg32x4(v122), u128(0x4200000042000000, 0x4200000042000000), v103), 4, 5, 2, 3), ((uint128_t)v123 << 64) | v123, 0, 1, 2, 4);
            *(uint128_t *)&local_f8[32] = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v120) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v124, v124), v120), u128(0x3f0000003f000000, 0x3f0000003f000000)), v124, v124), v120);
            sub_1402897c0(v89, 150.0f, local_f8, (uint8_t)a2, 1, 1, 0);
        }
    }
    return;
}

int8_t sub_1438fffe0(struct s_1438fffe0_0 *a1)
{
    return -0.148f > a1->f0x8_f32;
}

void sub_143900000(void *a1, int32_t a2)
{
    void *v1;

    v1 = ((char *)(a1)) + ((int64_t)a2 << 7);
    *(uint32_u *)(((char *)(v1)) + 1848) = 0xbe3be76d;
    *(uint8_t *)(((char *)(v1)) + 1896) = 0;
    return;
}

void sub_143900020(struct s_143900020_0 *a1, void *a2, void *a3, void *a4, uint32_t a5, uint32_t a6)
{
    int32_t v1;
    uint32_t v2, v3;
    uint64_t v4, v7, v8;
    void *v5, *v6, *v9;
    uint32_t local_4c;
    uint128_t local_48;

    v1 = a1->f0xbb80_32;
    if (v1 < 1) {
        return;
    }
    v2 = a6;
    v3 = a5;
    v4 = (uint64_t)(uint32_t)(v1 - 1) * 144;
    if (v3 == 0) {
        v5 = ((char *)((void *)a1)) + v4;
        if (__builtin_expect(!!(*(uint32_u *)(((char *)(v5)) + 4928) == 0 || *(uint32_u *)(((char *)(v5)) + 4932) == 0 || *(uint32_u *)(((char *)(v5)) + 4936) == 0 || *(uint32_u *)(((char *)(v5)) + 4940) == 0), 0)) {
            return;
        }
    } else if (v3 == 1) {
        v6 = ((char *)((void *)a1)) + v4;
        if (*(uint32_u *)(((char *)(v6)) + 4876) == v2 || *(uint32_u *)(((char *)(v6)) + 4892) == v2 || *(uint32_u *)(((char *)(v6)) + 4908) == v2) {
            return;
        }
        if (*(uint32_u *)(((char *)(v6)) + 4924) == v2) {
            return;
        }
    }
    v7 = (uint64_t)a1 + 4800 + v4;
    if (*(uint32_u *)(v7 + 128) == -1) {
        v8 = 0;
    } else if (*(uint32_u *)(v7 + 132) == -1) {
        v8 = 1;
    } else if (*(uint32_u *)(v7 + 136) == -1) {
        v8 = 2;
    } else {
        if (*(uint32_u *)(v7 + 140) != -1) {
            return;
        }
        v8 = 3;
    }
    v9 = (void *)(v7 + ((uint32_t)v8 << 4));
    *(uint128_t *)v9 = *(uint128_t *)a2;
    local_48 = *(uint128_t *)a4;
    sub_1443a4240(&local_4c, ((struct s_14007c4d0_32 *)(&local_48)));
    *(uint32_u *)(((char *)(v9)) + 12) = local_4c;
    *(uint128_t *)(((char *)(v9)) + 64) = *(uint128_t *)a3;
    *(uint32_u *)(((char *)(v9)) + 76) = v2;
    *(uint32_u *)(v7 + (v8 << 2) + 128) = v3;
    return;
}

void sub_143900180(void *a1)
{
    uint128_t v1, v4, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v22;
    uint64_t v2, v23;
    void *v3, *v5;
    v256_t v21;
    uint8_t local_a8[64];

    v1 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v2 = 0;
    do {
        v3 = *(ptr_u *)(((char *)(a1)) + v2 + 1544);
        if (v3 != NULL) {
            v4 = *(uint128_t *)(((char *)(a1)) + 0xbd020);
            v5 = ((char *)(a1)) + (v2 << 3);
            v6 = *(uint32_u *)(((char *)(v5)) + 1792);
            v7 = *(uint128_t *)(((char *)(a1)) + 0xbd030);
            v8 = *(uint32_u *)(((char *)(v5)) + 1796);
            v9 = *(uint128_t *)(((char *)(a1)) + 0xbd040);
            v10 = *(uint32_u *)(((char *)(v5)) + 1800);
            v11 = *(uint32_u *)(((char *)(v5)) + 1832);
            v12 = *(uint32_u *)(((char *)(v5)) + 1848);
            v13 = *(uint32_u *)(((char *)(v5)) + 1808);
            v14 = *(uint32_u *)(((char *)(v5)) + 1812);
            v15 = *(uint32_u *)(((char *)(v5)) + 1816);
            v16 = *(uint32_u *)(((char *)(v5)) + 1824);
            v17 = *(uint32_u *)(((char *)(v5)) + 1828);
            v18 = *(uint32_u *)(((char *)(v5)) + 1840);
            v19 = *(uint32_u *)(((char *)(v5)) + 1844);
            v20 = v_fmuladd32x4(v9, v_shuffle32x4(v12, v12, 0, 0, 0, 0), v_fmuladd32x4(v7, v_shuffle32x4(v19, v19, 0, 0, 0, 0), v_fmuladd32x4(v4, v_shuffle32x4(v18, v18, 0, 0, 0, 0), *(uint128_u *)(((char *)(a1)) + 0xbd050))));
            v21 = *(v256_u *)(((char *)(v3)) + 64);
            *(v256_u *)&local_a8[32] = *(v256_u *)(((char *)(v3)) + 96);
            *(v256_u *)local_a8 = v21;
            *(uint128_t *)local_a8 = v_fmuladd32x4(v9, v_shuffle32x4(v10, v10, 0, 0, 0, 0), v_fmuladd32x4(v7, v_shuffle32x4(v8, v8, 0, 0, 0, 0), v_fmul32x4(v4, v_shuffle32x4(v6, v6, 0, 0, 0, 0))));
            v22 = v_fround_rtz32x4(v_fmul32x4(v20, v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v1), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v1, v1)));
            v23 = v_truncsats32to16x4(v_ftosi_rtz32x4(v22));
            *(uint128_t *)&local_a8[48] = v_shuffle32x4(v_shuffle32x4(v20, v_fmuladd32x4(v_fneg32x4(v22), u128(0x4200000042000000, 0x4200000042000000), v20), 4, 5, 2, 3), ((uint128_t)v23 << 64) | v23, 0, 1, 2, 4);
            *(uint128_t *)&local_a8[16] = v_shuffle32x4(v_fmuladd32x4(v9, v_shuffle32x4(v15, v15, 0, 0, 0, 0), v_fmuladd32x4(v7, v_shuffle32x4(v14, v14, 0, 0, 0, 0), v_fmul32x4(v4, v_shuffle32x4(v13, v13, 0, 0, 0, 0)))), *(uint128_u *)&local_a8[16], 0, 1, 2, 7);
            *(uint128_t *)&local_a8[32] = v_shuffle32x4(v_fmuladd32x4(v9, v_shuffle32x4(v11, v11, 0, 0, 0, 0), v_fmuladd32x4(v7, v_shuffle32x4(v17, v17, 0, 0, 0, 0), v_fmul32x4(v4, v_shuffle32x4(v16, v16, 0, 0, 0, 0)))), *(uint128_u *)&local_a8[32], 0, 1, 2, 7);
            VCALL(v3, 46)(v3, local_a8, 1, 1, 1);
        }
        v2 = v2 + 16;
    } while (v2 != 256);
    return;
}

void sub_143900390(struct s_143900390_0 *a1, void *a2, void *a3, void *a4)
{
    uint64_t rbp;
    void *v1, *v7, *v10, *v13, *v16;
    int64_t v2;
    uint32_t v3;
    uint8_t v4, v14;
    uint64_t v5, v8, v11;
    int32_t v6, v9, v12, v15, v17;

    if ((int32_t)a1->f0xbb80_32 < 1) {
        return;
    }
    v1 = ((char *)((void *)a1)) + 4940;
    v2 = 0;
    do {
        v3 = *(uint32_u *)(((char *)(v1)) - 12);
        v4 = v3 != -1;
        v5 = (rbp & 0xffffffffffffff00) | v4;
        if (v3 != -1) {
            v6 = *(uint32_u *)a3;
            if (v6 >= 2) {
                v7 = ((char *)(a2)) + ((int64_t)v6 << 2);
                if ((uint8_t)sub_143900500(a1, (uint32_t)v2, *(uint32_u *)(((char *)(v7)) - 4), *(uint32_u *)(((char *)(v7)) - 8), ((uint64_t)(a4))) != 0) {
                    rbp = v5;
                    goto continue_b19;
                }
            }
        }
        if (*(uint32_u *)(((char *)(v1)) - 8) == -1) {
            v8 = v3;
        } else {
            v9 = *(uint32_u *)a3;
            if (v9 < 2) {
                v8 = v3;
                v5 = (rbp & 0xffffffffffffff00) | 1;
            } else {
                v10 = ((char *)(a2)) + ((int64_t)v9 << 2);
                v11 = sub_143900500(a1, (uint32_t)v2, *(uint32_u *)(((char *)(v10)) - 4), *(uint32_u *)(((char *)(v10)) - 8), ((uint64_t)(a4)));
                v8 = ((uint64_t)(uint32_t)v11 & 0xffffffffffffff00) | (((uint8_t)v11 ^ 1) | v4);
                if ((uint8_t)v11 != 0) {
                    v5 = v8;
                    goto L_b17;
                }
                v5 = v8;
            }
        }
        if (__builtin_expect(!!(*(uint32_u *)(((char *)(v1)) - 4) == -1), 0)) {
            v8 = (uint32_t)v5;
        } else {
            v12 = *(uint32_u *)a3;
            if (v12 < 2) {
                v8 = (v8 & 0xffffffffffffff00) | 1;
            } else {
                v13 = ((char *)(a2)) + ((int64_t)v12 << 2);
                v14 = (uint8_t)sub_143900500(a1, (uint32_t)v2, *(uint32_u *)(((char *)(v13)) - 4), *(uint32_u *)(((char *)(v13)) - 8), ((uint64_t)(a4)));
                v5 = (v5 & 0xffffffffffffff00) | ((uint8_t)v5 | (v14 ^ 1));
                v8 = (uint32_t)v5;
                if (v14 != 0) goto L_b17;
            }
        }
        if (*(uint32_u *)v1 != -1) {
            v15 = *(uint32_u *)a3;
            if (v15 < 2) {
                v8 = 1;
            } else {
                v16 = ((char *)(a2)) + ((int64_t)v15 << 2);
                if (((uint8_t)v8 | ((uint8_t)sub_143900500(a1, (uint32_t)v2, *(uint32_u *)(((char *)(v16)) - 4), *(uint32_u *)(((char *)(v16)) - 8), ((uint64_t)(a4))) ^ 1)) == 0) {
                    rbp = v5;
                    goto continue_b19;
                }
                v8 = 1;
            }
        }
    L_b17:
        if ((uint8_t)v8 == 0) {
            rbp = v5;
        } else {
            v17 = *(uint32_u *)a3;
            *(uint32_u *)a3 = v17 + 1;
            *(uint32_u *)(((char *)(a2)) + ((int64_t)v17 << 2)) = v2;
            rbp = v5;
        }
    continue_b19:
        v2 = v2 + 1;
        v1 = ((char *)(v1)) + 144;
    } while (v2 < (int32_t)a1->f0xbb80_32);
    return;
}

int8_t sub_143900500(void *a1, int32_t a2, int32_t a3, int32_t a4, uint64_t a5)
{
    void *v1, *v2, *v7, *v10, *v16;
    uint64_t v3, v4, v13, v14, v15, v56;
    uint32_t v5, v6, v8, v9, v11, v12, v44, v46, v47, v48, v49, v50, v51, v52, v57;
    uint128_t v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34,
        v35, v36, v37, v38, v39, v40, v41, v42, v43, v53, v54, v55;
    uint8_t v45;
    int32_t v58, v60, v62, v64;
    float v59, v61, v63, v65;

    v1 = (void *)a5;
    v2 = ((char *)(a1)) + 4800;
    v3 = a2;
    if (a2 - a3 != 1) {
        v4 = a3;
        v5 = *(uint32_u *)(((char *)(v2)) + v4 * 144 + 128);
        v6 = *(uint32_u *)(((char *)(v2)) + v3 * 144 + 128);
    } else {
        v7 = ((char *)(v2)) + v3 * 144;
        v8 = *(uint32_u *)(((char *)(v7)) + 128);
        if (v8 == 0) {
            v9 = 0;
        } else if (*(uint32_u *)(((char *)(v7)) + 132) == 0) {
            v9 = 1;
        } else if (*(uint32_u *)(((char *)(v7)) + 136) == 0) {
            v9 = 2;
        } else {
            v9 = 4 - (uint32_t)(*(uint32_u *)(((char *)(v7)) + 140) == 0);
        }
        v4 = a3;
        v10 = ((char *)(v2)) + v4 * 144;
        v11 = *(uint32_u *)(((char *)(v10)) + 128);
        if (v11 == 0) {
            v12 = 0;
        } else if (*(uint32_u *)(((char *)(v10)) + 132) == 0) {
            v12 = 1;
        } else if (*(uint32_u *)(((char *)(v10)) + 136) == 0) {
            v12 = 2;
        } else {
            v12 = 4 - (uint32_t)(*(uint32_u *)(((char *)(v10)) + 140) == 0);
        }
        if ((v12 | v9) < 4) {
            return 1;
        }
        v5 = v11;
        v6 = v8;
    }
    if (__builtin_expect(!!(v5 != v6), 0)) {
        return 0;
    }
    v13 = (int64_t)a4 * 144;
    v15 = v3 * 144 + (uint64_t)v2;
    v14 = v4 * 144 + (uint64_t)v2;
    v16 = ((char *)(v2)) + v13;
    v17 = *(uint32_u *)v16;
    v18 = *(uint32_u *)(((char *)(v16)) + 4);
    v19 = *(uint32_u *)(((char *)(v16)) + 8);
    v20 = *(uint32_u *)(v14 + 8);
    v21 = *(uint32_u *)(v15 + 8);
    v22 = *(uint128_t *)v1;
    v23 = *(uint128_t *)(((char *)(v1)) + 48);
    v24 = *(uint128_t *)(((char *)(v1)) + 16);
    v25 = *(uint128_t *)(((char *)(v1)) + 32);
    v26 = *(uint32_u *)v14;
    v27 = *(uint32_u *)(v14 + 4);
    v28 = *(uint32_u *)v15;
    v29 = v_fmuladd32x4(v25, v_shuffle32x4(v20, v20, 0, 0, 0, 0), v_fmuladd32x4(v24, v_shuffle32x4(v27, v27, 0, 0, 0, 0), v_fmuladd32x4(v22, v_shuffle32x4(v26, v26, 0, 0, 0, 0), v23)));
    v30 = *(uint32_u *)(v15 + 4);
    v31 = v_fsub32x4(v_fmuladd32x4(v25, v_shuffle32x4(v19, v19, 0, 0, 0, 0), v_fmuladd32x4(v24, v_shuffle32x4(v18, v18, 0, 0, 0, 0), v_fmuladd32x4(v22, v_shuffle32x4(v17, v17, 0, 0, 0, 0), v23))), v29);
    v32 = v_fsub32x4(v_fmuladd32x4(v25, v_shuffle32x4(v21, v21, 0, 0, 0, 0), v_fmuladd32x4(v24, v_shuffle32x4(v30, v30, 0, 0, 0, 0), v_fmuladd32x4(v22, v_shuffle32x4(v28, v28, 0, 0, 0, 0), v23))), v29);
    v33 = v_shuffle32x4(v_fmul32x4(v32, v32), 0, 0, 1, 2, 7);
    v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
    v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
    v36 = rsqrtps(v35);
    v37 = v_fmul32x4(v32, v31);
    v38 = v_shuffle32x4(v_fmul32x4(v31, v31), 0, 0, 1, 2, 7);
    v39 = v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7));
    v40 = v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7));
    v41 = rsqrtps(v40);
    v42 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v37, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v36, v36), v35), u128(0x3f0000003f000000, 0x3f0000003f000000)), v36, v36)), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v41, v41), v40), u128(0x3f0000003f000000, 0x3f0000003f000000)), v41, v41)), 0, 0, 1, 2, 7);
    v43 = v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7));
    if (-0.999f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7)))) {
        v44 = *(uint32_u *)(v14 + 76);
        v45 = 1;
        v46 = *(uint32_u *)(((char *)(v16)) + 76);
        if (v46 == v44) {
            return v45;
        }
        v47 = *(uint32_u *)(v14 + 92);
        if (v46 == v47) {
            return v45;
        }
        v48 = *(uint32_u *)(v14 + 108);
        if (v46 == v48) {
            return v45;
        }
        v49 = *(uint32_u *)(v14 + 124);
        if (v46 == v49) {
            return v45;
        }
        v50 = *(uint32_u *)(((char *)(v16)) + 92);
        if (v50 == v44 || v50 == v47 || v50 == v48 || v50 == v49) {
            return v45;
        }
        v51 = *(uint32_u *)(((char *)(v16)) + 108);
        if (v51 == v44 || v51 == v47 || v51 == v48 || v51 == v49) {
            return v45;
        }
        v52 = *(uint32_u *)(((char *)(v16)) + 124);
        if (v52 == v44 || v52 == v47 || v52 == v48 || v52 == v49) {
            return v45;
        }
    }
    if (a2 < 1) {
        return 0;
    }
    v53 = v_shuffle32x4(v37, 0, 0, 1, 2, 7);
    v54 = v_fadd32x4(v_shuffle32x4(v53, v53, 0, 2, 4, 6), v_shuffle32x4(v53, v53, 1, 3, 5, 7));
    v55 = v_fadd32x4(v_shuffle32x4(v54, v54, 0, 2, 4, 6), v_shuffle32x4(v54, v54, 1, 3, 5, 7));
    v56 = 0;
    for (;;) {
        v57 = *(uint32_u *)(v15 + v56 + 76);
        if (v57 == -1) goto continue_b52;
        if (v57 == *(uint32_u *)(v14 + 76)) {
            if (__builtin_expect(!!(*(int32_u *)&g_1490905a8 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
                sub_1455db8cc(&g_1490905a8);
                if (*(uint32_u *)&g_1490905a8 == -1) {
                    *(uint32_u *)&g_1490905a4 = 0x3aa52efa;
                    sub_1455db934(&g_1490905a8);
                }
            }
            v58 = *(uint32_u *)&g_1490905b0;
            if (__builtin_expect(!!(v58 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
                sub_1455db8cc(&g_1490905b0);
                if (*(uint32_u *)&g_1490905b0 != -1) {
                } else {
                    v59 = *(float_u *)&g_1490905a4;
                    *(float_u *)&g_1490905ac = v59 * v59;
                    sub_1455db934(&g_1490905b0);
                }
            }
            if (*(float_u *)&g_1490905ac > as_f32((uint32_t)v55)) break;
        }
        if (__builtin_expect(!!(v57 == *(uint32_u *)(v14 + 92)), 0)) {
            if (*(int32_u *)&g_1490905a8 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
                sub_1455db8cc(&g_1490905a8);
                if (*(uint32_u *)&g_1490905a8 == -1) {
                    *(uint32_u *)&g_1490905a4 = 0x3aa52efa;
                    sub_1455db934(&g_1490905a8);
                }
            }
            v60 = *(uint32_u *)&g_1490905b0;
            if (v60 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
                sub_1455db8cc(&g_1490905b0);
                if (*(uint32_u *)&g_1490905b0 != -1) {
                } else {
                    v61 = *(float_u *)&g_1490905a4;
                    *(float_u *)&g_1490905ac = v61 * v61;
                    sub_1455db934(&g_1490905b0);
                }
            }
            if (*(float_u *)&g_1490905ac > as_f32((uint32_t)v55)) break;
        }
        if (v57 == *(uint32_u *)(v14 + 108)) {
            if (*(int32_u *)&g_1490905a8 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
                sub_1455db8cc(&g_1490905a8);
                if (*(uint32_u *)&g_1490905a8 == -1) {
                    *(uint32_u *)&g_1490905a4 = 0x3aa52efa;
                    sub_1455db934(&g_1490905a8);
                }
            }
            v62 = *(uint32_u *)&g_1490905b0;
            if (v62 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
                sub_1455db8cc(&g_1490905b0);
                if (*(uint32_u *)&g_1490905b0 != -1) {
                } else {
                    v63 = *(float_u *)&g_1490905a4;
                    *(float_u *)&g_1490905ac = v63 * v63;
                    sub_1455db934(&g_1490905b0);
                }
            }
            if (*(float_u *)&g_1490905ac > as_f32((uint32_t)v55)) break;
        }
        if (v57 != *(uint32_u *)(v14 + 124)) goto continue_b52;
        if (*(int32_u *)&g_1490905a8 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
            sub_1455db8cc(&g_1490905a8);
            if (*(uint32_u *)&g_1490905a8 == -1) {
                *(uint32_u *)&g_1490905a4 = 0x3aa52efa;
                sub_1455db934(&g_1490905a8);
            }
        }
        v64 = *(uint32_u *)&g_1490905b0;
        if (v64 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
            sub_1455db8cc(&g_1490905b0);
            if (*(uint32_u *)&g_1490905b0 != -1) {
            } else {
                v65 = *(float_u *)&g_1490905a4;
                *(float_u *)&g_1490905ac = v65 * v65;
                sub_1455db934(&g_1490905b0);
            }
        }
        if (*(float_u *)&g_1490905ac > as_f32((uint32_t)v55)) break;
    continue_b52:
        if (v56 == 48) {
            return 0;
        }
        v56 = v56 + 16;
    }
    return 1;
}

int32_t sub_143900b60(void *a1, int32_t a2, struct s_143900b60_2 *a3)
{
    void *v1, *v3, *v5, *v6;
    int32_t v2;
    uint64_t v4;
    uint32_t v7;
    uint8_t local_4f8[44];
    uint32_t local_4cc;
    uint8_t local_4c8[1200];

    v1 = ((char *)(a1)) + (int64_t)a2 * 48016;
    if (*(uint32_u *)(((char *)(v1)) + 0xd280) == 0) {
        return 0;
    }
    local_4cc = 0;
    sub_143900390(((struct s_143900020_0 *)(((char *)(v1)) + 5888)), local_4c8, &local_4cc, ((char *)(a1)) + 0xbd020);
    v2 = local_4cc;
    if (v2 < 1) {
        return 0;
    }
    v3 = ((char *)(v1)) + 0x29c0;
    v4 = 0;
    do {
        v5 = (void *)a3->f0x8_64;
        v6 = ((char *)(v3)) + (int64_t)*(int32_u *)(local_4f8 + (v4 << 2) + 48) * 144;
        if (*(uint32_u *)(((char *)(v6)) + 128) != 1) {
            v7 = 0;
        } else {
            *(uint32_u *)v5 = *(uint32_u *)(((char *)(v6)) + 76);
            v7 = 1;
        }
        if (*(uint32_u *)(((char *)(v6)) + 132) == 1) {
            *(uint32_u *)(((char *)(v5)) + ((uint64_t)v7 << 2)) = *(uint32_u *)(((char *)(v6)) + 92);
            v7 = v7 + 1;
        }
        if (*(uint32_u *)(((char *)(v6)) + 136) == 1) {
            *(uint32_u *)(((char *)(v5)) + ((uint64_t)v7 << 2)) = *(uint32_u *)(((char *)(v6)) + 108);
            v7 = v7 + 1;
        }
        if (__builtin_expect(!!(*(uint32_u *)(((char *)(v6)) + 140) == 1), 0)) {
            *(uint32_u *)(((char *)(v5)) + ((uint64_t)v7 << 2)) = *(uint32_u *)(((char *)(v6)) + 124);
            return v7 + 1;
        }
        if (v7 != 0) {
            return v7;
        }
        v4 = v4 + 1;
    } while ((uint64_t)v2 != v4);
    return 0;
}

int32_t sub_143900c60(struct s_143900390_0 *a1, void *a2)
{
    int32_t v1;
    void *v2;
    uint64_t v3;
    uint32_t v4;
    uint8_t local_4f8[44];
    uint32_t local_4cc;
    uint8_t local_4c8[1208];

    local_4cc = 0;
    sub_143900390(a1, local_4c8, &local_4cc, a2);
    v1 = local_4cc;
    if (v1 < 1) {
        return 0;
    }
    v2 = ((char *)((void *)a1)) + 4800;
    v3 = 0;
    for (;;) {
        v4 = movemask32x4(v_eq32x4(*(uint128_u *)(((char *)(v2)) + (int64_t)*(int32_u *)(local_4f8 + (v3 << 2) + 48) * 144 + 128), u128(0x100000001, 0x100000001)));
        if (v4 != 0) break;
        v3 = v3 + 1;
        if ((uint64_t)v1 == v3) {
            return 0;
        }
    }
    return popcnt32((uint32_t)(uint8_t)v4);
}

int32_t sub_143900ce0(void *a1, int32_t a2)
{
    void *v1;

    v1 = ((char *)(a1)) + (int64_t)a2 * 48016;
    if (*(uint32_u *)(((char *)(v1)) + 0xd280) == 0) {
        return 0;
    }
    return sub_143900c60(((struct s_143900020_0 *)(((char *)(v1)) + 5888)), ((char *)(a1)) + 0xbd020);
}

int32_t sub_143900d20(void *a1, int32_t a2)
{
    void *v1, *v3;
    int32_t v2;
    uint64_t v4, v6;
    uint32_t v5, v7;
    uint8_t local_4f8[44];
    uint32_t local_4cc;
    uint8_t local_4c8[1208];

    v1 = ((char *)(a1)) + (int64_t)a2 * 48016;
    if (*(uint32_u *)(((char *)(v1)) + 0xd280) == 0) {
        return 0;
    }
    local_4cc = 0;
    sub_143900390(((struct s_143900020_0 *)(((char *)(v1)) + 5888)), local_4c8, &local_4cc, ((char *)(a1)) + 0xbd020);
    v2 = local_4cc;
    if (v2 >= 1) {
        v3 = ((char *)(v1)) + 0x29c0;
        v4 = 0;
        v5 = 0;
        do {
            v6 = v4 + 1;
            v7 = v5 + popcnt32(movemask32x4(v_eq32x4(*(uint128_u *)(((char *)(v3)) + (int64_t)*(int32_u *)(local_4f8 + (v4 << 2) + 48) * 144 + 128), 0)));
            v4 = v6;
            v5 = v7;
        } while ((uint64_t)v2 != v4);
        return v7;
    }
    return 0;
}

int32_t sub_143900dc0(void *a1, int32_t a2, uint32_t a3)
{
    void *v1, *v3;
    int32_t v2;
    uint64_t v4;
    uint32_t v5, v6;
    uint8_t local_4f8[44];
    uint32_t local_4cc;
    uint8_t local_4c8[1200];

    v1 = ((char *)(a1)) + (int64_t)a2 * 48016;
    if (*(uint32_u *)(((char *)(v1)) + 0xd280) == 0) {
        return 0;
    }
    local_4cc = 0;
    sub_143900390(((struct s_143900020_0 *)(((char *)(v1)) + 5888)), local_4c8, &local_4cc, ((char *)(a1)) + 0xbd020);
    v2 = local_4cc;
    if (v2 < 1) {
        return 0;
    }
    v3 = ((char *)(v1)) + 0x29c0;
    v4 = 0;
    v5 = 0;
    do {
        v6 = *(uint32_u *)(local_4f8 + (v4 << 2) + 48);
        if (v6 >= a3) {
            return v5;
        }
        v4 = v4 + 1;
        v5 = v5 + popcnt32(movemask32x4(v_eq32x4(*(uint128_u *)(((char *)(v3)) + (int64_t)(int32_t)v6 * 144 + 128), 0)));
    } while ((uint64_t)v2 != v4);
    return v5;
}

int8_t sub_143900e70(void *a1, int32_t a2)
{
    return *(int32_u *)(((char *)(a1)) + ((int64_t)a2 << 7) + 1892) > -1;
}

struct class_14667b510 *sub_143900e90(void *a1)
{
    struct class_14667b510 *v1;
    uint128_t v2, v3, v5, v7, v9, v11, v13, v15, v17, v18, v20, v21, v23, v24, v27, v28, v29, v30, v31,
        v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48;
    void *v4, *v6, *v8, *v10, *v12, *v14, *v16, *v19, *v22, *v25, *v49;
    struct s_143900e90_32 *v26;
    uint64_t v50, v55;
    uint32_t v51;
    uint16_t v52, v53, v54;
    uint8_t local_40[16];

    v1 = (struct class_14667b510 *)sub_144f97130(304);
    ((struct class_14667b510 *)(v1))->ctor((uint64_t)(&v2));
    v1->f0x2c_32 = *(uint32_u *)(g_1461748f0 + ((uint64_t)(v_eq32x4(v2, v2) != 0) << 2));
    sub_145034e00(v1, 8, 0, 1, 12, 0);
    *(uint64_u *)v1->f0xf0_64 = 0;
    v3 = *(uint128_t *)a1;
    v4 = ((char *)(a1)) + 16;
    v5 = *(uint128_t *)v4;
    v6 = ((char *)(a1)) + 32;
    v7 = *(uint128_t *)v6;
    v8 = ((char *)(a1)) + 48;
    v9 = *(uint128_t *)v8;
    v10 = ((char *)(a1)) + 64;
    v11 = *(uint128_t *)v10;
    v12 = ((char *)(a1)) + 80;
    v13 = *(uint128_t *)v12;
    v14 = ((char *)(a1)) + 96;
    v15 = *(uint128_t *)v14;
    v16 = ((char *)(a1)) + 112;
    v17 = *(uint128_t *)v16;
    v18 = v_fadd32x4(v_fmin_x86_32x4(v17, v_fmin_x86_32x4(v15, v_fmin_x86_32x4(v13, v_fmin_x86_32x4(v11, v_fmin_x86_32x4(v9, v_fmin_x86_32x4(v7, v_fmin_x86_32x4(v5, v_fmin_x86_32x4(v3, u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff))))))))), u128(0xba83126fba83126f, 0xba83126fba83126f));
    v1->f0x30_64 = v18;
    v1->f0x38_32 = (uint32_t)(v18 >> 64);
    v19 = ((char *)((void *)v1)) + 32;
    v20 = v_shuffle32x4(v_fadd32x4(v_fmax_x86_32x4(v17, v_fmax_x86_32x4(v15, v_fmax_x86_32x4(v13, v_fmax_x86_32x4(v11, v_fmax_x86_32x4(v9, v_fmax_x86_32x4(v7, v_fmax_x86_32x4(v5, v_fmax_x86_32x4(v3, u128(0xff7fffffff7fffff, 0xff7fffffff7fffff))))))))), u128(0x3a83126f3a83126f, 0x3a83126f3a83126f)), *(uint128_u *)v19, 0, 1, 2, 7);
    *(uint128_t *)v19 = v20;
    v21 = v_fmul32x4(v_fadd32x4(v20, *(uint128_u *)&v1->f0x30_64), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v22 = ((char *)((void *)v1)) + 160;
    *(uint128_t *)v22 = v21;
    v23 = v_fmul32x4(v_fsub32x4(v20, v21), u128(0x3800010038000100, 0x3800010038000100));
    v24 = rcpps(v23);
    v25 = ((char *)((void *)v1)) + 144;
    *(uint128_t *)v25 = v23;
    v26 = (struct s_143900e90_32 *)v1->f0xb0_64;
    v27 = v_ftosi_rtz32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmuladd32x4(v24, v23, u128(0xbf800000bf800000, 0xbf800000bf800000)), v24, v_fneg32x4(v24)), v_fsub32x4(v21, v3), u128(0x3f0000003f000000, 0x3f0000003f000000)));
    v26->f0x0_32 = v_shuffle16x8(v27, v27, 0, 2, 2, 3, 4, 5, 6, 7);
    v26->f0x4_16 = (uint16_t)(v27 >> 64);
    v28 = *(uint128_t *)v25;
    v29 = rcpps(v28);
    v30 = v_ftosi_rtz32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmuladd32x4(v29, v28, u128(0xbf800000bf800000, 0xbf800000bf800000)), v29, v_fneg32x4(v29)), v_fsub32x4(*(uint128_t *)v22, *(uint128_u *)v4), u128(0x3f0000003f000000, 0x3f0000003f000000)));
    v26->f0x6_32 = v_shuffle16x8(v30, v30, 0, 2, 2, 3, 4, 5, 6, 7);
    v26->f0xa_16 = (uint16_t)(v30 >> 64);
    v31 = *(uint128_t *)v25;
    v32 = rcpps(v31);
    v33 = v_ftosi_rtz32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmuladd32x4(v32, v31, u128(0xbf800000bf800000, 0xbf800000bf800000)), v32, v_fneg32x4(v32)), v_fsub32x4(*(uint128_t *)v22, *(uint128_u *)v6), u128(0x3f0000003f000000, 0x3f0000003f000000)));
    v26->f0xc_32 = v_shuffle16x8(v33, v33, 0, 2, 2, 3, 4, 5, 6, 7);
    v26->f0x10_16 = (uint16_t)(v33 >> 64);
    v34 = *(uint128_t *)v25;
    v35 = rcpps(v34);
    v36 = v_ftosi_rtz32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmuladd32x4(v35, v34, u128(0xbf800000bf800000, 0xbf800000bf800000)), v35, v_fneg32x4(v35)), v_fsub32x4(*(uint128_t *)v22, *(uint128_u *)v8), u128(0x3f0000003f000000, 0x3f0000003f000000)));
    v26->f0x12_32 = v_shuffle16x8(v36, v36, 0, 2, 2, 3, 4, 5, 6, 7);
    v26->f0x16_16 = (uint16_t)(v36 >> 64);
    v37 = *(uint128_t *)v25;
    v38 = rcpps(v37);
    v39 = v_ftosi_rtz32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmuladd32x4(v38, v37, u128(0xbf800000bf800000, 0xbf800000bf800000)), v38, v_fneg32x4(v38)), v_fsub32x4(*(uint128_t *)v22, *(uint128_u *)v10), u128(0x3f0000003f000000, 0x3f0000003f000000)));
    v26->f0x18_32 = v_shuffle16x8(v39, v39, 0, 2, 2, 3, 4, 5, 6, 7);
    v26->f0x1c_16 = (uint16_t)(v39 >> 64);
    v40 = *(uint128_t *)v25;
    v41 = rcpps(v40);
    v42 = v_ftosi_rtz32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmuladd32x4(v41, v40, u128(0xbf800000bf800000, 0xbf800000bf800000)), v41, v_fneg32x4(v41)), v_fsub32x4(*(uint128_t *)v22, *(uint128_u *)v12), u128(0x3f0000003f000000, 0x3f0000003f000000)));
    v26->f0x1e_32 = v_shuffle16x8(v42, v42, 0, 2, 2, 3, 4, 5, 6, 7);
    v26->f0x22_16 = (uint16_t)(v42 >> 64);
    v43 = *(uint128_t *)v25;
    v44 = rcpps(v43);
    v45 = v_ftosi_rtz32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmuladd32x4(v44, v43, u128(0xbf800000bf800000, 0xbf800000bf800000)), v44, v_fneg32x4(v44)), v_fsub32x4(*(uint128_t *)v22, *(uint128_u *)v14), u128(0x3f0000003f000000, 0x3f0000003f000000)));
    v26->f0x24_32 = v_shuffle16x8(v45, v45, 0, 2, 2, 3, 4, 5, 6, 7);
    v26->f0x28_16 = (uint16_t)(v45 >> 64);
    v46 = *(uint128_t *)v25;
    v47 = rcpps(v46);
    v48 = v_ftosi_rtz32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmuladd32x4(v47, v46, u128(0xbf800000bf800000, 0xbf800000bf800000)), v47, v_fneg32x4(v47)), v_fsub32x4(*(uint128_t *)v22, *(uint128_u *)v16), u128(0x3f0000003f000000, 0x3f0000003f000000)));
    v26->f0x2a_32 = v_shuffle16x8(v48, v48, 0, 2, 2, 3, 4, 5, 6, 7);
    v26->f0x2e_16 = (uint16_t)(v48 >> 64);
    v49 = (void *)&g_14651c904;
    v50 = 0;
    v51 = 0;
    do {
        v52 = *(uint16_u *)v49;
        v53 = *(uint16_u *)(((char *)(v49)) - 4);
        v54 = *(uint16_u *)(((char *)(v49)) - 2);
        *(uint16_u *)&local_40[8] = 0;
        *(uint64_u *)local_40 = 0;
        *(uint16_u *)&local_40[14] = 0xffff;
        *(uint32_u *)&local_40[10] = 0xffffffff;
        sub_1401132d0(((struct s_1401132d0_0 *)(local_40)), v53, v54, v52);
        v55 = v1->f0x88_64;
        *(uint8_t *)&local_40[3] = *(uint8_t *)&local_40[3] & 0xf8;
        sub_1400f2140(((void *)(v55 + v50)), local_40);
        v1->vt->vf30(v1, v51, 0);
        v49 = ((char *)(v49)) + 6;
        v50 = v50 + 16;
        v51 = v51 + 1;
    } while (v50 != 192);
    v1->vt->vf3(v1);
    return v1;
}

void sub_143901270(void *a1, int32_t a2)
{
    struct s_143901270_32 *v1;
    uint32_t v2;
    uint64_t v3, v4;

    v1 = ((struct s_1400016d0_33 *)(*(ptr_u *)(((char *)(a1)) + ((int64_t)a2 << 4) + 1544)));
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x9c_32;
    if ((uint8_t)sub_144efcdd0(v2) == 0) {
        v3 = ((uint64_t)(sub_144faf160(v2)));
        if (v3 == 0) {
            sub_14052a0c0(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), v1, v1->f0xc0_16, 37, 1, 1, 1, 0, 5);
            v3 = ((uint64_t)(sub_144faf160(v1->f0x9c_32)));
        }
        *(uint8_t *)(v3 + 187) = 1;
        *(uint8_t *)(v3 + 178) = 1;
        *(uint8_t *)(v3 + 190) = 0;
        *(uint8_t *)(v3 + 194) = 1;
        *(uint8_t *)(v3 + 206) = 1;
        v4 = ((uint64_t)(((char *)(sub_144dd11e0(v1->f0x9c_32))) + 772));
        *(uint8_t *)v4 = *(uint8_t *)v4 | 0x80;
        sub_145218c30(v1);
        sub_1401de7d0(v1); return;
    }
    return;
}

void sub_143901340(void *a1)
{
    sub_143901270(a1, 0);
    sub_143901270(a1, 1);
    sub_143901270(a1, 2);
    sub_143901270(a1, 3);
    sub_143901270(a1, 4);
    sub_143901270(a1, 5);
    sub_143901270(a1, 6);
    sub_143901270(a1, 7);
    sub_143901270(a1, 8);
    sub_143901270(a1, 9);
    sub_143901270(a1, 10);
    sub_143901270(a1, 11);
    sub_143901270(a1, 12);
    sub_143901270(a1, 13);
    sub_143901270(a1, 14);
    sub_143901270(a1, 15); return;
}

void sub_143901420(void *a1)
{
    *(uint64_u *)a1 = 0x3fa168733f251eb8;
    *(uint64_u *)(((char *)(a1)) + 8) = 0x3d8d4fdf3a83126f;
    *(uint64_u *)(((char *)(a1)) + 16) = 0x3fa16873bf251eb8;
    *(uint64_u *)(((char *)(a1)) + 24) = 0x3d8d4fdf3a83126f;
    *(uint64_u *)(((char *)(a1)) + 32) = 0xbfa168733f251eb8;
    *(uint64_u *)(((char *)(a1)) + 40) = 0x3d8d4fdf3a83126f;
    *(uint64_u *)(((char *)(a1)) + 48) = 0xbfa16873bf251eb8;
    *(uint64_u *)(((char *)(a1)) + 56) = 0x3d8d4fdf3a83126f;
    *(uint64_u *)(((char *)(a1)) + 64) = 0x3f31eb85;
    *(uint64_u *)(((char *)(a1)) + 72) = 0x3d8d4fdf3a83126f;
    *(uint64_u *)(((char *)(a1)) + 80) = 0xbf31eb85;
    *(uint64_u *)(((char *)(a1)) + 88) = 0x3d8d4fdf3a83126f;
    return;
}

void sub_143901470(struct s_143901470_0 *a1, uint8_t a2)
{
    struct class_14667b510 *v1;
    uint64_t v2, v89, v134, v140, v177, v181;
    void *v3, *v4, *v5, *v6, *v11, *v27, *v90, *v91, *v102, *v109, *v110, *v111, *v112, *v113, *v114,
        *v115, *v116, *v117, *v118, *v119, *v120, *v121, *v122, *v123, *v124, *v125, *v126, *v127, *v128,
        *v129, *v131, *v141, *v142, *v143, *v147, *v149, *v151, *v179;
    uint128_t v7, v8, v9, v10, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v24, v25, v26, v28,
        v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47,
        v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66,
        v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85,
        v86, v87, v88, v92, v93, v94, v95, v96, v97, v98, v99, v100, v101, v103, v104, v105, v106, v107,
        v108, v130, v132, v133, v136, v137, v138, v144, v145, v146, v148, v150, v152, v153, v154, v155,
        v156, v157, v158, v159, v160, v161, v162, v163, v164, v165, v166, v167, v168, v169, v170, v171,
        v172, v173, v174, v175, v176;
    struct class_14667b090 *v23;
    struct s_143901470_32 *v135;
    v256_t v139, v182, v183, v184, v185, v186, v187, v188, v189, v190, v191, v192, v193, v194, v195, v196,
        v197, v198, v199, v200, v201, v202, v203, v204, v205, v206, v207, v208, v209, v210, v211, v212,
        v213, v214, v215, v216, v217, v218, v219, v220, v221, v222, v223, v224, v225, v226, v227, v228,
        v229;
    uint32_t v178;
    uint8_t v180;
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
    uint8_t local_1c8[128];
    uint8_t local_148[128];

    sub_143901340(a1);
    *(uint64_u *)local_148 = 0x3d71a9fc3f1d70a4;
    *(uint64_u *)&local_148[8] = 0x3f1d70a43d83126f;
    *(uint64_u *)&local_148[16] = 0x3d71a9fcbf1d70a4;
    *(uint64_u *)&local_148[24] = 0xbf1d70a43d83126f;
    *(uint64_u *)&local_148[32] = 0xbd71a9fcbf03d70a;
    *(uint64_u *)&local_148[40] = 0xbf03d70a3d83126f;
    *(uint64_u *)&local_148[48] = 0xbd71a9fc3f03d70a;
    *(uint64_u *)&local_148[56] = 0x3f03d70a3d83126f;
    *(uint64_u *)&local_148[64] = 0x3d71a9fc3f1d70a4;
    *(uint64_u *)&local_148[72] = 0x3f1d70a400000000;
    *(uint64_u *)&local_148[80] = 0x3d71a9fcbf1d70a4;
    *(uint64_u *)&local_148[88] = 0xbf1d70a400000000;
    *(uint64_u *)&local_148[96] = 0xbd71a9fcbf03d70a;
    *(uint64_u *)&local_148[104] = 0xbf03d70a00000000;
    *(uint64_u *)&local_148[112] = 0xbd71a9fc3f03d70a;
    *(uint64_u *)&local_148[120] = 0x3f03d70a00000000;
    *(uint64_u *)local_1c8 = 0x3f1333333d83126f;
    *(uint64_u *)&local_1c8[8] = 0x3d83126f3d83126f;
    *(uint64_u *)&local_1c8[16] = 0x3efd70a4bd83126f;
    *(uint64_u *)&local_1c8[24] = 0xbd83126f3d83126f;
    *(uint64_u *)&local_1c8[32] = 0xbf0b851fbd83126f;
    *(uint64_u *)&local_1c8[40] = 0xbd83126f3d83126f;
    *(uint64_u *)&local_1c8[48] = 0xbf15c28f3d83126f;
    *(uint64_u *)&local_1c8[56] = 0x3d83126f3d83126f;
    *(uint64_u *)&local_1c8[64] = 0x3f15c28f3d83126f;
    *(uint64_u *)&local_1c8[72] = 0x3d83126f00000000;
    *(uint64_u *)&local_1c8[80] = 0x3efdf3b6bd83126f;
    *(uint64_u *)&local_1c8[88] = 0xbd83126f00000000;
    *(uint64_u *)&local_1c8[96] = 0xbf0b851fbd83126f;
    *(uint64_u *)&local_1c8[104] = 0xbd83126f00000000;
    *(uint64_u *)&local_1c8[112] = 0xbf15c28f3d83126f;
    *(uint64_u *)&local_1c8[120] = 0x3d83126f00000000;
    a1->f0x80_64 = ((uint64_t)(sub_143900e90(local_148)));
    v1 = (struct class_14667b510 *)sub_143900e90(local_1c8);
    a1->f0x88_64 = (uint64_t)v1;
    v2 = a1->f0x80_64;
    a1->f0x100_64 = v2;
    local_258 = u128(0x100000001, 0x100000001);
    *(uint64_u *)(((char *)((void *)a1)) + 160) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)a1)) + 168) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 176) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)a1)) + 184) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 192) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 200) = 0x3f800000;
    local_1f8 = u128(0x200000002, 0x200000002);
    local_248 = u128(0x8000000080000000, 0x8000000080000000);
    local_288 = u128(0x3f800000, 0x0);
    *(uint64_u *)(((char *)((void *)a1)) + 208) = 0x3fa5810600000000;
    *(uint64_u *)(((char *)((void *)a1)) + 216) = 0;
    a1->f0x170_64 = v2;
    *(uint64_u *)(((char *)((void *)a1)) + 272) = 0xb3bbbd2ebf800000;
    *(uint64_u *)(((char *)((void *)a1)) + 280) = 0xbf80000000000000;
    *(uint64_u *)(((char *)((void *)a1)) + 288) = 0xbf80000033bbbd2e;
    *(uint64_u *)(((char *)((void *)a1)) + 296) = 0xb3bbbd2e00000000;
    *(uint64_u *)(((char *)((void *)a1)) + 304) = 0x8000000000000000;
    *(uint64_u *)(((char *)((void *)a1)) + 312) = 0x800000003f800000;
    *(uint64_u *)(((char *)((void *)a1)) + 320) = 0xbfa5810600000000;
    *(uint64_u *)(((char *)((void *)a1)) + 328) = 0;
    a1->f0x1e0_64 = (uint64_t)v1;
    *(uint64_u *)(((char *)((void *)a1)) + 384) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)a1)) + 392) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 400) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)a1)) + 408) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 416) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 424) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)a1)) + 432) = 0x3f2581063f2ed917;
    *(uint64_u *)(((char *)((void *)a1)) + 440) = 0x3f2ed91700000000;
    a1->f0x250_64 = (uint64_t)v1;
    v3 = ((char *)((void *)a1)) + 496;
    *(uint64_u *)v3 = 0xbf800000;
    *(uint64_u *)(((char *)(v3)) + 8) = 0x33bbbd2e;
    *(uint64_u *)(((char *)((void *)a1)) + 512) = 0x3f80000080000000;
    *(uint64_u *)(((char *)((void *)a1)) + 520) = 0x33bbbd2e00000000;
    v4 = ((char *)((void *)a1)) + 528;
    *(uint64_u *)v4 = 0xb3bbbd2e;
    *(uint64_u *)(((char *)(v4)) + 8) = 0xbf800000;
    *(uint64_u *)(((char *)((void *)a1)) + 544) = 0x3f258106bf2ed917;
    *(uint64_u *)(((char *)((void *)a1)) + 552) = 0xbf2ed9173d83126f;
    a1->f0x2c0_64 = (uint64_t)v1;
    *(uint64_u *)(((char *)((void *)a1)) + 608) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)a1)) + 616) = 0x8000000080000000;
    *(uint64_u *)(((char *)((void *)a1)) + 624) = 0xbf80000000000000;
    *(uint64_u *)(((char *)((void *)a1)) + 632) = 0xb3bbbd2eb3bbbd2e;
    *(uint64_u *)(((char *)((void *)a1)) + 640) = 0x33bbbd2e00000000;
    *(uint64_u *)(((char *)((void *)a1)) + 648) = 0xbf800000bf800000;
    *(uint64_u *)(((char *)((void *)a1)) + 656) = 0xbf2581063f2ed917;
    *(uint64_u *)(((char *)((void *)a1)) + 664) = 0x3f2ed9173d83126f;
    a1->f0x330_64 = (uint64_t)v1;
    v5 = ((char *)((void *)a1)) + 720;
    *(v256_u *)v5 = *(v256_u *)v3;
    v6 = ((char *)((void *)a1)) + 752;
    *(v256_u *)v6 = *(v256_u *)v4;
    v7 = *(uint128_t *)v5;
    v8 = v_fmul32x4(v7, u128(0xbf800000bf800000, 0xbf800000bf800000));
    v9 = v_fmul32x4(v7, u128(0xb3bbbd2eb3bbbd2e, 0xb3bbbd2eb3bbbd2e));
    v10 = v_shuffle32x4(v8, v8, 3, 2, 5, 7);
    v11 = ((char *)((void *)a1)) + 736;
    v12 = *(uint128_t *)v11;
    v13 = v_shuffle32x4(insert128(v7, (uint64_t)v_fadd32x4(v10, v9), 64, 64), v_fsub32x4(v10, v9), 0, 1, 6, 3);
    *(uint128_t *)v5 = v_shuffle32x4(v13, v13, 0, 2, 7, 7);
    v14 = v_fmul32x4(v12, u128(0xbf800000bf800000, 0xbf800000bf800000));
    v15 = v_fmul32x4(v12, u128(0xb3bbbd2eb3bbbd2e, 0xb3bbbd2eb3bbbd2e));
    v16 = v_shuffle32x4(v14, v14, 3, 2, 5, 7);
    v17 = v_shuffle32x4(insert128(v12, (uint64_t)v_fadd32x4(v16, v15), 64, 64), v_fsub32x4(v16, v15), 0, 1, 6, 3);
    *(uint128_t *)v11 = v_shuffle32x4(v17, v17, 0, 2, 7, 7);
    v18 = *(uint128_t *)v6;
    v19 = v_fmul32x4(v18, u128(0xbf800000bf800000, 0xbf800000bf800000));
    v20 = v_fmul32x4(v18, u128(0xb3bbbd2eb3bbbd2e, 0xb3bbbd2eb3bbbd2e));
    v21 = v_shuffle32x4(v19, v19, 3, 2, 5, 7);
    v22 = v_shuffle32x4(insert128(v18, (uint64_t)v_fadd32x4(v21, v20), 64, 64), v_fsub32x4(v21, v20), 0, 1, 6, 3);
    *(uint128_t *)v6 = v_shuffle32x4(v22, v22, 0, 2, 7, 7);
    *(uint64_u *)(((char *)((void *)a1)) + 768) = 0xbf258106bf2ed917;
    *(uint64_u *)(((char *)((void *)a1)) + 776) = 0xbf2ed91700000000;
    v23 = (struct class_14667b090 *)sub_144f97130(112);
    if (v23 != NULL) {
        local_1d8 = u128(0x3cac08313d83126f, 0x3da7ef9e3cac0831);
        local_1e8 = u128(0xbcac083100000000, 0xbda7ef9ebcac0831);
        ((struct class_14667b090 *)(v23))->ctor_2(&local_1e8, &local_1d8);
    }
    v24 = local_258;
    v25 = local_1f8;
    v26 = local_248;
    v27 = ((char *)((void *)a1)) + 32;
    v28 = v26 ^ u128(0xbe31d0d4be31d0d4, 0xbe31d0d4be31d0d4);
    local_208 = v_select32x4(u128(0xffffffffffffffff, 0xffffffffffffffff), u128(0xbe31d0d4be31d0d4, 0xbe31d0d4be31d0d4), v28);
    v29 = v26 ^ u128(0x3f7c1c5d3f7c1c5d, 0x3f7c1c5d3f7c1c5d);
    local_218 = v_select32x4(v_eq32x4(v25 & v_sub32x4(0, v_eq32x4(v28, v28)), 0), u128(0x3f7c1c5d3f7c1c5d, 0x3f7c1c5d3f7c1c5d), v29);
    v30 = v24 & u128(0x100000001, 0x100000001);
    v31 = v_select32x4(v_eq32x4(v30, 0), u128(0xbf3504f3bf3504f3, 0xbf3504f3bf3504f3), u128(0x3f3504f33f3504f3, 0x3f3504f33f3504f3));
    v32 = v_select32x4(v_sub32x4(0, v30), u128(0xbf3504f3bf3504f3, 0xbf3504f3bf3504f3), u128(0x3f3504f33f3504f3, 0x3f3504f33f3504f3));
    v33 = v_eq32x4(v25 & u128(0x100000001, 0x100000001), 0);
    local_268 = v_select32x4(v33, v31, v31 ^ v26);
    local_278 = v_select32x4(v_eq32x4(v25 & u128(0x200000002, 0x200000002), 0), v32, v26 ^ v32);
    local_228 = v_select32x4(u128(0xffffffffffffffff, 0xffffffffffffffff), u128(0x3e31d0d43e31d0d4, 0x3e31d0d43e31d0d4), v26 ^ u128(0x3e31d0d43e31d0d4, 0x3e31d0d43e31d0d4));
    a1->f0x90_64 = (uint64_t)v23;
    a1->f0x3a0_64 = (uint64_t)v23;
    local_238 = v_select32x4(v33, u128(0x3f7c1c5d3f7c1c5d, 0x3f7c1c5d3f7c1c5d), v29);
    v34 = local_218;
    v35 = local_208;
    v36 = v_fmuladd32x4(v_fneg32x4(v35), u128(0x3f800000, 0x0), v_fmul32x4(v34, 0x3f800000));
    v37 = v_fmuladd32x4(0x3f800000, v35, v_fmul32x4(u128(0x3f800000, 0x0), v34));
    v38 = local_268;
    v39 = local_278;
    v40 = v_fmul32x4(v38, v36);
    v41 = v_fmul32x4(v39, v36);
    v42 = v_shuffle32x4(v41, v41, 1, 0, 7, 7);
    v43 = v_fadd32x4(v40, v42);
    *(uint128_t *)(((char *)((void *)a1)) + 832) = v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v42, v40), v43, 0, 4, 1, 5), v_shuffle32x4(v36, v43, 2, 1, 5, 7), 2, 1, 4, 6);
    v44 = v_fmul32x4(0x3f800000, v_shuffle32x4(v39, v39, 1, 0, 7, 7));
    v45 = v_fmul32x4(v38, 0x3f80000000000000);
    v46 = v_fadd32x4(v45, v44);
    v47 = v_shuffle32x4(v_shuffle32x4(v46, v46, 0, 0, 6, 5), v_fsub32x4(v44, v45), 5, 1, -1, 3);
    *(uint128_t *)(((char *)((void *)a1)) + 848) = v47;
    v48 = v_fmul32x4(v38, v37);
    v49 = local_228;
    v50 = v_fmul32x4(v39, v37);
    v51 = local_238;
    v52 = v_shuffle32x4(v50, v50, 1, 0, 7, 7);
    v53 = v_fadd32x4(v48, v52);
    *(uint128_t *)(((char *)((void *)a1)) + 864) = v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v52, v48), v53, 0, 4, 1, 5), v_shuffle32x4(v37, v53, 2, 1, 5, 7), 2, 1, 4, 6);
    v54 = v_fmuladd32x4(0x3f800000, v49, v_fmul32x4(u128(0x3f800000, 0x0), v51));
    *(uint64_u *)(((char *)((void *)a1)) + 880) = 0x3fa872b03f34fdf4;
    *(uint64_u *)(((char *)((void *)a1)) + 888) = 0x3f34fdf400000000;
    a1->f0x410_64 = (uint64_t)v23;
    v55 = v_fmuladd32x4(v_fneg32x4(v49), u128(0x3f800000, 0x0), v_fmul32x4(0x3f800000, v51));
    v56 = v26 ^ u128(0x3f3504f33f3504f3, 0x3f3504f33f3504f3);
    v57 = v_select32x4(v_eq32x4(v25, 0), u128(0x3f3504f33f3504f3, 0x3f3504f33f3504f3), v56);
    v58 = v_select32x4(u128(0xffffffffffffffff, 0xffffffffffffffff), u128(0x3f3504f33f3504f3, 0x3f3504f33f3504f3), v56);
    v59 = v_fmul32x4(v57, v55);
    v60 = v_fmul32x4(v58, v55);
    v61 = v_shuffle32x4(v60, v60, 1, 0, 7, 7);
    v62 = v_fadd32x4(v59, v61);
    *(uint128_t *)(((char *)((void *)a1)) + 944) = v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v61, v59), v62, 0, 4, 1, 5), v_shuffle32x4(v55, v62, 2, 1, 5, 7), 2, 1, 4, 6);
    v63 = v_fmul32x4(v57, 0x3f80000000000000);
    v64 = v_fmul32x4(v_shuffle32x4(v58, v58, 1, 0, 7, 7), 0x3f800000);
    v65 = v_fadd32x4(v64, v63);
    v66 = v_fmul32x4(v54, v58);
    v67 = v_shuffle32x4(v66, v66, 1, 0, 7, 7);
    v68 = v_shuffle32x4(v_shuffle32x4(v65, v65, 0, 0, 6, 5), v_fsub32x4(v64, v63), 5, 1, -1, 3);
    v69 = v_fmul32x4(v54, v57);
    *(uint128_t *)(((char *)((void *)a1)) + 960) = v68;
    v70 = v_fadd32x4(v69, v67);
    v71 = v_fmul32x4(v57, v36);
    v72 = v_fmul32x4(v57, v37);
    *(uint128_t *)(((char *)((void *)a1)) + 976) = v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v67, v69), v70, 0, 4, 1, 5), v_shuffle32x4(v54, v70, 2, 1, 5, 7), 2, 1, 4, 6);
    *(uint64_u *)(((char *)((void *)a1)) + 992) = 0x3fa872b0bf34fdf4;
    *(uint64_u *)(((char *)((void *)a1)) + 1000) = 0xbf34fdf400000000;
    v73 = v_fmul32x4(v58, v36);
    a1->f0x480_64 = (uint64_t)v23;
    v74 = v_shuffle32x4(v73, v73, 1, 0, 7, 7);
    v75 = v_fadd32x4(v71, v74);
    v76 = local_278;
    *(uint128_t *)(((char *)((void *)a1)) + 1056) = v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v74, v71), v75, 0, 4, 1, 5), v_shuffle32x4(v36, v75, 2, 1, 5, 7), 2, 1, 4, 6);
    *(uint128_t *)(((char *)((void *)a1)) + 1072) = v68;
    v77 = v_fmul32x4(v58, v37);
    v78 = local_268;
    v79 = v_shuffle32x4(v77, v77, 1, 0, 7, 7);
    v80 = v_fadd32x4(v72, v79);
    v81 = v_fmul32x4(v78, v55);
    *(uint128_t *)(((char *)((void *)a1)) + 1088) = v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v79, v72), v80, 0, 4, 1, 5), v_shuffle32x4(v37, v80, 2, 1, 5, 7), 2, 1, 4, 6);
    *(uint64_u *)(((char *)((void *)a1)) + 1104) = 0xbfa872b03f34fdf4;
    *(uint64_u *)(((char *)((void *)a1)) + 1112) = 0x3f34fdf400000000;
    v82 = v_fmul32x4(v55, v76);
    a1->f0x4f0_64 = (uint64_t)v23;
    v83 = v_shuffle32x4(v82, v82, 1, 0, 7, 7);
    v84 = v_fadd32x4(v83, v81);
    *(uint128_t *)(((char *)((void *)a1)) + 1168) = v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v83, v81), v84, 0, 4, 1, 5), v_shuffle32x4(v55, v84, 2, 1, 5, 7), 2, 1, 4, 6);
    *(uint128_t *)(((char *)((void *)a1)) + 1184) = v47;
    v85 = v_fmul32x4(v54, v76);
    v86 = v_fmul32x4(v54, v78);
    v87 = v_shuffle32x4(v85, v85, 1, 0, 7, 7);
    v88 = v_fadd32x4(v87, v86);
    *(uint128_t *)(((char *)((void *)a1)) + 1200) = v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v87, v86), v88, 0, 4, 1, 5), v_shuffle32x4(v54, v88, 2, 1, 5, 7), 2, 1, 4, 6);
    *(uint64_u *)(((char *)((void *)a1)) + 1216) = 0xbfa872b0bf34fdf4;
    *(uint64_u *)(((char *)((void *)a1)) + 1224) = 0xbf34fdf400000000;
    a1->f0x560_64 = (uint64_t)v23;
    *(uint64_u *)(((char *)((void *)a1)) + 1296) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)a1)) + 1304) = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 1280) = v36;
    *(uint128_t *)(((char *)((void *)a1)) + 1312) = v37;
    *(uint64_u *)(((char *)((void *)a1)) + 1328) = 0x3f428f5d;
    *(uint64_u *)(((char *)((void *)a1)) + 1336) = 0x3f428f5d00000000;
    a1->f0x5d0_64 = (uint64_t)v23;
    *(uint64_u *)(((char *)((void *)a1)) + 1408) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)a1)) + 1416) = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 1392) = v55;
    *(uint128_t *)(((char *)((void *)a1)) + 1424) = v54;
    *(uint64_u *)(((char *)((void *)a1)) + 1440) = 0xbf428f5d;
    *(uint64_u *)(((char *)((void *)a1)) + 1448) = 0xbf428f5d00000000;
    a1->f0x3a8_32 = 0;
    a1->f0x418_32 = 1;
    a1->f0x488_32 = 2;
    a1->f0x4f8_32 = 3;
    a1->f0x568_32 = 4;
    a1->f0x5d8_32 = 5;
    v89 = 256;
    do {
        v90 = ((char *)((void *)a1)) + v89;
        v91 = *(ptr_u *)v90;
        v92 = *(uint128_t *)(((char *)(v90)) - 80);
        v93 = *(uint128_t *)(((char *)(v90)) - 96);
        v94 = *(uint128_t *)(((char *)(v90)) - 64);
        v95 = *(uint128_t *)(((char *)(v91)) + 32);
        v96 = v_fmul32x4(v_fadd32x4(v95, *(uint128_u *)(((char *)(v91)) + 48)), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v97 = v_fsub32x4(v95, v96);
        v98 = (uint32_t)v97;
        v99 = v_fmuladd32x4(v94 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v97, v97, 2, 2, 6, 6), v_fmuladd32x4(v93 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v98, v98, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v97, v97, 1, 1, 5, 5), v92 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))));
        v100 = (uint32_t)v96;
        v101 = v_fmuladd32x4(v94, v_shuffle32x4(v96, v96, 2, 2, 6, 6), v_fmuladd32x4(v92, v_shuffle32x4(v96, v96, 1, 1, 5, 5), v_fmuladd32x4(v93, v_shuffle32x4(v100, v100, 0, 0, 0, 0), *(uint128_u *)(((char *)(v90)) - 48))));
        *(uint128_t *)(((char *)(v90)) - 32) = v_fsub32x4(v101, v99);
        *(uint128_t *)(((char *)(v90)) - 16) = v_fadd32x4(v101, v99);
        v89 = v89 + 112;
    } while (v89 != 1600);
    sub_143901420(v27);
    v102 = (void *)a1->f0x5e8_64;
    if (v102 == NULL) {
        v103 = 0x3f800000;
        v104 = 0x3f80000000000000;
        v105 = u128(0x3f400000, 0x0);
    } else {
        v103 = *(uint128_t *)(((char *)(v102)) + 64);
        v104 = *(uint128_t *)(((char *)(v102)) + 80);
        local_288 = *(uint128_t *)(((char *)(v102)) + 96);
        v106 = *(uint128_t *)(((char *)(v102)) + 112);
        v107 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v106, v106, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v105 = v_fadd32x4(v_fmuladd32x4(v_shuffle64x2(v107, v107, 1, 3), 0x4200000042000000, v106), u128(0x3f400000, 0x0));
    }
    v108 = local_288;
    v109 = ((char *)((void *)a1)) + 0xbd020;
    *(uint128_t *)v109 = v103;
    v110 = ((char *)((void *)a1)) + 0xbd030;
    *(uint128_t *)v110 = v104;
    v111 = ((char *)((void *)a1)) + 1792;
    v112 = ((char *)((void *)a1)) + 0xbd040;
    *(uint128_t *)v112 = v108;
    v113 = ((char *)((void *)a1)) + 0xbd050;
    *(uint128_t *)v113 = v105;
    a1->f0x774_32 = 0;
    a1->f0x76c_64 = 0;
    a1->f0x769_8 = 0;
    v114 = ((char *)((void *)a1)) + 1856;
    *(v256_u *)v114 = v256(0, 0, 0, 0);
    a1->f0x764_32 = 0xffffffff;
    a1->f0xd280_32 = 0;
    a1->f0x7f4_32 = 0;
    a1->f0x7ec_64 = 0;
    a1->f0x7e9_8 = 0;
    v115 = ((char *)((void *)a1)) + 1984;
    *(v256_u *)v115 = v256(0, 0, 0, 0);
    a1->f0x7e4_32 = 0xffffffff;
    a1->f0x18e10_32 = 0;
    a1->f0x874_32 = 0;
    a1->f0x86c_64 = 0;
    a1->f0x869_8 = 0;
    v116 = ((char *)((void *)a1)) + 2112;
    *(v256_u *)v116 = v256(0, 0, 0, 0);
    a1->f0x864_32 = 0xffffffff;
    a1->f0x249a0_32 = 0;
    a1->f0x8ec_64 = 0;
    a1->f0x8f4_32 = 0;
    a1->f0x8e9_8 = 0;
    v117 = ((char *)((void *)a1)) + 2240;
    *(v256_u *)v117 = v256(0, 0, 0, 0);
    a1->f0x8e4_32 = 0xffffffff;
    a1->f0x30530_32 = 0;
    a1->f0x96c_64 = 0;
    a1->f0x974_32 = 0;
    a1->f0x969_8 = 0;
    v118 = ((char *)((void *)a1)) + 2368;
    *(v256_u *)v118 = v256(0, 0, 0, 0);
    a1->f0x964_32 = 0xffffffff;
    a1->f0x3c0c0_32 = 0;
    a1->f0x9ec_64 = 0;
    a1->f0x9f4_32 = 0;
    a1->f0x9e9_8 = 0;
    v119 = ((char *)((void *)a1)) + 2496;
    *(v256_u *)v119 = v256(0, 0, 0, 0);
    a1->f0x9e4_32 = 0xffffffff;
    a1->f0x47c50_32 = 0;
    a1->f0xa6c_64 = 0;
    a1->f0xa74_32 = 0;
    a1->f0xa69_8 = 0;
    v120 = ((char *)((void *)a1)) + 2624;
    *(v256_u *)v120 = v256(0, 0, 0, 0);
    a1->f0xa64_32 = 0xffffffff;
    a1->f0x537e0_32 = 0;
    a1->f0xaec_64 = 0;
    a1->f0xaf4_32 = 0;
    a1->f0xae9_8 = 0;
    v121 = ((char *)((void *)a1)) + 2752;
    *(v256_u *)v121 = v256(0, 0, 0, 0);
    a1->f0xae4_32 = 0xffffffff;
    a1->f0x5f370_32 = 0;
    a1->f0xb74_32 = 0;
    a1->f0xb6c_64 = 0;
    a1->f0xb69_8 = 0;
    v122 = ((char *)((void *)a1)) + 2880;
    *(v256_u *)v122 = v256(0, 0, 0, 0);
    a1->f0xb64_32 = 0xffffffff;
    a1->f0x6af00_32 = 0;
    a1->f0xbf4_32 = 0;
    a1->f0xbec_64 = 0;
    a1->f0xbe9_8 = 0;
    v123 = ((char *)((void *)a1)) + 3008;
    *(v256_u *)v123 = v256(0, 0, 0, 0);
    a1->f0xbe4_32 = 0xffffffff;
    a1->f0x76a90_32 = 0;
    a1->f0xc74_32 = 0;
    a1->f0xc6c_64 = 0;
    a1->f0xc69_8 = 0;
    v124 = ((char *)((void *)a1)) + 3136;
    *(v256_u *)v124 = v256(0, 0, 0, 0);
    a1->f0xc64_32 = 0xffffffff;
    a1->f0x82620_32 = 0;
    a1->f0xcf4_32 = 0;
    a1->f0xcec_64 = 0;
    a1->f0xce9_8 = 0;
    v125 = ((char *)((void *)a1)) + 3264;
    *(v256_u *)v125 = v256(0, 0, 0, 0);
    a1->f0xce4_32 = 0xffffffff;
    a1->f0x8e1b0_32 = 0;
    a1->f0xd74_32 = 0;
    a1->f0xd6c_64 = 0;
    a1->f0xd69_8 = 0;
    v126 = ((char *)((void *)a1)) + 3392;
    *(v256_u *)v126 = v256(0, 0, 0, 0);
    a1->f0xd64_32 = 0xffffffff;
    a1->f0x99d40_32 = 0;
    a1->f0xdf4_32 = 0;
    a1->f0xdec_64 = 0;
    a1->f0xde9_8 = 0;
    v127 = ((char *)((void *)a1)) + 3520;
    *(v256_u *)v127 = v256(0, 0, 0, 0);
    a1->f0xde4_32 = 0xffffffff;
    a1->f0xa58d0_32 = 0;
    a1->f0xe74_32 = 0;
    a1->f0xe6c_64 = 0;
    a1->f0xe69_8 = 0;
    v128 = ((char *)((void *)a1)) + 3648;
    *(v256_u *)v128 = v256(0, 0, 0, 0);
    a1->f0xe64_32 = 0xffffffff;
    a1->f0xb1460_32 = 0;
    a1->f0xef4_32 = 0;
    a1->f0xeec_64 = 0;
    a1->f0xee9_8 = 0;
    v129 = ((char *)((void *)a1)) + 3776;
    *(v256_u *)v129 = v256(0, 0, 0, 0);
    a1->f0xee4_32 = 0xffffffff;
    a1->f0xbcff0_32 = 0;
    a1->f0xbd0d0_32 = 0xffffffff;
    a1->f0xbd070_64 = (uint64_t)v111;
    if (a2 == 0) {
        *(uint64_u *)(((char *)((void *)a1)) + 1840) = 0x3f25810600000000;
        *(uint64_u *)(((char *)((void *)a1)) + 1848) = 0x3d116873;
        *(uint64_u *)(((char *)((void *)a1)) + 1968) = 0xbf25810600000000;
        *(uint64_u *)(((char *)((void *)a1)) + 1976) = 0x3d116873;
        *(uint64_u *)(((char *)((void *)a1)) + 2096) = 0xbf353eb0bd116873;
        *(uint64_u *)(((char *)((void *)a1)) + 2104) = 0xbd1168733d116873;
        *(uint64_u *)(((char *)((void *)a1)) + 2224) = 0xbf44fc5abd916873;
        *(uint64_u *)(((char *)((void *)a1)) + 2232) = 0xbd9168733d116873;
        *(uint64_u *)(((char *)((void *)a1)) + 2352) = 0xbf54ba04bdda1cac;
        *(uint64_u *)(((char *)((void *)a1)) + 2360) = 0xbdda1cac3d116873;
        *(uint64_u *)(((char *)((void *)a1)) + 3376) = 0xbf6477aebe116873;
        *(uint64_u *)(((char *)((void *)a1)) + 3384) = 0xbe1168733d116873;
        *(uint64_u *)(((char *)((void *)a1)) + 2992) = 0xbf353eb03d116873;
        *(uint64_u *)(((char *)((void *)a1)) + 3000) = 0xbd1168733d116873;
        *(uint64_u *)(((char *)((void *)a1)) + 2864) = 0xbf44fc5a00000000;
        *(uint64_u *)(((char *)((void *)a1)) + 2872) = 0xbd9168733d116873;
        *(uint64_u *)(((char *)((void *)a1)) + 3120) = 0xbf44fc5a3d916873;
        *(uint64_u *)(((char *)((void *)a1)) + 3128) = 0xbd9168733d116873;
        *(uint64_u *)(((char *)((void *)a1)) + 3632) = 0xbf54ba04bd116872;
        *(uint64_u *)(((char *)((void *)a1)) + 3640) = 0xbdda1cac3d116873;
        *(uint64_u *)(((char *)((void *)a1)) + 2736) = 0xbf54ba043d116874;
        *(uint64_u *)(((char *)((void *)a1)) + 2744) = 0xbdda1cac3d116873;
        *(uint64_u *)(((char *)((void *)a1)) + 3248) = 0xbf54ba043dda1cac;
        *(uint64_u *)(((char *)((void *)a1)) + 3256) = 0xbdda1cac3d116873;
        *(uint64_u *)(((char *)((void *)a1)) + 2608) = 0xbf6477aebd916873;
        *(uint64_u *)(((char *)((void *)a1)) + 2616) = 0xbe1168733d116873;
        *(uint64_u *)(((char *)((void *)a1)) + 3760) = 0xbf6477ae00000000;
        *(uint64_u *)(((char *)((void *)a1)) + 3768) = 0xbe1168733d116873;
        *(uint64_u *)(((char *)((void *)a1)) + 3504) = 0xbf6477ae3d916872;
        *(uint64_u *)(((char *)((void *)a1)) + 3512) = 0xbe1168733d116873;
        *(uint64_u *)(((char *)((void *)a1)) + 2480) = 0xbf6477ae3e116873;
        *(uint64_u *)(((char *)((void *)a1)) + 2488) = 0xbe1168733d116873;
        sub_143900180(a1);
    } else {
        v130 = *(uint128_t *)v112;
        v131 = ((char *)((void *)a1)) + 1840;
        local_268 = *(uint128_t *)v113;
        v132 = v_shuffle32x4(v130, v130, 2, 0, 1, 3);
        local_258 = v130;
        v133 = v_shuffle32x4(v130, v130, 1, 2, 0, 3);
        local_278 = v133;
        local_288 = v133 ^ local_248;
        v134 = 0;
        do {
            v135 = ((struct s_140150c90_32 *)(*(ptr_u *)(((char *)(v131)) + v134 - 296)));
            if (v135 != NULL) {
                v136 = *(uint128_t *)(((char *)((void *)v135)) + 112);
                v137 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v136, v136, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v138 = v_fmuladd32x4(v_shuffle64x2(v137, v137, 1, 3), 0x4200000042000000, v136);
                v139 = *(v256_u *)(((char *)((void *)v135)) + 64);
                v140 = v134 << 3;
                v141 = ((char *)(v131)) + v140;
                *(uint64_u *)(((char *)(v141)) - 16) = v135->f0x60_64;
                *(uint64_u *)(((char *)(v141)) - 8) = v135->f0x68_64;
                *(v256_u *)(((char *)(v141)) - 48) = v139;
                v142 = ((char *)((void *)a1)) + v140;
                v143 = ((char *)(v142)) + 1840;
                *(uint128_t *)v143 = v138;
                v144 = *(uint128_t *)(((char *)((void *)v135)) + 80);
                v145 = v_fadd32x4(v_shuffle32x4(v144, v_shuffle32x4(v144, *(uint128_u *)&v135->f0x60_64, 3, 0, 7, 4), 3, 3, 6, 4), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v146 = (uint32_t)v145;
                v147 = ((char *)(v142)) + 1824;
                v148 = v_fmul32x4(v_shuffle32x4(v145, v145, 2, 2, 6, 6), *(uint128_u *)v147);
                v149 = ((char *)(v142)) + 1792;
                v150 = v_fmul32x4(v_shuffle32x4(v146, v146, 0, 0, 0, 0), *(uint128_u *)v149);
                v151 = ((char *)(v142)) + 1808;
                v152 = v_fmul32x4(v_shuffle32x4(v145, v145, 1, 1, 5, 5), *(uint128_u *)v151);
                v153 = v_fsub32x4(v138, local_268);
                *(uint128_t *)v147 = v148;
                v154 = *(uint128_t *)v109;
                v155 = *(uint128_t *)v110;
                v156 = v_shuffle32x4(v154, v154, 1, 2, 4, 7);
                v157 = v_shuffle32x4(v155, v155, 2, 0, 5, 7);
                v158 = v_shuffle32x4(v154, v154, 2, 0, 5, 7);
                v159 = v_shuffle32x4(v155, v155, 1, 2, 4, 7);
                v160 = v_fmuladd32x4(v_fneg32x4(v159), v158, v_fmul32x4(v157, v156));
                v161 = v_fmuladd32x4(v157, local_288, v_fmul32x4(v159, v132));
                v162 = v_shuffle32x4(v_fmul32x4(v160, local_258), 0, 0, 1, 2, 7);
                v163 = v_fmuladd32x4(v_fneg32x4(v132), v156, v_fmul32x4(v158, local_278));
                v164 = v_fadd32x4(v_shuffle32x4(v162, v162, 0, 2, 4, 6), v_shuffle32x4(v162, v162, 1, 3, 5, 7));
                v165 = v_fadd32x4(v_shuffle32x4(v164, v164, 0, 2, 4, 6), v_shuffle32x4(v164, v164, 1, 3, 5, 7));
                v166 = rcpps(v165);
                v167 = v_shuffle32x4(v163, 0, 0, 4, 1, 5);
                v168 = v_fcmp_une32x4(v165 ^ local_248, v165) & v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v165, v166, u128(0xbf800000bf800000, 0xbf800000bf800000))), v166, v166);
                v169 = v_shuffle32x4(v161, v160, 0, 4, 1, 5);
                v170 = (uint32_t)v150;
                v171 = v_fmul32x4(v168, v_shuffle32x4(v169, v167, 0, 4, 1, 5));
                v172 = v_fmul32x4(v168, v_shuffle32x4(v169, v167, 2, 6, 3, 7));
                v173 = (uint32_t)v152;
                v174 = (uint32_t)v148;
                v175 = (uint32_t)v153;
                v176 = v_fmul32x4(v168, v_shuffle32x4(v_shuffle32x4(v161, v160, 2, 6, 3, 7), v_shuffle32x4(v163, 0, 2, 6, 3, 7), 0, 4, 1, 5));
                *(uint128_t *)v149 = v_fmuladd32x4(v176, v_shuffle32x4(v150, v150, 2, 2, 6, 6), v_fmuladd32x4(v172, v_shuffle32x4(v150, v150, 1, 1, 5, 5), v_fmul32x4(v171, v_shuffle32x4(v170, v170, 0, 0, 0, 0))));
                *(uint128_t *)v151 = v_fmuladd32x4(v176, v_shuffle32x4(v152, v152, 2, 2, 6, 6), v_fmuladd32x4(v172, v_shuffle32x4(v152, v152, 1, 1, 5, 5), v_fmul32x4(v171, v_shuffle32x4(v173, v173, 0, 0, 0, 0))));
                *(uint128_t *)v147 = v_fmuladd32x4(v176, v_shuffle32x4(v148, v148, 2, 2, 6, 6), v_fmuladd32x4(v172, v_shuffle32x4(v148, v148, 1, 1, 5, 5), v_fmul32x4(v171, v_shuffle32x4(v174, v174, 0, 0, 0, 0))));
                *(uint128_t *)v143 = v_fmuladd32x4(v176, v_shuffle32x4(v153, v153, 2, 2, 6, 6), v_fmuladd32x4(v172, v_shuffle32x4(v153, v153, 1, 1, 5, 5), v_fmul32x4(v171, v_shuffle32x4(v175, v175, 0, 0, 0, 0))));
            }
            v134 = v134 + 16;
        } while (v134 != 256);
    }
    v177 = 0xffffffffffffff00;
    v178 = 0;
    do {
        if (*(uint64_u *)(((char *)((void *)a1)) + v177 + 1800) == 0) goto continue_b20;
        v179 = ((char *)((void *)a1)) + (v177 << 3);
        if ((uint8_t)sub_1438ff510(*(uint32_u *)(((char *)(v179)) + 3888), *(uint32_u *)(((char *)(v179)) + 3892)) == 0) {
            v180 = 0;
        } else {
            v181 = sub_143900e70(a1, v178);
            v180 = (uint8_t)v181 ^ 1;
        }
        *(uint8_t *)(((char *)(v179)) + 3944) = v180;
    continue_b20:
        v177 = v177 + 16;
        v178 = v178 + 1;
    } while (v177 != 0);
    *(uint128_t *)(((char *)((void *)a1)) + 0xbd060) = *(uint128_t *)(a1->f0xbd070_64 + 48);
    v182 = *(v256_u *)v111;
    v183 = *(v256_u *)(((char *)((void *)a1)) + 1824);
    v184 = *(v256_u *)v114;
    *(v256_u *)(((char *)((void *)a1)) + 3936) = *(v256_u *)(((char *)((void *)a1)) + 1888);
    *(v256_u *)(((char *)((void *)a1)) + 3904) = v184;
    *(v256_u *)(((char *)((void *)a1)) + 3872) = v183;
    *(v256_u *)(((char *)((void *)a1)) + 3840) = v182;
    v185 = *(v256_u *)(((char *)((void *)a1)) + 1920);
    v186 = *(v256_u *)(((char *)((void *)a1)) + 1952);
    v187 = *(v256_u *)v115;
    *(v256_u *)(((char *)((void *)a1)) + 4064) = *(v256_u *)(((char *)((void *)a1)) + 2016);
    *(v256_u *)(((char *)((void *)a1)) + 4032) = v187;
    *(v256_u *)(((char *)((void *)a1)) + 4000) = v186;
    *(v256_u *)(((char *)((void *)a1)) + 3968) = v185;
    v188 = *(v256_u *)(((char *)((void *)a1)) + 2048);
    v189 = *(v256_u *)(((char *)((void *)a1)) + 2080);
    v190 = *(v256_u *)v116;
    *(v256_u *)(((char *)((void *)a1)) + 4192) = *(v256_u *)(((char *)((void *)a1)) + 2144);
    *(v256_u *)(((char *)((void *)a1)) + 4160) = v190;
    *(v256_u *)(((char *)((void *)a1)) + 4128) = v189;
    *(v256_u *)(((char *)((void *)a1)) + 4096) = v188;
    v191 = *(v256_u *)(((char *)((void *)a1)) + 2176);
    v192 = *(v256_u *)(((char *)((void *)a1)) + 2208);
    v193 = *(v256_u *)v117;
    *(v256_u *)(((char *)((void *)a1)) + 4320) = *(v256_u *)(((char *)((void *)a1)) + 2272);
    *(v256_u *)(((char *)((void *)a1)) + 4288) = v193;
    *(v256_u *)(((char *)((void *)a1)) + 4256) = v192;
    *(v256_u *)(((char *)((void *)a1)) + 4224) = v191;
    v194 = *(v256_u *)(((char *)((void *)a1)) + 2304);
    v195 = *(v256_u *)(((char *)((void *)a1)) + 2336);
    v196 = *(v256_u *)v118;
    *(v256_u *)(((char *)((void *)a1)) + 4448) = *(v256_u *)(((char *)((void *)a1)) + 2400);
    *(v256_u *)(((char *)((void *)a1)) + 4416) = v196;
    *(v256_u *)(((char *)((void *)a1)) + 4384) = v195;
    *(v256_u *)(((char *)((void *)a1)) + 4352) = v194;
    v197 = *(v256_u *)(((char *)((void *)a1)) + 2432);
    v198 = *(v256_u *)(((char *)((void *)a1)) + 2464);
    v199 = *(v256_u *)v119;
    *(v256_u *)(((char *)((void *)a1)) + 4576) = *(v256_u *)(((char *)((void *)a1)) + 2528);
    *(v256_u *)(((char *)((void *)a1)) + 4544) = v199;
    *(v256_u *)(((char *)((void *)a1)) + 4512) = v198;
    *(v256_u *)(((char *)((void *)a1)) + 4480) = v197;
    v200 = *(v256_u *)(((char *)((void *)a1)) + 2560);
    v201 = *(v256_u *)(((char *)((void *)a1)) + 2592);
    v202 = *(v256_u *)v120;
    *(v256_u *)(((char *)((void *)a1)) + 4704) = *(v256_u *)(((char *)((void *)a1)) + 2656);
    *(v256_u *)(((char *)((void *)a1)) + 4672) = v202;
    *(v256_u *)(((char *)((void *)a1)) + 4640) = v201;
    *(v256_u *)(((char *)((void *)a1)) + 4608) = v200;
    v203 = *(v256_u *)(((char *)((void *)a1)) + 2688);
    v204 = *(v256_u *)(((char *)((void *)a1)) + 2720);
    v205 = *(v256_u *)v121;
    *(v256_u *)(((char *)((void *)a1)) + 4832) = *(v256_u *)(((char *)((void *)a1)) + 2784);
    *(v256_u *)(((char *)((void *)a1)) + 4800) = v205;
    *(v256_u *)(((char *)((void *)a1)) + 4768) = v204;
    *(v256_u *)(((char *)((void *)a1)) + 4736) = v203;
    v206 = *(v256_u *)(((char *)((void *)a1)) + 2816);
    v207 = *(v256_u *)(((char *)((void *)a1)) + 2848);
    v208 = *(v256_u *)v122;
    *(v256_u *)(((char *)((void *)a1)) + 4960) = *(v256_u *)(((char *)((void *)a1)) + 2912);
    *(v256_u *)(((char *)((void *)a1)) + 4928) = v208;
    *(v256_u *)(((char *)((void *)a1)) + 4896) = v207;
    *(v256_u *)(((char *)((void *)a1)) + 4864) = v206;
    v209 = *(v256_u *)(((char *)((void *)a1)) + 2944);
    v210 = *(v256_u *)(((char *)((void *)a1)) + 2976);
    v211 = *(v256_u *)v123;
    *(v256_u *)(((char *)((void *)a1)) + 5088) = *(v256_u *)(((char *)((void *)a1)) + 3040);
    *(v256_u *)(((char *)((void *)a1)) + 5056) = v211;
    *(v256_u *)(((char *)((void *)a1)) + 5024) = v210;
    *(v256_u *)(((char *)((void *)a1)) + 4992) = v209;
    v212 = *(v256_u *)(((char *)((void *)a1)) + 3072);
    v213 = *(v256_u *)(((char *)((void *)a1)) + 3104);
    v214 = *(v256_u *)v124;
    *(v256_u *)(((char *)((void *)a1)) + 5216) = *(v256_u *)(((char *)((void *)a1)) + 3168);
    *(v256_u *)(((char *)((void *)a1)) + 5184) = v214;
    *(v256_u *)(((char *)((void *)a1)) + 5152) = v213;
    *(v256_u *)(((char *)((void *)a1)) + 5120) = v212;
    v215 = *(v256_u *)(((char *)((void *)a1)) + 3200);
    v216 = *(v256_u *)(((char *)((void *)a1)) + 3232);
    v217 = *(v256_u *)v125;
    *(v256_u *)(((char *)((void *)a1)) + 5344) = *(v256_u *)(((char *)((void *)a1)) + 3296);
    *(v256_u *)(((char *)((void *)a1)) + 5312) = v217;
    *(v256_u *)(((char *)((void *)a1)) + 5280) = v216;
    *(v256_u *)(((char *)((void *)a1)) + 5248) = v215;
    v218 = *(v256_u *)(((char *)((void *)a1)) + 3328);
    v219 = *(v256_u *)(((char *)((void *)a1)) + 3360);
    v220 = *(v256_u *)v126;
    *(v256_u *)(((char *)((void *)a1)) + 5472) = *(v256_u *)(((char *)((void *)a1)) + 3424);
    *(v256_u *)(((char *)((void *)a1)) + 5440) = v220;
    *(v256_u *)(((char *)((void *)a1)) + 5408) = v219;
    *(v256_u *)(((char *)((void *)a1)) + 5376) = v218;
    v221 = *(v256_u *)(((char *)((void *)a1)) + 3456);
    v222 = *(v256_u *)(((char *)((void *)a1)) + 3488);
    v223 = *(v256_u *)v127;
    *(v256_u *)(((char *)((void *)a1)) + 5600) = *(v256_u *)(((char *)((void *)a1)) + 3552);
    *(v256_u *)(((char *)((void *)a1)) + 5568) = v223;
    *(v256_u *)(((char *)((void *)a1)) + 5536) = v222;
    *(v256_u *)(((char *)((void *)a1)) + 5504) = v221;
    v224 = *(v256_u *)(((char *)((void *)a1)) + 3584);
    v225 = *(v256_u *)(((char *)((void *)a1)) + 3616);
    v226 = *(v256_u *)v128;
    *(v256_u *)(((char *)((void *)a1)) + 5728) = *(v256_u *)(((char *)((void *)a1)) + 3680);
    *(v256_u *)(((char *)((void *)a1)) + 5696) = v226;
    *(v256_u *)(((char *)((void *)a1)) + 5664) = v225;
    *(v256_u *)(((char *)((void *)a1)) + 5632) = v224;
    v227 = *(v256_u *)(((char *)((void *)a1)) + 3712);
    v228 = *(v256_u *)(((char *)((void *)a1)) + 3744);
    v229 = *(v256_u *)v129;
    *(v256_u *)(((char *)((void *)a1)) + 5856) = *(v256_u *)(((char *)((void *)a1)) + 3808);
    *(v256_u *)(((char *)((void *)a1)) + 5824) = v229;
    *(v256_u *)(((char *)((void *)a1)) + 5792) = v228;
    *(v256_u *)(((char *)((void *)a1)) + 5760) = v227;
    a1->f0xbd0dd_8 = 0;
    a1->f0xbd0cc_32 = 0xffffffff;
    sub_143902cf0(((struct s_143902cf0_0 *)(a1))); return;
}

void sub_143902cf0(struct s_143902cf0_0 *a1)
{
    uint64_t local_18;

    if (a1->f0xbd018_64 == 0) {
        if ((uint8_t)sub_14132ad80(((struct s_14132ad80_0 *)(((char *)((void *)a1)) + 0xbd000)), 0x90137789) != 0) {
            sub_145213f90(((struct s_140196350_32 *)(&local_18)), ((struct s_1407e85d0_32 *)(a1->f0xbd000_64)), a1->f0xbd00c_32, 0);
            a1->f0xbd018_64 = sub_1443b1e70(((struct s_140c66920_0 *)(&g_14ab73a30)), local_18, 0xe7a8cdf1);
        }
    }
    return;
}

void sub_143902d60(void *a1, struct s_143902d60_1 *a2, void *a3, struct class_14667b950 *a4, uint64_t a5)
{
    struct class_146622850 *v1;
    void *v2, *v3, *v4, *v5, *v6, *v7, *v11, *v12, *v15, *v16, *v24, *v29;
    uint64_t v8, v14, v21, v27;
    uint128_t v9, v13, v17, v18, v19, v20, v25, v28;
    uint32_t v10, v23;
    struct s_143902d60_32 *v22;
    v256_t v26;
    uint64_t local_400;
    uint8_t local_3f8[16];
    uint128_t local_3e8;
    uint128_t local_3d8;
    uint8_t local_3c0[56];
    uint8_t local_388[64];

    v1 = (struct class_146622850 *)a5;
    sub_14542c750(((struct s_140007c20_0 *)(v1)), ((struct s_14002eb40_35 *)(a4)));
    v1->vt->vf13(v1, 0.162f);
    v2 = ((char *)((void *)v1)) + 112;
    *(uint128_t *)v2 = v_shuffle32x4(u128(0x3dcccccd3dcccccd, 0x3dcccccd3dcccccd), *(uint128_u *)v2, 0, 1, 2, 7);
    v3 = ((char *)((void *)v1)) + 128;
    *(uint128_t *)v3 = v_shuffle32x4(0, *(uint128_u *)v3, 0, 1, 2, 7);
    v4 = ((char *)((void *)v1)) + 144;
    *(uint128_t *)v4 = v_shuffle32x4(0, *(uint128_u *)v4, 0, 1, 2, 7);
    v5 = ((char *)((void *)v1)) + 160;
    *(uint128_t *)v5 = v_shuffle32x4(u128(0x40c0000040c00000, 0x40c0000040c00000), *(uint128_u *)v5, 0, 1, 2, 7);
    v6 = ((char *)((void *)v1)) + 176;
    *(uint128_t *)v6 = v_shuffle32x4(0, *(uint128_u *)v6, 0, 1, 2, 7);
    v7 = ((char *)((void *)v1)) + 192;
    *(uint128_t *)v7 = v_shuffle32x4(0, *(uint128_u *)v7, 0, 1, 2, 7);
    v1->vt->vf19(v1, 1000.0f);
    v1->vt->vf18(v1, 15.0f);
    v8 = (__clobbered_r8 & 0xffffffffffffff00) | 1;
    sub_1451f3770(a2, v1, v8);
    sub_1451f3770(((struct s_14002cd70_0 *)(((char *)((void *)a2)) + 352)), v1, v8);
    sub_1451f3770(((struct s_14002cd70_0 *)(((char *)((void *)a2)) + 704)), v1, v8);
    sub_1451f3770(((struct s_14002cd70_0 *)(((char *)((void *)a2)) + 1056)), v1, v8);
    sub_1451f3770(((struct s_14002cd70_0 *)(((char *)((void *)a2)) + 1408)), v1, v8);
    sub_1451f3770(((struct s_14002cd70_0 *)(((char *)((void *)a2)) + 1760)), v1, v8);
    sub_1451f3770(((struct s_14002cd70_0 *)(((char *)((void *)a2)) + 2112)), v1, v8);
    sub_1451f3770(((struct s_14002cd70_0 *)(((char *)((void *)a2)) + 2464)), v1, v8);
    sub_1451f3770(((struct s_14002cd70_0 *)(((char *)((void *)a2)) + 2816)), v1, v8);
    sub_1451f3770(((struct s_14002cd70_0 *)(((char *)((void *)a2)) + 3168)), v1, v8);
    sub_1451f3770(((struct s_14002cd70_0 *)(((char *)((void *)a2)) + 3520)), v1, v8);
    sub_1451f3770(((struct s_14002cd70_0 *)(((char *)((void *)a2)) + 3872)), v1, v8);
    sub_1451f3770(((struct s_14002cd70_0 *)(((char *)((void *)a2)) + 4224)), v1, v8);
    sub_1451f3770(((struct s_14002cd70_0 *)(((char *)((void *)a2)) + 4576)), v1, v8);
    sub_1451f3770(((struct s_14002cd70_0 *)(((char *)((void *)a2)) + 4928)), v1, v8);
    sub_1451f3770(((struct s_14002cd70_0 *)(((char *)((void *)a2)) + 5280)), v1, v8);
    v9 = *(uint128_t *)&g_149fee650;
    v10 = *(uint32_u *)&g_149fee660;
    v11 = ((char *)(a3)) + 16;
    local_400 = (uint64_t)a3;
    v12 = ((char *)(a1)) + 1792;
    *(uint32_u *)&local_3c0[24] = v10;
    *(uint128_u *)&local_3c0[8] = v9;
    *(ptr_u *)&local_3c0[48] = local_3f8;
    *(uint64_u *)&local_3c0[40] = 1;
    *(uint64_u *)local_3c0 = 0x200000002;
    *(uint64_u *)&local_3c0[28] = 0x3a83126f3f000000;
    v13 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v14 = 0;
    v15 = v11;
    do {
        v16 = ((char *)(v12)) + v14;
        *(uint128_t *)local_388 = *(uint128_t *)v16;
        v17 = *(uint128_t *)(((char *)(v16)) + 48);
        v18 = v_shuffle32x4(0, *(uint128_u *)(((char *)(v16)) + 16), 4, 5, 6, 3);
        v19 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v13), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v13, v13), v17));
        v20 = v_shuffle32x4(0, *(uint128_u *)(((char *)(v16)) + 32), 4, 5, 6, 3);
        v21 = v_truncsats32to16x4(v_ftosi_rtz32x4(v19));
        *(uint128_t *)&local_388[48] = v_shuffle32x4(v_shuffle32x4(v17, v_fmuladd32x4(v19, u128(0xc2000000c2000000, 0xc2000000c2000000), v17), 4, 5, 2, 3), ((uint128_t)v21 << 64) | v21, 0, 1, 2, 4);
        *(uint128_t *)&local_388[16] = v18;
        *(uint128_t *)&local_388[32] = v20;
        sub_140db8cc0(a2, local_388);
        ((struct class_146622660 *)((struct class_146622660 *)local_388))->ctor(a2, ((struct s_140003730_35 *)(local_3c0)));
        v22 = (struct s_143902d60_32 *)local_400;
        *(ptr_u *)local_388 = (void *)&g_14651cb70;
        v23 = v22->f0x4_32;
        v22->f0x4_32 = v23 + 1;
        v24 = ((char *)(v11)) + (uint64_t)v23 * 768;
        memcpy(((char *)(v24)) + 8, &local_388[8], 760);
        *(ptr_u *)v24 = (void *)&g_14651cb70;
        ((struct class_146622660 *)((struct class_146622660 *)local_388))->dtor();
        if (*(uint8_t *)(((char *)(v16)) + 104) == 1) {
            local_3d8 = *(uint128_t *)(((char *)(v16)) + 64);
            VCALL(v15, 7)(v15, &local_3d8);
            local_3e8 = *(uint128_t *)(((char *)(v16)) + 80);
            VCALL(v15, 8)(v15, &local_3e8);
            v25 = *(uint128_t *)(((char *)((void *)a2)) + 128);
            v26 = *(v256_u *)(((char *)((void *)a2)) + 80);
            *(uint64_u *)(((char *)(v15)) + 512) = a2->f0x70_64;
            v27 = a2->f0x78_64;
            *(v256_u *)(((char *)(v15)) + 480) = v26;
            *(uint64_u *)(((char *)(v15)) + 520) = v27;
            v28 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v25, v25, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            *(uint128_t *)(((char *)(v15)) + 528) = v_fmuladd32x4(v_shuffle64x2(v28, v28, 1, 3), 0x4200000042000000, v25);
            v29 = ((char *)(v15)) + 8;
            sub_1453b4650(((struct s_14002cd70_0 *)(*(uint64_u *)v29)));
            sub_144446ba0(a2);
            a2->f0x20_64 = (uint64_t)v15;
            a2->f0x156_8 = 1;
            *(ptr_u *)v29 = a2;
        }
        v14 = v14 + 128;
        a2 = ((struct s_14002cd70_0 *)(((char *)((void *)a2)) + 352));
        v15 = ((char *)(v15)) + 768;
    } while (v14 != 2048);
    return;
}

uint64_t sub_143903200(struct s_143903200_0 *a1, void *a2)
{
    void *v1, *v2, *v3, *v7;
    uint64_t v4, v6, v12;
    int32_t v5;
    uint128_t v8, v9, v13, v15, v16;
    float v10, v14;
    uint32_t v11;
    uint8_t local_c8[16];
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;

    v1 = ((char *)(a2)) + 16;
    v2 = ((char *)((void *)a1)) + 0xd280;
    v3 = ((char *)((void *)a1)) + 1840;
    v4 = 0;
    do {
        v5 = a1->f0xbd0cc_32;
        if (v5 < 0) {
            v6 = v5;
        } else {
            v6 = (int64_t)v5 << 4;
            *(uint32_u *)v2 = v5 + 1;
            *(uint128_t *)(((char *)(v2)) + v6 - 0xbb80) = *(uint128_t *)v3;
        }
        if (*(uint8_t *)(((char *)(v3)) + 56) == 1) {
            v7 = ((char *)(v1)) + v4;
            local_98 = *(uint128_t *)&g_146dd5290;
            VCALL(v7, 11)(v7, &local_98);
            v8 = *(uint32_u *)&g_1490905a0;
            local_a8 = v_shuffle32x4(v8, v8, 0, 0, 0, 0);
            VCALL(v7, 12)(v7, &local_a8, 0, 0);
            VCALL(v7, 5)(v7, 1);
            v9 = *(uint32_u *)&g_1490905a0;
            local_b8 = v_shuffle32x4(v9, v9, 0, 0, 0, 0);
            sub_14026e6c0(((struct class_14667ad00 *)(v7)), &local_b8, 0, (__clobbered_r9 & 0xffffffffffff0000) | 256);
            v10 = *(float_u *)(((char *)(v7)) + 232);
            v11 = *(uint32_u *)(((char *)(v7)) + 236);
            v12 = *(uint64_u *)(((char *)(v7)) + 224);
            v13 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v10 < 0.0f), 0xbf800000, ~(uint128_t)(uint32_t)-(int32_t)(v10 == 0.0f) & 0x3f800000);
            v14 = f32_fma(as_f32((uint32_t)v13), -22.0f * *(float_u *)&g_1490905a0, v10);
            v15 = insert128(0xc1b00000, as_u32(v14), 0, 32);
            v16 = v_select32x4(insert128(0xc1b00000, (uint32_t)-(int32_t)(v14 < 0.0f), 0, 32), 0xbf800000, ~insert128(0xc1b00000, (uint32_t)-(int32_t)(v14 == 0.0f), 0, 32) & 0x3f800000);
            *(uint32_u *)&local_c8[8] = ~insert128(v16, (uint32_t)-(int32_t)(as_f32((uint32_t)v16) != as_f32((uint32_t)v13)), 0, 32) & v15;
            *(uint32_u *)&local_c8[12] = v11;
            v6 = VCALL(v7, 8)(v7, local_c8, v13, v15, v12);
        }
        v2 = ((char *)(v2)) + 0xbb90;
        v3 = ((char *)(v3)) + 128;
        v4 = v4 + 768;
    } while (v4 != 0x3000);
    return v6;
}

void sub_1439033e0(void *a1, uint16_t a2, void *a3)
{
    void *v1, *v3, *v5, *v6, *v61, *v80, *v100;
    uint64_t v2;
    uint32_t v4;
    float v7;
    uint128_t v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25,
        v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44,
        v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v62, v63, v64,
        v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v81, v82, v83, v84,
        v85, v86, v87, v88, v89, v90, v91, v92, v93, v94, v95, v96, v97, v98, v99, v101, v102, v103, v104,
        v105, v106, v107, v108;
    uint8_t local_1a8[48];
    uint8_t local_178[64];
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;

    if (a2 == 0) {
        return;
    }
    v1 = ((char *)(a3)) + 16;
    v2 = (uint64_t)a2 * 336 + (uint64_t)a1;
    *(uint64_u *)&local_178[48] = 0x8000000080000000;
    *(uint64_u *)&local_178[56] = 0x8000000080000000;
    v3 = ((char *)(a1)) + 324;
    for (;;) {
        v4 = *(uint32_u *)(((char *)(v3)) - 320);
        v5 = ((char *)(v1)) + (uint64_t)*(uint32_u *)(((char *)(v3)) - 324) * 768;
        if (v4 != 255) {
            v6 = ((char *)(v1)) + (uint64_t)v4 * 768;
            v7 = *(float_u *)(((char *)(v6)) + 44) + *(float_u *)(((char *)(v5)) + 44);
            sub_1451987d0(v5, local_178);
            sub_1451987d0(v6, local_1a8);
            v8 = *(uint128_t *)(((char *)(v5)) + 192);
            v9 = *(uint128_t *)(((char *)(v6)) + 192);
            v10 = *(uint32_u *)&local_178[8];
            v11 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v8, v8, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v12 = v_fadd32x4(v_fmuladd32x4(u128(0x8000000080000000, 0xc2000000c2000000), v_shuffle64x2(v11, v11, 1, 3), v_fneg32x4(v8)), *(uint128_u *)(((char *)(v3)) - 308));
            v13 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v9, v9, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v14 = v_fadd32x4(v_fmuladd32x4(u128(0x8000000080000000, 0xc2000000c2000000), v_shuffle64x2(v13, v13, 1, 3), v_fneg32x4(v9)), *(uint128_u *)(((char *)(v3)) - 292));
            v15 = *(uint128_t *)&local_178[48];
            v16 = v_shuffle32x4((uint128_t)as_u32(v7), (uint128_t)as_u32(v7), 0, 0, 0, 0);
            v17 = v15 ^ v12;
            v18 = v_shuffle32x4(v_shuffle32x4(v12, 0, 2, 6, 3, 7), v17, 0, 1, 4, 3);
            v19 = v15 ^ v14;
            v20 = v_shuffle32x4(v_shuffle32x4(v17, v17, 1, 1, 5, 5), v12, 0, 4, -1, -1);
            v21 = v_shuffle32x4(v_shuffle32x4(v14, v17, -1, 6, -1, -1), v12, 0, 1, 5, 3);
            v22 = v_shuffle32x4(v_shuffle32x4(v14, v19, -1, 6, -1, -1), v14, 0, 1, 5, 3);
            v23 = v_shuffle32x4(v_shuffle32x4(v14, 0, 2, 6, 3, 7), v19, 0, 1, 4, 3);
            v24 = *(uint32_u *)local_178;
            v25 = v_shuffle32x4(v_shuffle32x4(v19, v19, 1, 1, 5, 5), v14, 0, 4, -1, -1);
            v26 = *(uint32_u *)&local_178[4];
            v27 = *(uint32_u *)&local_178[16];
            v28 = v_fmuladd32x4(v20, v_shuffle32x4(v10, v10, 0, 0, 0, 0), v_fmuladd32x4(v18, v_shuffle32x4(v26, v26, 0, 0, 0, 0), v_fmul32x4(v21, v_shuffle32x4(v24, v24, 0, 0, 0, 0))));
            v29 = *(uint32_u *)&local_178[20];
            v30 = *(uint32_u *)&local_178[24];
            v31 = v_fmuladd32x4(v20, v_shuffle32x4(v30, v30, 0, 0, 0, 0), v_fmuladd32x4(v18, v_shuffle32x4(v29, v29, 0, 0, 0, 0), v_fmul32x4(v21, v_shuffle32x4(v27, v27, 0, 0, 0, 0))));
            v32 = *(uint32_u *)&local_178[32];
            v33 = *(uint32_u *)&local_178[36];
            v34 = *(uint32_u *)&local_178[40];
            v35 = v_shuffle32x4(v12, v12, 2, 2, 6, 6);
            v36 = v_fmuladd32x4(v20, v_shuffle32x4(v34, v34, 0, 0, 0, 0), v_fmuladd32x4(v18, v_shuffle32x4(v33, v33, 0, 0, 0, 0), v_fmul32x4(v21, v_shuffle32x4(v32, v32, 0, 0, 0, 0))));
            v37 = v_shuffle32x4(v12, v12, 1, 1, 5, 5);
            v38 = *(uint128_t *)(((char *)(v5)) + 224);
            v39 = (uint32_t)v12;
            v40 = v_shuffle32x4(v39, v39, 0, 0, 0, 0);
            v41 = *(uint32_u *)local_1a8;
            v42 = *(uint32_u *)&local_1a8[8];
            v43 = *(uint32_u *)&local_1a8[4];
            v44 = *(uint32_u *)&local_1a8[16];
            v45 = *(uint32_u *)&local_1a8[20];
            v46 = v_fmuladd32x4(v25, v_shuffle32x4(v42, v42, 0, 0, 0, 0), v_fmuladd32x4(v23, v_shuffle32x4(v43, v43, 0, 0, 0, 0), v_fmul32x4(v22, v_shuffle32x4(v41, v41, 0, 0, 0, 0))));
            v47 = *(uint32_u *)&local_1a8[24];
            v48 = *(uint32_u *)&local_1a8[36];
            v49 = v_fmuladd32x4(v25, v_shuffle32x4(v47, v47, 0, 0, 0, 0), v_fmuladd32x4(v23, v_shuffle32x4(v45, v45, 0, 0, 0, 0), v_fmul32x4(v22, v_shuffle32x4(v44, v44, 0, 0, 0, 0))));
            v50 = *(uint32_u *)&local_1a8[32];
            v51 = *(uint128_t *)(((char *)(v5)) + 384);
            v52 = *(uint32_u *)&local_1a8[40];
            v53 = v_shuffle32x4(v14, v14, 2, 2, 6, 6);
            v54 = v_fmuladd32x4(v25, v_shuffle32x4(v52, v52, 0, 0, 0, 0), v_fmuladd32x4(v23, v_shuffle32x4(v48, v48, 0, 0, 0, 0), v_fmul32x4(v22, v_shuffle32x4(v50, v50, 0, 0, 0, 0))));
            v55 = v_shuffle32x4(v14, v14, 1, 1, 5, 5);
            v56 = (uint32_t)v14;
            v57 = v_shuffle32x4(v56, v56, 0, 0, 0, 0);
            v58 = *(uint32_u *)(((char *)(v3)) - 236);
            v59 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v37), v36, v_fmuladd32x4(v35, v31, v_fneg32x4(v_fmul32x4(v28, 0)))), v_fadd32x4(v_shuffle32x4(0, v16, 4, 1, 2, 3), v_fmuladd32x4(v_fneg32x4(v55), v54, v_fmuladd32x4(v53, v49, v_fneg32x4(v_fmul32x4(v46, 0))))));
            v60 = *(uint128_t *)(((char *)(v6)) + 224);
            v61 = ((char *)(v3)) - 244;
            v62 = *(uint32_u *)v61;
            v63 = *(uint32_u *)(((char *)(v3)) - 240);
            v64 = v_fadd32x4(v_fmuladd32x4(v40, v36, v_fneg32x4(v_fmuladd32x4(v31, 0, v_fmul32x4(v28, v35)))), v_fadd32x4(v_shuffle32x4(v16, 0, 4, 1, 6, 7), v_fmuladd32x4(v57, v54, v_fneg32x4(v_fmuladd32x4(v49, 0, v_fmul32x4(v46, v53))))));
            v65 = v_fadd32x4(v_fmuladd32x4(u128(0x8000000080000000, 0x8000000080000000), v36, v_fmuladd32x4(v_fneg32x4(v40), v31, v_fmul32x4(v28, v37))), v_fadd32x4(v_fmuladd32x4(u128(0x8000000080000000, 0x8000000080000000), v54, v_fmuladd32x4(v_fneg32x4(v57), v49, v_fmul32x4(v46, v55))), v_shuffle32x4(v16, 0, 4, 5, 2, 7)));
            v66 = *(uint128_t *)v61;
            v67 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v65, v_shuffle32x4(v58, v58, 0, 0, 0, 0), v_fmuladd32x4(v64, v_shuffle32x4(v63, v63, 0, 0, 0, 0), v_fmul32x4(v59, v_shuffle32x4(v62, v62, 0, 0, 0, 0)))), v66), 0, 0, 1, 2, 7);
            v68 = v_fadd32x4(v_shuffle32x4(v67, v67, 0, 2, 4, 6), v_shuffle32x4(v67, v67, 1, 3, 5, 7));
            v69 = v_fadd32x4(v_shuffle32x4(v68, v68, 0, 2, 4, 6), v_shuffle32x4(v68, v68, 1, 3, 5, 7));
            v70 = rcpps(v69);
            v71 = v_shuffle32x4(v12, v12, 2, 0, 5, 7);
            v72 = v_fneg32x4(v_shuffle32x4(v12, v12, 1, 2, 4, 7));
            v73 = *(uint128_t *)(((char *)(v6)) + 384);
            v74 = v_shuffle32x4(v14, v14, 2, 0, 5, 7);
            v75 = v_shuffle32x4(v14, v14, 1, 2, 4, 7);
            v76 = v_fadd32x4(v_fmuladd32x4(v72, v_shuffle32x4(v38, v38, 2, 0, 5, 7), v_fmul32x4(v71, v_shuffle32x4(v38, v38, 1, 2, 4, 7))), *(uint128_u *)(((char *)(v5)) + 208));
            v77 = v_fsub32x4(v_fmuladd32x4(v75, v_shuffle32x4(v60, v60, 2, 0, 5, 7), v_fneg32x4(v_fmul32x4(v74, v_shuffle32x4(v60, v60, 1, 2, 4, 7)))), *(uint128_u *)(((char *)(v6)) + 208));
            v78 = v_fadd32x4(v_fmuladd32x4(v72, v_shuffle32x4(v51, v51, 2, 0, 5, 7), v_fmul32x4(v71, v_shuffle32x4(v51, v51, 1, 2, 4, 7))), *(uint128_u *)(((char *)(v5)) + 368));
            v79 = v_fsub32x4(v_fmuladd32x4(v75, v_shuffle32x4(v73, v73, 2, 0, 5, 7), v_fneg32x4(v_fmul32x4(v74, v_shuffle32x4(v73, v73, 1, 2, 4, 7)))), *(uint128_u *)(((char *)(v6)) + 368));
            *(uint32_u *)(((char *)(v3)) - 4) = (uint32_t)~(int32_t)-(int32_t)(0.0f == as_f32((uint32_t)v69)) & as_u32(f32_fma(-as_f32((uint32_t)v_fmuladd32x4(v69, v70, u128(0xbf800000bf800000, 0xbf800000bf800000))), as_f32((uint32_t)v70), as_f32((uint32_t)v70)));
            *(uint32_u *)(((char *)(v3)) - 28) = 0;
            v80 = ((char *)(v3)) - 20;
            v81 = *(uint128_t *)v80;
            v82 = v_fadd32x4(v_fsub32x4(v77, v81), v76);
            v83 = v_shuffle32x4(v66, v66, 1, 2, 4, 7);
            v84 = v_fneg32x4(v_shuffle32x4(v66, v66, 2, 0, 5, 7));
            v85 = v_fmuladd32x4(v84, v_shuffle32x4(v82, v82, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v82, v82, 2, 0, 5, 7), v83));
            v86 = v_fmuladd32x4(v84, v_shuffle32x4(v85, v85, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v85, v85, 2, 0, 5, 7), v83));
            v87 = v_shuffle32x4(v_fmul32x4(v86, v86), 0, 0, 1, 2, 7);
            v88 = v_fadd32x4(v_shuffle32x4(v87, v87, 0, 2, 4, 6), v_shuffle32x4(v87, v87, 1, 3, 5, 7));
            v89 = v_fadd32x4(v_shuffle32x4(v88, v88, 0, 2, 4, 6), v_shuffle32x4(v88, v88, 1, 3, 5, 7));
            v90 = rsqrtps(v89);
            v91 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v89) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v90, v90), v89), u128(0x3f0000003f000000, 0x3f0000003f000000)), v90, v90), v86);
            v92 = (uint32_t)v91;
            *(uint128_t *)(((char *)(v3)) - 52) = v91;
            v93 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v65, v_shuffle32x4(v91, v91, 2, 2, 6, 6), v_fmuladd32x4(v64, v_shuffle32x4(v91, v91, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v92, v92, 0, 0, 0, 0), v59))), v91), 0, 0, 1, 2, 7);
            v94 = v_fadd32x4(v_shuffle32x4(v93, v93, 0, 2, 4, 6), v_shuffle32x4(v93, v93, 1, 3, 5, 7));
            v95 = v_fadd32x4(v_shuffle32x4(v94, v94, 0, 2, 4, 6), v_shuffle32x4(v94, v94, 1, 3, 5, 7));
            v96 = rcpps(v95);
            *(uint32_u *)v3 = (uint32_t)~(int32_t)-(int32_t)(0.0f == as_f32((uint32_t)v95)) & as_u32(f32_fma(-as_f32((uint32_t)v_fmuladd32x4(v95, v96, u128(0xbf800000bf800000, 0xbf800000bf800000))), as_f32((uint32_t)v96), as_f32((uint32_t)v96)));
            v97 = *(uint32_u *)(((char *)(v3)) - 248);
            v98 = v_shuffle32x4(v_fmul32x4(v_fadd32x4(v_fsub32x4(v79, v81), v78), v66), 0, 0, 1, 2, 7);
            v99 = v_fadd32x4(v_shuffle32x4(v98, v98, 0, 2, 4, 6), v_shuffle32x4(v98, v98, 1, 3, 5, 7));
            *(uint128_t *)v80 = v_shuffle32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v97, v97, 0, 0, 0, 0)), v_fmul32x4(v_fmin_x86_32x4(v_fadd32x4(v_shuffle32x4(v99, v99, 0, 2, 4, 6), v_shuffle32x4(v99, v99, 1, 3, 5, 7)), 0), v66), v81), v81, 0, 1, 2, 7);
        } else {
            v100 = ((char *)(v5)) + 44;
            v101 = *(uint32_u *)v100;
            v102 = v_shuffle32x4(v101, v101, 0, 0, 0, 0);
            v103 = *(uint32_u *)v100;
            sub_1451987d0(v5, local_178);
            *(uint128_t *)local_1a8 = v103;
            *(uint128_t *)&local_1a8[16] = v_shuffle32x4(v102, 0, 4, 1, 6, 7);
            *(uint128_t *)&local_1a8[32] = v_shuffle32x4(v102, 0, 4, 5, 2, 7);
            v104 = *(uint128_t *)(((char *)(v5)) + 192);
            v105 = *(uint128_t *)(((char *)(v5)) + 208);
            v106 = *(uint128_t *)(((char *)(v5)) + 224);
            v107 = *(uint128_t *)(((char *)(v5)) + 368);
            local_f8 = *(uint128_t *)(((char *)(v5)) + 384);
            local_108 = v107;
            local_118 = v106;
            local_128 = v105;
            v108 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v104, v104, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            local_138 = v_fmuladd32x4(v_shuffle64x2(v108, v108, 1, 3), 0x4200000042000000, v104);
            sub_144446250(((struct s_144446250_0 *)(((char *)(v3)) - 308)), local_1a8, ((struct s_140103c40_33 *)(local_178)), &local_128, ((uint64_t)(&local_118)), ((uint64_t)(&local_108)), ((uint64_t)(&local_f8)), ((uint64_t)(&local_138)), 1);
        }
        if (__builtin_expect(!!((uint64_t)v3 + 12 != v2), 0)) {
            v3 = ((char *)(v3)) + 336;
        } else {
            break;
        }
    }
    return;
}

void sub_143903b20(uint64_t a1, void *a2)
{
    float v1, v23, v35, v53, v55, v56, v57;
    void *v2, *v6, *v10, *v12, *v14, *v15, *v16, *v17, *v48, *v49;
    uint32_t v3, v9, v68;
    struct s_143903b20_32 *v4;
    uint16_t v5;
    uint64_t v7;
    struct s_1444465e0_0 *v8;
    uint128_t v11, v13, v18, v19, v20, v21, v22, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34,
        v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v50, v51, v52, v54, v58, v59, v60,
        v61, v62, v63, v64, v65, v66, v67;
    uint8_t local_208[32];
    uint8_t local_1e8[32];
    uint8_t local_1c8[16];
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint8_t local_118[48];

    v1 = *(float_u *)&g_1490905a0;
    *(uint64_u *)&local_1e8[16] = a1;
    v2 = ((char *)(a2)) + 16;
    *(float_u *)&local_208[24] = f32_fma(v1, -5.0f, 1.0f);
    v3 = 0;
    do {
        v4 = ((struct s_140032130_34 *)(*(ptr_u *)&local_1e8[16]));
        *(uint32_u *)&local_208[28] = v3;
        v5 = v4->f0x8_16;
        if (v5 == 0) goto continue_b18;
        v6 = *(ptr_u *)*(uint64_u *)&local_1e8[16];
        v7 = (uint64_t)v5 * 336 + (uint64_t)v6;
        *(uint64_u *)&local_1e8[24] = v7;
        v8 = ((struct s_1444465e0_0 *)(((char *)(v6)) + 16));
        for (;;) {
            v9 = *(uint32_u *)(((char *)((void *)v8)) - 12);
            v10 = ((char *)(v2)) + (uint64_t)*(uint32_u *)(((char *)((void *)v8)) - 16) * 768;
            if (__builtin_expect(!!(v9 != 255), 0)) {
                v11 = *(uint32_u *)(((char *)(v10)) + 44);
                v12 = ((char *)(v2)) + (uint64_t)v9 * 768;
                v13 = *(uint32_u *)(((char *)(v12)) + 44);
                sub_1451987d0(v10, local_118);
                sub_1451987d0(v12, local_1c8);
                v14 = ((char *)(v10)) + 208;
                *(uint128_t *)local_208 = *(uint128_t *)v14;
                v15 = ((char *)(v12)) + 208;
                *(uint128_t *)local_1e8 = *(uint128_t *)v15;
                v16 = ((char *)(v10)) + 224;
                local_188 = *(uint128_t *)v16;
                v17 = ((char *)(v12)) + 224;
                v18 = *(uint128_t *)v17;
                local_138 = v_shuffle32x4(v13, v13, 0, 0, 0, 0);
                local_198 = v18;
                v19 = *(uint128_t *)(((char *)(v12)) + 192);
                local_148 = v_shuffle32x4(v11, v11, 0, 0, 0, 0);
                v20 = *(uint128_t *)(((char *)(v10)) + 192);
                v21 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v19, v19, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v22 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v20, v20, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                local_158 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v22, v22, 1, 3), v20);
                local_168 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v21, v21, 1, 3), v19);
                sub_1444467c0(v8, local_208, &local_188, &local_158, ((uint64_t)(&local_148)), ((uint64_t)(local_118)), ((uint64_t)(local_1e8)), ((uint64_t)(&local_198)), ((uint64_t)(&local_168)), ((uint64_t)(&local_138)), ((uint64_t)(local_1c8)));
                v23 = *(float_u *)&local_208[8];
                if (v23 > 0.0f) {
                    *(float_u *)&local_208[8] = 0.7f * v23;
                    v24 = *(uint128_t *)local_208;
                    v25 = *(uint128_t *)local_208;
                    v26 = v_shuffle32x4(v_fmul32x4(v24, v24), 0, 0, 1, 2, 7);
                    v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
                    v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
                    v29 = rsqrtps(v28);
                    v30 = (uint32_t)v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v28) & (uint32_t)v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v29, v29), v28), u128(0x3f0000003f000000, 0x3f0000003f000000)), v29, v29), v28);
                    v31 = v_shuffle32x4(v_fmul32x4(v25, v25), 0, 0, 1, 2, 7);
                    v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
                    v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
                    v34 = rsqrtps(v33);
                    *(uint128_t *)local_208 = v_fmul32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v33) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v34, v34), v33), u128(0x3f0000003f000000, 0x3f0000003f000000)), v34, v34), v25), v_shuffle32x4(v30, v30, 0, 0, 0, 0));
                }
                v35 = *(float_u *)&local_1e8[8];
                v36 = *(uint128_t *)local_1e8;
                if (v35 > 0.0f) {
                    v37 = v_shuffle32x4(v_fmul32x4(v36, v36), 0, 0, 1, 2, 7);
                    *(float_u *)&local_1e8[8] = 0.7f * v35;
                    v38 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
                    v39 = *(uint128_t *)local_1e8;
                    v40 = v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7));
                    v41 = rsqrtps(v40);
                    v42 = (uint32_t)v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v40) & (uint32_t)v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v41, v41), v40), u128(0x3f0000003f000000, 0x3f0000003f000000)), v41, v41), v40);
                    v43 = v_shuffle32x4(v_fmul32x4(v39, v39), 0, 0, 1, 2, 7);
                    v44 = v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7));
                    v45 = v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7));
                    v46 = rsqrtps(v45);
                    v36 = v_fmul32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v45) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v46, v46), v45), u128(0x3f0000003f000000, 0x3f0000003f000000)), v46, v46), v39), v_shuffle32x4(v42, v42, 0, 0, 0, 0));
                }
                *(uint128_t *)v14 = *(uint128_t *)local_208;
                *(uint128_t *)v16 = local_188;
                *(uint128_t *)v15 = v36;
                *(uint128_t *)v17 = local_198;
                v7 = *(uint64_u *)&local_1e8[24];
            } else {
                v47 = *(uint32_u *)(((char *)(v10)) + 44);
                sub_1451987d0(v10, local_118);
                v48 = ((char *)(v10)) + 208;
                *(uint128_t *)local_1c8 = *(uint128_t *)v48;
                v49 = ((char *)(v10)) + 224;
                *(uint128_t *)local_208 = *(uint128_t *)v49;
                v50 = *(uint128_t *)(((char *)(v10)) + 192);
                local_128 = v_shuffle32x4(v47, v47, 0, 0, 0, 0);
                v51 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v50, v50, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                local_178 = v_fmuladd32x4(v_shuffle64x2(v51, v51, 1, 3), 0x4200000042000000, v50);
                sub_1444465e0(v8, local_1c8, local_208, &local_178, ((uint64_t)(&local_128)), ((uint64_t)(local_118)));
                v53 = *(float_u *)&local_1c8[8];
                v52 = *(uint128_t *)local_1c8;
                if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v52 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a))) & 7) == 0) {
                    v54 = *(uint128_u *)local_208 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                    if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v54, u128(0x3ecccccd3ecccccd, 0x3ecccccd3ecccccd))) & 7) == 0) {
                        if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v54, u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a))) & 7) == 0) {
                            v55 = 0.0f;
                            v56 = 0.0f;
                        } else {
                            v57 = *(float_u *)&local_208[24];
                            v55 = v57 * as_f32((uint32_t)v52);
                            v56 = v57 * *(float_u *)&local_1c8[4];
                        }
                        *(float_u *)local_1c8 = v55;
                        *(float_u *)&local_1c8[4] = v56;
                        v52 = *(uint128_t *)local_1c8;
                    }
                }
                if (v53 > 0.0f) {
                    v58 = v_shuffle32x4(v_fmul32x4(v52, v52), 0, 0, 1, 2, 7);
                    *(float_u *)&local_1c8[8] = 0.7f * v53;
                    v59 = v_fadd32x4(v_shuffle32x4(v58, v58, 0, 2, 4, 6), v_shuffle32x4(v58, v58, 1, 3, 5, 7));
                    v60 = *(uint128_t *)local_1c8;
                    v61 = v_fadd32x4(v_shuffle32x4(v59, v59, 0, 2, 4, 6), v_shuffle32x4(v59, v59, 1, 3, 5, 7));
                    v62 = rsqrtps(v61);
                    v63 = (uint32_t)v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v61) & (uint32_t)v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v62, v62), v61), u128(0x3f0000003f000000, 0x3f0000003f000000)), v62, v62), v61);
                    v64 = v_shuffle32x4(v_fmul32x4(v60, v60), 0, 0, 1, 2, 7);
                    v65 = v_fadd32x4(v_shuffle32x4(v64, v64, 0, 2, 4, 6), v_shuffle32x4(v64, v64, 1, 3, 5, 7));
                    v66 = v_fadd32x4(v_shuffle32x4(v65, v65, 0, 2, 4, 6), v_shuffle32x4(v65, v65, 1, 3, 5, 7));
                    v67 = rsqrtps(v66);
                    v52 = v_fmul32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v66) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v67, v67), v66), u128(0x3f0000003f000000, 0x3f0000003f000000)), v67, v67), v60), v_shuffle32x4(v63, v63, 0, 0, 0, 0));
                }
                *(uint128_t *)v48 = v52;
                *(uint128_t *)v49 = *(uint128_t *)local_208;
            }
            if ((uint64_t)v8 + 320 != v7) {
                v8 = ((struct s_1444465e0_0 *)(((char *)((void *)v8)) + 336));
            } else {
                break;
            }
        }
    continue_b18:
        v68 = *(uint32_u *)&local_208[28];
        v3 = v68 + 1;
    } while (v68 != 4);
    return;
}

void sub_1439041d0(void *a1, struct class_14651ccc0 *a2, void *a3, void *a4)
{
    void *v1, *v7, *v8, *v10, *v12;
    struct s_140237250_0 *v2;
    uint64_t v3;
    uint128_t v4, v5, v9, v11, v13, v14, v15, v16, v17, v18;
    v256_t v6;
    uint128_t local_58;

    v1 = ((char *)(a1)) + 1896;
    v2 = ((struct class_14667ad00 *)(((char *)(a3)) + 16));
    v3 = 80;
    do {
        if (*(uint8_t *)v1 == 1) {
            v4 = *(uint128_t *)(((char *)((void *)a2)) + 128);
            v5 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v4, v4, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v6 = *(v256_u *)(((char *)((void *)a2)) + 80);
            v7 = ((char *)(a4)) + v3;
            *(uint64_u *)(((char *)(v7)) - 48) = a2->f0x70_64;
            *(uint64_u *)(((char *)(v7)) - 40) = a2->f0x78_64;
            *(v256_u *)(((char *)(v7)) - 80) = v6;
            *(uint128_t *)(((char *)(v7)) - 32) = v_fmuladd32x4(v_shuffle64x2(v5, v5, 1, 3), 0x4200000042000000, v4);
            v8 = ((char *)((void *)a2)) + 144;
            v9 = *(uint128_t *)v8;
            v10 = ((char *)((void *)a2)) + 160;
            v11 = *(uint128_t *)v10;
            v12 = ((char *)(v7)) - 16;
            *(uint128_t *)v12 = v_fsub32x4(v9, v11);
            *(uint128_t *)v7 = v_fadd32x4(v11, v9);
            v13 = *(uint32_u *)&g_1490905a0;
            local_58 = v_shuffle32x4(v13, v13, 0, 0, 0, 0);
            sub_140237250(v2, &local_58, ((uint64_t)a3 & 0xffffffffffff0000) | 256);
            sub_144446ba0(((struct s_14002cd70_0 *)(a2)));
            v15 = *(uint128_t *)v10;
            v14 = *(uint128_t *)v8;
            v16 = v_fadd32x4(v15, v14);
            v17 = v_fsub32x4(v14, v15);
            v18 = v_fmax_x86_32x4(v_fmax_x86_32x4(*(uint128_t *)v7, v17), v16);
            *(uint128_t *)v12 = v_fmin_x86_32x4(v_fmin_x86_32x4(*(uint128_t *)v12, v17), v16);
            *(uint128_t *)v7 = v18;
            a3 = (void *)__clobbered_r8;
        }
        v1 = ((char *)(v1)) + 128;
        a2 = ((struct class_14651ccc0 *)(((char *)((void *)a2)) + 352));
        v2 = ((struct class_14667ad00 *)(((char *)((void *)v2)) + 768));
        v3 = v3 + 96;
    } while (v3 != 1616);
    return;
}

int32_t sub_143904330(void *a1, void *a2)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v22, v23, v24, v29, v30, v31, v35, v36, v37, v38;
    float v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v25, v26, v27, v28, v32, v33, v34, v39;

    v1 = *(uint128_t *)a2;
    v2 = v_fsub32x4(*(uint128_t *)a1, v1);
    v3 = v_fsub32x4(*(uint128_t *)(((char *)(a1)) + 16), v1);
    v4 = v_fsub32x4(*(uint128_t *)(((char *)(a1)) + 32), v1);
    v5 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
    v6 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
    v7 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
    v8 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v9 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v10 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v11 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7)));
    v12 = as_f32(rsqrtss(as_u32(v11)));
    v13 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7)));
    v14 = as_f32(rsqrtss(as_u32(v13)));
    v15 = as_f32(as_u32(f32_fma(f32_fma(-0.5f, v12 * v12 * v11, 0.5f), v12, v12) * v11) & (uint32_t)-(int32_t)(1.1754944e-38f <= v11));
    v16 = as_f32(as_u32(f32_fma(f32_fma(-0.5f, v14 * v14 * v13, 0.5f), v14, v14) * v13) & (uint32_t)-(int32_t)(1.1754944e-38f <= v13));
    v17 = f32_min_x86(v16, v15);
    v18 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7)));
    v19 = as_f32(rsqrtss(as_u32(v18)));
    v20 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v18) & as_u32(f32_fma(f32_fma(-0.5f, v19 * v19 * v18, 0.5f), v19, v19) * v18));
    v21 = f32_min_x86(v20, v17);
    v22 = v_fsub32x4(*(uint128_t *)(((char *)(a1)) + 48), v1);
    v23 = v_shuffle32x4(v_fmul32x4(v22, v22), 0, 0, 1, 2, 7);
    v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
    v25 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7)));
    v26 = as_f32(rsqrtss(as_u32(v25)));
    v27 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v25) & as_u32(f32_fma(f32_fma(-0.5f, v26 * v26 * v25, 0.5f), v26, v26) * v25));
    v28 = f32_min_x86(v27, v21);
    v29 = v_fsub32x4(*(uint128_t *)(((char *)(a1)) + 64), v1);
    v30 = v_shuffle32x4(v_fmul32x4(v29, v29), 0, 0, 1, 2, 7);
    v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
    v32 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7)));
    v33 = as_f32(rsqrtss(as_u32(v32)));
    v34 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v32) & as_u32(f32_fma(f32_fma(-0.5f, v33 * v33 * v32, 0.5f), v33, v33) * v32));
    v35 = v_fsub32x4(*(uint128_t *)(((char *)(a1)) + 80), v1);
    v36 = v_shuffle32x4(v_fmul32x4(v35, v35), 0, 0, 1, 2, 7);
    v37 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
    v38 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
    v39 = as_f32(rsqrtss((uint32_t)v38));
    return !(f32_min_x86(v34, v28) > as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v38)), 0, 32) & insert128(v38, as_u32(f32_fma(f32_fma(-0.5f, v39 * v39 * as_f32((uint32_t)v38), 0.5f), v39, v39) * as_f32((uint32_t)v38)), 0, 32)))) ? (!(v28 > v34) ? (!(v21 > v27) ? (!(v17 > v20) ? (uint32_t)(v15 > v16) : 2) : 3) : 4) : 5;
}

void sub_143904550(void *a1, uint64_t a2, struct class_14651ccc0 *a3, uint64_t a4, uint64_t a5, uint32_t a6, uint32_t a7)
{
    void *v1, *v3, *v4, *v5, *v8, *v10, *v11, *v12, *v15, *v18, *v21, *v24, *v46, *v47, *v52, *v54, *v81,
        *v82, *v83, *v84, *v87, *v88, *v127, *v128, *v129, *v130, *v133, *v134, *v139, *v152;
    uint64_t v2, v7, v17, v45, v59, v80, v126, v143;
    uint32_t v6, v77, v124;
    uint128_t v9, v13, v14, v19, v20, v22, v23, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35,
        v36, v37, v38, v39, v40, v41, v42, v43, v44, v49, v50, v51, v55, v56, v57, v58, v60, v61, v62,
        v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v91, v93, v94, v95, v96,
        v99, v100, v101, v103, v104, v105, v106, v107, v108, v109, v110, v111, v112, v113, v114, v115,
        v116, v117, v119, v120, v121, v122, v123, v141, v142, v144, v145, v146, v147, v148, v149, v151,
        v153, v155, v156, v157, v158, v159;
    struct s_143904550_32 *v16;
    v256_t v48, v53, v85, v86, v89, v131, v132, v136;
    struct s_143904550_34 *v78;
    uint16_t v79, v125;
    uint32_t v90;
    struct s_143900020_0 *v92;
    float v97, v98, v102, v150, v154;
    struct s_143904550_36 *v118;
    uint8_t v135;
    struct s_143904550_35 *v137;
    struct class_1462b03e0 *v138;
    struct s_143900020_0 *v140;
    uint64_t local_698;
    uint64_t local_690;
    uint64_t local_688;
    uint64_t local_680;
    uint64_t local_678;
    uint64_t local_670;
    uint64_t local_668;
    uint64_t local_660;
    uint64_t local_658;
    uint64_t local_650;
    uint64_t local_648;
    uint64_t local_640;
    uint64_t local_638;
    uint64_t local_630;
    uint8_t local_628[8];
    uint8_t local_618[160];
    uint8_t local_578[16];
    uint8_t local_568[48];
    uint8_t local_538[32];
    uint8_t local_518[64];
    uint8_t local_4d8[32];
    uint128_t local_4b8;
    uint128_t local_4a8;
    uint128_t local_498;
    uint128_t local_488;
    uint128_t local_478;
    uint128_t local_468;
    uint128_t local_458;
    uint128_t local_448;
    uint128_t local_438;
    uint8_t local_428[109];
    uint8_t local_3b8[137];
    uint8_t local_328[128];
    uint8_t local_2a8[128];
    uint8_t local_228[128];
    uint8_t local_1a8[72];
    uint8_t local_148[72];

    v1 = ((char *)(a1)) + 1792;
    local_640 = (uint64_t)a3;
    local_668 = a2;
    local_698 = (uint64_t)a1 + 32;
    local_690 = a4 + 16;
    local_648 = (uint64_t)v1;
    local_670 = (uint64_t)local_578;
    local_678 = (uint64_t)local_568;
    local_688 = (uint64_t)local_518;
    local_680 = (uint64_t)local_538;
    local_650 = (uint64_t)a1 + 5888;
    v2 = 0;
    do {
        v3 = ((char *)(v1)) + (v2 << 7);
        if (*(uint8_t *)(((char *)(v3)) + 104) != 1) goto continue_b26;
        v4 = (void *)local_640;
        v5 = (void *)a5;
        local_638 = (uint64_t)v3;
        v6 = *(uint32_u *)(((char *)(v3)) + 100);
        v7 = v2 * 768;
        local_630 = v7;
        v8 = ((char *)(v5)) + v2 * 96;
        v9 = *(uint128_t *)(((char *)(v8)) + 48);
        v10 = ((char *)(v4)) + v2 * 352;
        v11 = ((char *)(v10)) + 80;
        v12 = ((char *)(v10)) + 128;
        v13 = *(uint128_t *)v12;
        v14 = *(uint128_t *)v11;
        v15 = ((char *)(v10)) + 8;
        v16 = ((struct s_140026960_0 *)(*(ptr_u *)v15));
        local_660 = local_690 + v7 + 208;
        v17 = v2 * 0xbb90 + local_650;
        v18 = (void *)v16->f0x20_64;
        *(uint128_t *)&local_4d8[16] = v9;
        v19 = v_fmul32x4(0, v14);
        local_658 = v17;
        v20 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v13, v13, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v21 = ((char *)(v10)) + 96;
        v22 = *(uint128_t *)v21;
        v23 = v_fmuladd32x4(v_shuffle64x2(v20, v20, 1, 3), 0x4200000042000000, v13);
        v24 = ((char *)(v10)) + 112;
        v25 = *(uint128_t *)v24;
        v26 = v_fmuladd32x4(v22, 0, v19);
        *(uint128_t *)&local_228[80] = v_fsub32x4(v23, v9);
        v27 = v_fmuladd32x4(v25, 0, v_fadd32x4(v19, v22));
        v28 = v_fmuladd32x4(v25, 0, v_fmuladd32x4(v22, 0, v14));
        *(uint64_u *)&local_228[96] = 0x8000000080000000;
        *(uint64_u *)&local_228[104] = 0x3f80000080000000;
        *(uint128_t *)&local_228[112] = 0;
        *(uint32_u *)&local_228[12] = 1;
        v29 = *(uint128_t *)(((char *)(v18)) + 32);
        v30 = *(uint128_t *)(((char *)(v18)) + 48);
        v31 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fadd32x4(v29, v30));
        v32 = (uint32_t)v31;
        v33 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fsub32x4(v29, v30));
        v34 = v_shuffle32x4(v22, 0, 0, 4, 1, 5);
        *(uint64_u *)&local_228[32] = 0x3f800000;
        *(uint64_u *)&local_228[40] = 0;
        *(uint64_u *)&local_228[48] = 0x3f80000000000000;
        *(uint64_u *)&local_228[56] = 0;
        v35 = v_shuffle32x4(v14, v25, 0, 4, 1, 5);
        v36 = v_fsub32x4(v_fmuladd32x4(v_fadd32x4(v26, v25), v_shuffle32x4(v31, v31, 2, 2, 6, 6), v_fneg32x4(v_fmuladd32x4(v_fneg32x4(v27), v_shuffle32x4(v31, v31, 1, 1, 5, 5), v_fmuladd32x4(v_fneg32x4(v28), v_shuffle32x4(v32, v32, 0, 0, 0, 0), v_fsub32x4(v_fmuladd32x4(0, v26, v_fneg32x4(v_fmuladd32x4(0, v_fsub32x4(v22, v27), v_fmul32x4(v_fsub32x4(v14, v28), 0)))), v9))))), v23);
        v37 = (uint32_t)v36;
        *(uint64_u *)&local_228[64] = 0;
        *(uint64_u *)&local_228[72] = 0x3f800000;
        v38 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v14, v25, 2, 6, 3, 7), v_shuffle32x4(v22, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v36, v36, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v35, v34, 2, 6, 3, 7), v_shuffle32x4(v36, v36, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v37, v37, 0, 0, 0, 0), v_shuffle32x4(v35, v34, 0, 4, 1, 5))));
        v39 = (uint32_t)v33;
        v40 = v_fmuladd32x4(u128(0x3f800000, 0x0), v_shuffle32x4(v33, v33, 2, 2, 6, 6), v_fmuladd32x4(0x3f800000, v_shuffle32x4(v39, v39, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v33, v33, 1, 1, 5, 5), 0x3f80000000000000)));
        v41 = v_fmin_x86_32x4(v_fsub32x4(v31, v33), v_fsub32x4(v38, v40));
        v42 = v_fmax_x86_32x4(v_fadd32x4(v31, v33), v_fadd32x4(v40, v38));
        v43 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fadd32x4(v41, v42));
        v44 = (uint32_t)v43;
        *(uint128_t *)local_228 = v_shuffle32x4(v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fsub32x4(v42, v41)), *(uint128_u *)local_228, 0, 1, 2, 7);
        *(uint128_t *)&local_228[16] = v_fmuladd32x4(v25, v_shuffle32x4(v43, v43, 2, 2, 6, 6), v_fmuladd32x4(v22, v_shuffle32x4(v43, v43, 1, 1, 5, 5), v_fmuladd32x4(v14, v_shuffle32x4(v44, v44, 0, 0, 0, 0), v23)));
        v45 = 264;
        do {
            if (v6 != -1) goto continue_b4;
            v46 = ((char *)(a1)) + v45;
            if (__builtin_expect(!!(*(float_u *)(((char *)(v8)) + 64) > *(float_u *)(((char *)(v46)) - 24)), 0)) {
                v6 = 0xffffffff;
                goto continue_b4;
            }
            if (__builtin_expect(!!((uint8_t)movemask32x4(v_fcmp_uge32x4(((uint128_t)*(uint64_u *)(((char *)(v8)) + 80) << 64) | *(uint64_u *)(((char *)(v46)) - 20), ((uint128_t)*(uint64_u *)(((char *)(v46)) - 40) << 64) | *(uint64_u *)(((char *)(v8)) + 68))) != 15 || *(float_u *)(((char *)(v46)) - 32) > *(float_u *)(((char *)(v8)) + 88)), 0)) {
                v6 = 0xffffffff;
                goto continue_b4;
            }
            *(uint32_u *)&local_3b8[80] = 0xffffffff;
            *(uint8_t *)&local_3b8[136] = *(uint8_t *)&local_3b8[136] & 0x90;
            v47 = ((char *)(v46)) - 104;
            *(uint64_u *)&local_3b8[128] = 0;
            *(v256_u *)&local_3b8[96] = v256(0, 0, 0, 0);
            v48 = *(v256_u *)v11;
            *(v256_u *)&local_328[16] = *(v256_u *)v21;
            *(v256_u *)local_328 = v48;
            v49 = *(uint128_t *)v12;
            v50 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v49, v49, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v51 = v_fmuladd32x4(v_shuffle64x2(v50, v50, 1, 3), 0x4200000042000000, v49);
            *(uint128_t *)&local_328[48] = v51;
            v52 = ((char *)(v46)) - 72;
            v53 = *(v256_u *)v52;
            *(v256_u *)&local_328[64] = *(v256_u *)v47;
            *(v256_u *)&local_328[96] = v53;
            v54 = *(ptr_u *)(((char *)(v46)) - 8);
            *(uint128_t *)&local_2a8[80] = 0;
            *(uint64_u *)&local_2a8[96] = 0x8000000080000000;
            *(uint64_u *)&local_2a8[104] = 0x3f80000080000000;
            *(uint128_t *)&local_2a8[112] = 0;
            *(uint32_u *)&local_2a8[12] = 0;
            v55 = *(uint128_t *)(((char *)(v54)) + 32);
            v56 = *(uint128_t *)(((char *)(v54)) + 48);
            *(uint64_u *)&local_2a8[32] = 0x3f800000;
            *(uint64_u *)&local_2a8[40] = 0;
            *(uint64_u *)&local_2a8[48] = 0x3f80000000000000;
            *(uint64_u *)&local_2a8[56] = 0;
            *(uint64_u *)&local_2a8[64] = 0;
            *(uint64_u *)&local_2a8[72] = 0x3f800000;
            v57 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fadd32x4(v55, v56));
            v58 = (uint32_t)v57;
            *(uint128_t *)local_2a8 = v_shuffle32x4(v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fsub32x4(v55, v56)), *(uint128_u *)local_2a8, 0, 1, 2, 7);
            *(uint128_t *)&local_2a8[16] = v_fmuladd32x4(v_shuffle32x4(v57, v57, 2, 2, 6, 6), *(uint128_u *)v52, v_fmuladd32x4(v_shuffle32x4(v57, v57, 1, 1, 5, 5), *(uint128_u *)(((char *)(v46)) - 88), v_fmuladd32x4(*(uint128_t *)v47, v_shuffle32x4(v58, v58, 0, 0, 0, 0), *(uint128_u *)(((char *)(v46)) - 56))));
            v59 = *(uint64_u *)(*(uint64_u *)v15 + 32);
            *(uint64_u *)&local_428[64] = 0;
            *(v256_u *)&local_428[32] = v256(0, 0, 0, 0);
            *(v256_u *)local_428 = v256(0, 0, 0, 0);
            *(uint32_u *)&local_428[72] = 1;
            *(uint32_u *)&local_428[96] = 0xffffffff;
            *(uint16_u *)&local_428[100] = 0;
            *(uint32_u *)&local_428[102] = 0x1010100;
            *(uint16_u *)&local_428[106] = 0;
            *(uint8_t *)&local_428[108] = 1;
            *(uint64_u *)&local_428[80] = 0x3ba71de73ba71de7;
            *(uint64_u *)&local_428[88] = 0x3ba71de73ba71de7;
            *(ptr_u *)local_4d8 = local_228;
            *(uint64_u *)&local_1a8[64] = v59;
            *(ptr_u *)&local_148[64] = v54;
            *(ptr_u *)&local_4d8[8] = local_2a8;
            sub_144d01970(local_428, ((struct s_14029c7e0_54 *)(local_1a8)), ((struct s_14029c7e0_54 *)(local_148)), local_328, ((uint64_t)(local_4d8)), ((uint64_t)(local_3b8)));
            if (__builtin_expect(!!((*(uint8_t *)&local_3b8[136] & 1) == 0), 0)) {
                v6 = 0xffffffff;
                goto continue_b4;
            }
            v60 = *(uint32_u *)&local_3b8[16];
            v61 = *(uint32_u *)&local_3b8[20];
            v62 = *(uint32_u *)&local_3b8[24];
            v63 = *(uint32_u *)&local_3b8[40];
            v64 = *(uint128_t *)local_3b8;
            v65 = *(uint128_t *)&local_3b8[16];
            v66 = *(uint128_t *)&local_3b8[32];
            v67 = v_fmuladd32x4(v_shuffle32x4(v62, v62, 0, 0, 0, 0), *(uint128_u *)&local_328[32], v_fmuladd32x4(v_shuffle32x4(v61, v61, 0, 0, 0, 0), *(uint128_u *)&local_328[16], v_fmuladd32x4(v_shuffle32x4(v60, v60, 0, 0, 0, 0), *(uint128_u *)local_328, v51)));
            v68 = *(uint32_u *)&local_3b8[32];
            v69 = *(uint32_u *)&local_3b8[36];
            v70 = v_fmuladd32x4(v_shuffle32x4(v63, v63, 0, 0, 0, 0), *(uint128_u *)&local_328[96], v_fmuladd32x4(v_shuffle32x4(v69, v69, 0, 0, 0, 0), *(uint128_u *)&local_328[80], v_fmuladd32x4(*(uint128_t *)&local_328[64], v_shuffle32x4(v68, v68, 0, 0, 0, 0), *(uint128_u *)&local_328[112])));
            v71 = v_shuffle32x4(v_fmul32x4(v64, v_fsub32x4(v70, v67)), 0, 0, 1, 2, 7);
            v72 = v_fadd32x4(v_shuffle32x4(v71, v71, 0, 2, 4, 6), v_shuffle32x4(v71, v71, 1, 3, 5, 7));
            sub_144446180(((struct s_1404610f0_1 *)(local_618)));
            *(uint32_u *)local_628 = v2;
            *(uint32_u *)&local_628[4] = 255;
            v73 = v_shuffle32x4(v_fmul32x4(v64, v64), 0, 0, 1, 2, 7);
            v74 = v_fadd32x4(v_shuffle32x4(v73, v73, 0, 2, 4, 6), v_shuffle32x4(v73, v73, 1, 3, 5, 7));
            v75 = v_fadd32x4(v_shuffle32x4(v74, v74, 0, 2, 4, 6), v_shuffle32x4(v74, v74, 1, 3, 5, 7));
            v76 = rsqrtps(v75);
            *(uint128_t *)&local_618[64] = v_shuffle32x4(v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v75), v_fmul32x4(v64, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v76, v76), v75), u128(0x3f0000003f000000, 0x3f0000003f000000)), v76, v76)), u128(0x3f800000, 0x0)), *(uint128_u *)&local_618[64], 0, 1, 2, 7);
            *(uint128_t *)&local_618[32] = v_shuffle32x4(v65, *(uint128_u *)&local_618[32], 0, 1, 2, 7);
            *(uint128_t *)&local_618[48] = v_shuffle32x4(v66, *(uint128_u *)&local_618[48], 0, 1, 2, 7);
            *(uint128_t *)&local_618[16] = v_shuffle32x4(v70, *(uint128_u *)&local_618[16], 0, 1, 2, 7);
            *(uint128_t *)local_618 = v_shuffle32x4(v67, v_fadd32x4(v_shuffle32x4(v72, v72, 0, 2, 4, 6), v_shuffle32x4(v72, v72, 1, 3, 5, 7)), 0, 1, 2, 7);
            *(uint8_t *)&local_618[143] = *(uint8_t *)&local_618[143] | 1;
            *(uint32_u *)&local_618[44] = 0x3e99999a;
            if (*(int32_u *)v46 > -1) {
                v77 = 0x3d4ccccd;
            } else {
                v77 = a7;
            }
            *(uint32_u *)&local_618[60] = v77;
            v78 = (struct s_143904550_34 *)local_668;
            v79 = v78->f0x8_16;
            if (v79 != v78->f0xa_16) {
                v80 = v79;
            } else {
                sub_1439057a0(v78, (uint64_t)v79 + 16, v79);
                v80 = v78->f0x8_16;
            }
            v81 = (void *)v78->f0x0_64;
            v82 = (void *)local_670;
            v83 = (void *)local_688;
            v78->f0x8_16 = v80 + 1;
            v84 = ((char *)(v81)) + (uint64_t)(uint16_t)v80 * 336;
            *(uint64_u *)v84 = *(uint64_u *)local_628;
            *(uint128_t *)(((char *)(v84)) + 16) = *(uint128_t *)local_618;
            *(uint128_t *)(((char *)(v84)) + 32) = *(uint128_t *)&local_618[16];
            *(uint128_t *)(((char *)(v84)) + 48) = *(uint128_t *)&local_618[32];
            *(uint128_t *)(((char *)(v84)) + 64) = *(uint128_t *)&local_618[48];
            v85 = *(v256_u *)&local_618[64];
            v86 = *(v256_u *)&local_618[96];
            *(v256_u *)(((char *)(v84)) + 128) = *(v256_u *)&local_618[112];
            *(v256_u *)(((char *)(v84)) + 80) = v85;
            *(v256_u *)(((char *)(v84)) + 112) = v86;
            *(uint64_u *)(((char *)(v84)) + 160) = *(uint64_u *)&local_618[144];
            *(uint64_u *)(((char *)(v84)) + 168) = *(uint64_u *)&local_618[152];
            v87 = (void *)local_678;
            *(uint128_t *)(((char *)(v84)) + 176) = *(uint128_t *)v82;
            *(uint128_t *)(((char *)(v84)) + 192) = *(uint128_t *)v87;
            *(uint64_u *)(((char *)(v84)) + 208) = *(uint64_u *)&local_568[16];
            *(uint64_u *)(((char *)(v84)) + 216) = *(uint64_u *)&local_568[24];
            v88 = (void *)local_680;
            *(uint32_u *)(((char *)(v84)) + 224) = *(uint32_u *)&local_568[32];
            *(uint32_u *)(((char *)(v84)) + 228) = *(uint32_u *)&local_568[36];
            *(uint32_u *)(((char *)(v84)) + 232) = *(uint32_u *)&local_568[40];
            *(uint32_u *)(((char *)(v84)) + 236) = *(uint32_u *)&local_568[44];
            *(uint128_t *)(((char *)(v84)) + 240) = *(uint128_t *)v88;
            *(uint16_u *)(((char *)(v84)) + 256) = *(uint16_u *)&local_538[16];
            *(uint16_u *)(((char *)(v84)) + 258) = *(uint16_u *)&local_538[18];
            *(uint16_u *)(((char *)(v84)) + 260) = *(uint16_u *)&local_538[20];
            *(uint16_u *)(((char *)(v84)) + 262) = *(uint16_u *)&local_538[22];
            *(uint16_u *)(((char *)(v84)) + 264) = *(uint16_u *)&local_538[24];
            *(uint16_u *)(((char *)(v84)) + 266) = *(uint16_u *)&local_538[26];
            *(uint8_t *)(((char *)(v84)) + 268) = *(uint8_t *)&local_538[28];
            *(uint8_t *)(((char *)(v84)) + 269) = *(uint8_t *)&local_538[29];
            *(uint8_t *)(((char *)(v84)) + 270) = *(uint8_t *)&local_538[30];
            *(uint8_t *)(((char *)(v84)) + 271) = *(uint8_t *)&local_538[31];
            v89 = *(v256_u *)(((char *)(v83)) + 32);
            *(v256_u *)(((char *)(v84)) + 272) = *(v256_u *)v83;
            *(v256_u *)(((char *)(v84)) + 304) = v89;
            v90 = *(uint32_u *)v46;
            v91 = *(uint128_t *)local_660;
            v92 = (struct s_143900020_0 *)local_658;
            local_438 = v64;
            local_458 = v67;
            v6 = v90 < 0 ? -1 : v90;
            local_448 = v91;
            sub_143900020(v92, &local_458, &local_448, &local_438, 0, (uint32_t)v2);
            sub_1451f5440(((struct s_1404610f0_1 *)(local_618)));
        continue_b4:
            v45 = v45 + 112;
        } while (v45 != 1608);
        v93 = v_shuffle64x2(v23, v23, 1, 2);
        v94 = v23 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        if (0.03905f >= as_f32((uint32_t)v93)) {
            v95 = v_fadd32x4(v94, u128(0xbf251eb880000000, 0xbfa16873bf251eb8));
            v96 = v_fmul32x4(v95, v95);
            v97 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v96, v96, 0, 2, 4, 6), v_shuffle32x4(v96, v96, 1, 3, 5, 7)));
            v98 = as_f32(rsqrtss(as_u32(v97)));
            if (!(0.069f > as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v97) & as_u32(f32_fma(f32_fma(v98 * v98 * v97, -0.5f, 0.5f), v98, v98) * v97)))) {
                v99 = v_fadd32x4(v94, u128(0xbf31eb8580000000, 0x80000000bf31eb85));
                v100 = v_fmul32x4(v99, v99);
                v101 = v_fadd32x4(v_shuffle32x4(v100, v100, 0, 2, 4, 6), v_shuffle32x4(v100, v100, 1, 3, 5, 7));
                v102 = as_f32(rsqrtss((uint32_t)v101));
                if (!(0.069f > as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v101)), 0, 32) & insert128(v101, as_u32(f32_fma(f32_fma(v102 * v102 * as_f32((uint32_t)v101), -0.5f, 0.5f), v102, v102) * as_f32((uint32_t)v101)), 0, 32))))) goto L_b15;
            }
            local_4b8 = v23;
            v6 = (uint32_t)sub_143904330(((void *)(local_698)), &local_4b8);
            goto L_b21;
        }
    L_b15:
        if (v6 == -1) {
            v103 = v_fcmp_olt32x4(v94, u128(0x3f2ed91700000000, 0x3fa581063f2ed917));
            v104 = v_fcmp_olt32x4(*(uint128_u *)&local_4d8[16] & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x3f2ed91700000000, 0x3fa581063f2ed917));
            v105 = (uint32_t)v104;
            v106 = (uint32_t)v103;
            if (((v_shuffle32x4(v106, v106, 0, 0, 0, 0) & v_shuffle32x4(v103, v103, 1, 1, 5, 5)) | (v_shuffle32x4(v105, v105, 0, 0, 0, 0) & v_shuffle32x4(v104, v104, 1, 1, 5, 5))) == 0) {
                v1 = (void *)local_648;
                goto continue_b26;
            }
            v107 = v_fmin_x86_32x4(u128(0x3f2ed91700000000, 0x3fa581063f2ed917), v94);
            v108 = v_select32x4(v_fcmp_olt32x4(0, v23), v107, v107 ^ u128(0x8000000080000000, 0x8000000080000000));
            v109 = v_shuffle32x4(v23, insert128(v93, as_u32(as_f32((uint32_t)v93) + -0.0355f), 0, 32), 0, 1, 4, 3);
            v110 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v108, v109), u128(0x3f800000, 0x0)), 0, 0, 1, 2, 7);
            v111 = v_fadd32x4(v_shuffle32x4(v110, v110, 0, 2, 4, 6), v_shuffle32x4(v110, v110, 1, 3, 5, 7));
            v112 = v_fadd32x4(v_shuffle32x4(v111, v111, 0, 2, 4, 6), v_shuffle32x4(v111, v111, 1, 3, 5, 7));
            if (!(as_f32((uint32_t)v112) >= 0.0f)) {
                v1 = (void *)local_648;
                goto continue_b26;
            }
            sub_144446180(((struct s_1404610f0_1 *)(local_618)));
            *(uint32_u *)local_628 = v2;
            *(uint32_u *)&local_628[4] = 255;
            v113 = rsqrtps(u128(0x3f8000003f800000, 0x3f8000003f800000));
            *(uint128_t *)&local_618[64] = v_shuffle32x4(v_select32x4(u128(0xffffffffffffffff, 0xffffffffffffffff), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v113, v113), u128(0x3f8000003f800000, 0x3f8000003f800000)), u128(0x3f0000003f000000, 0x3f0000003f000000)), v113, v113), u128(0x3f800000, 0x0)), u128(0x3f800000, 0x0)), *(uint128_u *)&local_618[64], 0, 1, 2, 7);
            v114 = *(uint128_t *)v11;
            v115 = *(uint128_t *)v12;
            v116 = *(uint128_t *)v21;
            v117 = *(uint128_t *)v24;
            v118 = (struct s_143904550_36 *)local_668;
            v119 = v_shuffle32x4(v116, 0, 0, 4, 1, 5);
            v120 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v115, v115, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v121 = v_fadd32x4(v109, v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v120, v120, 1, 3)), 0x4200000042000000, v_fneg32x4(v115)));
            v122 = v_shuffle32x4(v114, v117, 0, 4, 1, 5);
            v123 = (uint32_t)v121;
            v124 = a6;
            *(uint128_t *)&local_618[32] = v_shuffle32x4(v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v114, v117, 2, 6, 3, 7), v_shuffle32x4(v116, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v121, v121, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v122, v119, 2, 6, 3, 7), v_shuffle32x4(v121, v121, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v123, v123, 0, 0, 0, 0), v_shuffle32x4(v122, v119, 0, 4, 1, 5)))), *(uint128_u *)&local_618[32], 0, 1, 2, 7);
            *(uint128_t *)&local_618[48] = v_shuffle32x4(v108, *(uint128_u *)&local_618[48], 0, 1, 2, 7);
            *(uint128_t *)&local_618[16] = v_shuffle32x4(v108, *(uint128_u *)&local_618[16], 0, 1, 2, 7);
            *(uint128_t *)local_618 = v_shuffle32x4(v109, v112, 0, 1, 2, 7);
            *(uint8_t *)&local_618[143] = *(uint8_t *)&local_618[143] | 1;
            *(uint32_u *)&local_618[44] = v124;
            *(uint32_u *)&local_618[60] = 0x3e4ccccd;
            v125 = v118->f0x8_16;
            if (v125 != v118->f0xa_16) {
                v126 = v125;
            } else {
                sub_1439057a0(v118, (uint64_t)v125 + 16, v125);
                v126 = v118->f0x8_16;
            }
            v127 = (void *)v118->f0x0_64;
            v128 = (void *)local_670;
            v129 = (void *)local_688;
            v118->f0x8_16 = v126 + 1;
            v130 = ((char *)(v127)) + (uint64_t)(uint16_t)v126 * 336;
            *(uint64_u *)v130 = *(uint64_u *)local_628;
            *(uint128_t *)(((char *)(v130)) + 16) = *(uint128_t *)local_618;
            *(uint128_t *)(((char *)(v130)) + 32) = *(uint128_t *)&local_618[16];
            *(uint128_t *)(((char *)(v130)) + 48) = *(uint128_t *)&local_618[32];
            *(uint128_t *)(((char *)(v130)) + 64) = *(uint128_t *)&local_618[48];
            v131 = *(v256_u *)&local_618[64];
            v132 = *(v256_u *)&local_618[96];
            *(v256_u *)(((char *)(v130)) + 128) = *(v256_u *)&local_618[112];
            *(v256_u *)(((char *)(v130)) + 80) = v131;
            *(v256_u *)(((char *)(v130)) + 112) = v132;
            *(uint64_u *)(((char *)(v130)) + 160) = *(uint64_u *)&local_618[144];
            *(uint64_u *)(((char *)(v130)) + 168) = *(uint64_u *)&local_618[152];
            v133 = (void *)local_678;
            *(uint128_t *)(((char *)(v130)) + 176) = *(uint128_t *)v128;
            *(uint128_t *)(((char *)(v130)) + 192) = *(uint128_t *)v133;
            *(uint64_u *)(((char *)(v130)) + 208) = *(uint64_u *)&local_568[16];
            *(uint64_u *)(((char *)(v130)) + 216) = *(uint64_u *)&local_568[24];
            v134 = (void *)local_680;
            *(uint32_u *)(((char *)(v130)) + 224) = *(uint32_u *)&local_568[32];
            *(uint32_u *)(((char *)(v130)) + 228) = *(uint32_u *)&local_568[36];
            *(uint32_u *)(((char *)(v130)) + 232) = *(uint32_u *)&local_568[40];
            *(uint32_u *)(((char *)(v130)) + 236) = *(uint32_u *)&local_568[44];
            *(uint128_t *)(((char *)(v130)) + 240) = *(uint128_t *)v134;
            *(uint16_u *)(((char *)(v130)) + 256) = *(uint16_u *)&local_538[16];
            *(uint16_u *)(((char *)(v130)) + 258) = *(uint16_u *)&local_538[18];
            *(uint16_u *)(((char *)(v130)) + 260) = *(uint16_u *)&local_538[20];
            *(uint16_u *)(((char *)(v130)) + 262) = *(uint16_u *)&local_538[22];
            *(uint16_u *)(((char *)(v130)) + 264) = *(uint16_u *)&local_538[24];
            *(uint16_u *)(((char *)(v130)) + 266) = *(uint16_u *)&local_538[26];
            *(uint8_t *)(((char *)(v130)) + 268) = *(uint8_t *)&local_538[28];
            *(uint8_t *)(((char *)(v130)) + 269) = *(uint8_t *)&local_538[29];
            *(uint8_t *)(((char *)(v130)) + 270) = *(uint8_t *)&local_538[30];
            v135 = *(uint8_t *)&local_538[31];
            *(uint8_t *)(((char *)(v130)) + 271) = v135;
            v136 = *(v256_u *)(((char *)(v129)) + 32);
            *(v256_u *)(((char *)(v130)) + 272) = *(v256_u *)v129;
            *(v256_u *)(((char *)(v130)) + 304) = v136;
            ((void (*)(FD_ANYARGS))sub_1451f5440)(local_618, v135);
            v1 = (void *)local_648;
            goto continue_b26;
        }
        if ((int32_t)v6 <= -1) {
            v1 = (void *)local_648;
            goto continue_b26;
        }
    L_b21:
        v137 = (struct s_143904550_35 *)local_638;
        if (0.0f > as_f32((uint32_t)v93)) {
            if (v137->f0x64_32 == -1) {
                v137->f0x64_32 = v6;
                v138 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
                ((struct class_146245bb0 *)((struct class_146245bb0 *)local_628))->ctor((uint32_t)v2);
                v138->vt->vf1(v138, local_628, 0);
                ((struct class_146209880 *)((struct class_146209880 *)local_628))->dtor();
                v139 = (void *)local_660;
                v140 = (struct s_143900020_0 *)local_658;
                local_468 = u128(0x3f800000, 0x0);
                v141 = *(uint128_t *)v12;
                local_478 = *(uint128_t *)v139;
                v142 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v141, v141, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                local_488 = v_fmuladd32x4(v_shuffle64x2(v142, v142, 1, 3), 0x4200000042000000, v141);
                sub_143900020(v140, &local_488, &local_478, &local_468, 2, (uint32_t)v2);
            }
        }
        v143 = local_698 + ((uint64_t)v6 << 4);
        v144 = v_shuffle32x4(v_fsub32x4(*(uint128_t *)v143, v23), 0, 0, 1, 6, 3);
        v145 = v_shuffle32x4(v_fmul32x4(v144, v144), 0, 0, 1, 2, 7);
        v146 = v_fadd32x4(v_shuffle32x4(v145, v145, 0, 2, 4, 6), v_shuffle32x4(v145, v145, 1, 3, 5, 7));
        v147 = v_fadd32x4(v_shuffle32x4(v146, v146, 0, 2, 4, 6), v_shuffle32x4(v146, v146, 1, 3, 5, 7));
        v148 = rsqrtps(v147);
        v149 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v148, v148), v147), u128(0x3f0000003f000000, 0x3f0000003f000000)), v148, v148);
        v150 = (*(float_u *)(v143 + 12) - as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v147)) & as_u32(as_f32((uint32_t)v149) * as_f32((uint32_t)v147)))) * 100.0f;
        v151 = ~insert128(0x3f800000, (uint32_t)-(int32_t)(1.0f < v150), 0, 32) & insert128(0x3f800000, as_u32(1.0f - v150), 0, 32);
        v152 = (void *)(local_690 + local_630);
        v153 = *(uint128_t *)(((char *)(v152)) + 208);
        v154 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v150 < 0.0f), u128(0x3f8000003f800000, 0x3f8000003f800000), v151));
        v155 = (uint128_t)as_u32(v154 * 3.4f);
        v156 = v_fmuladd32x4(v_fneg32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v147) & v_fmul32x4(v149, v144)), v_shuffle32x4(v155, v155, 0, 0, 0, 0), v153);
        v157 = (uint128_t)as_u32(10.0f * *(float_u *)&g_1490905a0);
        local_498 = v_fmuladd32x4(v_fneg32x4(v156), v_shuffle32x4(v157, v157, 0, 0, 0, 0), v153);
        VCALL(v152, 7)(v152, &local_498, v156, v151);
        v158 = v_fmul32x4(v144, 0x3f800000);
        v159 = (uint128_t)as_u32(v154 * 150.0f);
        local_4a8 = v_fmuladd32x4(v_fmuladd32x4(u128(0x8000000080000000, 0x80000000bf800000), v_shuffle32x4(v144, v144, 1, 2, 4, 7), v_shuffle32x4(v158, v158, 2, 0, 5, 7)), v_shuffle32x4(v159, v159, 0, 0, 0, 0), *(uint128_u *)(((char *)(v152)) + 224));
        VCALL(v152, 8)(v152, &local_4a8, 1.0f);
        v1 = (void *)local_648;
    continue_b26:
        v2 = v2 + 1;
    } while (v2 != 16);
    return;
}

void sub_1439057a0(struct s_1439057a0_0 *a1, uint32_t a2, uint32_t a3)
{
    void *v1, *v7, *v9;
    uint64_t v2, v3, v4, v5, v6, v8, v10, v13;
    uint16_t v11;
    struct s_1451f5450_0 *v12;
    uint32_t local_44;

    v1 = (void *)a1->f0x0_64;
    local_44 = a2;
    v2 = (uint64_t)a2 * 336;
    v3 = sub_144d9c140(16, v2);
    v4 = a3;
    if (a3 != 0) {
        v5 = v4 * 336;
        v6 = 0;
        do {
            v7 = (void *)(v3 + v6);
            if (v7 != NULL) {
                memcpy(v7, ((char *)(v1)) + v6, 336);
            }
            v6 = v6 + 336;
        } while (v5 != v6);
    }
    if (a3 != a2) {
        v8 = v4 * 336;
        v9 = (void *)(v3 + v8);
        v10 = v2 - v8;
        do {
            if (v9 != NULL) {
                sub_144446180(((struct s_1404610f0_1 *)(((char *)(v9)) + 16)));
            }
            v9 = ((char *)(v9)) + 336;
            v10 = v10 - 336;
        } while (v10 != 0);
    }
    v11 = a1->f0xa_16;
    if (v11 != 0) {
        v12 = ((struct s_1404610f0_1 *)(((char *)(v1)) + 16));
        v13 = (uint64_t)v11 * 336;
        do {
            sub_1451f5440(v12);
            v12 = ((struct s_1404610f0_1 *)(((char *)((void *)v12)) + 336));
            v13 = v13 - 336;
        } while (v13 != 0);
    }
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    a1->f0xa_16 = a2;
    a1->f0x0_64 = v3;
    return;
}

void sub_143905890(void *a1, uint64_t a2, struct class_14651ccc0 *a3, uint64_t a4, uint64_t a5, uint32_t a6, uint32_t a7)
{
    void *v1, *v4, *v5, *v10, *v11, *v17, *v37, *v58, *v59;
    uint64_t v2, v6, v7, v8, v9, v12, v13, v14, v15, v57, v68;
    struct s_143900020_0 *v3, *v16;
    uint128_t v18, v19, v20, v21, v22, v23, v25, v26, v27, v28, v29, v30, v31, v32, v34, v35, v38, v39,
        v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v64, v65, v66;
    float v24;
    struct s_143905890_32 *v33;
    uint32_t v36, v54, v55, v67;
    uint16_t v56;
    v256_t v60, v61, v62;
    struct s_143900020_0 *v63;
    uint8_t local_37c[52];
    uint8_t local_348[80];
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
    uint8_t local_248[24];
    uint8_t local_228[320];

    v1 = (void *)a5;
    *(ptr_u *)&local_348[32] = a3;
    *(uint64_u *)&local_37c[12] = a2;
    *(ptr_u *)&local_348[40] = ((char *)(a1)) + 1792;
    *(uint64_u *)&local_348[24] = a4 + 16;
    *(ptr_u *)&local_37c[20] = ((char *)((void *)a3)) + 480;
    *(uint64_u *)&local_37c[36] = a4 + 992;
    *(ptr_u *)&local_348[16] = ((char *)(a1)) + 5888;
    *(ptr_u *)&local_37c[28] = ((char *)(a1)) + 2024;
    v2 = 0;
    v3 = ((struct s_143900020_0 *)(((char *)(a1)) + 0xd290));
    v4 = ((char *)(v1)) + 180;
    do {
        v5 = *(ptr_u *)&local_348[40];
        *(uint64_u *)&local_37c[4] = v2;
        v6 = v2 > 14 ? v2 : 14;
        if (*(uint8_t *)(((char *)(v5)) + (v2 << 7) + 104) != 1) goto continue_b16;
        v7 = *(uint64_u *)&local_37c[4];
        if (v7 == 15) break;
        v8 = *(uint64_u *)&local_348[24];
        v9 = v7 * 352 + *(uint64_u *)&local_348[32];
        v10 = *(ptr_u *)&local_37c[28];
        v11 = *(ptr_u *)&local_37c[20];
        v12 = v6 + 1;
        *(ptr_u *)&local_348[56] = v3;
        *(uint64_u *)&local_348[72] = v12;
        v13 = v7 * 96 + a5;
        *(uint64_u *)&local_348[64] = v8 + v7 * 768 + 208;
        v14 = v7 * 0xbb90 + *(uint64_u *)&local_348[16];
        *(uint64_u *)&local_37c[44] = v9;
        *(uint64_u *)&local_348[48] = v14;
        v15 = 0;
        v16 = v3;
        for (;;) {
            if (*(uint8_t *)v10 != 1) goto continue_b15;
            v17 = ((char *)(v4)) + v15;
            if (*(float_u *)(v13 + 64) > *(float_u *)(((char *)(v17)) - 4)) goto continue_b15;
            if ((uint8_t)movemask32x4(v_fcmp_uge32x4(((uint128_t)*(uint64_u *)(v13 + 80) << 64) | *(uint64_u *)v17, ((uint128_t)*(uint64_u *)(((char *)(v17)) - 20) << 64) | *(uint64_u *)(v13 + 68))) != 15) goto continue_b15;
            if (*(float_u *)(((char *)(v17)) - 12) > *(float_u *)(v13 + 88)) goto continue_b15;
            v18 = *(uint128_t *)(v13 + 48);
            v19 = *(uint128_t *)(((char *)(v17)) - 36);
            v20 = *(uint128_t *)v11;
            v21 = *(uint128_t *)*(uint64_u *)&local_348[64];
            v22 = *(uint128_t *)(*(uint64_u *)&local_37c[36] + (v15 << 3));
            v23 = *(uint128_t *)(*(uint64_u *)&local_37c[44] + 128);
            *(uint32_u *)local_37c = 0;
            local_258 = v19;
            local_278 = v18;
            *(uint128_t *)local_248 = v22;
            local_268 = v21;
            if (__builtin_expect(!!((uint8_t)sub_1438ff260(&local_278, &local_268, &local_258, local_248, 0x3d10ff97, ((uint64_t)(local_37c)), ((uint64_t)(local_348)), ((uint64_t)(&local_2e8)), ((uint64_t)(&local_2f8))) != 0), 1)) {
                v24 = *(float_u *)local_37c;
                if (__builtin_expect(!!(!(0.0f > v24) && !(v24 >= *(float_u *)&g_1490905a0)), 1)) {
                    v25 = *(uint128_t *)local_348;
                    v26 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v23, v23, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                    v27 = v_fmul32x4(v25, u128(0x3d1168733d116873, 0x3d1168733d116873));
                    v28 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v20, v20, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                    v29 = v_fsub32x4(v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v26, v26, 1, 3), v23), v27);
                    local_2e8 = v29;
                    v30 = v_fadd32x4(v27, v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v28, v28, 1, 3), v20));
                    local_2f8 = v30;
                    v31 = v_shuffle32x4(v_fmul32x4(v25, v_fsub32x4(v30, v29)), 0, 0, 1, 2, 7);
                    v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
                    sub_144446180(((struct s_1404610f0_1 *)(local_228)));
                    v33 = ((struct s_140123730_33 *)(*(ptr_u *)&local_37c[12]));
                    v34 = v_shuffle32x4(v_fmul32x4(v25, v25), 0, 0, 1, 2, 7);
                    v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
                    *(uint32_u *)&local_248[16] = *(uint64_u *)&local_37c[4];
                    v36 = v7 + 1;
                    *(uint32_u *)&local_248[20] = v36;
                    v37 = *(ptr_u *)&local_37c[44];
                    v38 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
                    v39 = rsqrtps(v38);
                    *(uint128_t *)&local_228[64] = v_shuffle32x4(v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v38), v_fmul32x4(v25, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v39, v39), v38), u128(0x3f0000003f000000, 0x3f0000003f000000)), v39, v39)), u128(0x3f800000, 0x0)), *(uint128_u *)&local_228[64], 0, 1, 2, 7);
                    v40 = *(uint128_t *)(((char *)(v37)) + 96);
                    v41 = *(uint128_t *)(((char *)(v37)) + 80);
                    v42 = *(uint128_t *)(((char *)(v37)) + 112);
                    v43 = v_shuffle32x4(v41, v42, 0, 4, 1, 5);
                    v44 = v_shuffle32x4(v40, 0, 0, 4, 1, 5);
                    v45 = (uint32_t)v27;
                    v46 = v_shuffle32x4(v45, v45, 0, 0, 0, 0);
                    v47 = v_shuffle32x4(v27, v27, 1, 1, 5, 5);
                    v48 = v_shuffle32x4(v27, v27, 2, 2, 6, 6);
                    *(uint128_t *)&local_228[32] = v_shuffle32x4(v_fmuladd32x4(v_fneg32x4(v48), v_shuffle32x4(v_shuffle32x4(v41, v42, 2, 6, 3, 7), v_shuffle32x4(v40, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_fneg32x4(v_fmuladd32x4(v47, v_shuffle32x4(v43, v44, 2, 6, 3, 7), v_fmul32x4(v46, v_shuffle32x4(v43, v44, 0, 4, 1, 5))))), *(uint128_u *)&local_228[32], 0, 1, 2, 7);
                    v49 = *(uint128_t *)(((char *)(v11)) - 32);
                    v50 = *(uint128_t *)(((char *)(v11)) - 48);
                    v51 = *(uint128_t *)(((char *)(v11)) - 16);
                    v52 = v_shuffle32x4(v50, v51, 0, 4, 1, 5);
                    v53 = v_shuffle32x4(v49, 0, 0, 4, 1, 5);
                    v54 = a6;
                    *(uint128_t *)&local_228[48] = v_shuffle32x4(v_fmuladd32x4(v48, v_shuffle32x4(v_shuffle32x4(v50, v51, 2, 6, 3, 7), v_shuffle32x4(v49, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_fmuladd32x4(v47, v_shuffle32x4(v52, v53, 2, 6, 3, 7), v_fmul32x4(v_shuffle32x4(v52, v53, 0, 4, 1, 5), v46))), *(uint128_u *)&local_228[48], 0, 1, 2, 7);
                    *(uint128_t *)&local_228[16] = v_shuffle32x4(v30, *(uint128_u *)&local_228[16], 0, 1, 2, 7);
                    *(uint128_t *)local_228 = v_shuffle32x4(v29, v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7)), 0, 1, 2, 7);
                    v55 = a7;
                    *(uint8_t *)&local_228[143] = *(uint8_t *)&local_228[143] | 1;
                    *(uint32_u *)&local_228[44] = v54;
                    *(uint32_u *)&local_228[60] = v55;
                    v56 = v33->f0x8_16;
                    if (v56 != v33->f0xa_16) {
                        v57 = v56;
                    } else {
                        sub_1439057a0(v33, (uint64_t)v56 + 16, v56);
                        v33 = ((struct s_140123730_33 *)(*(ptr_u *)&local_37c[12]));
                        v57 = v33->f0x8_16;
                    }
                    v58 = (void *)v33->f0x0_64;
                    v33->f0x8_16 = v57 + 1;
                    v59 = ((char *)(v58)) + (uint64_t)(uint16_t)v57 * 336;
                    *(uint64_u *)v59 = *(uint64_u *)&local_248[16];
                    *(uint128_t *)(((char *)(v59)) + 16) = *(uint128_t *)local_228;
                    *(uint128_t *)(((char *)(v59)) + 32) = *(uint128_t *)&local_228[16];
                    *(uint128_t *)(((char *)(v59)) + 48) = *(uint128_t *)&local_228[32];
                    *(uint128_t *)(((char *)(v59)) + 64) = *(uint128_t *)&local_228[48];
                    v60 = *(v256_u *)&local_228[64];
                    v61 = *(v256_u *)&local_228[96];
                    *(v256_u *)(((char *)(v59)) + 128) = *(v256_u *)&local_228[112];
                    *(v256_u *)(((char *)(v59)) + 80) = v60;
                    *(v256_u *)(((char *)(v59)) + 112) = v61;
                    *(uint64_u *)(((char *)(v59)) + 160) = *(uint64_u *)&local_228[144];
                    *(uint64_u *)(((char *)(v59)) + 168) = *(uint64_u *)&local_228[152];
                    *(uint128_t *)(((char *)(v59)) + 176) = *(uint128_t *)&local_228[160];
                    *(uint128_t *)(((char *)(v59)) + 192) = *(uint128_t *)&local_228[176];
                    *(uint64_u *)(((char *)(v59)) + 208) = *(uint64_u *)&local_228[192];
                    *(uint64_u *)(((char *)(v59)) + 216) = *(uint64_u *)&local_228[200];
                    *(uint32_u *)(((char *)(v59)) + 224) = *(uint32_u *)&local_228[208];
                    *(uint32_u *)(((char *)(v59)) + 228) = *(uint32_u *)&local_228[212];
                    *(uint32_u *)(((char *)(v59)) + 232) = *(uint32_u *)&local_228[216];
                    *(uint32_u *)(((char *)(v59)) + 236) = *(uint32_u *)&local_228[220];
                    *(uint128_t *)(((char *)(v59)) + 240) = *(uint128_t *)&local_228[224];
                    *(uint16_u *)(((char *)(v59)) + 256) = *(uint16_u *)&local_228[240];
                    *(uint16_u *)(((char *)(v59)) + 258) = *(uint16_u *)&local_228[242];
                    *(uint16_u *)(((char *)(v59)) + 260) = *(uint16_u *)&local_228[244];
                    *(uint16_u *)(((char *)(v59)) + 262) = *(uint16_u *)&local_228[246];
                    *(uint16_u *)(((char *)(v59)) + 264) = *(uint16_u *)&local_228[248];
                    *(uint16_u *)(((char *)(v59)) + 266) = *(uint16_u *)&local_228[250];
                    *(uint8_t *)(((char *)(v59)) + 268) = *(uint8_t *)&local_228[252];
                    *(uint8_t *)(((char *)(v59)) + 269) = *(uint8_t *)&local_228[253];
                    *(uint8_t *)(((char *)(v59)) + 270) = *(uint8_t *)&local_228[254];
                    *(uint8_t *)(((char *)(v59)) + 271) = *(uint8_t *)&local_228[255];
                    v62 = *(v256_u *)&local_228[256];
                    *(v256_u *)(((char *)(v59)) + 304) = *(v256_u *)&local_228[288];
                    *(v256_u *)(((char *)(v59)) + 272) = v62;
                    v63 = ((struct s_143900020_0 *)(*(ptr_u *)&local_348[48]));
                    local_298 = v21;
                    v64 = local_2e8;
                    local_288 = *(uint128_t *)local_348;
                    local_2a8 = v64;
                    sub_143900020(v63, &local_2a8, &local_298, &local_288, 1, v36);
                    v65 = *(uint128_t *)local_348;
                    v66 = local_2f8;
                    v67 = *(uint64_u *)&local_37c[4];
                    local_2c8 = v22;
                    local_2b8 = v65;
                    local_2d8 = v66;
                    sub_143900020(v3, &local_2d8, &local_2c8, &local_2b8, 1, v67);
                    sub_1451f5440(((struct s_1404610f0_1 *)(local_228)));
                    v16 = ((struct s_143900020_0 *)(*(ptr_u *)&local_348[56]));
                }
            }
            v12 = *(uint64_u *)&local_348[72];
        continue_b15:
            v7 = v7 + 1;
            if (__builtin_expect(!!(v12 != v7), 0)) {
                v10 = ((char *)(v10)) + 128;
                v15 = v15 + 96;
                v11 = ((char *)(v11)) + 352;
                v3 = ((struct s_143900020_0 *)(((char *)((void *)v3)) + 0xbb90));
            } else {
                v3 = v16;
                break;
            }
        }
    continue_b16:
        v68 = *(uint64_u *)&local_37c[4];
        *(uint64_u *)&local_37c[20] = *(uint64_u *)&local_37c[20] + 352;
        *(uint64_u *)&local_37c[36] = *(uint64_u *)&local_37c[36] + 768;
        *(uint64_u *)&local_37c[28] = *(uint64_u *)&local_37c[28] + 128;
        v2 = v68 + 1;
        v3 = ((struct s_143900020_0 *)(((char *)((void *)v3)) + 0xbb90));
        v4 = ((char *)(v4)) + 96;
    } while (v68 != 15);
    return;
}

void sub_143906140(void *a1, struct s_143906140_1 *a2, struct class_14651ccc0 *a3, struct s_143906140_3 *a4)
{
    uint16_t v1, v76;
    uint64_t v2, v5, v78;
    void *v3, *v4, *v7, *v8, *v58, *v67, *v77, *v79, *v81, *v83, *v85, *v89, *v91, *v93, *v95, *v125,
        *v128, *v133, *v145;
    uint32_t v6, v75, v80, v144;
    float v9;
    uint128_t v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27,
        v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46,
        v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v59, v60, v61, v62, v63, v64, v65, v66,
        v68, v69, v70, v71, v72, v73, v74, v82, v84, v86, v87, v88, v90, v92, v94, v96, v97, v98, v99,
        v100, v101, v102, v103, v104, v105, v106, v107, v108, v109, v110, v111, v112, v113, v114, v115,
        v116, v117, v118, v119, v120, v121, v122, v123, v124, v126, v127, v129, v130, v131, v132, v134,
        v135, v136, v137, v138, v139, v140, v141, v142, v143;
    struct class_14651ccc0 *v146;
    struct s_143906140_33 *v147;
    uint64_t local_1d0;
    uint8_t local_1c8[48];
    uint8_t local_198[96];
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;

    v1 = a2->f0x8_16;
    local_1d0 = (uint64_t)a2;
    if (v1 == 0) {
        return;
    }
    v3 = *(ptr_u *)local_1d0;
    v2 = (uint64_t)v1 * 336;
    v4 = ((char *)(v3)) + v2;
    v5 = 0;
    for (;;) {
        if (*(float_u *)(((char *)(v3)) + v5 + 28) > 0.0f) break;
        v5 = v5 + 336;
        if (v2 == v5) {
            return;
        }
    }
    *(ptr_u *)&local_198[72] = a1;
    *(ptr_u *)&local_198[88] = a3;
    *(ptr_u *)&local_198[80] = a4;
    *(uint64_u *)&local_198[48] = 0x8000000080000000;
    *(uint64_u *)&local_198[56] = 0x8000000080000000;
    do {
        v6 = *(uint32_u *)(((char *)(v3)) + 4);
        v7 = ((char *)((void *)a4)) + 16 + (uint64_t)*(uint32_u *)v3 * 768;
        if (v6 != 255) {
            v8 = ((char *)((void *)a4)) + 16 + (uint64_t)v6 * 768;
            v9 = *(float_u *)(((char *)(v8)) + 44) + *(float_u *)(((char *)(v7)) + 44);
            sub_1451987d0(v7, local_198);
            sub_1451987d0(v8, local_1c8);
            v10 = *(uint128_t *)(((char *)(v7)) + 192);
            v11 = *(uint128_t *)&local_198[48];
            v12 = *(uint32_u *)&local_198[4];
            v13 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v10, v10, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v14 = *(uint128_t *)(((char *)(v8)) + 192);
            v15 = v_fadd32x4(v_fmuladd32x4(u128(0x8000000080000000, 0xc2000000c2000000), v_shuffle64x2(v13, v13, 1, 3), v_fneg32x4(v10)), *(uint128_u *)(((char *)(v3)) + 16));
            v16 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v14, v14, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v17 = v11 ^ v15;
            v18 = v_fadd32x4(v_fmuladd32x4(u128(0x8000000080000000, 0xc2000000c2000000), v_shuffle64x2(v16, v16, 1, 3), v_fneg32x4(v14)), *(uint128_u *)(((char *)(v3)) + 32));
            v19 = v_shuffle32x4((uint128_t)as_u32(v9), (uint128_t)as_u32(v9), 0, 0, 0, 0);
            v20 = v_shuffle32x4(v_shuffle32x4(v15, 0, 2, 6, 3, 7), v17, 0, 1, 4, 3);
            v21 = v_shuffle32x4(v_shuffle32x4(v17, v17, 1, 1, 5, 5), v15, 0, 4, -1, -1);
            v22 = v_shuffle32x4(v_shuffle32x4(v19, v17, -1, 6, -1, -1), v15, 0, 1, 5, 3);
            v23 = v11 ^ v18;
            v24 = *(uint32_u *)&local_198[8];
            v25 = v_shuffle32x4(v_shuffle32x4(v18, 0, 2, 6, 3, 7), v23, 0, 1, 4, 3);
            v26 = *(uint32_u *)local_198;
            v27 = v_shuffle32x4(v_shuffle32x4(v19, v23, -1, 6, -1, -1), v18, 0, 1, 5, 3);
            v28 = v_shuffle32x4(v_shuffle32x4(v23, v23, 1, 1, 5, 5), v18, 0, 4, -1, -1);
            v29 = *(uint32_u *)&local_198[16];
            v30 = v_fmuladd32x4(v21, v_shuffle32x4(v24, v24, 0, 0, 0, 0), v_fmuladd32x4(v20, v_shuffle32x4(v12, v12, 0, 0, 0, 0), v_fmul32x4(v22, v_shuffle32x4(v26, v26, 0, 0, 0, 0))));
            v31 = *(uint32_u *)&local_198[20];
            v32 = *(uint32_u *)&local_198[24];
            v33 = *(uint32_u *)&local_198[36];
            v34 = v_fmuladd32x4(v21, v_shuffle32x4(v32, v32, 0, 0, 0, 0), v_fmuladd32x4(v20, v_shuffle32x4(v31, v31, 0, 0, 0, 0), v_fmul32x4(v22, v_shuffle32x4(v29, v29, 0, 0, 0, 0))));
            v35 = *(uint32_u *)&local_198[32];
            v36 = *(uint32_u *)&local_198[40];
            v37 = v_fmuladd32x4(v21, v_shuffle32x4(v36, v36, 0, 0, 0, 0), v_fmuladd32x4(v20, v_shuffle32x4(v33, v33, 0, 0, 0, 0), v_fmul32x4(v22, v_shuffle32x4(v35, v35, 0, 0, 0, 0))));
            v38 = v_shuffle32x4(v15, v15, 2, 2, 6, 6);
            v39 = v_shuffle32x4(v15, v15, 1, 1, 5, 5);
            v40 = (uint32_t)v15;
            v41 = v_shuffle32x4(v40, v40, 0, 0, 0, 0);
            v42 = *(uint32_u *)&local_1c8[8];
            v43 = *(uint32_u *)local_1c8;
            v44 = *(uint32_u *)&local_1c8[4];
            v45 = *(uint32_u *)&local_1c8[16];
            v46 = v_fmuladd32x4(v28, v_shuffle32x4(v42, v42, 0, 0, 0, 0), v_fmuladd32x4(v25, v_shuffle32x4(v44, v44, 0, 0, 0, 0), v_fmul32x4(v27, v_shuffle32x4(v43, v43, 0, 0, 0, 0))));
            v47 = *(uint32_u *)&local_1c8[20];
            v48 = *(uint32_u *)&local_1c8[24];
            v49 = v_shuffle32x4(v18, v18, 2, 2, 6, 6);
            v50 = v_fmuladd32x4(v28, v_shuffle32x4(v48, v48, 0, 0, 0, 0), v_fmuladd32x4(v25, v_shuffle32x4(v47, v47, 0, 0, 0, 0), v_fmul32x4(v27, v_shuffle32x4(v45, v45, 0, 0, 0, 0))));
            v51 = *(uint32_u *)&local_1c8[32];
            v52 = *(uint32_u *)&local_1c8[36];
            v53 = *(uint32_u *)&local_1c8[40];
            v54 = v_fmuladd32x4(v28, v_shuffle32x4(v53, v53, 0, 0, 0, 0), v_fmuladd32x4(v25, v_shuffle32x4(v52, v52, 0, 0, 0, 0), v_fmul32x4(v27, v_shuffle32x4(v51, v51, 0, 0, 0, 0))));
            v55 = v_shuffle32x4(v18, v18, 1, 1, 5, 5);
            v56 = (uint32_t)v18;
            v57 = v_shuffle32x4(v56, v56, 0, 0, 0, 0);
            v58 = ((char *)(v3)) + 80;
            v59 = *(uint32_u *)v58;
            v60 = *(uint32_u *)(((char *)(v3)) + 84);
            v61 = *(uint32_u *)(((char *)(v3)) + 88);
            v62 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v_fadd32x4(v_fadd32x4(v_shuffle32x4(v19, 0, 4, 5, 2, 7), v_fmuladd32x4(u128(0x8000000080000000, 0x8000000080000000), v54, v_fmuladd32x4(v_fneg32x4(v57), v50, v_fmul32x4(v46, v55)))), v_fmuladd32x4(u128(0x8000000080000000, 0x8000000080000000), v37, v_fmuladd32x4(v_fneg32x4(v41), v34, v_fmul32x4(v30, v39)))), v_shuffle32x4(v61, v61, 0, 0, 0, 0), v_fmuladd32x4(v_fadd32x4(v_fmuladd32x4(v41, v37, v_fneg32x4(v_fmuladd32x4(v34, 0, v_fmul32x4(v30, v38)))), v_fadd32x4(v_fmuladd32x4(v57, v54, v_fneg32x4(v_fmuladd32x4(v50, 0, v_fmul32x4(v46, v49)))), v_shuffle32x4(v19, 0, 4, 1, 6, 7))), v_shuffle32x4(v60, v60, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v59, v59, 0, 0, 0, 0), v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v39), v37, v_fmuladd32x4(v38, v34, v_fneg32x4(v_fmul32x4(v30, 0)))), v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v55), v54, v_fmuladd32x4(v49, v50, v_fneg32x4(v_fmul32x4(v46, 0)))), v_shuffle32x4(0, v19, 4, 1, 2, 3)))))), *(uint128_u *)v58), 0, 0, 1, 2, 7);
            v63 = v_fadd32x4(v_shuffle32x4(v62, v62, 0, 2, 4, 6), v_shuffle32x4(v62, v62, 1, 3, 5, 7));
            v64 = v_fadd32x4(v_shuffle32x4(v63, v63, 0, 2, 4, 6), v_shuffle32x4(v63, v63, 1, 3, 5, 7));
            v65 = rcpps(v64);
            v66 = v_fmuladd32x4(v64, v65, u128(0xbf800000bf800000, 0xbf800000bf800000));
            *(uint32_u *)(((char *)(v3)) + 320) = ~insert128(v64, (uint32_t)-(int32_t)(as_f32((uint32_t)v64) == 0.0f), 0, 32) & insert128(v66, as_u32(f32_fma(-as_f32((uint32_t)v66), as_f32((uint32_t)v65), as_f32((uint32_t)v65))), 0, 32);
            *(uint32_u *)(((char *)(v3)) + 296) = 0;
        } else {
            v67 = ((char *)(v7)) + 44;
            v68 = *(uint32_u *)v67;
            v69 = v_shuffle32x4(v68, v68, 0, 0, 0, 0);
            v70 = *(uint32_u *)v67;
            sub_1451987d0(v7, local_198);
            *(uint128_t *)local_1c8 = v70;
            *(uint128_t *)&local_1c8[16] = v_shuffle32x4(v69, 0, 4, 1, 6, 7);
            *(uint128_t *)&local_1c8[32] = v_shuffle32x4(v69, 0, 4, 5, 2, 7);
            v71 = *(uint128_t *)(((char *)(v7)) + 192);
            v72 = *(uint128_t *)(((char *)(v7)) + 208);
            v73 = *(uint128_t *)(((char *)(v7)) + 224);
            local_f8 = 0;
            local_108 = 0;
            local_118 = v73;
            local_128 = v72;
            v74 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v71, v71, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            local_138 = v_fmuladd32x4(v_shuffle64x2(v74, v74, 1, 3), 0x4200000042000000, v71);
            sub_144446250(((struct s_144446250_0 *)(((char *)(v3)) + 16)), local_1c8, ((struct s_140103c40_33 *)(local_198)), &local_128, ((uint64_t)(&local_118)), ((uint64_t)(&local_108)), ((uint64_t)(&local_f8)), ((uint64_t)(&local_138)), 0);
        }
        v3 = ((char *)(v3)) + 336;
    } while (v3 != v4);
    v75 = 0;
    do {
        *(uint32_u *)&local_198[48] = v75;
        v76 = *(uint16_u *)(local_1d0 + 8);
        if (v76 == 0) goto continue_b17;
        v77 = *(ptr_u *)local_1d0;
        v78 = (uint64_t)v76 * 336 + (uint64_t)v77;
        v79 = ((char *)(v77)) + 320;
        for (;;) {
            v80 = *(uint32_u *)(((char *)(v79)) - 316);
            v81 = ((char *)((void *)a4)) + 16 + (uint64_t)*(uint32_u *)(((char *)(v79)) - 320) * 768;
            if (v80 != 255) {
                v82 = *(uint32_u *)(((char *)(v81)) + 44);
                v83 = ((char *)((void *)a4)) + 16 + (uint64_t)v80 * 768;
                v84 = *(uint32_u *)(((char *)(v83)) + 44);
                sub_1451987d0(v81, local_198);
                sub_1451987d0(v83, local_1c8);
                v85 = ((char *)(v83)) + 256;
                v86 = *(uint128_t *)v85;
                v87 = *(uint128_t *)(((char *)(v81)) + 192);
                v88 = *(uint128_t *)(((char *)(v83)) + 192);
                v89 = ((char *)(v81)) + 256;
                v90 = *(uint128_t *)v89;
                v91 = ((char *)(v81)) + 240;
                v92 = *(uint128_t *)v91;
                v93 = ((char *)(v83)) + 240;
                v94 = *(uint128_t *)v93;
                v95 = ((char *)(v79)) - 24;
                v96 = *(uint32_u *)v95;
                v97 = v_shuffle32x4(v96, v96, 0, 0, 0, 0);
                v98 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v87, v87, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v99 = v_fadd32x4(v_fmuladd32x4(u128(0x8000000080000000, 0xc2000000c2000000), v_shuffle64x2(v98, v98, 1, 3), v_fneg32x4(v87)), *(uint128_u *)(((char *)(v79)) - 304));
                v100 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v88, v88, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v101 = v_fadd32x4(v_fmuladd32x4(u128(0x8000000080000000, 0xc2000000c2000000), v_shuffle64x2(v100, v100, 1, 3), v_fneg32x4(v88)), *(uint128_u *)(((char *)(v79)) - 288));
                v102 = v_shuffle32x4(v99, v99, 2, 0, 5, 7);
                v103 = v_shuffle32x4(v99, v99, 1, 2, 4, 7);
                v104 = v_shuffle32x4(v101, v101, 2, 0, 5, 7);
                v105 = v_shuffle32x4(v101, v101, 1, 2, 4, 7);
                v106 = *(uint32_u *)(((char *)(v79)) - 292);
                v107 = *(uint128_t *)(((char *)(v79)) - 240);
                v108 = v_shuffle32x4(v_fmul32x4(v_fadd32x4(v_fsub32x4(v_fmuladd32x4(v105, v_shuffle32x4(v86, v86, 2, 0, 1, 3), v_fneg32x4(v_fmul32x4(v_shuffle32x4(v86, v86, 1, 2, 0, 3), v104))), v94), v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v103), v_shuffle32x4(v90, v90, 2, 0, 5, 7), v_fmul32x4(v102, v_shuffle32x4(v90, v90, 1, 2, 4, 7))), v92)), v107), 0, 0, 1, 2, 7);
                v109 = v_fadd32x4(v_shuffle32x4(v108, v108, 0, 2, 4, 6), v_shuffle32x4(v108, v108, 1, 3, 5, 7));
                v110 = *(uint32_u *)v79;
                v111 = v_fmax_x86_32x4(v_fmuladd32x4(v_fsub32x4(v_shuffle32x4(v106, v106, 0, 0, 0, 0), v_fadd32x4(v_shuffle32x4(v109, v109, 0, 2, 4, 6), v_shuffle32x4(v109, v109, 1, 3, 5, 7))), v_shuffle32x4(v110, v110, 0, 0, 0, 0), v97), 0);
                *(uint32_u *)v95 = v111;
                v112 = v_fmul32x4(v_fsub32x4(v111, v97), v107);
                v113 = v_shuffle32x4(v112, v112, 2, 0, 5, 7);
                v114 = v_fneg32x4(v_shuffle32x4(v112, v112, 1, 2, 4, 7));
                v115 = v_fmuladd32x4(v114, v102, v_fmul32x4(v103, v113));
                v116 = v_fmuladd32x4(v114, v104, v_fmul32x4(v113, v105));
                v117 = (uint32_t)v115;
                v118 = (uint32_t)v116;
                v119 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v116, v116, 2, 2, 6, 6)), *(uint128_u *)&local_1c8[32], v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v116, v116, 1, 1, 5, 5), *(uint128_u *)&local_1c8[16], v_fmul32x4(v_shuffle32x4(v118, v118, 0, 0, 0, 0), *(uint128_u *)local_1c8))));
                v120 = v_fmuladd32x4(v_shuffle32x4(v115, v115, 2, 2, 6, 6), *(uint128_u *)&local_198[32], v_fmuladd32x4(v_shuffle32x4(v115, v115, 1, 1, 5, 5), *(uint128_u *)&local_198[16], v_fmuladd32x4(v_shuffle32x4(v117, v117, 0, 0, 0, 0), *(uint128_u *)local_198, v90)));
                *(uint128_t *)v91 = v_fmuladd32x4(v112, v_shuffle32x4(v82, v82, 0, 0, 0, 0), v92);
                *(uint128_t *)v89 = v120;
                *(uint128_t *)v93 = v_fmuladd32x4(v_fneg32x4(v112), v_shuffle32x4(v84, v84, 0, 0, 0, 0), v94);
                *(uint128_t *)v85 = v_fadd32x4(v86, v119);
            } else {
                v121 = *(uint128_t *)(((char *)(v81)) + 192);
                v122 = *(uint32_u *)(((char *)(v81)) + 44);
                v123 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v121, v121, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v124 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v123, v123, 1, 3)), 0x4200000042000000, v_fneg32x4(v121)), *(uint128_u *)(((char *)(v79)) - 304));
                sub_1451987d0(v81, local_198);
                v125 = ((char *)(v81)) + 256;
                v126 = *(uint128_t *)v125;
                v127 = v_shuffle32x4(v124, v124, 2, 0, 5, 7);
                v128 = ((char *)(v81)) + 240;
                v129 = *(uint128_t *)v128;
                v130 = v_shuffle32x4(v124, v124, 1, 2, 4, 7);
                v131 = *(uint128_t *)(((char *)(v79)) - 240);
                v132 = *(uint32_u *)(((char *)(v79)) - 292);
                v133 = ((char *)(v79)) - 24;
                v134 = *(uint32_u *)v133;
                v135 = v_shuffle32x4(v134, v134, 0, 0, 0, 0);
                v136 = v_shuffle32x4(v_fmul32x4(v131, v_fadd32x4(v129, v_fmuladd32x4(v_fneg32x4(v130), v_shuffle32x4(v126, v126, 2, 0, 5, 7), v_fmul32x4(v127, v_shuffle32x4(v126, v126, 1, 2, 4, 7))))), 0, 0, 1, 2, 7);
                v137 = v_fadd32x4(v_shuffle32x4(v136, v136, 0, 2, 4, 6), v_shuffle32x4(v136, v136, 1, 3, 5, 7));
                v138 = *(uint32_u *)v79;
                v139 = v_fmax_x86_32x4(v_fmuladd32x4(v_fsub32x4(v_shuffle32x4(v132, v132, 0, 0, 0, 0), v_fadd32x4(v_shuffle32x4(v137, v137, 0, 2, 4, 6), v_shuffle32x4(v137, v137, 1, 3, 5, 7))), v_shuffle32x4(v138, v138, 0, 0, 0, 0), v135), 0);
                *(uint32_u *)v133 = v139;
                v140 = v_fmul32x4(v_fsub32x4(v139, v135), v131);
                v141 = v_fmuladd32x4(v_fneg32x4(v127), v_shuffle32x4(v140, v140, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v140, v140, 2, 0, 5, 7), v130));
                v142 = (uint32_t)v141;
                v143 = v_fmuladd32x4(v_shuffle32x4(v141, v141, 2, 2, 6, 6), *(uint128_u *)&local_198[32], v_fmuladd32x4(v_shuffle32x4(v141, v141, 1, 1, 5, 5), *(uint128_u *)&local_198[16], v_fmuladd32x4(v_shuffle32x4(v142, v142, 0, 0, 0, 0), *(uint128_u *)local_198, v126)));
                *(uint128_t *)v128 = v_fmuladd32x4(v140, v_shuffle32x4(v122, v122, 0, 0, 0, 0), v129);
                *(uint128_t *)v125 = v143;
            }
            if ((uint64_t)v79 + 16 != v78) {
                v79 = ((char *)(v79)) + 336;
            } else {
                break;
            }
        }
    continue_b17:
        v144 = *(uint32_u *)&local_198[48];
        v75 = v144 + 1;
    } while (v144 != 4);
    v145 = *(ptr_u *)&local_198[72];
    v146 = ((struct class_14651ccc0 *)(*(ptr_u *)&local_198[88]));
    if (*(uint8_t *)(((char *)(v145)) + 1896) != 0) {
        VCALL(&a4->f0x10_64, 10)(((char *)((void *)a4)) + 16);
        sub_144446ba0(((struct s_14002cd70_0 *)(v146)));
    }
    v147 = ((struct s_143906140_33 *)(*(ptr_u *)&local_198[80]));
    if (*(uint8_t *)(((char *)(v145)) + 2024) == 1) {
        VCALL(&v147->f0x310_64, 10)(((char *)((void *)v147)) + 784);
        sub_144446ba0(((struct s_14002cd70_0 *)(((char *)((void *)v146)) + 352)));
    }
    if (*(uint8_t *)(((char *)(v145)) + 2152) == 1) {
        VCALL(&v147->f0x610_64, 10)(((char *)((void *)v147)) + 1552);
        sub_144446ba0(((struct s_14002cd70_0 *)(((char *)((void *)v146)) + 704)));
    }
    if (*(uint8_t *)(((char *)(v145)) + 2280) == 1) {
        VCALL(&v147->f0x910_64, 10)(((char *)((void *)v147)) + 2320);
        sub_144446ba0(((struct s_14002cd70_0 *)(((char *)((void *)v146)) + 1056)));
    }
    if (*(uint8_t *)(((char *)(v145)) + 2408) == 1) {
        VCALL(&v147->f0xc10_64, 10)(((char *)((void *)v147)) + 3088);
        sub_144446ba0(((struct s_14002cd70_0 *)(((char *)((void *)v146)) + 1408)));
    }
    if (*(uint8_t *)(((char *)(v145)) + 2536) == 1) {
        VCALL(&v147->f0xf10_64, 10)(((char *)((void *)v147)) + 3856);
        sub_144446ba0(((struct s_14002cd70_0 *)(((char *)((void *)v146)) + 1760)));
    }
    if (*(uint8_t *)(((char *)(v145)) + 2664) == 1) {
        VCALL(&v147->f0x1210_64, 10)(((char *)((void *)v147)) + 4624);
        sub_144446ba0(((struct s_14002cd70_0 *)(((char *)((void *)v146)) + 2112)));
    }
    if (*(uint8_t *)(((char *)(v145)) + 2792) == 1) {
        VCALL(&v147->f0x1510_64, 10)(((char *)((void *)v147)) + 5392);
        sub_144446ba0(((struct s_14002cd70_0 *)(((char *)((void *)v146)) + 2464)));
    }
    if (*(uint8_t *)(((char *)(v145)) + 2920) == 1) {
        VCALL(&v147->f0x1810_64, 10)(((char *)((void *)v147)) + 6160);
        sub_144446ba0(((struct s_14002cd70_0 *)(((char *)((void *)v146)) + 2816)));
    }
    if (*(uint8_t *)(((char *)(v145)) + 3048) == 1) {
        VCALL(&v147->f0x1b10_64, 10)(((char *)((void *)v147)) + 6928);
        sub_144446ba0(((struct s_14002cd70_0 *)(((char *)((void *)v146)) + 3168)));
    }
    if (*(uint8_t *)(((char *)(v145)) + 3176) == 1) {
        VCALL(&v147->f0x1e10_64, 10)(((char *)((void *)v147)) + 7696);
        sub_144446ba0(((struct s_14002cd70_0 *)(((char *)((void *)v146)) + 3520)));
    }
    if (*(uint8_t *)(((char *)(v145)) + 3304) == 1) {
        VCALL(&v147->f0x2110_64, 10)(((char *)((void *)v147)) + 8464);
        sub_144446ba0(((struct s_14002cd70_0 *)(((char *)((void *)v146)) + 3872)));
    }
    if (*(uint8_t *)(((char *)(v145)) + 3432) == 1) {
        VCALL(&v147->f0x2410_64, 10)(((char *)((void *)v147)) + 9232);
        sub_144446ba0(((struct s_14002cd70_0 *)(((char *)((void *)v146)) + 4224)));
    }
    if (*(uint8_t *)(((char *)(v145)) + 3560) == 1) {
        VCALL(&v147->f0x2710_64, 10)(((char *)((void *)v147)) + 0x2710);
        sub_144446ba0(((struct s_14002cd70_0 *)(((char *)((void *)v146)) + 4576)));
    }
    if (*(uint8_t *)(((char *)(v145)) + 3688) == 1) {
        VCALL(&v147->f0x2a10_64, 10)(((char *)((void *)v147)) + 0x2a10);
        sub_144446ba0(((struct s_14002cd70_0 *)(((char *)((void *)v146)) + 4928)));
    }
    if (*(uint8_t *)(((char *)(v145)) + 3816) == 1) {
        VCALL(&v147->f0x2d10_64, 10)(((char *)((void *)v147)) + 0x2d10);
        sub_144446ba0(((struct s_14002cd70_0 *)(((char *)((void *)v146)) + 5280))); return;
    }
    return;
}

void sub_143906d00(struct s_143906d00_0 *a1, struct class_14651ccc0 *a2, void *a3)
{
    void *v1, *v3, *v4, *v6, *v7;
    uint64_t v2;
    int32_t v5;
    uint128_t v8, v9, v11, v12, v13, v14, v15, v16;
    v256_t v10;

    a1->f0xbd0dc_8 = 1;
    v1 = ((char *)((void *)a1)) + 0x2a40;
    v2 = 1896;
    v3 = ((char *)((void *)a2)) + 80;
    v4 = ((char *)(a3)) + 240;
    do {
        v5 = a1->f0xbd0cc_32;
        if (v5 >= 0) {
            v6 = ((char *)(v1)) + (int64_t)v5 * 144;
            if (*(uint32_u *)v6 != -1) {
                *(uint128_t *)(((char *)(v6)) - 128) = *(uint128_t *)(((char *)((void *)a1)) + v2 - 56);
            }
        }
        v7 = ((char *)((void *)a1)) + v2;
        if (*(uint8_t *)v7 != 1) goto continue_143906df4;
        v8 = *(uint128_t *)(((char *)(v3)) + 48);
        v9 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v8, v8, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v10 = *(v256_u *)v3;
        *(uint64_u *)(((char *)(v7)) - 72) = *(uint64_u *)(((char *)(v3)) + 32);
        *(uint64_u *)(((char *)(v7)) - 64) = *(uint64_u *)(((char *)(v3)) + 40);
        *(v256_u *)(((char *)(v7)) - 104) = v10;
        *(uint128_t *)(((char *)(v7)) - 56) = v_fmuladd32x4(v_shuffle64x2(v9, v9, 1, 3), 0x4200000042000000, v8);
        v11 = *(uint128_t *)(((char *)(v4)) - 16);
        *(uint128_t *)(((char *)(v7)) - 40) = v11;
        v12 = *(uint128_t *)v4;
        v13 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
        v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
        *(uint128_t *)(((char *)(v7)) - 24) = v12;
        if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7))) > 0.0f && (v15 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7), v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7)), as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7))) > 0.0f)) {
            a1->f0xbd0dc_8 = 0;
        }
    continue_143906df4:
        v1 = ((char *)(v1)) + 0xbb90;
        v2 = v2 + 128;
        v3 = ((char *)(v3)) + 352;
        v4 = ((char *)(v4)) + 768;
    } while (v2 != 3944);
    return;
}

void sub_143906e20(struct s_143906e20_0 *a1, void *a2)
{
    void *v1, *v2, *v3;
    uint64_t v4, v7, v8;
    int32_t v5;
    uint32_t v6;
    uint128_t v9, v10, v11;
    struct class_1462b03e0 *v12;
    uint8_t local_5f8[36];
    uint8_t local_5d4[12];
    uint8_t local_5c8[176];
    uint8_t local_518[1200];

    v1 = ((char *)((void *)a1)) + 0xbd020;
    v2 = ((char *)((void *)a1)) + 5888;
    v3 = ((char *)(a2)) + 16;
    *(ptr_u *)&local_5d4[4] = v1;
    v4 = 0;
    do {
        *(uint32_u *)local_5d4 = 0;
        sub_143900390(((struct s_143900020_0 *)(((char *)(v2)) + v4 * 0xbb90)), local_518, local_5d4, v1);
        v5 = *(uint32_u *)local_5d4;
        if (v5 < 1) goto continue_b8;
        v6 = a1->f0xbd0cc_32;
        v7 = (uint64_t)v3 + v4 * 768 + 208;
        v8 = 0;
        do {
            if (*(uint32_u *)(local_5f8 + (v8 << 2) + 224) != v6) goto continue_b5;
            v9 = *(uint128_t *)v7;
            v10 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
            v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
            if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7))) > 0.0001f) {
                v12 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
                ((struct class_146246020 *)((struct class_146246020 *)local_5c8))->ctor((uint32_t)v4);
                v12->vt->vf1(v12, local_5c8, 0);
                v1 = *(ptr_u *)&local_5d4[4];
                ((struct class_146209880 *)((struct class_146209880 *)local_5c8))->dtor();
                goto continue_b8;
            }
        continue_b5:
            v8 = v8 + 1;
        } while ((uint64_t)v5 != v8);
    continue_b8:
        v4 = v4 + 1;
    } while (v4 != 16);
    return;
}

void sub_143906f80(void *a1, void *a2, void *a3)
{
    void *v1, *v14, *v15, *v16;
    uint64_t v2, v13;
    uint32_t v3, v9, v11, v12;
    uint128_t v4, v5, v6, v17, v18, v19, v20, v21, v23;
    float v7, v8, v22;
    uint32_t v10;
    uint128_t local_b8;
    uint128_t local_a8;

    v1 = ((char *)(a2)) + 16;
    v2 = 0;
    v3 = 0;
    do {
        v4 = *(uint128_t *)(((char *)(v1)) + (uint64_t)*(uint32_u *)(((char *)(a1)) + v2 + 1888) * 768 + 208);
        v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
        v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
        v7 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7)));
        v8 = as_f32(rsqrtss(as_u32(v7)));
        v9 = v3 + (as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v7) & as_u32(f32_fma(f32_fma(-0.5f, v8 * v8 * v7, 0.5f), v8, v8) * v7)) > 0.1f);
        v2 = v2 + 128;
        v3 = v9;
    } while (v2 != 2048);
    v10 = *(uint32_u *)a3;
    if (((v10 < 3) | (v9 > 1)) == 0) {
        v11 = v10;
    } else {
        v12 = (v10 > 1 ? v10 : 1) - 1;
        *(uint32_u *)a3 = v12;
        v11 = v12;
    }
    if (v11 == 3) {
        return;
    }
    v13 = 0;
    do {
        v14 = ((char *)(a1)) + v13;
        v15 = ((char *)(v14)) + 1897;
        if (*(uint8_t *)v15 != 1) goto continue_b9;
        v16 = ((char *)(v1)) + (uint64_t)*(uint32_u *)(((char *)(v14)) + 1888) * 768;
        v17 = *(uint128_t *)(((char *)(v16)) + 208);
        v18 = v_shuffle32x4(v_fmul32x4(v17, v17), 0, 0, 1, 2, 7);
        v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
        v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
        v21 = rsqrtps(v20);
        v22 = as_f32((uint32_t)v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v20) & (uint32_t)v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v21, v21), v20), u128(0x3f0000003f000000, 0x3f0000003f000000)), v21, v21), v20));
        if (v22 > 0.1f) {
            sub_143907190(&local_a8);
            v23 = (uint128_t)as_u32(v22 * 0.1f);
            local_b8 = v_fmuladd32x4(v_shuffle32x4(v23, v23, 0, 0, 0, 0), local_a8, v17);
            VCALL(v16, 7)(v16, &local_b8);
            *(uint8_t *)v15 = 0;
        }
    continue_b9:
        v13 = v13 + 128;
    } while (v13 != 2048);
    return;
}

void sub_143907190(void *a1)
{
    uint64_t v1, v2, v6;
    float v3;
    uint128_t v4, v5, v7;

    v1 = *(uint64_u *)&g_146df5b88;
    v2 = (uint64_t)(uint32_t)v1 * 0x5cdcfaa7 + (v1 >> 32);
    v3 = (float)(int32_t)((uint32_t)v2 & 0x7fff) * 0.00019175345f;
    v4 = sinf(v3);
    v5 = cosf(v3);
    v6 = (uint64_t)(uint32_t)v2 * 0x5cdcfaa7 + (v2 >> 32);
    *(uint64_u *)&g_146df5b88 = v6;
    v7 = (uint128_t)as_u32(f32_sqrt((float)(int32_t)((uint32_t)v6 & 0x7fff) * 3.051851e-5f));
    *(uint128_t *)a1 = v_fmul32x4(v_shuffle32x4(v7, v7, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v5, v4, 0, 4, -1, -1), v5, 0, 1, -1, 4));
    return;
}

void sub_143907250(struct s_143903200_0 *a1, void *a2)
{
    v256_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22, v23, v24, v25, v26, v27, v28, v29, v30;
    struct s_143907250_32 *v31;
    uint32_t v32, v33, v34, v35, v40;
    void *v36;
    uint16_t v37;
    uint64_t v38, v39, v41, v42;
    uint8_t local_4de8[12];
    uint8_t local_4dd8[112];
    uint8_t local_4d68[208];
    uint8_t local_4c98[343];
    uint8_t local_4b38[343];
    uint8_t local_49d8[343];
    uint8_t local_4878[343];
    uint8_t local_4718[343];
    uint8_t local_45b8[343];
    uint8_t local_4458[343];
    uint8_t local_42f8[343];
    uint8_t local_4198[343];
    uint8_t local_4038[343];
    uint8_t local_3ed8[343];
    uint8_t local_3d78[343];
    uint8_t local_3c18[343];
    uint8_t local_3ab8[343];
    uint8_t local_3958[343];
    uint8_t local_37f8[343];
    uint8_t local_3698[1536];
    uint8_t local_3098[8];
    uint8_t local_3088[12288];

    __chkstk();
    v1 = *(v256_u *)(((char *)((void *)a1)) + 1792);
    v2 = *(v256_u *)(((char *)((void *)a1)) + 1824);
    v3 = *(v256_u *)(((char *)((void *)a1)) + 1856);
    *(v256_u *)(((char *)((void *)a1)) + 3936) = *(v256_u *)(((char *)((void *)a1)) + 1888);
    *(v256_u *)(((char *)((void *)a1)) + 3904) = v3;
    *(v256_u *)(((char *)((void *)a1)) + 3872) = v2;
    *(v256_u *)(((char *)((void *)a1)) + 3840) = v1;
    *(v256_u *)(((char *)((void *)a1)) + 3968) = *(v256_u *)(((char *)((void *)a1)) + 1920);
    *(v256_u *)(((char *)((void *)a1)) + 4000) = *(v256_u *)(((char *)((void *)a1)) + 1952);
    *(v256_u *)(((char *)((void *)a1)) + 4032) = *(v256_u *)(((char *)((void *)a1)) + 1984);
    *(v256_u *)(((char *)((void *)a1)) + 4064) = *(v256_u *)(((char *)((void *)a1)) + 2016);
    *(v256_u *)(((char *)((void *)a1)) + 4096) = *(v256_u *)(((char *)((void *)a1)) + 2048);
    *(v256_u *)(((char *)((void *)a1)) + 4128) = *(v256_u *)(((char *)((void *)a1)) + 2080);
    *(v256_u *)(((char *)((void *)a1)) + 4160) = *(v256_u *)(((char *)((void *)a1)) + 2112);
    *(v256_u *)(((char *)((void *)a1)) + 4192) = *(v256_u *)(((char *)((void *)a1)) + 2144);
    v4 = *(v256_u *)(((char *)((void *)a1)) + 2176);
    v5 = *(v256_u *)(((char *)((void *)a1)) + 2208);
    v6 = *(v256_u *)(((char *)((void *)a1)) + 2240);
    *(v256_u *)(((char *)((void *)a1)) + 4320) = *(v256_u *)(((char *)((void *)a1)) + 2272);
    *(v256_u *)(((char *)((void *)a1)) + 4288) = v6;
    *(v256_u *)(((char *)((void *)a1)) + 4256) = v5;
    *(v256_u *)(((char *)((void *)a1)) + 4224) = v4;
    *(v256_u *)(((char *)((void *)a1)) + 4352) = *(v256_u *)(((char *)((void *)a1)) + 2304);
    *(v256_u *)(((char *)((void *)a1)) + 4384) = *(v256_u *)(((char *)((void *)a1)) + 2336);
    *(v256_u *)(((char *)((void *)a1)) + 4416) = *(v256_u *)(((char *)((void *)a1)) + 2368);
    *(v256_u *)(((char *)((void *)a1)) + 4448) = *(v256_u *)(((char *)((void *)a1)) + 2400);
    *(v256_u *)(((char *)((void *)a1)) + 4480) = *(v256_u *)(((char *)((void *)a1)) + 2432);
    *(v256_u *)(((char *)((void *)a1)) + 4512) = *(v256_u *)(((char *)((void *)a1)) + 2464);
    *(v256_u *)(((char *)((void *)a1)) + 4544) = *(v256_u *)(((char *)((void *)a1)) + 2496);
    *(v256_u *)(((char *)((void *)a1)) + 4576) = *(v256_u *)(((char *)((void *)a1)) + 2528);
    v7 = *(v256_u *)(((char *)((void *)a1)) + 2560);
    v8 = *(v256_u *)(((char *)((void *)a1)) + 2592);
    v9 = *(v256_u *)(((char *)((void *)a1)) + 2624);
    *(v256_u *)(((char *)((void *)a1)) + 4704) = *(v256_u *)(((char *)((void *)a1)) + 2656);
    *(v256_u *)(((char *)((void *)a1)) + 4672) = v9;
    *(v256_u *)(((char *)((void *)a1)) + 4640) = v8;
    *(v256_u *)(((char *)((void *)a1)) + 4608) = v7;
    *(v256_u *)(((char *)((void *)a1)) + 4832) = *(v256_u *)(((char *)((void *)a1)) + 2784);
    *(v256_u *)(((char *)((void *)a1)) + 4800) = *(v256_u *)(((char *)((void *)a1)) + 2752);
    *(v256_u *)(((char *)((void *)a1)) + 4768) = *(v256_u *)(((char *)((void *)a1)) + 2720);
    *(v256_u *)(((char *)((void *)a1)) + 4736) = *(v256_u *)(((char *)((void *)a1)) + 2688);
    *(v256_u *)(((char *)((void *)a1)) + 4960) = *(v256_u *)(((char *)((void *)a1)) + 2912);
    *(v256_u *)(((char *)((void *)a1)) + 4928) = *(v256_u *)(((char *)((void *)a1)) + 2880);
    *(v256_u *)(((char *)((void *)a1)) + 4896) = *(v256_u *)(((char *)((void *)a1)) + 2848);
    *(v256_u *)(((char *)((void *)a1)) + 4864) = *(v256_u *)(((char *)((void *)a1)) + 2816);
    v10 = *(v256_u *)(((char *)((void *)a1)) + 2944);
    v11 = *(v256_u *)(((char *)((void *)a1)) + 2976);
    v12 = *(v256_u *)(((char *)((void *)a1)) + 3008);
    *(v256_u *)(((char *)((void *)a1)) + 5088) = *(v256_u *)(((char *)((void *)a1)) + 3040);
    *(v256_u *)(((char *)((void *)a1)) + 5056) = v12;
    *(v256_u *)(((char *)((void *)a1)) + 5024) = v11;
    *(v256_u *)(((char *)((void *)a1)) + 4992) = v10;
    v13 = *(v256_u *)(((char *)((void *)a1)) + 3072);
    v14 = *(v256_u *)(((char *)((void *)a1)) + 3104);
    v15 = *(v256_u *)(((char *)((void *)a1)) + 3136);
    *(v256_u *)(((char *)((void *)a1)) + 5216) = *(v256_u *)(((char *)((void *)a1)) + 3168);
    *(v256_u *)(((char *)((void *)a1)) + 5184) = v15;
    *(v256_u *)(((char *)((void *)a1)) + 5152) = v14;
    *(v256_u *)(((char *)((void *)a1)) + 5120) = v13;
    v16 = *(v256_u *)(((char *)((void *)a1)) + 3200);
    v17 = *(v256_u *)(((char *)((void *)a1)) + 3232);
    v18 = *(v256_u *)(((char *)((void *)a1)) + 3264);
    *(v256_u *)(((char *)((void *)a1)) + 5344) = *(v256_u *)(((char *)((void *)a1)) + 3296);
    *(v256_u *)(((char *)((void *)a1)) + 5312) = v18;
    *(v256_u *)(((char *)((void *)a1)) + 5280) = v17;
    *(v256_u *)(((char *)((void *)a1)) + 5248) = v16;
    v19 = *(v256_u *)(((char *)((void *)a1)) + 3328);
    v20 = *(v256_u *)(((char *)((void *)a1)) + 3360);
    v21 = *(v256_u *)(((char *)((void *)a1)) + 3392);
    *(v256_u *)(((char *)((void *)a1)) + 5472) = *(v256_u *)(((char *)((void *)a1)) + 3424);
    *(v256_u *)(((char *)((void *)a1)) + 5440) = v21;
    *(v256_u *)(((char *)((void *)a1)) + 5408) = v20;
    *(v256_u *)(((char *)((void *)a1)) + 5376) = v19;
    v22 = *(v256_u *)(((char *)((void *)a1)) + 3456);
    v23 = *(v256_u *)(((char *)((void *)a1)) + 3488);
    v24 = *(v256_u *)(((char *)((void *)a1)) + 3520);
    *(v256_u *)(((char *)((void *)a1)) + 5600) = *(v256_u *)(((char *)((void *)a1)) + 3552);
    *(v256_u *)(((char *)((void *)a1)) + 5568) = v24;
    *(v256_u *)(((char *)((void *)a1)) + 5536) = v23;
    *(v256_u *)(((char *)((void *)a1)) + 5504) = v22;
    v25 = *(v256_u *)(((char *)((void *)a1)) + 3584);
    v26 = *(v256_u *)(((char *)((void *)a1)) + 3616);
    v27 = *(v256_u *)(((char *)((void *)a1)) + 3648);
    *(v256_u *)(((char *)((void *)a1)) + 5728) = *(v256_u *)(((char *)((void *)a1)) + 3680);
    *(v256_u *)(((char *)((void *)a1)) + 5696) = v27;
    *(v256_u *)(((char *)((void *)a1)) + 5664) = v26;
    *(v256_u *)(((char *)((void *)a1)) + 5632) = v25;
    v28 = *(v256_u *)(((char *)((void *)a1)) + 3712);
    v29 = *(v256_u *)(((char *)((void *)a1)) + 3744);
    v30 = *(v256_u *)(((char *)((void *)a1)) + 3776);
    *(v256_u *)(((char *)((void *)a1)) + 5856) = *(v256_u *)(((char *)((void *)a1)) + 3808);
    *(v256_u *)(((char *)((void *)a1)) + 5824) = v30;
    *(v256_u *)(((char *)((void *)a1)) + 5792) = v29;
    *(v256_u *)(((char *)((void *)a1)) + 5760) = v28;
    v31 = (struct s_143907250_32 *)sub_140233a50(0x6bddfa929afaf0b2);
    if (v31 == NULL) {
        v32 = 0x3f59999a;
        v33 = 0x3e99999a;
        v34 = 0x3f70a3d7;
        v35 = 0x3ca3d70a;
    } else {
        v32 = v31->f0x19c_32;
        v33 = v31->f0x198_32;
        v34 = v31->f0x194_32;
        v35 = v31->f0x190_32;
    }
    ((struct class_14651ccc0 *)((struct class_14651ccc0 *)local_4c98))->ctor();
    *(ptr_u *)local_4c98 = (void *)&g_14651ccc0;
    ((struct class_14651ccc0 *)((struct class_14651ccc0 *)local_4b38))->ctor();
    *(ptr_u *)local_4b38 = (void *)&g_14651ccc0;
    ((struct class_14651ccc0 *)((struct class_14651ccc0 *)local_49d8))->ctor();
    *(ptr_u *)local_49d8 = (void *)&g_14651ccc0;
    ((struct class_14651ccc0 *)((struct class_14651ccc0 *)local_4878))->ctor();
    *(ptr_u *)local_4878 = (void *)&g_14651ccc0;
    ((struct class_14651ccc0 *)((struct class_14651ccc0 *)local_4718))->ctor();
    *(ptr_u *)local_4718 = (void *)&g_14651ccc0;
    ((struct class_14651ccc0 *)((struct class_14651ccc0 *)local_45b8))->ctor();
    *(ptr_u *)local_45b8 = (void *)&g_14651ccc0;
    ((struct class_14651ccc0 *)((struct class_14651ccc0 *)local_4458))->ctor();
    *(ptr_u *)local_4458 = (void *)&g_14651ccc0;
    ((struct class_14651ccc0 *)((struct class_14651ccc0 *)local_42f8))->ctor();
    *(ptr_u *)local_42f8 = (void *)&g_14651ccc0;
    ((struct class_14651ccc0 *)((struct class_14651ccc0 *)local_4198))->ctor();
    *(ptr_u *)local_4198 = (void *)&g_14651ccc0;
    ((struct class_14651ccc0 *)((struct class_14651ccc0 *)local_4038))->ctor();
    *(ptr_u *)local_4038 = (void *)&g_14651ccc0;
    ((struct class_14651ccc0 *)((struct class_14651ccc0 *)local_3ed8))->ctor();
    *(ptr_u *)local_3ed8 = (void *)&g_14651ccc0;
    ((struct class_14651ccc0 *)((struct class_14651ccc0 *)local_3d78))->ctor();
    *(ptr_u *)local_3d78 = (void *)&g_14651ccc0;
    ((struct class_14651ccc0 *)((struct class_14651ccc0 *)local_3c18))->ctor();
    *(ptr_u *)local_3c18 = (void *)&g_14651ccc0;
    ((struct class_14651ccc0 *)((struct class_14651ccc0 *)local_3ab8))->ctor();
    *(ptr_u *)local_3ab8 = (void *)&g_14651ccc0;
    ((struct class_14651ccc0 *)((struct class_14651ccc0 *)local_3958))->ctor();
    *(ptr_u *)local_3958 = (void *)&g_14651ccc0;
    ((struct class_14651ccc0 *)((struct class_14651ccc0 *)local_37f8))->ctor();
    *(ptr_u *)local_37f8 = (void *)&g_14651ccc0;
    *(uint64_u *)local_3098 = 16;
    ((struct class_14667b950 *)((struct class_14667b950 *)local_4dd8))->ctor(0.0355f);
    ((struct class_146622850 *)((struct class_146622850 *)local_4d68))->ctor_2();
    *(uint64_u *)local_4de8 = 0;
    *(uint32_u *)&local_4de8[8] = 0;
    sub_143902d60(a1, ((struct s_14002cd70_0 *)(local_4c98)), local_3098, ((struct class_14667b950 *)(local_4dd8)), ((uint64_t)(local_4d68)));
    sub_143903200(a1, local_3098);
    sub_1439041d0(a1, ((struct class_14651ccc0 *)(local_4c98)), local_3098, local_3698);
    sub_143904550(a1, ((uint64_t)(local_4de8)), ((struct class_14651ccc0 *)(local_4c98)), ((uint64_t)(local_3098)), ((uint64_t)(local_3698)), v33, v32);
    sub_143905890(a1, ((uint64_t)(local_4de8)), ((struct class_14651ccc0 *)(local_4c98)), ((uint64_t)(local_3098)), ((uint64_t)(local_3698)), v35, v34);
    v36 = *(ptr_u *)local_4de8;
    sub_1439033e0(v36, *(uint16_u *)&local_4de8[8], local_3098);
    sub_143903b20(((uint64_t)(local_4de8)), local_3098);
    if (*(int32_u *)a2 >= 1) {
        sub_143906f80(a1, local_3098, a2);
    }
    sub_143906140(a1, ((struct s_140032130_34 *)(local_4de8)), ((struct class_14651ccc0 *)(local_4c98)), ((struct s_1400065c0_32 *)(local_3098)));
    sub_143906d00(a1, ((struct class_14651ccc0 *)(local_4c98)), local_3098);
    sub_143906e20(a1, local_3098);
    sub_1451f3770(((struct s_14002cd70_0 *)(local_4c98)), 0, 0);
    *(uint64_u *)&local_4c98[32] = 0;
    *(uint8_t *)&local_4c98[342] = 2;
    sub_1451f3770(((struct s_14002cd70_0 *)(local_4b38)), 0, 0);
    *(uint64_u *)&local_4b38[32] = 0;
    *(uint8_t *)&local_4b38[342] = 2;
    sub_1451f3770(((struct s_14002cd70_0 *)(local_49d8)), 0, 0);
    *(uint64_u *)&local_49d8[32] = 0;
    *(uint8_t *)&local_49d8[342] = 2;
    sub_1451f3770(((struct s_14002cd70_0 *)(local_4878)), 0, 0);
    *(uint64_u *)&local_4878[32] = 0;
    *(uint8_t *)&local_4878[342] = 2;
    sub_1451f3770(((struct s_14002cd70_0 *)(local_4718)), 0, 0);
    *(uint64_u *)&local_4718[32] = 0;
    *(uint8_t *)&local_4718[342] = 2;
    sub_1451f3770(((struct s_14002cd70_0 *)(local_45b8)), 0, 0);
    *(uint64_u *)&local_45b8[32] = 0;
    *(uint8_t *)&local_45b8[342] = 2;
    sub_1451f3770(((struct s_14002cd70_0 *)(local_4458)), 0, 0);
    *(uint64_u *)&local_4458[32] = 0;
    *(uint8_t *)&local_4458[342] = 2;
    sub_1451f3770(((struct s_14002cd70_0 *)(local_42f8)), 0, 0);
    *(uint64_u *)&local_42f8[32] = 0;
    *(uint8_t *)&local_42f8[342] = 2;
    sub_1451f3770(((struct s_14002cd70_0 *)(local_4198)), 0, 0);
    *(uint64_u *)&local_4198[32] = 0;
    *(uint8_t *)&local_4198[342] = 2;
    sub_1451f3770(((struct s_14002cd70_0 *)(local_4038)), 0, 0);
    *(uint64_u *)&local_4038[32] = 0;
    *(uint8_t *)&local_4038[342] = 2;
    sub_1451f3770(((struct s_14002cd70_0 *)(local_3ed8)), 0, 0);
    *(uint64_u *)&local_3ed8[32] = 0;
    *(uint8_t *)&local_3ed8[342] = 2;
    sub_1451f3770(((struct s_14002cd70_0 *)(local_3d78)), 0, 0);
    *(uint64_u *)&local_3d78[32] = 0;
    *(uint8_t *)&local_3d78[342] = 2;
    sub_1451f3770(((struct s_14002cd70_0 *)(local_3c18)), 0, 0);
    *(uint64_u *)&local_3c18[32] = 0;
    *(uint8_t *)&local_3c18[342] = 2;
    sub_1451f3770(((struct s_14002cd70_0 *)(local_3ab8)), 0, 0);
    *(uint64_u *)&local_3ab8[32] = 0;
    *(uint8_t *)&local_3ab8[342] = 2;
    sub_1451f3770(((struct s_14002cd70_0 *)(local_3958)), 0, 0);
    *(uint64_u *)&local_3958[32] = 0;
    *(uint8_t *)&local_3958[342] = 2;
    sub_1451f3770(((struct s_14002cd70_0 *)(local_37f8)), 0, 0);
    *(uint64_u *)&local_37f8[32] = 0;
    *(uint8_t *)&local_37f8[342] = 2;
    sub_14017dc60(((struct s_14002eb40_35 *)(local_4dd8)), 0);
    v37 = *(uint16_u *)&local_4de8[10];
    if (v37 != 0) {
        v38 = (uint64_t)v37 * 0xfffffffffffffeb0;
        v39 = 16;
        for (;;) {
            sub_1451f5440(((struct s_1404610f0_1 *)(((char *)(v36)) + v39)));
            if (v38 + v39 != -320) {
                v39 = v39 + 336;
            } else {
                break;
            }
        }
        if (v36 != NULL) {
            sub_144d9c130(((uint64_t)(v36)));
        }
    }
    ((struct class_1466e1f70 *)((struct class_1466e1f70 *)local_4d68))->dtor();
    ((struct class_14667af70 *)((struct class_14667af70 *)local_4dd8))->dtor();
    v40 = *(uint32_u *)&local_3098[4];
    if (v40 != 0) {
        v41 = (uint64_t)local_3088;
        v42 = ((uint64_t)v40 << 8) + ((uint64_t)v40 << 9);
        do {
            VCALL(v41, 0)(v41, 0);
            v41 = v41 + 768;
            v42 = v42 - 768;
        } while (v42 != 0);
    }
    ((struct class_14651ccc0 *)((struct class_14651ccc0 *)local_37f8))->dtor();
    ((struct class_14651ccc0 *)((struct class_14651ccc0 *)local_3958))->dtor();
    ((struct class_14651ccc0 *)((struct class_14651ccc0 *)local_3ab8))->dtor();
    ((struct class_14651ccc0 *)((struct class_14651ccc0 *)local_3c18))->dtor();
    ((struct class_14651ccc0 *)((struct class_14651ccc0 *)local_3d78))->dtor();
    ((struct class_14651ccc0 *)((struct class_14651ccc0 *)local_3ed8))->dtor();
    ((struct class_14651ccc0 *)((struct class_14651ccc0 *)local_4038))->dtor();
    ((struct class_14651ccc0 *)((struct class_14651ccc0 *)local_4198))->dtor();
    ((struct class_14651ccc0 *)((struct class_14651ccc0 *)local_42f8))->dtor();
    ((struct class_14651ccc0 *)((struct class_14651ccc0 *)local_4458))->dtor();
    ((struct class_14651ccc0 *)((struct class_14651ccc0 *)local_45b8))->dtor();
    ((struct class_14651ccc0 *)((struct class_14651ccc0 *)local_4718))->dtor();
    ((struct class_14651ccc0 *)((struct class_14651ccc0 *)local_4878))->dtor();
    ((struct class_14651ccc0 *)((struct class_14651ccc0 *)local_49d8))->dtor();
    ((struct class_14651ccc0 *)((struct class_14651ccc0 *)local_4b38))->dtor();
    ((struct class_14651ccc0 *)((struct class_14651ccc0 *)local_4c98))->dtor();
    return;
}

void sub_143907d00(struct s_143907d00_0 *a1, void *a2, void *a3, void *a4, uint32_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint32_t a9, uint32_t a10, uint64_t a11)
{
    struct s_143907d00_33 *v1;
    struct s_143907d00_32 *v2;
    uint32_t v3;
    float v4, v6, v42, v43;
    void *v5, *v7, *v29;
    uint128_t v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25,
        v26, v27, v28, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41;
    uint8_t v30;

    v1 = (struct s_143907d00_33 *)a6;
    v2 = (struct s_143907d00_32 *)a8;
    v3 = a9;
    v4 = as_f32(a10);
    v5 = (void *)a11;
    v6 = as_f32(a5);
    v7 = (void *)a7;
    if (*(uint8_t *)v7 == 1) {
        v8 = (uint128_t)as_u32(v4 * 0.008726646f);
        v9 = (uint128_t)as_u32(v4 * 0.005555555f);
        v10 = v_shuffle32x4(v9, v9, 0, 0, 0, 0);
        v11 = (v10 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
        v12 = v_ftosi_rtz32x4(v_fadd32x4(v10, v11));
        v13 = v_sitof32x4(v12);
        v14 = v_fmuladd32x4(v13, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v13, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v8, v8, 0, 0, 0, 0)));
        v15 = v_fmul32x4(v14, v14);
        v16 = v_fmuladd32x4(v_fmul32x4(v15, v14), v_fmuladd32x4(v15, v_fmuladd32x4(v15, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v14);
        v17 = v12 & u128(0x100000001, 0x100000001);
        v18 = v_fmuladd32x4(v15, v_fmuladd32x4(v15, v_fmuladd32x4(v15, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v19 = v_select32x4(v_eq32x4(v17, 0), v16, v18);
        v20 = v_select32x4(v_sub32x4(0, v17), v16, v18);
        v21 = v_select32x4(v_eq32x4(v_sub32x4(v12, v_eq32x4(v11, v11)) & u128(0x200000002, 0x200000002), 0), v20, v20 ^ u128(0x8000000080000000, 0x8000000080000000));
        *(uint128_t *)a2 = *(uint128_t *)(((char *)((void *)v2)) + 48);
        v22 = v_shuffle32x4(v_fmul32x4(v_select32x4(v_eq32x4(v12 & u128(0x200000002, 0x200000002), 0), v19, v19 ^ u128(0x8000000080000000, 0x8000000080000000)), u128(0x3f800000, 0x0)), v21, 0, 1, 2, 7);
        v23 = v_shuffle32x4(v22, v22, 1, 2, 4, 7);
        v24 = v_shuffle32x4(v22, v22, 2, 0, 5, 7);
        v25 = v_fmuladd32x4(v24, u128(0x80000000bf800000, 0x8000000080000000), v_fmul32x4(v23, 0x3f80000000000000));
        v26 = v_fadd32x4(v25, v25);
        v27 = v_fadd32x4(v_fmuladd32x4(v26, v_shuffle32x4(v21, v21, 3, 3, 7, 7), 0x3f800000), v_fmuladd32x4(v_fneg32x4(v24), v_shuffle32x4(v26, v26, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v26, v26, 2, 0, 5, 7), v23)));
        v28 = v_fmul32x4(v27, v_shuffle32x4((uint128_t)v3, (uint128_t)v3, 0, 0, 0, 0) ^ u128(0x8000000080000000, 0x8000000080000000));
        v29 = ((char *)((void *)v2)) + 64;
        *(uint128_t *)v29 = v28;
        v30 = (uint8_t)sub_143908120(((struct s_143908120_0 *)(((char *)((void *)a1)) + 1792)));
        *(uint32_u *)v5 = (uint64_t)v30 * 3;
        v31 = *(uint128_t *)v29;
        if (v30 == 0) {
            *(uint128_t *)v29 = v_fmul32x4(v31, u128(0x3fa666663fa66666, 0x3fa666663fa66666));
        } else {
            *(uint128_t *)v29 = v_fmul32x4(v31, u128(0x3fcccccd3fcccccd, 0x3fcccccd3fcccccd));
            a1->f0x769_8 = 1;
            a1->f0x7e9_8 = 1;
            a1->f0x869_8 = 1;
            a1->f0x8e9_8 = 1;
            a1->f0x969_8 = 1;
            a1->f0x9e9_8 = 1;
            a1->f0xa69_8 = 1;
            a1->f0xae9_8 = 1;
            a1->f0xb69_8 = 1;
            a1->f0xbe9_8 = 1;
            a1->f0xc69_8 = 1;
            a1->f0xce9_8 = 1;
            a1->f0xd69_8 = 1;
            a1->f0xde9_8 = 1;
            a1->f0xe69_8 = 1;
            a1->f0xee9_8 = 1;
        }
        v32 = v_fmul32x4(v27, 0x3f800000);
        v33 = v_fmuladd32x4(u128(0x8000000080000000, 0x80000000bf800000), v_shuffle32x4(v27, v27, 1, 2, 4, 7), v_shuffle32x4(v32, v32, 2, 0, 5, 7));
        v34 = v_shuffle32x4(v_fmul32x4(v33, v33), 0, 0, 1, 2, 7);
        v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
        v36 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
        v37 = rsqrtps(v36);
        v38 = v1->f0x4_32;
        v39 = v1->f0x0_32;
        v40 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v37, v37), v36), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v37, v37), v_fmul32x4(v_shuffle32x4(v39, v39, 0, 0, 0, 0), v33), v_fmuladd32x4(v_shuffle32x4(v38, v38, 0, 0, 0, 0), u128(0x3f800000, 0x0), v27)), u128(0x3d1168733d116873, 0x3d1168733d116873));
        v41 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v40, v40, 2, 0, 5, 7)), v_shuffle32x4(v28, v28, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v40, v40, 1, 2, 4, 7), v_shuffle32x4(v28, v28, 2, 0, 5, 7)));
        *(uint128_t *)&v2->f0x50_64 = v41;
        v2->f0x50_64 = v_fmul32x4(v41, u128(0x44bb800044bb8000, 0x44bb800044bb8000));
        v2->f0x58_f32 = as_f32((uint32_t)v_shuffle64x2(v41, v41, 1, 2)) * 1500.0f;
        *(uint8_t *)v7 = 0;
        a1->f0xbd0dc_8 = 0;
    }
    v42 = *(float_u *)a4;
    if (!(v6 > v42)) {
        return;
    }
    if (a1->f0xbd0dc_8 == 0) {
        for (;;) {
            *(float_u *)a3 = v42;
            if (a1->f0xbd0dc_8 == 0) {
                sub_143907250(a1, v5);
            }
            v42 = *(float_u *)&g_1490905a0 + *(float_u *)a4;
            *(float_u *)a4 = v42;
            if (!(v6 > v42)) {
                return;
            }
        }
    }
    v43 = *(float_u *)&g_1490905a0;
    do {
        *(float_u *)a3 = v42;
        v42 = v43 + *(float_u *)a4;
        *(float_u *)a4 = v42;
    } while (v6 > v42);
    return;
}

int8_t sub_143908120(struct s_143908120_0 *a1)
{
    uint8_t v1, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v31;
    bool v2;
    uint32_t v17;
    uint128_t v18, v19, v20, v21, v25, v26, v27;
    uint64_t v22, v30;
    float v23, v28, v29;
    void *v24;

    v1 = (a1->f0x60_32 != 0) & a1->f0x68_8;
    v3 = (a1->f0x160_32 != 0) & a1->f0x168_8;
    v2 = ((a1->f0xe0_32 != 0) & a1->f0xe8_8) == 0;
    v4 = (a1->f0x1e0_32 != 0) & a1->f0x1e8_8;
    v5 = (a1->f0x260_32 != 0) & a1->f0x268_8;
    v6 = (a1->f0x2e0_32 != 0) & a1->f0x2e8_8;
    v7 = (a1->f0x360_32 != 0) & a1->f0x368_8;
    v8 = (a1->f0x3e0_32 != 0) & a1->f0x3e8_8;
    v9 = (a1->f0x460_32 != 0) & a1->f0x468_8;
    v10 = (a1->f0x4e0_32 != 0) & a1->f0x4e8_8;
    v11 = (a1->f0x560_32 != 0) & a1->f0x568_8;
    v13 = (a1->f0x660_32 != 0) & a1->f0x668_8;
    v12 = (a1->f0x5e0_32 != 0) & a1->f0x5e8_8;
    v15 = (a1->f0x760_32 != 0) & a1->f0x768_8;
    v14 = (a1->f0x6e0_32 != 0) & a1->f0x6e8_8;
    v16 = (a1->f0x7e0_32 != 0) & a1->f0x7e8_8;
    v17 = v16 + (uint32_t)v15 + (v14 + (v13 + (v12 + (v11 + (uint32_t)v10))) + (v9 + (v8 + (v7 + (uint32_t)v6)) + (v5 + (v4 + (uint32_t)v3) + (v2 ? (uint32_t)v1 : (uint32_t)((uint64_t)v1 + 1)))));
    if (v17 > 10) {
        if (v1 != 0) {
            v18 = *(uint128_t *)(((char *)((void *)a1)) + 48);
        } else {
            v18 = 0;
        }
        if (!v2) {
            v18 = v_fadd32x4(v18, *(uint128_u *)(((char *)((void *)a1)) + 176));
        }
        if (v3 != 0) {
            v18 = v_fadd32x4(v18, *(uint128_u *)(((char *)((void *)a1)) + 304));
        }
        if (v4 != 0) {
            v18 = v_fadd32x4(v18, *(uint128_u *)(((char *)((void *)a1)) + 432));
        }
        if (v5 != 0) {
            v18 = v_fadd32x4(v18, *(uint128_u *)(((char *)((void *)a1)) + 560));
        }
        if (v6 != 0) {
            v18 = v_fadd32x4(v18, *(uint128_u *)(((char *)((void *)a1)) + 688));
        }
        if (v7 != 0) {
            v18 = v_fadd32x4(v18, *(uint128_u *)(((char *)((void *)a1)) + 816));
        }
        if (v8 != 0) {
            v18 = v_fadd32x4(v18, *(uint128_u *)(((char *)((void *)a1)) + 944));
        }
        if (v9 != 0) {
            v18 = v_fadd32x4(v18, *(uint128_u *)(((char *)((void *)a1)) + 1072));
        }
        if (v10 != 0) {
            v18 = v_fadd32x4(v18, *(uint128_u *)(((char *)((void *)a1)) + 1200));
        }
        if (v11 != 0) {
            v18 = v_fadd32x4(v18, *(uint128_u *)(((char *)((void *)a1)) + 1328));
        }
        if (v12 != 0) {
            v18 = v_fadd32x4(v18, *(uint128_u *)(((char *)((void *)a1)) + 1456));
        }
        if (v13 != 0) {
            v18 = v_fadd32x4(v18, *(uint128_u *)(((char *)((void *)a1)) + 1584));
        }
        if (v14 != 0) {
            v18 = v_fadd32x4(v18, *(uint128_u *)(((char *)((void *)a1)) + 1712));
        }
        if (v15 != 0) {
            v18 = v_fadd32x4(v18, *(uint128_u *)(((char *)((void *)a1)) + 1840));
        }
        if (v16 != 0) {
            v18 = v_fadd32x4(v18, *(uint128_u *)(((char *)((void *)a1)) + 1968));
        }
        v19 = (uint128_t)as_u32((float)(int32_t)v17);
        v20 = v_shuffle32x4(v19, v19, 0, 0, 0, 0);
        v21 = rcpps(v20);
        v22 = 0;
        v23 = 0.0f;
        for (;;) {
            v24 = ((char *)((void *)a1)) + v22;
            if (*(uint8_t *)(((char *)(v24)) + 104) == 1 && *(uint32_u *)(((char *)(v24)) + 96) != 0) {
                v25 = v_fsub32x4(*(uint128_t *)(((char *)(v24)) + 48), v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v21, v20, u128(0xbf800000bf800000, 0xbf800000bf800000))), v21, v21), v18));
                v26 = v_shuffle32x4(v_fmul32x4(v25, v25), 0, 0, 1, 2, 7);
                v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
                v28 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7)));
                v29 = as_f32(rsqrtss(as_u32(v28)));
                v23 = f32_max_x86(v23, as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v28) & as_u32(f32_fma(f32_fma(-0.5f, v29 * v29 * v28, 0.5f), v29, v29) * v28)));
            }
            v30 = v22 + 128;
            if (v22 != 1920) {
                v22 = v30;
            } else {
                break;
            }
        }
        v31 = 0.18f > v23;
    } else {
        v31 = 0;
    }
    return v31;
}

void sub_1439084a0(struct s_1439084a0_0 *a1, uint128_t a2, float a3, void *a4, uint8_t a5)
{
    void *v1, *v2, *v3, *v8, *v9;
    uint128_t v4;
    struct s_1439084a0_0 *v5;
    uint64_t v6, v7;

    sub_1439085d0(a1, (uint32_t)a5 | 4, 0, a2);
    v1 = ((char *)((void *)a1)) + 5888;
    v2 = ((char *)((void *)a1)) + 1792;
    a1->f0xbd0c0_64 = a1->f0xbd0a0_64;
    v3 = ((char *)((void *)a1)) + 0xbd090;
    *(uint128_t *)(((char *)((void *)a1)) + 0xbd0b0) = *(uint128_t *)v3;
    a1->f0xbd0a0_32 = a2;
    a1->f0xbd0a4_32 = as_u32(a3);
    v4 = *(uint128_t *)a4;
    *(uint128_t *)v3 = v4;
    a1->f0xbd0dd_8 = 1;
    v5 = a1;
    v6 = 0;
    do {
        v7 = 0x2a3c;
        do {
            v8 = ((char *)((void *)v5)) + v7;
            *(uint32_u *)(((char *)(v8)) - 48) = 0xffffffff;
            *(uint32_u *)(((char *)(v8)) - 32) = 0xffffffff;
            *(uint32_u *)(((char *)(v8)) - 16) = 0xffffffff;
            *(uint128_u *)v8 = v_eq32x4(v4, v4);
            *(uint32_u *)(((char *)(v8)) + 16) = 0xffffffff;
            v7 = v7 + 144;
        } while (v7 != 0xd2fc);
        *(uint32_u *)(((char *)(v1)) + v6 * 0xbb90 + 0xbb80) = 0;
        v9 = ((char *)(v2)) + (v6 << 7);
        *(uint32_u *)(((char *)(v9)) + 116) = 0;
        *(uint64_u *)(((char *)(v9)) + 108) = 0;
        v5 = ((struct s_1438ff840_0 *)(((char *)((void *)v5)) + 0xbb90));
        v6 = v6 + 1;
    } while (v6 != 16);
    a1->f0xbd0cc_32 = 0;
    a1->f0xbd0e0_8 = 0;
    return;
}

int32_t sub_1439085d0(struct s_143908600_0 *a1, uint32_t a2, int32_t a3, uint128_t a4)
{
    uint128_t local_18;

    local_18 = *(uint128_t *)(((char *)((void *)a1)) + ((int64_t)a3 << 7) + 1840);
    return sub_143908600(a1, a2, &local_18, a4);
}

int32_t sub_143908600(struct s_143908600_0 *a1, uint32_t a2, void *a3, uint128_t a4)
{
    uint32_t v1, v6, v7, v13, v16, v19, v20;
    uint128_t v2, v4, v5, v12;
    uint64_t v3, v8, v9, v10, v11, v17, v18;
    struct s_1451fcd90_0 *v14;
    struct s_1450bc1b0_1 *v15;
    uint64_t local_450;
    uint8_t local_448[25];
    uint128_t local_428;
    uint8_t local_418[72];
    uint8_t local_3d0[818];
    uint8_t local_9e[38];

    if (__builtin_expect(!!(!(as_f32((uint32_t)a4) > 0.0f)), 0)) {
        v1 = 0;
    } else {
        v2 = *(uint128_t *)a3;
        v3 = sub_143908850(a2);
        v4 = (uint32_t)v2;
        v5 = v_fmuladd32x4(v_shuffle32x4(v2, v2, 2, 2, 6, 6), *(uint128_u *)(((char *)((void *)a1)) + 0xbd040), v_fmuladd32x4(v_shuffle32x4(v2, v2, 1, 1, 5, 5), *(uint128_u *)(((char *)((void *)a1)) + 0xbd030), v_fmuladd32x4(*(uint128_t *)(((char *)((void *)a1)) + 0xbd020), v_shuffle32x4(v4, v4, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)a1)) + 0xbd050))));
        local_428 = v5;
        sub_144dece80(((struct s_1401decb0_0 *)(local_418)), &local_428, 0);
        v6 = *(uint32_u *)local_418;
        sub_1452b3070(((struct s_1402232b0_2 *)(local_418)));
        *(uint128_t *)local_418 = v5;
        v7 = *(uint32_u *)&local_418[68];
        if (v7 != 0) {
            v8 = (uint64_t)v7 << 3;
            v9 = (uint64_t)local_3d0;
            v10 = v8;
            do {
                if (__builtin_expect(!!(*(uint32_u *)v9 == 0x8ff7e5a7), 0)) {
                    *(uint32_u *)(v9 + 4) = a4;
                    v11 = (uint64_t)local_3d0;
                    v12 = a1->f0xbd0a0_32;
                    goto L_b9;
                }
                v9 = v9 + 8;
                v10 = v10 - 8;
            } while (v10 != 0);
        }
        sub_14544b920(((struct s_1402232b0_2 *)(local_418)), 0x8ff7e5a7, a4, 1);
        v12 = a1->f0xbd0a0_32;
        v13 = *(uint32_u *)&local_418[68];
        if (v13 != 0) {
            v11 = (uint64_t)local_3d0;
            v8 = (uint64_t)v13 << 3;
            do {
            L_b9:
                if (*(uint32_u *)v11 == 0xcabdf5c7) {
                    *(uint32_u *)(v11 + 4) = v12;
                    goto L_b13;
                }
                v11 = v11 + 8;
                v8 = v8 - 8;
            } while (v8 != 0);
        }
        sub_14544b920(((struct s_1402232b0_2 *)(local_418)), 0xcabdf5c7, v12, 1);
    L_b13:
        *(uint128_t *)local_448 = v5;
        *(uint32_u *)&local_448[16] = v6;
        *(uint32_u *)&local_448[20] = 0xc0ac3556;
        *(uint8_t *)&local_448[24] = 120;
        v14 = (struct s_1451fcd90_0 *)a1->f0xbd000_64;
        v15 = (struct s_1450bc1b0_1 *)a1->f0x5e8_64;
        v16 = (uint32_t)sub_1451fcdb0(v14);
        if (__builtin_expect(!!(v16 != 0 && v14 != NULL), 1)) {
            v17 = 0;
            v18 = v16 - 1;
            do {
                v19 = (uint32_t)(v17 + v18) >> 1;
                v20 = (uint32_t)sub_1451fcd90(v14, v19);
                if (v20 < (uint32_t)v3) {
                    v17 = v19 + 1;
                } else {
                    if (v20 <= (uint32_t)v3) {
                        sub_145213f90(((struct s_140196350_32 *)(&local_450)), v14, a1->f0xbd00c_32, v19);
                        goto L_b23;
                    }
                    v18 = v19 - 1;
                }
            } while ((int32_t)v17 <= (int32_t)v18);
        }
        local_450 = 0xffffffffffffffff;
    L_b23:
        v1 = (uint32_t)sub_141328b20(&g_14aaec160, local_450, v15, ((uint64_t)(local_448)), ((uint64_t)(local_418)), 0, 0, 0);
        sub_144de1380(local_9e);
    }
    return v1;
}

int32_t sub_143908850(uint32_t a1)
{
    return *(uint32_u *)(g_14651e198 + ((uint64_t)a1 << 2));
}

void sub_143908860(struct s_143908860_0 *a1, uint8_t a2)
{
    float v1;
    uint32_t v2;

    if (a2 != 0) {
        return;
    }
    if (a1->f0x608_64 == 0) {
        a1->f0x768_8 = 0;
    }
    if (a1->f0x618_64 == 0) {
        a1->f0x7e8_8 = 0;
    }
    if (a1->f0x628_64 == 0) {
        a1->f0x868_8 = 0;
    }
    if (a1->f0x638_64 == 0) {
        a1->f0x8e8_8 = 0;
    }
    if (a1->f0x648_64 == 0) {
        a1->f0x968_8 = 0;
    }
    if (a1->f0x658_64 == 0) {
        a1->f0x9e8_8 = 0;
    }
    if (a1->f0x668_64 == 0) {
        a1->f0xa68_8 = 0;
    }
    if (a1->f0x678_64 == 0) {
        a1->f0xae8_8 = 0;
    }
    if (a1->f0x688_64 == 0) {
        a1->f0xb68_8 = 0;
    }
    if (a1->f0x698_64 == 0) {
        a1->f0xbe8_8 = 0;
    }
    if (a1->f0x6a8_64 == 0) {
        a1->f0xc68_8 = 0;
    }
    if (a1->f0x6b8_64 == 0) {
        a1->f0xce8_8 = 0;
    }
    if (a1->f0x6c8_64 == 0) {
        a1->f0xd68_8 = 0;
    }
    if (a1->f0x6d8_64 == 0) {
        a1->f0xde8_8 = 0;
    }
    if (a1->f0x6e8_64 == 0) {
        a1->f0xe68_8 = 0;
    }
    if (a1->f0x6f8_64 == 0) {
        a1->f0xee8_8 = 0;
    }
    *(uint32_u *)&g_1490905a0 = 0x3c088889;
    if (a1->f0xbd0dd_8 != 1) {
        if ((a1->f0xbd0dc_8 & 1) != 0) {
            sub_143908cd0(a1); return;
        }
    } else {
        a1->f0xbd0dc_8 = 0;
    }
    v1 = a1->f0xbd080_f32 + *(float_u *)&g_14abbef4c;
    a1->f0xbd080_f32 = v1;
    sub_143907d00(a1, ((char *)((void *)a1)) + 0xbd060, ((char *)((void *)a1)) + 0xbd078, ((char *)((void *)a1)) + 0xbd07c, v1, ((uint64_t)(((char *)((void *)a1)) + 0xbd090)), ((uint64_t)(((char *)((void *)a1)) + 0xbd0dd)), a1->f0xbd070_64, a1->f0xbd0a0_32, a1->f0xbd0a4_32, ((uint64_t)(((char *)((void *)a1)) + 0xbd0d4)));
    v2 = a1->f0xbd0cc_32;
    if (v2 <= 298) {
        a1->f0xbd0cc_32 = v2 + 1;
    }
    if (a1->f0x608_64 != 0 && a1->f0x768_8 == 1) {
        sub_1438ff840(a1, (__clobbered_rdx & 0xffffffffffffff00) | a1->f0xbd0dc_8, 0, __noarg);
    }
    if (a1->f0x618_64 != 0 && a1->f0x7e8_8 == 1) {
        sub_1438ff840(a1, (__clobbered_rdx & 0xffffffffffffff00) | a1->f0xbd0dc_8, 1, __noarg);
    }
    if (a1->f0x628_64 != 0 && a1->f0x868_8 == 1) {
        sub_1438ff840(a1, (__clobbered_rdx & 0xffffffffffffff00) | a1->f0xbd0dc_8, 2, __noarg);
    }
    if (a1->f0x638_64 != 0 && a1->f0x8e8_8 == 1) {
        sub_1438ff840(a1, (__clobbered_rdx & 0xffffffffffffff00) | a1->f0xbd0dc_8, 3, __noarg);
    }
    if (a1->f0x648_64 != 0 && a1->f0x968_8 == 1) {
        sub_1438ff840(a1, (__clobbered_rdx & 0xffffffffffffff00) | a1->f0xbd0dc_8, 4, __noarg);
    }
    if (a1->f0x658_64 != 0 && a1->f0x9e8_8 == 1) {
        sub_1438ff840(a1, (__clobbered_rdx & 0xffffffffffffff00) | a1->f0xbd0dc_8, 5, __noarg);
    }
    if (a1->f0x668_64 != 0 && a1->f0xa68_8 == 1) {
        sub_1438ff840(a1, (__clobbered_rdx & 0xffffffffffffff00) | a1->f0xbd0dc_8, 6, __noarg);
    }
    if (a1->f0x678_64 != 0 && a1->f0xae8_8 == 1) {
        sub_1438ff840(a1, (__clobbered_rdx & 0xffffffffffffff00) | a1->f0xbd0dc_8, 7, __noarg);
    }
    if (a1->f0x688_64 != 0 && a1->f0xb68_8 == 1) {
        sub_1438ff840(a1, (__clobbered_rdx & 0xffffffffffffff00) | a1->f0xbd0dc_8, 8, __noarg);
    }
    if (a1->f0x698_64 != 0 && a1->f0xbe8_8 == 1) {
        sub_1438ff840(a1, (__clobbered_rdx & 0xffffffffffffff00) | a1->f0xbd0dc_8, 9, __noarg);
    }
    if (a1->f0x6a8_64 != 0 && a1->f0xc68_8 == 1) {
        sub_1438ff840(a1, (__clobbered_rdx & 0xffffffffffffff00) | a1->f0xbd0dc_8, 10, __noarg);
    }
    if (a1->f0x6b8_64 != 0 && a1->f0xce8_8 == 1) {
        sub_1438ff840(a1, (__clobbered_rdx & 0xffffffffffffff00) | a1->f0xbd0dc_8, 11, __noarg);
    }
    if (a1->f0x6c8_64 != 0 && a1->f0xd68_8 == 1) {
        sub_1438ff840(a1, (__clobbered_rdx & 0xffffffffffffff00) | a1->f0xbd0dc_8, 12, __noarg);
    }
    if (a1->f0x6d8_64 != 0 && a1->f0xde8_8 == 1) {
        sub_1438ff840(a1, (__clobbered_rdx & 0xffffffffffffff00) | a1->f0xbd0dc_8, 13, __noarg);
    }
    if (a1->f0x6e8_64 != 0 && a1->f0xe68_8 == 1) {
        sub_1438ff840(a1, (__clobbered_rdx & 0xffffffffffffff00) | a1->f0xbd0dc_8, 14, __noarg);
    }
    if (a1->f0x6f8_64 == 0 || a1->f0xee8_8 != 1) {
        sub_143908cd0(a1); return;
    }
    sub_1438ff840(a1, (__clobbered_rdx & 0xffffffffffffff00) | a1->f0xbd0dc_8, 15, __noarg);
    sub_143908cd0(a1); return;
}

void sub_143908cd0(struct s_143908cd0_0 *a1)
{
    int32_t v1, v2, v9, v24;
    void *v3, *v10, *v33;
    uint64_t v4, v5, v6, v7, v20, v21, v25, v27, v32;
    uint32_t v8, v11, v12, v13, v14, v15, v16, v17, v18, v19, v22;
    uint8_t v23, v37;
    uint128_t v26, v28, v29, v30, v34, v35;
    float v31, v36;

    v1 = a1->f0xbd0cc_32;
    if (v1 < 1) {
        return;
    }
    v2 = v1 - 1;
    if (a1->f0xbd0d0_32 == (uint32_t)v2) {
        return;
    }
    v3 = ((char *)((void *)a1)) + 1792;
    v4 = ((uint64_t)(uint32_t)v2 << 4) + ((uint64_t)(uint32_t)v2 << 7);
    v5 = (uint64_t)a1 + v4 + 5952;
    v6 = 0;
    v7 = 0xfffffffffffff800;
    v8 = 0;
    v9 = 0;
    do {
        if (v1 > *(int32_u *)(((char *)((void *)a1)) + v6 + 0xd280)) goto continue_b37;
        v10 = ((char *)((void *)a1)) + v4;
        v11 = *(uint32_u *)(((char *)(v10)) + 0x2a40);
        if (v11 == -1) goto continue_b37;
        v12 = *(uint32_u *)(((char *)(v10)) + 0x2a44);
        if (v12 != -1) {
            v13 = (v12 ^ 1) | v11;
            if (__builtin_expect(!!(v12 == 2 || v13 == 0), 0)) {
                v14 = v12;
                v15 = 1;
                goto L_b16;
            }
            v16 = *(uint32_u *)(((char *)(v10)) + 0x2a48);
            if (v16 != -1) {
                v17 = (v16 ^ 1) | v11;
                if (v16 == 2 || v17 == 0) {
                    v14 = v16;
                    v15 = 2;
                    goto L_b16;
                }
                v18 = *(uint32_u *)(((char *)(v10)) + 0x2a4c);
                if (v18 != -1) {
                    v19 = (v18 ^ 1) | v11;
                    if (v18 == 2 || v19 == 0) {
                        v14 = v18;
                        v15 = 3;
                        goto L_b16;
                    }
                }
            }
        }
        if (v11 > 2) goto continue_b37;
        v14 = v11;
        v15 = 0;
    L_b16:
        v20 = (uint64_t)v14 << 2;
        v21 = v7 + ((uint64_t)a1 + v20) + 3948;
        v22 = *(uint32_u *)v21;
        if (v22 == 0) {
            v23 = 1;
        } else {
            v24 = *(uint32_u *)(g_14651c880 + v20) + v22;
            v23 = v2 > v24;
        }
        v25 = v4 + ((v15 << 4) + (uint64_t)a1);
        v26 = v_fmuladd32x4(u128(0x3c0000003c000000, 0x3c0000003c000000), v_sitof32x4(v_zext8to32x4(*(uint32_u *)(v25 + 0x29cc))), u128(0xbf800000bf800000, 0xbf800000bf800000));
        v27 = (uint64_t)a1 + (v7 + v20) + 3948;
        v28 = v_shuffle32x4(v_fmul32x4(v26, *(uint128_u *)(v25 + 0x2a00)), 0, 0, 1, 2, 7);
        v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
        v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        v31 = *(float_u *)(g_14651c88c + v20);
        if (__builtin_expect(!!(v14 == 2), 0)) {
            if (v22 != 0 || -3.0f > *(float_u *)(((char *)((void *)a1)) + v7 + 3896) || !(as_f32((uint32_t)v30) >= v31)) goto continue_b37;
            if ((uint8_t)sub_1439085d0(a1, 2, v8, v30) == 0) {
                v32 = sub_1439085d0(a1, 3, v8, 1.0f);
                goto L_b34;
            }
        } else {
            if (v14 != 1) {
                if (!(as_f32((uint32_t)v30) >= v31)) goto continue_b37;
                if (v23 != 1) goto continue_b37;
                v32 = sub_143909120(a1, 1, v8, (uint32_t)v2, (uint32_t)v30);
                goto L_b34;
            }
            v33 = (void *)(v25 + 0x2a0c);
            v34 = v_shuffle32x4(v_fmul32x4(v26, *(uint128_u *)(v5 + (int64_t)*(int32_u *)v33 * 48016 + 4800)), 0, 0, 1, 2, 7);
            v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
            v36 = f32_max_x86(as_f32((uint32_t)v30), as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7)) & 0x7fffffff));
            if ((v23 & (v36 >= 0.1f)) == 0) goto continue_b37;
            v37 = (uint8_t)sub_143909120(a1, 0, v8, (uint32_t)v2, v36);
            v9 = v9 + (uint32_t)v37;
            if (v37 == 0) goto continue_b37;
            *(uint32_u *)v21 = v2;
            v27 = ((int64_t)*(int32_u *)v33 << 7) + (uint64_t)v3 + v20 + 108;
        }
        *(uint32_u *)v27 = v2;
        goto continue_b37;
    L_b34:
        if ((uint8_t)v32 != 0) {
            *(uint32_u *)v27 = v2;
        }
    continue_b37:
        v6 = v6 + 0xbb90;
        v4 = v4 + 0xbb90;
        v7 = v7 + 128;
        v8 = v8 + 1;
    } while (v7 != 0);
    if (a1->f0xbd0e0_8 == 0 && v9 >= 6 && a1->f0xbd070_64 != 0) {
        a1->f0xbd0e0_8 = (uint8_t)sub_1439085d0(a1, 6, 0, f32_fma(f32_min_x86(16.0f, (float)v9), 0.09090909f, -0.45454547f));
    }
    a1->f0xbd0d0_32 = v2;
    return;
}

int32_t sub_143909120(struct s_143908600_0 *a1, uint32_t a2, int32_t a3, int32_t a4, uint32_t a5)
{
    uint32_t v1;
    uint128_t local_18;

    v1 = a5;
    local_18 = *(uint128_t *)(((char *)((void *)a1)) + (int64_t)a3 * 48016 + (int64_t)a4 * 144 + 0x29c0);
    return sub_143908600(a1, a2, &local_18, v1);
}
