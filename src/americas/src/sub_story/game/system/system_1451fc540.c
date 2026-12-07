#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1451fc540.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/scene/scene_140344830.h"
#include "americas/src/sub_story/game/scene/scene_140344840.h"
#include "americas/src/sub_story/game/peds/peds_14053dce0.h"
#include "americas/src/sub_story/game/physics/physics_144db7960.h"
#include "americas/src/sub_story/game/peds/peds_144ed8b80.h"
#include "americas/src/sub_story/game/scene/scene_1451fc9b0.h"

void sub_1451fc540(struct s_1451fc540_0 *a1, struct s_1451fc540_1 *a2)
{
    struct s_1451fc540_32 *v1;
    struct s_1451fc540_33 *v2;
    uint128_t v3, v12, v13, v14, v23, v24, v25, v26, v27, v28, v30, v31, v32, v33, v34;
    uint8_t v4, v5, v6, v7, v9, v10, v11, v21, v22, v35, v40, v45, v46, v47, v48, v49, v50, v51;
    bool v8, v19, v20, v37, v42;
    float v15, v16, v36, v41;
    uint64_t v17, v18, v29;
    int32_t v38, v39, v43, v44;
    struct s_1451fc540_34 *v52;
    uint8_t local_74[12];
    uint8_t local_68[16];
    uint8_t local_58[16];

    v1 = (struct s_1451fc540_32 *)sub_144db7960(a1);
    v2 = (struct s_1451fc540_33 *)a1->f0x1b8_64;
    a2->f0x38_64 = (uint64_t)v2;
    __unknown("unlifted vcvtph2ps",   v1->f0xea_16,   &v3);
    a2->f0x5c_32 = v3;
    if ((a1->f0x20c_8 & 1) != 0) {
        a2->f0xe8_8 = a2->f0xe8_8 | 2;
        v4 = a1->f0x20c_8;
        v5 = a1->f0x214_8;
        if ((v4 & 0xc) != 0) {
            v6 = (v4 >> 2) | ((v5 & 2) == 0);
            v7 = ((v4 & 8) == 0) & v5;
            v8 = as_f32((uint32_t)v3) > 0.275f;
            v9 = !(as_f32((uint32_t)sub_1451fc9b0(a1->f0x4c_32)) > 127.0f) & v6 & ((v7 ^ 1) | v8);
            v10 = a2->f0xea_8 & 0xbf;
            v11 = v10;
            a2->f0xea_8 = (v9 << 6) | v10;
            if ((v7 & v8 & v9) != 1) goto L_1451fc58c;
            v12 = a1->f0xc_32;
            v13 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v12, (uint128_t)a1->f0x1c_32, 0, 4, 2, 3), (uint128_t)a1->f0x2c_32, 0, 1, 4, 3), v12, 0, 1, 2, 4);
            ((int16_t (*)(FD_ANYARGS))sub_144ed97a0)(insert128(v12, a1->f0x3c_16, 0, 16),   &v14);
            v15 = 1.0f;
            v16 = f32_max_x86(as_f32((uint32_t)v14), 1e-6f);
            v17 = (uint64_t)local_58;
            v18 = a1->f0x48_32;
        } else {
            v19 = (v5 & 2) == 0;
            v20 = as_f32((uint32_t)v3) > 0.275f;
            v21 = !(as_f32((uint32_t)sub_1451fc9b0(a1->f0x4c_32)) > 127.0f) & v19 & ((v5 ^ 1) | v20);
            v22 = a2->f0xea_8 & 0xbf;
            v11 = v22;
            a2->f0xea_8 = (v21 << 6) | v22;
            if ((v5 & v20 & v21) != 1) goto L_1451fc58c;
            v23 = a1->f0xc_32;
            v13 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v23, (uint128_t)a1->f0x1c_32, 0, 4, 2, 3), (uint128_t)a1->f0x2c_32, 0, 1, 4, 3), v23, 0, 1, 2, 4);
            ((int16_t (*)(FD_ANYARGS))sub_144ed97a0)(insert128(v23, a1->f0x3c_16, 0, 16),   &v24);
            v15 = 1.0f;
            v16 = f32_max_x86(as_f32((uint32_t)v24), 1e-6f);
            v17 = (uint64_t)local_68;
            v18 = a1->f0x48_32;
        }
        v25 = (uint128_t)as_u32(v15 / v16);
        v26 = v_fmul32x4(v_shuffle32x4(v25, v25, 0, 0, 0, 0), v13);
        *(uint64_u *)v17 = a1->f0x40_64;
        *(uint64_u *)((void *)v17 + 8) = 0;
        sub_140344840(v17, v18, local_74);
        v27 = v_shuffle32x4(v_fmul32x4(v26, v26), 0, 0, 1, 2, 7);
        v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
        if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7))) > 25.0f || (v29 = *(uint64_u *)&local_74[4], v30 = *(uint32_u *)local_74, v31 = v_fsub32x4(v_shuffle32x4(v_shuffle32x4(insert128(v30, v29, 64, 64), (uint128_t)v29, 0, 2, 5, 7), v30, 0, 1, 2, 4), v26), v32 = v_shuffle32x4(v_fmul32x4(v31, v31), 0, 0, 1, 2, 7), v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7)), as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7))) > 25.0f)) {
            a2->f0xea_8 = v11;
        }
    }
