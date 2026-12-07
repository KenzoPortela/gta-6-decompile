#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_143397ff0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/task/ai_1403ab770.h"
#include "americas/src/sub_story/game/camera/camera_1407ecf30.h"
#include "americas/src/sub_story/game/script/script_1408a5bc0.h"
#include "americas/src/sub_story/game/script/script_1408a62f0.h"
#include "americas/src/sub_story/game/scene/scene_140958e70.h"
#include "americas/src/sub_story/game/audio/audio_1409b35f0.h"
#include "americas/src/sub_story/game/control/control_1410358c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14108ad20.h"
#include "americas/src/sub_story/game/renderer/renderer_1410cabd0.h"
#include "americas/src/sub_story/game/scene/scene_141324f70.h"
#include "americas/src/sub_story/game/renderer/renderer_1414bfee0.h"
#include "americas/src/sub_story/game/audio/audio_1433993d0.h"
#include "americas/src/sub_story/game/audio/audio_1433994f0.h"
#include "americas/src/sub_story/game/audio/audio_143399680.h"
#include "americas/src/sub_story/game/audio/audio_143399750.h"
#include "americas/src/sub_story/game/audio/audio_144db7a10.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/peds/peds_144fe4920.h"
#include "americas/src/sub_story/game/task/ai_145362640.h"
#include "americas/src/sub_story/game/system/system_1454ea160.h"

