#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1438086f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/audio/audio_140076c60.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/camera/camera_14013b010.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/system/system_14053e8f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140651480.h"
#include "americas/src/sub_story/game/renderer/renderer_1408a7b80.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/scene/scene_140960800.h"
#include "americas/src/sub_story/game/physics/physics_141235fd0.h"
#include "americas/src/sub_story/game/network/network_1412be990.h"
#include "americas/src/sub_story/game/renderer/renderer_1413dba20.h"
#include "americas/src/sub_story/game/audio/audio_1414b2d80.h"
#include "americas/src/sub_story/game/peds/peds_1438092f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd1230.h"
#include "americas/src/sub_story/game/streaming/streaming_144e98ba0.h"
#include "americas/src/sub_story/game/scene/scene_144efcdd0.h"
#include "americas/src/sub_story/game/task/ai_144fe1540.h"
#include "americas/src/sub_story/game/renderer/renderer_145038590.h"
#include "americas/src/sub_story/game/physics/physics_14518c6d0.h"
#include "americas/src/sub_story/game/task/ai_1453325c0.h"
#include "americas/src/sub_story/game/physics/physics_1453f8770.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

uint128_t sub_1438086f0(void *a1)
{
    uint128_t v1;
    float v2;

    v1 = VCALL(a1, 66)(a1);
    v2 = as_f32((uint32_t)v1) * 0.1f;
    return v_select32x4(insert128(v1, (uint32_t)-(int32_t)(v2 < 0.3f), 0, 32), u128(0x3e99999a3e99999a, 0x3e99999a3e99999a), insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v2)), 0, 32));
}