L_1451fc58c:
    v34 = v1->f0xdc_32;
    a2->f0xc4_32 = v_shuffle16x8(v34, v34, 1, 0, 2, 3, 4, 5, 6, 7);
    a2->f0xd4_16 = a1->f0x208_16;
    v35 = v1->f0x12f_8;
    a2->f0xd7_8 = v35;
    v36 = (float)(int32_t)(uint32_t)v1->f0x133_8 * 0.003921569f;
    v37 = f32_unordered(v36, 0.0f);
    if (!f32_lessgreater(v36, 0.0f) && !v37) {
        v36 = v2->f0x44_f32;
    }
    v38 = f32_to_i32_trunc(f32_fma((float)(int32_t)(uint32_t)v35, 1.0f - v36, 0.5f));
    v39 = (uint8_t)v38 > 2 ? v38 : 2;
    a2->f0xd9_8 = (uint8_t)v39 >= v35 ? (uint32_t)v35 : (uint32_t)v39;
    v40 = v1->f0x130_8;
    if (v40 != 0) {
        a2->f0xd8_8 = v40;
        v41 = (float)(int32_t)(uint32_t)v1->f0xd8_8 * 0.003921569f;
        v42 = f32_unordered(v41, 0.0f);
        if (!f32_lessgreater(v41, 0.0f) && !v42) {
            v41 = v2->f0x44_f32;
        }
        v43 = f32_to_i32_trunc(f32_fma((float)(int32_t)(uint32_t)v40, 1.0f - v41, 0.5f));
        v44 = (uint8_t)v43 > 2 ? v43 : 2;
        a2->f0xda_8 = (uint8_t)v44 >= v40 ? (uint32_t)v40 : (uint32_t)v44;
        v45 = v1->f0x131_8;
        a2->f0xdb_8 = v45 < 7 ? (uint32_t)v45 : 7;
    }
    a2->f0xd6_8 = v1->f0x12d_8;
    v46 = a1->f0x213_8;
    if ((((v46 >> 4) ^ (v46 >> 2)) & 3) != 0) {
        v47 = 0;
    } else {
        v47 = a1->f0x214_8;
    }
    v48 = v47 & 1;
    a2->f0x9c_32 = v48 != 0 ? a1->f0xfc_32 : 0xffffffff;
    a2->f0xde_8 = v48 == 0 ? 0 : (uint32_t)a1->f0x56_8;
    a2->f0x60_32 = a1->f0x200_32;
    v49 = a2->f0xe8_8;
    if (a1->f0x130_32 != 0) {
        v50 = 64;
    } else {
        v50 = 0;
    }
    v51 = (v49 & 0xbf) | v50;
    a2->f0xe8_8 = v51;
    a2->f0xe8_8 = (v51 & 0x7f) | ((v1->f0x24_8 << 3) & 0x80);
    a2->f0xe9_8 = (a2->f0xe9_8 & 0xfd) | ((a1->f0x12c_32 != 0) << 1);
    v52 = (struct s_1451fc540_34 *)a1->f0x1c0_64;
    if (v52 != NULL) {
        if ((uint8_t)sub_140344830() != 0) {
            a2->f0x10_64 = (uint64_t)v52;
            a2->f0x8_32 = 0;
            a2->f0xc_32 = v52->f0x20_32;
        }
    }
    return;
}