void sub_143397ff0(struct s_143397ff0_0 *a1)
{
    struct s_143397ff0_32 *v1;
    float v2, v4, v5, v44, v49;
    uint128_t v3, v10, v14, v15, v16, v20, v22, v23, v24, v25, v26, v27, v28, v30, v31, v32, v33, v34,
        v35, v36, v37, v38, v39, v40, v41, v42, v43, v45, v46, v48, v50, v51, v52, v53, v54, v55, v56,
        v57, v60, v61, v62;
    struct s_143397ff0_33 *v6;
    struct s_143397ff0_34 *v7, *v21;
    struct s_143397ff0_35 *v8;
    struct s_143397ff0_36 *v9;
    uint32_t v11, v13, v17, v18, v63;
    bool v12;
    struct s_144e40a00_0 *v19;
    struct s_144fe4920_0 *v29;
    void *v47;
    v256_t v58, v59;
    uint32_t local_23c;
    uint8_t local_238[169];
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint8_t local_118[64];

    v1 = (struct s_143397ff0_32 *)a1->f0x10_64;
    v2 = a1->f0x1c_f32;
    v3 = a1->f0x50_32;
    v4 = a1->f0x54_f32;
    v5 = a1->f0x5c_f32;
    v6 = (struct s_143397ff0_33 *)a1->f0x0_64;
    v7 = (struct s_143397ff0_34 *)a1->f0x8_64;
    v8 = (struct s_143397ff0_35 *)sub_1408a6300(v1->f0x0_32);
    if (v8 == NULL) {
        return;
    }
    v9 = (struct s_143397ff0_36 *)sub_1408a6320(v1->f0x24_32);
    v10 = *(uint32_u *)&g_1492e1a88;
    v11 = *(uint32_u *)&g_1492e1a84;
    v12 = v9 == NULL;
    if (v12) {
        v13 = 0;
    } else if (*(uint8_t *)&g_1492e1a80 != 0) {
        v13 = 0;
    } else {
        v14 = v9->f0x4_32;
        v15 = v9->f0x8_32;
        v16 = sub_144e8f130(f32_sqrt(v2), v9->f0x18_32, v9->f0x1c_32);
        if (a1->f0x68_8 != 0) {
            v16 = 0;
        }
        v10 = sub_1454ea160(v16, v14, v15, 0);
        v13 = v16;
        v11 = v9->f0x0_32;
    }
    if (v5 >= 1.0f) {
        return;
    }
    v17 = v8->f0x0_32;
    if (v17 == 0) {
        return;
    }
    if (v8->f0xc_f32 >= v4) {
        return;
    }
    v18 = v6->f0x9c_32;
    local_23c = as_u32(as_f32((uint32_t)v10) * a1->f0x64_f32);
    v19 = (struct s_144e40a00_0 *)sub_144db7a10(v18);
    if (v19 == NULL) {
        v20 = 0;
        v21 = v7;
    } else {
        sub_144e40a00(v19, local_238);
        v20 = *(uint128_t *)local_238;
        v21 = (struct s_143397ff0_34 *)a1->f0x8_64;
    }
    v22 = v_shuffle32x4(v_fmul32x4(v20, v20), 0, 0, 1, 2, 7);
    v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
    v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
    v25 = rsqrtps(v24);
    v26 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v24), v_fmul32x4(v20, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v25, v25), v24), u128(0x3f0000003f000000, 0x3f0000003f000000)), v25, v25)), 0x3f800000);
    v27 = v_shuffle32x4(v_fmul32x4(v26, *(uint128_u *)((void *)v21 + 16)), 0, 0, 1, 2, 7);
    v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
    if (0.0f >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7)))) {
        return;
    }
    v29 = (struct s_144fe4920_0 *)sub_144db7a10(v6->f0x9c_32);
    if (v29 == NULL) {
        v30 = 0;
    } else {
        sub_144fe4920(v29, local_238);
        v30 = *(uint128_t *)local_238;
    }
    local_178 = *(uint128_t *)((void *)v6 + 112);
    sub_144dc3790(&local_178, &local_128);
    v31 = *(uint128_t *)v7;
    v32 = v_fsub32x4(v31, local_128);
    v33 = v_shuffle32x4(v_fmul32x4(v32, v32), 0, 0, 1, 2, 7);
    v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
    v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
    v36 = rsqrtps(v35);
    v37 = v_fmuladd32x4(v30, v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v35) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v36, v36), v35), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v36, v36), v35), v20);
    if (v7->f0xa8_32 != 2 || v7->f0xa4_32 != 0) {
        v38 = *(uint128_t *)((void *)v7 + 112);
        v39 = *(uint128_t *)((void *)v7 + 128);
        v40 = v_fsub32x4(v38, v39);
        v41 = v_shuffle32x4(v_fmul32x4(v40, v40), 0, 0, 1, 2, 7);
        v42 = v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7));
        v43 = v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7));
        v44 = as_f32(rsqrtss((uint32_t)v43));
        v45 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v43)), 0, 32) & insert128(v43, as_u32(f32_fma(f32_fma(v44 * v44 * as_f32((uint32_t)v43), -0.5f, 0.5f), v44, v44) * as_f32((uint32_t)v43)), 0, 32);
        v31 = v_fmul32x4(v_fadd32x4(v38, v39), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v46 = insert128(v45, as_u32(as_f32((uint32_t)v45) * 0.5f), 0, 32);
    } else {
        v46 = 0x3f800000;
    }
    v47 = (void *)v7 + 16;
    v48 = v_shuffle32x4(0, *(uint128_u *)v47, 4, 5, 2, 7);
    local_148 = v31;
    local_138 = u128(0x3f800000, 0x0);
    local_188 = v48;
    sub_1410ccec0(local_118, &local_148, &local_188, &local_138);
    v49 = *(float_u *)&g_1492e1a90;
    v50 = v_shuffle32x4(v_fmul32x4(v26, *(uint128_u *)v47), 0, 0, 1, 2, 7);
    v51 = v_fadd32x4(v_shuffle32x4(v50, v50, 0, 2, 4, 6), v_shuffle32x4(v50, v50, 1, 3, 5, 7));
    v52 = v_fadd32x4(v_shuffle32x4(v51, v51, 0, 2, 4, 6), v_shuffle32x4(v51, v51, 1, 3, 5, 7));
    v53 = v_fcmp_olt32x4(v_shuffle32x4(v52, (uint128_t)as_u32(v49) ^ u128(0x8000000080000000, 0x8000000080000000), 4, 1, 2, 3), v_shuffle32x4(v52, (uint128_t)as_u32(v49), 0, 4, 2, 3));
    v54 = (uint128_t)as_u32(1.0f / (v49 + 1.0f));
    v55 = v_fmul32x4(v_shuffle32x4(insert128(v52, as_u32(as_f32((uint32_t)v52) + v49), 0, 32), (uint128_t)as_u32(v49 - as_f32((uint32_t)v52)), 0, 4, 2, 3), v_shuffle32x4(v54, v54, 0, 0, 0, 0));
    v56 = (uint128_t)as_u32(as_f32(local_23c) / (as_f32((uint32_t)v46) + as_f32((uint32_t)v46)));
    if (v12) {
        v57 = 0x3f800000;
    } else {
        v57 = v9->f0x14_32;
    }
    v58 = *(v256_u *)local_118;
    v59 = *(v256_u *)&local_118[32];
    *(uint32_u *)local_238 = v17;
    *(ptr_u *)&local_238[8] = v6;
    *(uint64_u *)&local_238[16] = 0xffffffff00000002;
    *(v256_u *)&local_238[32] = v58;
    *(v256_u *)&local_238[64] = v59;
    *(uint128_t *)&local_238[96] = v_shuffle32x4(v37, 0, 0, 1, 6, 3);
    *(uint32_u *)&local_238[112] = (uint32_t)sub_144e8f130(v56, 1.0f, v57);
    v60 = sub_144e8f130(v46, 0.0f, 1.0f);
    *(float_u *)&local_238[116] = f32_max_x86(as_f32((uint32_t)v60), v8->f0x4_f32);
    *(uint32_u *)&local_238[120] = a1->f0x20_32;
    v61 = sub_144e8f130(v3, v8->f0x10_32, v8->f0x14_32);
    *(uint32_u *)&local_238[124] = v61;
    v62 = sub_144e8f130(v4, v8->f0x18_32, v8->f0x1c_32);
    *(uint32_u *)&local_238[128] = v62;
    *(uint32_u *)&local_238[148] = (uint32_t)v_shuffle64x2(v26, v26, 1, 2) ^ 0x80000000;
    *(uint64_u *)&local_238[152] = (uint64_t)v53 & (uint64_t)v55;
    *(uint32_u *)&local_238[132] = (uint32_t)sub_144e8f130(v61, v8->f0x20_32, v8->f0x24_32);
    *(uint32_u *)&local_238[136] = (uint32_t)sub_144e8f130(v61, v8->f0x28_32, v8->f0x2c_32);
    *(uint32_u *)&local_238[140] = (uint32_t)sub_144e8f130(v62, v8->f0x30_32, v8->f0x34_32);
    *(uint32_u *)&local_238[144] = (uint32_t)sub_144e8f130(v62, v8->f0x38_32, v8->f0x3c_32);
    *(uint32_u *)&local_238[160] = v13;
    *(uint32_u *)&local_238[164] = (uint32_t)sub_144e8f130(a1->f0x60_32, v8->f0x40_32, v8->f0x44_32);
    *(uint8_t *)&local_238[168] = 0;
    if (a1->f0x68_8 == 1) {
        *(uint32_u *)&local_238[164] = 0;
    }
    v63 = local_23c;
    local_158 = v31;
    if ((uint8_t)sub_141325980(v17, 0, v6, &local_158, v63) == 0) {
        sub_143399750(local_238);
        local_168 = v31;
        sub_14108d630(v17, 0, v6, &local_168, v11);
    }
    return;
}