void sub_143808730(struct s_143808730_0 *a1, uint8_t a2)
{
    struct s_143808730_32 *v1, *v4, *v31;
    struct s_143808730_33 *v2;
    uint128_t v3, v5, v7, v8, v9, v10, v11, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24,
        v25, v26, v27, v29, v30, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45,
        v46, v47, v48, v49, v50, v51, v52, v53, v55, v57, v61, v64, v67, v68, v69, v73;
    struct s_143808730_35 *v6;
    uint8_t v12;
    uint64_t v28;
    float v54, v56, v63;
    bool v58, v59;
    uint32_t v60;
    void *v62, *v66, *v71, *v75;
    int32_t v65, v70, v72, v74, v76;
    uint32_t local_2fc;
    uint8_t local_2f8[16];
    uint64_t local_2e0;
    uint8_t local_2d8[324];
    uint128_t local_188;
    uint8_t local_178[168];

    sub_143808e60(a1);
    v1 = (struct s_143808730_32 *)a1->f0x40_64;
    v2 = (struct s_143808730_33 *)v1->f0x38_64;
    if (v2 == NULL) {
        return;
    }
    v3 = VCALL(v1, 66)(v1);
    v4 = (struct s_143808730_32 *)a1->f0x40_64;
    local_188 = *(uint128_t *)((void *)v4 + 112);
    sub_144dc3790(&local_188, local_2f8);
    v5 = *(uint128_t *)((void *)v2 + 128);
    v6 = *(ptr_u *)(v2->f0x8_64 + 32);
    v7 = v6->f0x54_32;
    v8 = v6->f0x58_32;
    v9 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v5, v5, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v10 = v6->f0x50_32;
    *(uint32_u *)&local_2f8[8] = (uint32_t)(v_fmuladd32x4(v_shuffle32x4(v8, v8, 0, 0, 0, 0), *(uint128_u *)((void *)v2 + 112), v_fmuladd32x4(v_shuffle32x4(v7, v7, 0, 0, 0, 0), *(uint128_u *)((void *)v2 + 96), v_fmuladd32x4(v_shuffle32x4(v10, v10, 0, 0, 0, 0), *(uint128_u *)((void *)v2 + 80), v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v9, v9, 1, 3), v5)))) >> 64);
    v11 = v_shuffle32x4(0, *(uint128_u *)((void *)v4 + 80), 4, 5, 2, 7);
    v12 = a1->f0x48_8;
    v13 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
    v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
    v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
    v16 = v_fcmp_olt32x4(0, v15) & v_fmul32x4(rsqrtps(v15), v11);
    v17 = v_shuffle32x4(0, *(uint128_u *)((void *)v4 + 64), 4, 5, 2, 7);
    v18 = v_shuffle32x4(v_fmul32x4(v17, v17), 0, 0, 1, 2, 7);
    v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
    v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
    if ((v12 & 1) == 0) {
        v21 = *(uint128_t *)local_2f8;
        v22 = (uint32_t)v3;
        v23 = v_fmul32x4(v16, v_shuffle32x4(v22, v22, 0, 0, 0, 0));
        v24 = v_fadd32x4(v21, v23);
        v25 = v_fsub32x4(v21, v23);
    } else {
        v24 = *(uint128_t *)a1;
        v25 = *(uint128_t *)((void *)a1 + 16);
    }
    v26 = v_fcmp_olt32x4(0, v20) & v_fmul32x4(rsqrtps(v20), v17);
    a1->f0x48_8 = (v12 & 0xef) | (a2 << 4);
    if (a2 != 0) {
        v27 = 0;
    } else {
        v27 = a1->f0x148_32;
    }
    sub_1451986d0(v2, &local_2e0);
    *(uint32_u *)local_2d8 = 13;
    *(uint16_u *)&local_2d8[4] = 257;
    v28 = local_2e0;
    *(uint8_t *)&local_2d8[6] = 0;
    *(uint64_u *)&local_2d8[16] = 0xffffffff00000000;
    *(uint8_t *)&local_2d8[42] = 0;
    *(uint16_u *)&local_2d8[40] = 256;
    v29 = rcpps(u128(0x4000000040000000, 0x4000000040000000));
    v30 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v29), u128(0x4000000040000000, 0x4000000040000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v29, v29), v_fadd32x4(v24, v25));
    *(uint64_u *)&local_2d8[24] = 0x3f8000003f800000;
    *(uint64_u *)&local_2d8[32] = 0x3f80000000000000;
    *(uint8_t *)&local_2d8[44] = 0;
    *(uint64_u *)&local_2d8[48] = 0x461c4000;
    *(uint64_u *)&local_2d8[96] = 0x3f800000;
    *(uint64_u *)&local_2d8[104] = 0;
    *(uint64_u *)&local_2d8[120] = 0;
    *(uint64_u *)&local_2d8[112] = 0x3f80000000000000;
    *(uint64_u *)&local_2d8[128] = 0;
    *(uint64_u *)&local_2d8[136] = 0x3f800000;
    *(v256_u *)&local_2d8[224] = v256(0, 0, 0, 0);
    *(v256_u *)&local_2d8[256] = v256(0, 0, 0, 0);
    *(v256_u *)&local_2d8[288] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_2d8[8] = v28;
    *(uint32_u *)&local_2d8[320] = 1;
    v31 = (struct s_143808730_32 *)a1->f0x40_64;
    v32 = *(uint128_t *)((void *)v31 + 64);
    v33 = *(uint128_t *)((void *)v31 + 112);
    v34 = *(uint128_t *)((void *)v31 + 80);
    v35 = *(uint128_t *)((void *)v31 + 96);
    v36 = v_shuffle32x4(v34, v34, 2, 0, 5, 7);
    v37 = v_shuffle32x4(v34, v34, 1, 2, 4, 7);
    v38 = v_shuffle32x4(v35, v35, 2, 0, 5, 7);
    v39 = v_shuffle32x4(v35, v35, 1, 2, 4, 7);
    v40 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v33, v33, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v41 = v_shuffle32x4(v32, v32, 1, 2, 0, 3);
    v42 = v_shuffle32x4(v32, v32, 2, 0, 1, 3);
    v43 = v_fmuladd32x4(v_fneg32x4(v37), v42, v_fmul32x4(v36, v41));
    v44 = v_fmuladd32x4(v_fneg32x4(v41), v38, v_fmul32x4(v39, v42));
    v45 = v_fmuladd32x4(v_fneg32x4(v39), v36, v_fmul32x4(v38, v37));
    v46 = v_shuffle32x4(v_fmul32x4(v43, v35), 0, 0, 1, 2, 7);
    v47 = v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7));
    v48 = v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7));
    v49 = rcpps(v48);
    v50 = v_shuffle32x4(v44, 0, 0, 4, 1, 5);
    v51 = v_fmul32x4(v_fsub32x4(v_fmuladd32x4(v_shuffle64x2(v40, v40, 1, 3), 0x4200000042000000, v33), v30), v_fmuladd32x4(v_fmuladd32x4(v49, v48, u128(0xbf800000bf800000, 0xbf800000bf800000)), v49, v_fneg32x4(v49)));
    v52 = v_shuffle32x4(v45, v43, 0, 4, 1, 5);
    v53 = (uint32_t)v51;
    *(uint128_t *)&local_2d8[64] = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v45, v43, 2, 6, 3, 7), v_shuffle32x4(v44, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v51, v51, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v52, v50, 2, 6, 3, 7), v_shuffle32x4(v51, v51, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v53, v53, 0, 0, 0, 0), v_shuffle32x4(v52, v50, 0, 4, 1, 5))));
    *(uint128_t *)&local_2d8[80] = v30;
    *(uint128_t *)&local_2d8[144] = v26;
    *(uint128_t *)&local_2d8[160] = v16;
    *(uint128_t *)&local_2d8[176] = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v26, v26, 2, 0, 5, 7)), v_shuffle32x4(v16, v16, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v26, v26, 1, 2, 4, 7), v_shuffle32x4(v16, v16, 2, 0, 5, 7)));
    v54 = as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(v2, 7))(v2, v28, 0, 1, 0));
    v55 = (uint128_t)as_u32(v54 * as_f32((uint32_t)v_select32x4(insert128(v27, (uint32_t)-(int32_t)(as_f32((uint32_t)v27) == 0.0f), 0, 32), u128(0x4080000040800000, 0x4080000040800000), u128(0x3f8000003f800000, 0x3f8000003f800000))));
    *(uint128_t *)&local_2d8[192] = v_fmul32x4(v_shuffle32x4(v55, v55, 0, 0, 0, 0), u128(0x38d1b71800000000, 0x38d1b71838d1b718));
    if (as_f32((uint32_t)v27) >= 0.0f) {
        v56 = as_f32((uint32_t)v27);
    } else {
        v56 = as_f32((uint32_t)sub_1438086f0(a1->f0x40_64));
    }
    v57 = v_shuffle32x4((uint128_t)as_u32(v56), (uint128_t)as_u32(v56), 0, 0, 0, 0);
    v58 = f32_unordered(as_f32((uint32_t)v27), 0.0f);
    *(uint128_t *)&local_2d8[256] = v57 ^ u128(0x8000000080000000, 0x8000000080000000);
    *(uint128_t *)&local_2d8[272] = v57;
    v59 = f32_lessgreater(as_f32((uint32_t)v27), 0.0f);
    if (v59 || v58) {
        v60 = 0x43480000;
    } else {
        v60 = 0x44fa0000;
    }
    *(uint128_t *)&local_2d8[208] = v_fmul32x4(v_shuffle32x4(v_shuffle32x4((uint128_t)v60, (uint128_t)v60, 0, 0, 0, 0), 0x41a00000, 0, 1, 4, 3), u128(0x3a83126f3a83126f, 0x3a83126f3a83126f));
    if (__builtin_expect(!!(v59 || v58), 1)) {
        v61 = 0x3f800000;
    } else {
        v61 = 0x40000000;
    }
    v62 = (void *)(*(uint64_u *)&g_14a95dee0 + 0x20ba0);
    *(float_u *)&local_2d8[232] = v54 * (as_f32((uint32_t)v61) * 0.002f);
    v63 = v56 / as_f32((uint32_t)v3);
    v64 = (uint128_t)(uint32_t)-(int32_t)(0.0f < v63) & insert128(0x3ec90fdb, as_u32(f32_min_x86(0.3926991f, v63 * 0.3926991f)), 0, 32);
    *(uint32_u *)&local_2d8[296] = v64 ^ u128(0x8000000080000000, 0x8000000080000000);
    *(uint32_u *)&local_2d8[312] = v64;
    *(uint128_t *)&local_2d8[240] = v_shuffle32x4(u128(0x3a83126f00000000, 0x38d1b7183a83126f), insert128(v61, as_u32(as_f32((uint32_t)v61) * 5.0000002e-5f), 0, 32), 0, 1, 4, 3);
    sub_141236280(v62, local_178, local_2d8);
    v65 = a1->f0x6c_32;
    a1->f0x6c_32 = v65 + 1;
    *(uint32_u *)((void *)a1 + ((int64_t)v65 << 2) + 76) = *(uint32_u *)local_178;
    *(uint32_u *)local_178 = 5;
    *(uint16_u *)&local_178[4] = 257;
    *(uint8_t *)&local_178[6] = 0;
    *(uint64_u *)&local_178[16] = 0xffffffff00000000;
    *(uint8_t *)&local_178[42] = 0;
    *(uint16_u *)&local_178[40] = 256;
    *(uint64_u *)&local_178[24] = 0x3f8000003f800000;
    *(uint64_u *)&local_178[32] = 0x3f80000000000000;
    *(uint8_t *)&local_178[44] = 0;
    v66 = (void *)(*(uint64_u *)&g_14a95dee0 + 0x20ba0);
    *(uint64_u *)&local_178[48] = 0x461c4000;
    *(v256_u *)&local_178[112] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_178[143] = 0;
    *(uint128_u *)&local_178[152] = 0;
    *(uint64_u *)&local_178[8] = v28;
    *(uint128_t *)&local_178[64] = v16;
    *(uint128_t *)&local_178[80] = v30;
    v67 = (uint128_t)as_u32(v56 + as_f32((uint32_t)v3));
    v68 = v_shuffle32x4(v67, v67, 0, 0, 0, 0);
    v69 = v_fmul32x4(v16, v68);
    *(uint128_t *)&local_178[96] = v_fsub32x4(v30, v69);
    sub_141236280(v66, &local_2fc, local_178);
    v70 = a1->f0x6c_32;
    a1->f0x6c_32 = v70 + 1;
    *(uint32_u *)((void *)a1 + ((int64_t)v70 << 2) + 76) = local_2fc;
    *(uint128_t *)&local_178[64] = v16 ^ u128(0x8000000080000000, 0x8000000080000000);
    *(uint128_t *)&local_178[80] = v30;
    v71 = *(ptr_u *)&g_14a95dee0;
    *(uint128_t *)&local_178[96] = v_fadd32x4(v30, v69);
    sub_141236280(v71 + 0x20ba0, &local_2fc, local_178);
    v72 = a1->f0x6c_32;
    v73 = v_fmul32x4(v26, v68);
    a1->f0x6c_32 = v72 + 1;
    *(uint32_u *)((void *)a1 + ((int64_t)v72 << 2) + 76) = local_2fc;
    *(uint128_t *)&local_178[64] = v26;
    *(uint128_t *)&local_178[80] = v30;
    *(uint128_t *)&local_178[96] = v_fsub32x4(v30, v73);
    sub_141236280(*(uint64_u *)&g_14a95dee0 + 0x20ba0, &local_2fc, local_178);
    v74 = a1->f0x6c_32;
    a1->f0x6c_32 = v74 + 1;
    *(uint32_u *)((void *)a1 + ((int64_t)v74 << 2) + 76) = local_2fc;
    *(uint128_t *)&local_178[64] = v26 ^ u128(0x8000000080000000, 0x8000000080000000);
    *(uint128_t *)&local_178[80] = v30;
    v75 = (void *)(*(uint64_u *)&g_14a95dee0 + 0x20ba0);
    *(uint128_t *)&local_178[96] = v_fadd32x4(v30, v73);
    sub_141236280(v75, &local_2fc, local_178);
    v76 = a1->f0x6c_32;
    a1->f0x6c_32 = v76 + 1;
    *(uint32_u *)((void *)a1 + ((int64_t)v76 << 2) + 76) = local_2fc;
    return;
}

void sub_143808e60(struct s_143808e60_0 *a1)
{
    int64_t v1;

    if (__builtin_expect(!!((int32_t)a1->f0x6c_32 > 0), 0)) {
        v1 = 0;
        for (;;) {
            sub_144fe1540(*(uint64_u *)&g_14a95dee0 + 0x20ba0, *(uint32_u *)((void *)a1 + (v1 << 2) + 76));
            v1 = v1 + 1;
            if (v1 >= (int32_t)a1->f0x6c_32) break;
        }
    }
    a1->f0x6c_32 = 0;
    return;
}

void sub_143808eb0(struct s_143808eb0_0 *a1, uint8_t a2)
{
    uint8_t v1, v2;

    v1 = a1->f0x48_8;
    if (__builtin_expect(!!(a2 == 0), 0)) {
        v2 = v1 & 0xfd;
        a1->f0x16d_8 = 0;
    } else {
        a1->f0x70_32 = *(uint32_u *)&g_14abbef40;
        v2 = v1 | 2;
    }
    a1->f0x48_8 = v2;
    return;
}

void sub_143808ee0(struct s_143808ee0_0 *a1)
{
    struct s_143808ee0_32 *v1;
    uint128_t v2, v6, v7;
    uint32_t v3;
    struct s_143808ee0_33 *v4;
    struct s_143808ee0_34 *v5;
    uint64_t v8;
    uint32_t local_9c;
    uint8_t local_98[40];
    uint8_t local_68[48];

    if (a1->f0x40_64 == 0) {
        return;
    }
    sub_143808eb0(a1, 1);
    a1->f0x74_32 = 0xffffffff;
    a1->f0x160_32 = 0x4cbebc20;
    v1 = (struct s_143808ee0_32 *)a1->f0x40_64;
    v2 = *(uint128_t *)((void *)v1 + 112);
    *(uint128_t *)((void *)a1 + 32) = *(uint128_t *)((void *)v1 + 80);
    v3 = v1->f0x9c_32;
    v4 = (struct s_143808ee0_33 *)sub_144e98ba0(v3);
    if (v4 != NULL) {
        local_9c = 0;
        v5 = (struct s_143808ee0_34 *)sub_144dd1230(v3);
        if (v5 != NULL) {
            v6 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v2, v2, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v7 = v_fmuladd32x4(v_shuffle64x2(v6, v6, 1, 3), 0x4200000042000000, v2);
            *(uint128_t *)local_98 = v7;
            *(uint64_u *)&local_98[16] = 0x3e4ccccd00000001;
            v8 = v5->f0x8_64;
            *(ptr_u *)local_68 = &local_9c;
            *(v256_u *)&local_68[8] = v256(0, 0, 0, 0);
            *(uint64_u *)&local_98[24] = v8 & 0xfffffffffffffff0;
            *(uint64_u *)&local_98[32] = 0;
            *(uint64_u *)&local_68[40] = 0;
            if ((uint32_t)sub_1453325c0((void *)v5 + 16, local_98, local_68) != 0) {
                v4->f0xe4_f32 = as_f32((uint32_t)v_shuffle64x2(v7, v7, 1, 2)) - as_f32(local_9c);
            }
        }
    }
    return;
}