void sub_143398640(struct s_143398640_0 *a1)
{
    struct s_143398640_32 *v1;
    float v2, v7, v18;
    struct s_143398640_33 *v3;
    struct s_143398640_34 *v4;
    uint64_t v5;
    uint128_t v6, v9, v11, v12, v13, v14, v15, v16, v17, v19;
    struct s_144e40a00_0 *v8;
    void *v10;
    uint32_t v20;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint8_t local_f8[48];
    uint8_t local_c8[85];

    v1 = (struct s_143398640_32 *)a1->f0x10_64;
    v2 = a1->f0x5c_f32;
    v3 = (struct s_143398640_33 *)a1->f0x0_64;
    v4 = (struct s_143398640_34 *)sub_1408a5bc0(v1->f0x8_32);
    if (v4 == NULL || v2 >= 1.0f) {
        return;
    }
    if (v4->f0x0_32 == 0) {
        return;
    }
    v5 = sub_1408a6320(v1->f0x24_32);
    v6 = *(uint64_u *)&g_1492e1a84;
    if (v5 != 0 && *(uint8_t *)&g_1492e1a80 == 0) {
        v6 = *(uint64_u *)v5;
    }
    v7 = as_f32((uint32_t)v_shuffle32x4(v6, v6, 1, 1, 3, 3)) * a1->f0x64_f32;
    v8 = (struct s_144e40a00_0 *)sub_144db7a10(v3->f0x9c_32);
    if (v8 == NULL) {
        v9 = 0;
    } else {
        sub_144e40a00(v8, local_f8);
        v9 = *(uint128_t *)local_f8;
    }
    v10 = (void *)a1->f0x8_64;
    v11 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
    v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
    v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
    v14 = rsqrtps(v13);
    v15 = *(uint128_t *)(v10 + 16);
    v16 = v_shuffle32x4(v_fmul32x4(v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v13), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v14, v14), v13), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v14, v14), v9), 0x3f800000), v15), 0, 0, 1, 2, 7);
    v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
    if (0.0f >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7)))) {
        return;
    }
    v18 = a1->f0x58_f32;
    if (v4->f0xc_f32 > v18) {
        return;
    }
    v19 = a1->f0x50_32;
    local_108 = u128(0x3f800000, 0x0);
    local_118 = *(uint128_t *)v10;
    local_148 = v15;
    sub_1410ccec0(local_c8, &local_118, &local_148, &local_108);
    *(uint128_t *)local_f8 = 0;
    *(uint32_u *)local_f8 = 0x1ffff;
    *(uint128_u *)&local_f8[8] = 0;
    v20 = v4->f0x0_32;
    *(uint32_u *)&local_f8[24] = v20;
    *(ptr_u *)&local_f8[32] = v3;
    *(uint64_u *)&local_f8[40] = 0xffffffff00000002;
    *(uint32_u *)&local_c8[64] = (uint32_t)sub_144e8f130(1.0f, 0.0f, 1.0f);
    *(uint32_u *)&local_c8[68] = a1->f0x20_32;
    *(uint32_u *)&local_c8[72] = (uint32_t)sub_144e8f130(v19, v4->f0x4_32, v4->f0x8_32);
    *(uint32_u *)&local_c8[76] = (uint32_t)sub_144e8f130(v18, v4->f0xc_32, v4->f0x10_32);
    *(uint32_u *)&local_c8[80] = (uint32_t)sub_144e8f130(a1->f0x60_32, v4->f0x14_32, v4->f0x18_32);
    *(uint8_t *)&local_c8[84] = 0;
    if (a1->f0x68_8 == 1) {
        *(uint32_u *)&local_c8[80] = 0;
    }
    local_128 = *(uint128_t *)a1->f0x8_64;
    if ((uint8_t)sub_141325980(v20, 0, v3, &local_128, v7) == 0) {
        sub_143399680(local_f8);
        local_138 = *(uint128_t *)a1->f0x8_64;
        sub_14108d630(v20, 0, v3, &local_138, (uint32_t)v6);
    }
    return;
}