uint64_t sub_143809010(void *a1)
{
    uint128_t v1;
    uint128_t local_38;
    uint8_t local_20[32];

    v1 = *(uint128_u *)a1;
    *(ptr_u *)local_20 = &local_38;
    local_38 = v1;
    *(ptr_u *)&local_20[8] = (void *)sub_143809060;
    *(ptr_u *)&local_20[16] = (void *)sub_1408d04c0;
    *(ptr_u *)&local_20[24] = (void *)sub_140004380;
    return sub_1402e5b80(4, local_20);
}

void sub_143809060(struct s_143809060_0 *a1)
{
    struct s_143809060_32 *v1;
    struct s_143809060_33 *v2;

    v1 = (struct s_143809060_32 *)a1->f0x0_64;
    if ((~v1->f0x48_8 & 3) == 0) {
        sub_143808e60(v1);
        v2 = (struct s_143809060_33 *)a1->f0x8_64;
        if (v2->f0x156_8 == 1) {
            sub_1414b2d80(v2, &g_149fedda8, 0); return;
        }
    }
    return;
}

void sub_1438090b0(void *a1, uint64_t a2)
{
    void *v1, *v2;

    v1 = a1 + 73;
    *(uint8_t *)v1 = (*(uint8_t *)v1 & 0xfd) | (uint8_t)(a2 << 1);
    if ((uint8_t)a2 != 0) {
        v2 = a1 + 72;
        *(uint8_t *)v2 = *(uint8_t *)v2 & 0xf7;
    }
    return;
}