void sub_143398920(struct s_143398920_0 *a1)
{
    struct s_143398920_32 *v1;
    uint128_t v2, v3, v4, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v30,
        v34, v35, v36, v39, v40, v41, v42, v43, v44, v46, v48, v49, v50, v51, v52, v53, v55, v56, v57,
        v58, v60, v61, v62, v63, v64, v65, v66, v67, v74, v75, v76;
    struct s_143398920_33 *v5;
    struct s_143398920_34 *v6;
    uint32_t v7, v72, v73;
    struct s_143398920_35 *v8;
    struct s_143398920_36 *v9;
    float v10, v12, v28, v29, v31, v45, v47, v59;
    bool v11;
    void *v32, *v33, *v38;
    v256_t v37, v70, v71;
    struct s_144e40a00_0 *v54;
    uint8_t v68;
    struct s_143398920_37 *v69;
    uint32_t local_2b0;
    uint32_t local_2ac;
    uint8_t local_2a8[16];
    uint8_t local_298[192];
    uint128_t local_1d8;
    uint128_t local_1c8;
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint8_t local_168[64];
    uint8_t local_128[64];

    v1 = (struct s_143398920_32 *)a1->f0x10_64;
    v2 = *(uint128_t *)((void *)a1 + 64);
    v3 = *(uint128_t *)((void *)a1 + 48);
    v4 = *(uint128_t *)((void *)a1 + 80);
    v5 = (struct s_143398920_33 *)a1->f0x0_64;
    v6 = (struct s_143398920_34 *)a1->f0x8_64;
    v7 = a1->f0x18_32;
    v8 = (struct s_143398920_35 *)sub_1408a6310(v1->f0xc_32);
    if (v8 == NULL) {
        return;
    }
    if (v8->f0x0_32 == 0) {
        return;
    }
    if (as_f32((uint32_t)v_shuffle32x4(v4, v4, 3, 3, 7, 7)) >= 1.0f) {
        return;
    }
    v9 = (struct s_143398920_36 *)sub_1408a6320(v1->f0x24_32);
    v10 = *(float_u *)&g_1492e1a88;
    v11 = v9 == NULL;
    if (!v11 && *(uint8_t *)&g_1492e1a80 == 0) {
        v10 = v9->f0xc_f32;
    }
    v12 = v10 * a1->f0x64_f32;
    v13 = (uint32_t)v4;
    v14 = v_fmul32x4(v_shuffle32x4(v13, v13, 0, 0, 0, 0), v2);
    v15 = v_shuffle32x4(v_fsub32x4(v14, v3), 0, 0, 1, 6, 3);
    v16 = v_shuffle32x4(v_fmul32x4(v15, v15), 0, 0, 1, 2, 7);
    v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
    v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
    v19 = rsqrtps(v18);
    v20 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v19, v19), v18), u128(0x3f0000003f000000, 0x3f0000003f000000)), v19, v19);
    v21 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v18)), 0, 32) & insert128(v20, as_u32(as_f32((uint32_t)v20) * as_f32((uint32_t)v18)), 0, 32);
    if (v8->f0xc_f32 > as_f32((uint32_t)v21) && v8->f0x14_f32 > as_f32((uint32_t)v21)) {
        return;
    }
    local_2ac = as_u32(v12);
    v22 = v_shuffle32x4(v_fmul32x4(v15, v14), 0, 0, 1, 2, 7);
    v23 = v_shuffle32x4(v_fmul32x4(v15, v3 ^ u128(0x8000000080000000, 0x8000000080000000)), 0, 0, 1, 2, 7);
    v24 = v_fadd32x4(v_shuffle32x4(v23, v22, 0, 2, 4, 6), v_shuffle32x4(v23, v22, 1, 3, 5, 7));
    v25 = v_fadd32x4(v_shuffle32x4(v24, 0, 0, 2, 4, 6), v_shuffle32x4(v24, 0, 1, 3, 5, 7));
    v26 = v_fmax_x86_32x4(v25 ^ u128(0x8000000080000000, 0x8000000080000000), v25);
    v27 = v_shuffle32x4(v26, v26, 1, 1, 3, 3);
    v28 = as_f32((uint32_t)v27) + as_f32((uint32_t)v26);
    v29 = 1.0f / v28;
    v30 = insert128(v27, as_u32(as_f32((uint32_t)v27) * v29), 0, 32);
    if (v28 > 0.0f) {
        v31 = as_f32((uint32_t)v26) * v29;
    } else {
        v31 = 0.0f;
    }
    local_2b0 = as_u32(v31);
    *(uint128_t *)local_2a8 = (uint128_t)(uint32_t)-(int32_t)(0.0f < v28) & v30;
    v32 = (void *)v6 + 112;
    v33 = (void *)v6 + 128;
    v34 = v_fmul32x4(v_fadd32x4(*(uint128_t *)v32, *(uint128_u *)v33), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v35 = v6->f0x10_64;
    *(uint128_t *)&local_298[176] = v34;
    v36 = insert128(v35, v6->f0x1c_32, 96, 32);
    local_188 = v34;
    local_178 = u128(0x3f800000, 0x0);
    local_1c8 = v36;
    sub_1410ccec0(local_128, &local_188, &local_1c8, &local_178);
    v37 = *(v256_u *)((void *)v5 + 64);
    *(v256_u *)&local_298[16] = *(v256_u *)((void *)v5 + 80);
    *(v256_u *)local_298 = v37;
    v38 = (void *)v5 + 112;
    v39 = *(uint128_t *)v38;
    v40 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v39, v39, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    *(uint128_t *)&local_298[48] = v_fmuladd32x4(v_shuffle64x2(v40, v40, 1, 3), 0x4200000042000000, v39);
    sub_14095b370(local_168, local_298, local_128);
    v41 = v_fsub32x4(*(uint128_t *)v32, *(uint128_u *)v33);
    v42 = v_shuffle32x4(v_fmul32x4(v41, v41), 0, 0, 1, 2, 7);
    v43 = v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7));
    v44 = v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7));
    v45 = as_f32(rsqrtss((uint32_t)v44));
    v46 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v44)), 0, 32) & insert128(v44, as_u32(f32_fma(f32_fma(v45 * v45 * as_f32((uint32_t)v44), -0.5f, 0.5f), v45, v45) * as_f32((uint32_t)v44)), 0, 32);
    v47 = *(float_u *)&g_1492e1a94;
    v48 = v_shuffle32x4(v_fmul32x4(v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v18), v_fmul32x4(v20, v15), 0x3f800000), *(uint128_u *)&v6->f0x10_64), 0, 0, 1, 2, 7);
    v49 = v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7));
    v50 = v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7));
    v51 = v_fcmp_olt32x4(v_shuffle32x4(v50, (uint128_t)as_u32(v47) ^ u128(0x8000000080000000, 0x8000000080000000), 4, 1, 2, 3), v_shuffle32x4(v50, (uint128_t)as_u32(v47), 0, 4, 2, 3));
    v52 = (uint128_t)as_u32(1.0f / (v47 + 1.0f));
    v53 = v_fmul32x4(v_shuffle32x4(insert128(v50, as_u32(as_f32((uint32_t)v50) + v47), 0, 32), (uint128_t)as_u32(v47 - as_f32((uint32_t)v50)), 0, 4, 2, 3), v_shuffle32x4(v52, v52, 0, 0, 0, 0));
    v54 = (struct s_144e40a00_0 *)sub_144db7a10(v5->f0x9c_32);
    if (v54 == NULL) {
        v55 = 0;
        v56 = 0;
    } else {
        sub_144e40a00(v54, local_298);
        v56 = *(uint128_t *)local_298;
        sub_144fe4920(v54, local_298);
        v39 = *(uint128_t *)v38;
        v55 = *(uint128_t *)local_298;
    }
    v57 = insert128(v21, as_u32(as_f32((uint32_t)v21) * as_f32(local_2b0)), 0, 32);
    v58 = insert128(v46, as_u32(as_f32((uint32_t)v46) * 0.5f), 0, 32);
    *(float_u *)local_2a8 = as_f32((uint32_t)v21) * *(float_u *)local_2a8;
    local_1d8 = v39;
    sub_144dc3790(&local_1d8, &local_198);
    v59 = as_f32(local_2ac);
    v60 = v_fsub32x4(*(uint128_t *)v6, local_198);
    v61 = v_shuffle32x4(v_fmul32x4(v60, v60), 0, 0, 1, 2, 7);
    v62 = v_fadd32x4(v_shuffle32x4(v61, v61, 0, 2, 4, 6), v_shuffle32x4(v61, v61, 1, 3, 5, 7));
    v63 = v_fadd32x4(v_shuffle32x4(v62, v62, 0, 2, 4, 6), v_shuffle32x4(v62, v62, 1, 3, 5, 7));
    v64 = rsqrtps(v63);
    v65 = v_shuffle32x4(v_fmuladd32x4(v55, v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v63) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v64, v64), v63), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v64, v64), v63), v56), 0, 0, 1, 6, 3);
    v66 = (uint128_t)as_u32(v59 / as_f32((uint32_t)v46));
    if (v11) {
        v67 = 0x3f800000;
    } else {
        v67 = v9->f0x14_32;
    }
    v68 = v5->f0x30_8;
    v69 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v68 << 3));
    v70 = *(v256_u *)local_168;
    v71 = *(v256_u *)&local_168[32];
    v72 = (uint32_t)(((uint64_t)v5 - v69->f0x0_64) / v69->f0x8_32) & 0x1ffff;
    *(uint32_u *)local_298 = (((uint32_t)v68 & 0x1f) << 17) | v72 | ((*(uint32_u *)(v69->f0x28_64 + ((uint64_t)v72 << 2)) << 5) & 0xffc00000);
    *(uint32_u *)&local_298[4] = 0;
    *(uint64_u *)&local_298[8] = 0;
    *(uint64_u *)&local_298[16] = v7 + 0x1887ee79;
    v73 = v8->f0x0_32;
    *(uint32_u *)&local_298[24] = v73;
    *(ptr_u *)&local_298[32] = v5;
    *(uint32_u *)&local_298[40] = 0xffffffff;
    *(v256_u *)&local_298[48] = v70;
    *(v256_u *)&local_298[80] = v71;
    *(uint128_t *)&local_298[112] = v65;
    *(uint32_u *)&local_298[128] = (uint32_t)sub_144e8f130(v66, 1.0f, v67);
    v74 = sub_144e8f130(v58, 0.0f, 1.0f);
    *(float_u *)&local_298[132] = f32_max_x86(as_f32((uint32_t)v74), v8->f0x4_f32);
    *(uint32_u *)&local_298[136] = a1->f0x20_32;
    v75 = sub_144e8f130(*(uint32_u *)local_2a8, v8->f0xc_32, v8->f0x10_32);
    *(uint32_u *)&local_298[140] = v75;
    *(uint32_u *)&local_298[144] = (uint32_t)sub_144e8f130(v57, v8->f0x14_32, v8->f0x18_32);
    *(uint64_u *)&local_298[148] = (uint64_t)v51 & (uint64_t)v53;
    *(uint32_u *)&local_298[156] = (uint32_t)sub_144e8f130(v75, v8->f0x1c_32, v8->f0x20_32);
    *(uint32_u *)&local_298[160] = (uint32_t)sub_144e8f130(v75, v8->f0x24_32, v8->f0x28_32);
    *(uint32_u *)&local_298[164] = (uint32_t)sub_144e8f130(a1->f0x58_32, v8->f0x2c_32, v8->f0x30_32);
    *(uint32_u *)&local_298[168] = (uint32_t)sub_144e8f130(a1->f0x60_32, v8->f0x34_32, v8->f0x38_32);
    *(uint8_t *)&local_298[172] = 0;
    if (a1->f0x68_8 == 1) {
        *(uint32_u *)&local_298[168] = 0;
    }
    v76 = *(uint128_t *)&local_298[176];
    local_1a8 = v76;
    if ((uint8_t)sub_141325980(v73, 0, v5, &local_1a8, v59) == 0) {
        sub_1433994f0(local_298);
        local_1b8 = v76;
        sub_14108d630(v73, 0, v5, &local_1b8, 0);
    }
    return;
}