int8_t sub_1438090d0(struct s_1438090d0_0 *a1)
{
    struct s_1438090d0_32 *v1;
    uint32_t v2;
    struct s_1438090d0_33 *v3;
    struct s_1438090d0_34 *v4;

    v1 = (struct s_1438090d0_32 *)a1->f0x38_64;
    if (v1 != NULL && (v1->f0x1a_8 & 0x20) != 0) {
        return 0;
    }
    v2 = a1->f0x9c_32;
    v3 = (struct s_1438090d0_33 *)sub_144dd1230(v2);
    if (v3 == NULL) {
        return 0;
    }
    if (v3->f0x14_32 == 0) {
        return 0;
    }
    if (v3->f0x28_f32 > 0.0f) {
        return 0;
    }
    if ((uint8_t)sub_144dc3fc0(v2) == 0) {
        v4 = (struct s_1438090d0_34 *)sub_145038590(v2);
        return (v4->f0x0_8 ^ 1) | (v4->f0xc_32 != 7);
    }
    return 0;
}

void sub_143809140(struct s_143809140_0 *a1, uint8_t a2)
{
    struct s_143809140_33 *v1, *v2, *v5;
    uint8_t v3;
    uint64_t v4;
    struct s_143809140_34 *v6;
    uint64_t local_40;
    uint8_t local_38[32];

    v1 = (struct s_143809140_33 *)a1->f0x40_64;
    if (v1 == NULL) {
        return;
    }
    if (v1->f0x38_64 == 0) {
        return;
    }
    sub_143808730(a1, a2);
    sub_1413dba20(*(uint32_u *)(a1->f0x40_64 + 156), 1, 0);
    sub_143808eb0(a1, 0);
    v2 = (struct s_143809140_33 *)a1->f0x40_64;
    v3 = *(uint8_t *)(v2->f0x38_64 + 342);
    v4 = sub_144efcdd0(v2->f0x9c_32);
    if (v3 == 1 && (uint8_t)v4 == 0) {
        return;
    }
    local_40 = (uint64_t)a1;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5120) == 0) {
        v5 = (struct s_143809140_33 *)a1->f0x40_64;
        if ((uint8_t)sub_144efcdd0(v5->f0x9c_32) != 0) {
            sub_140651480(*(uint64_u *)&g_14ab56e30, v5, 37, 3, 1, 5);
            v5 = (struct s_143809140_33 *)a1->f0x40_64;
        }
        v6 = (struct s_143809140_34 *)v5->f0x38_64;
        if (v6 != NULL && v6->f0x10_32 != 0) {
            sub_1453f8770(v6, &g_14ab440c8);
        }
    } else {
        *(ptr_u *)local_38 = &local_40;
        *(ptr_u *)&local_38[8] = (void *)sub_1438092f0;
        *(ptr_u *)&local_38[16] = (void *)sub_1401167b0;
        *(ptr_u *)&local_38[24] = (void *)sub_140004380;
        sub_1402e5b80(17, local_38);
    }
    return;
}