void sub_143398ff0(struct s_143398ff0_0 *a1)
{
    struct s_143398ff0_32 *v1;
    struct s_143398ff0_33 *v2;
    uint128_t v3, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v22, v23;
    struct s_143398ff0_34 *v4;
    uint32_t v5, v29, v30;
    struct s_143398ff0_35 *v6;
    float v7, v8, v20, v24;
    struct s_144e40a00_0 *v9;
    v256_t v21, v27, v28;
    uint8_t v25;
    struct s_143398ff0_36 *v26;
    uint32_t local_1ec;
    uint8_t local_1e8[141];
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint8_t local_f8[64];
    uint8_t local_b8[64];

    v1 = (struct s_143398ff0_32 *)a1->f0x10_64;
    v2 = (struct s_143398ff0_33 *)a1->f0x0_64;
    v3 = *(uint128_t *)a1->f0x8_64;
    v4 = (struct s_143398ff0_34 *)sub_1408a5bd0(v1->f0x10_32);
    if (v4 == NULL) {
        return;
    }
    if (v4->f0x0_32 == 0) {
        return;
    }
    v5 = a1->f0x18_32;
    v6 = (struct s_143398ff0_35 *)sub_1408a6320(v1->f0x24_32);
    v7 = *(float_u *)&g_1492e1a88;
    if (v6 != NULL && *(uint8_t *)&g_1492e1a80 == 0) {
        v7 = as_f32(v6->f0x10_32);
    }
    v8 = v7 * a1->f0x64_f32;
    v9 = (struct s_144e40a00_0 *)sub_144db7a10(v2->f0x9c_32);
    if (v9 == NULL) {
        v10 = 0;
    } else {
        sub_144e40a00(v9, local_1e8);
        v10 = *(uint128_t *)local_1e8;
    }
    v11 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
    v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
    v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
    v14 = rsqrtps(v13);
    v15 = v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v14, v14), v13), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v14, v14);
    v16 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v13)), 0, 32) & insert128(v15, as_u32(as_f32((uint32_t)v15) * as_f32((uint32_t)v13)), 0, 32);
    if (v4->f0x4_f32 > as_f32((uint32_t)v16)) {
        return;
    }
    v17 = *(uint128_t *)(a1->f0x8_64 + 16);
    v18 = v_shuffle32x4(v_fmul32x4(v17, v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v13), v_fmul32x4(v15, v10), 0x3f800000)), 0, 0, 1, 2, 7);
    v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
    v20 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7)));
    if (f32_max_x86(as_f32(as_u32(v20) ^ 0x80000000), v20) > 0.5f) {
        return;
    }
    local_118 = v3;
    local_108 = u128(0x3f800000, 0x0);
    local_158 = v17;
    sub_1410ccec0(local_b8, &local_118, &local_158, &local_108);
    v21 = *(v256_u *)((void *)v2 + 64);
    *(v256_u *)&local_1e8[16] = *(v256_u *)((void *)v2 + 80);
    *(v256_u *)local_1e8 = v21;
    v22 = *(uint128_t *)((void *)v2 + 112);
    v23 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v22, v22, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    *(uint128_t *)&local_1e8[48] = v_fmuladd32x4(v_shuffle64x2(v23, v23, 1, 3), 0x4200000042000000, v22);
    sub_14095b370(local_f8, local_1e8, local_b8);
    local_1ec = 0;
    local_128 = v3;
    if ((uint8_t)sub_145362640(&local_128, &local_1ec) == 0) {
        v24 = 0.0f;
    } else {
        v24 = 1.0f - as_f32((uint32_t)sub_144e8f130(local_1ec, v4->f0x14_32, v4->f0x18_32));
    }
    v25 = v2->f0x30_8;
    v26 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v25 << 3));
    v27 = *(v256_u *)local_f8;
    v28 = *(v256_u *)&local_f8[32];
    v29 = (uint32_t)(((uint64_t)v2 - v26->f0x0_64) / v26->f0x8_32) & 0x1ffff;
    *(uint32_u *)local_1e8 = (((uint32_t)v25 & 0x1f) << 17) | v29 | ((*(uint32_u *)(v26->f0x28_64 + ((uint64_t)v29 << 2)) << 5) & 0xffc00000);
    *(uint32_u *)&local_1e8[4] = 0;
    *(uint64_u *)&local_1e8[8] = 0;
    *(uint64_u *)&local_1e8[16] = v5 + 0xb6f47577;
    v30 = v4->f0x0_32;
    *(uint32_u *)&local_1e8[24] = v30;
    *(ptr_u *)&local_1e8[32] = v2;
    *(uint32_u *)&local_1e8[40] = 0xffffffff;
    *(v256_u *)&local_1e8[80] = v28;
    *(v256_u *)&local_1e8[48] = v27;
    *(uint32_u *)&local_1e8[112] = 0x3f800000;
    *(uint32_u *)&local_1e8[116] = a1->f0x20_32;
    *(uint32_u *)&local_1e8[120] = (uint32_t)sub_144e8f130(v16, v4->f0x4_32, v4->f0x8_32);
    *(uint32_u *)&local_1e8[132] = (uint32_t)sub_144e8f130(a1->f0x60_32, v4->f0xc_32, v4->f0x10_32);
    *(float_u *)&local_1e8[136] = v24;
    *(uint8_t *)&local_1e8[140] = 0;
    if (a1->f0x68_8 == 1) {
        *(uint32_u *)&local_1e8[132] = 0;
    }
    local_138 = v3;
    if ((uint8_t)sub_141325980(v30, 0, v2, &local_138, v8) == 0) {
        sub_1433993d0(local_1e8);
        local_148 = v3;
        sub_14108d630(v30, 0, v2, &local_148, 0);
    }
    sub_1409b35f0(v2, 11);
    return;
}
