#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1418f0500.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140013e80.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/audio/audio_1400583f0.h"
#include "americas/src/sub_story/game/physics/physics_1400c2400.h"
#include "americas/src/sub_story/game/task/ai_1402529b0.h"
#include "americas/src/sub_story/game/scene/scene_140958e70.h"
#include "americas/src/sub_story/game/peds/peds_140dbb4f0.h"
#include "americas/src/sub_story/game/audio/audio_1412cbbf0.h"
#include "americas/src/sub_story/game/scene/scene_1418f0d90.h"
#include "americas/src/sub_story/game/audio/audio_144db7a10.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb42c0.h"
#include "americas/src/sub_story/game/network/network_14502f880.h"
#include "americas/src/sub_story/game/script/script_145069f10.h"
#include "americas/src/sub_story/game/audio/audio_145104ea0.h"
#include "americas/src/sub_story/game/camera/camera_14515d910.h"
#include "americas/src/sub_story/game/network/network_1452c83d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452f6e20.h"

void class_14667a0d0__vf5(uint64_t a1, struct s_1418f0500_1 *a2, uint64_t a3, struct s_1418f0500_3 *a4, uint64_t a5)
{
    uint64_t r13;
    struct s_1418f0500_32 *v1, *v61, *v94;
    uint64_t v2, v3, v4, v8, v9, v10, v14, v18, v20, v21, v22, v28, v29, v30, v33, v34, v35, v37, v38,
        v39, v43, v44, v45, v47, v48, v49, v52, v53, v58, v59, v71, v74, v79, v84, v90, v91, v92, v96,
        v97;
    struct s_1452f6e20_2 *v5, *v11, *v23, *v31, *v36, *v40, *v46, *v50, *v93;
    void *v6, *v57, *v60, *v73, *v80;
    float v7, v12, v24, v51, v86, v95, v98;
    uint32_t v13, v25, v26, v27, v32, v42;
    struct s_1418f0500_34 *v15;
    uint8_t v16, v17, v41, v55, v56, v87;
    struct s_1418f0500_1 *v19;
    bool v54, v88, v89;
    uint128_t v62, v63, v64, v65, v66, v67, v68, v69, v70, v75, v76, v77, v78, v81, v82, v83;
    int32_t v72;
    struct s_1418f0500_35 *v85;
    uint64_t local_f0;
    uint8_t local_e8[48];
    uint8_t local_b8[48];

    v1 = (struct s_1418f0500_32 *)a4->f0x18_64;
    if (v1 == NULL) {
        return;
    }
    v2 = a4->f0x0_64;
    v3 = a4->f0x8_64;
    v4 = a4->f0x28_64;
    v5 = (struct s_1452f6e20_2 *)a4->f0x20_64;
    *(uint128_t *)local_e8 = 0;
    *(uint32_u *)&local_e8[16] = 0;
    *(uint128_u *)&local_e8[24] = 0;
    *(uint64_u *)&local_e8[40] = 0;
    sub_1452f6e20(local_e8, v2, v5, v4, v3);
    if (*(uint8_t *)sub_14502f880(&g_149e49740, local_e8) != 1) {
        return;
    }
    v6 = (void *)a5;
    v7 = *(float_u *)(sub_145105480(a4) + 16);
    v8 = a4->f0x0_64;
    v9 = a4->f0x8_64;
    v10 = a4->f0x28_64;
    v11 = (struct s_1452f6e20_2 *)a4->f0x20_64;
    *(uint128_t *)local_e8 = 0;
    *(uint32_u *)&local_e8[16] = 0;
    *(uint128_u *)&local_e8[24] = 0;
    *(uint64_u *)&local_e8[40] = 0;
    sub_1452f6e20(local_e8, v8, v11, v10, v9);
    v12 = *(float_u *)sub_144fb42c0(&g_149e49758, local_e8);
    if ((uint8_t)sub_140dbc220(v1->f0x9c_32) != 0) {
        *(float_u *)v6 = *(float_u *)v6 * 0.5f;
    }
    if ((uint8_t)sub_140dbc1b0(a2->f0x180c_32, 0) != 0) {
        *(float_u *)v6 = f32_max_x86(f32_min_x86(v12 - v7, *(float_u *)v6), 0.0f);
    }
    v13 = *(uint32_u *)(a4->f0x18_64 + 156);
    v14 = sub_144db7a10(v13);
    v15 = (struct s_1418f0500_34 *)sub_14515d910(v13);
    if (v14 == 0 || v15 == NULL) {
        return;
    }
    v16 = (uint8_t)sub_1452c83d0(a2->f0x15f0_8);
    v17 = ((a2->f0x15ea_8 & 2) >> 1) & v16;
    v18 = v17 == 0 ? 0 : (uint64_t)a2 + 4912;
    if (v16 == 0) {
        v19 = NULL;
    } else {
        v19 = a2->f0x15e8_8 == 2 ? a2 : NULL;
    }
    v20 = a4->f0x0_64;
    v21 = a4->f0x8_64;
    v22 = a4->f0x28_64;
    v23 = (struct s_1452f6e20_2 *)a4->f0x20_64;
    *(uint128_t *)local_e8 = 0;
    *(uint32_u *)&local_e8[16] = 0;
    *(uint128_u *)&local_e8[24] = 0;
    *(uint64_u *)&local_e8[40] = 0;
    sub_1452f6e20(local_e8, v20, v23, v22, v21);
    v24 = *(float_u *)sub_144fb42c0(&g_149e49750, local_e8);
    if (v19 != NULL) {
        if (((v19->f0x38_16 == *(uint64_u *)(*(uint64_u *)&g_14a9b33c0 + 536)) | v17) == 0) {
            v25 = a2->f0x180c_32;
            if (a2->f0x1810_32 == 0x10deaa0b) {
                v26 = v25;
                goto L_b11;
            }
            if (v25 != 8) {
                v27 = 0;
                goto L_b35;
            }
            v26 = v25;
            goto L_b11;
        }
    }
    if (v17 == 1 && *(uint8_t *)(v18 + 36) != 1) {
        v27 = 0;
    } else {
        v26 = a2->f0x180c_32;
    L_b11:
        if (v26 == 11) {
            v27 = 0;
        } else {
            if (v26 != 2) goto L_b13;
            if ((uint8_t)sub_1452c83d0(a2->f0x15f0_8) == 0 || (a2->f0x15ea_8 & 1) == 0 || (a2->f0x1327_8 & 1) == 0) {
                v27 = 0;
            } else {
                v27 = as_u32(v24);
            }
        }
    }
L_b35:
    *(uint32_u *)a5 = v27;
L_b13:
    v28 = a4->f0x0_64;
    v29 = a4->f0x8_64;
    v30 = a4->f0x28_64;
    v31 = (struct s_1452f6e20_2 *)a4->f0x20_64;
    *(uint128_t *)local_e8 = 0;
    *(uint32_u *)&local_e8[16] = 0;
    *(uint128_u *)&local_e8[24] = 0;
    *(uint64_u *)&local_e8[40] = 0;
    sub_1452f6e20(local_e8, v28, v31, v30, v29);
    if (*(uint8_t *)sub_14502f880(&g_149e497c0, local_e8) != 1) {
        v32 = 0;
    } else {
        v33 = a4->f0x0_64;
        v34 = a4->f0x8_64;
        v35 = a4->f0x28_64;
        v36 = (struct s_1452f6e20_2 *)a4->f0x20_64;
        *(uint128_t *)local_b8 = 0;
        *(uint32_u *)&local_b8[16] = 0;
        *(uint128_u *)&local_b8[24] = 0;
        *(uint64_u *)&local_b8[40] = 0;
        sub_1452f6e20(local_b8, v33, v36, v35, v34);
        v32 = (r13 & 0xffffffffffffff00) | (*(uint8_t *)sub_14502f880(&g_149e49780, local_b8) ^ 1);
    }
    v37 = a4->f0x0_64;
    v38 = a4->f0x8_64;
    v39 = a4->f0x28_64;
    v40 = (struct s_1452f6e20_2 *)a4->f0x20_64;
    *(uint128_t *)local_e8 = 0;
    *(uint32_u *)&local_e8[16] = 0;
    *(uint128_u *)&local_e8[24] = 0;
    *(uint64_u *)&local_e8[40] = 0;
    sub_1452f6e20(local_e8, v37, v40, v39, v38);
    v41 = *(uint8_t *)sub_14502f880(&g_149e497b8, local_e8);
    local_f0 = v18;
    if (v41 != 1) {
        v42 = 0;
    } else {
        v43 = a4->f0x0_64;
        v44 = a4->f0x8_64;
        v45 = a4->f0x28_64;
        v46 = (struct s_1452f6e20_2 *)a4->f0x20_64;
        *(uint128_t *)local_b8 = 0;
        *(uint32_u *)&local_b8[16] = 0;
        *(uint128_u *)&local_b8[24] = 0;
        *(uint64_u *)&local_b8[40] = 0;
        sub_1452f6e20(local_b8, v43, v46, v45, v44);
        v42 = ((uint64_t)v19 & 0xffffffffffffff00) | (*(uint8_t *)sub_14502f880(&g_149e49788, local_b8) ^ 1);
    }
    v47 = a4->f0x0_64;
    v48 = a4->f0x8_64;
    v49 = a4->f0x28_64;
    v50 = (struct s_1452f6e20_2 *)a4->f0x20_64;
    *(uint128_t *)local_e8 = 0;
    *(uint32_u *)&local_e8[16] = 0;
    *(uint128_u *)&local_e8[24] = 0;
    *(uint64_u *)&local_e8[40] = 0;
    sub_1452f6e20(local_e8, v47, v50, v49, v48);
    v51 = *(float_u *)sub_144fb42c0(&g_149e49748, local_e8);
    if ((a2->f0x1814_8 & 0x20) != 0) {
        v52 = *(uint64_u *)&g_146df5b88;
        v53 = (uint64_t)(uint32_t)v52 * 0x5cdcfaa7 + (v52 >> 32);
        *(uint64_u *)&g_146df5b88 = v53;
        v54 = (int32_t)f32_to_i32_trunc((float)(int32_t)((uint32_t)v53 & 0x7fff) * 0.0030517578f) < 50;
        v55 = v54 ? 0 : (uint32_t)(uint8_t)v42;
        v56 = v54 ? 0 : (uint32_t)(uint8_t)v32;
        if (v54) {
            v57 = (void *)a5;
            goto L_b20;
        }
        v57 = (void *)a5;
        if (v17 != 1) goto L_b20;
    } else {
        v57 = (void *)a5;
        if (v17 == 0) goto L_b19;
    }
    v58 = *(uint64_u *)&g_146df5b88;
    v59 = (uint64_t)(uint32_t)v58 * 0x5cdcfaa7 + (v58 >> 32);
    *(uint64_u *)&g_146df5b88 = v59;
    v60 = (void *)local_f0;
    *(float_u *)v57 = f32_fma((float)(int32_t)((uint32_t)v59 & 0x7fff), 9.155553e-6f, 0.7f) * *(float_u *)v57;
    v61 = (struct s_1418f0500_32 *)a4->f0x18_64;
    v62 = *(uint128_t *)((void *)v61 + 112);
    v63 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v62, v62, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v64 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v63, v63, 1, 3)), 0x4200000042000000, v_fneg32x4(v62)), *(uint128_u *)v60);
    v65 = v_shuffle32x4(v_fmul32x4(v64, *(uint128_u *)((void *)v61 + 64)), 0, 0, 1, 2, 7);
    v66 = v_shuffle32x4(v_fmul32x4(v64, *(uint128_u *)((void *)v61 + 80)), 0, 0, 1, 2, 7);
    v67 = v_shuffle32x4(v_fmul32x4(v64, *(uint128_u *)((void *)v61 + 96)), 0, 0, 1, 2, 7);
    v68 = v_fadd32x4(v_shuffle32x4(v67, v66, 0, 2, 4, 6), v_shuffle32x4(v67, v66, 1, 3, 5, 7));
    v69 = v_fadd32x4(v_shuffle32x4(v65, v66, 0, 2, 4, 6), v_shuffle32x4(v65, v66, 1, 3, 5, 7));
    v70 = v_fadd32x4(v_shuffle32x4(v69, v68, 0, 2, 4, 6), v_shuffle32x4(v69, v68, 1, 3, 5, 7));
    v71 = sub_145105480(a4);
    v72 = v15->f0x94_32;
    v73 = (void *)v15->f0x98_64;
    v74 = sub_1418f0d90((uint32_t)v72, v73, *(uint64_u *)v71);
    if (v74 == 0) {
        v75 = v_fmul32x4(v70, v70);
    } else {
        v76 = v_fsub32x4(*(uint128_t *)(v74 + 4608), v70);
        v75 = v_fmul32x4(v76, v76);
    }
    if (v72 >= 1) {
        v77 = v_shuffle32x4(v75, 0, 0, 1, 2, 7);
        v78 = v_fadd32x4(v_shuffle32x4(v77, v77, 0, 2, 4, 6), v_shuffle32x4(v77, v77, 1, 3, 5, 7));
        v79 = 0;
        do {
            v80 = *(ptr_u *)(v73 + (v79 << 3));
            if ((uint64_t)v80 != v74) {
                v81 = v_fsub32x4(*(uint128_t *)(v80 + 4608), v70);
                v82 = v_shuffle32x4(v_fmul32x4(v81, v81), 0, 0, 1, 2, 7);
                v83 = v_fadd32x4(v_shuffle32x4(v82, v82, 0, 2, 4, 6), v_shuffle32x4(v82, v82, 1, 3, 5, 7));
                if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v78, v78, 0, 2, 4, 6), v_shuffle32x4(v78, v78, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v83, v83, 0, 2, 4, 6), v_shuffle32x4(v83, v83, 1, 3, 5, 7)))) goto L_b19;
            }
            v79 = v79 + 1;
        } while ((uint32_t)v72 != v79);
    }
    *(float_u *)v57 = f32_max_x86(v51 - v7, 0.0f);
L_b19:
    v55 = v42;
    v56 = v32;
L_b20:
    if ((v15->f0x10_8 & 0x20) != 0) {
        *(uint32_u *)v57 = 0;
    }
    v84 = sub_145105480(a4);
    v85 = (struct s_1418f0500_35 *)sub_1418f0d90(v15->f0x94_32, v15->f0x98_64, *(uint64_u *)v84);
    if (v85 != NULL && (v85->f0x119a_8 & 2) != 0) {
        *(uint32_u *)v57 = 0;
    }
    v86 = v7 + *(float_u *)v57;
    v87 = v24 > v7;
    v88 = v86 >= v24;
    v89 = v51 > v86;
    if ((~v55 & (v51 > v7) & (v86 >= v51)) != 0 || (~v56 & v87 & v88 & v89) != 0) {
        *(uint32_u *)v57 = 0;
    }
    if (a2->f0x180c_32 != 8) {
        return;
    }
    v90 = a4->f0x0_64;
    v91 = a4->f0x8_64;
    v92 = a4->f0x28_64;
    v93 = (struct s_1452f6e20_2 *)a4->f0x20_64;
    *(uint128_t *)local_e8 = 0;
    *(uint32_u *)&local_e8[16] = 0;
    *(uint128_u *)&local_e8[24] = 0;
    *(uint64_u *)&local_e8[40] = 0;
    sub_1452f6e20(local_e8, v90, v93, v92, v91);
    if (!(10.0f > *(float_u *)sub_144fb42c0(&g_149e49798, local_e8))) {
        v94 = (struct s_1418f0500_32 *)a4->f0x18_64;
        if (v94 == NULL || v94->f0x30_8 != 2) {
            v95 = 0.01f;
        } else if ((uint8_t)sub_14506c670(v94->f0x20_64, v94->f0x9c_32) != 0) {
            v95 = 0.0025f;
        } else {
            v95 = 0.01f;
        }
        v96 = *(uint64_u *)&g_14ab4e7c0;
        v57 = (void *)a5;
        v97 = (uint64_t)(uint32_t)v96 * 0x5cdcfaa7 + (v96 >> 32);
        *(uint64_u *)&g_14ab4e7c0 = v97;
        if (!(v95 > (float)(int32_t)((uint32_t)v97 & 0x7fffff) * 1.1920929e-7f)) {
            v98 = 0.0f;
        } else {
            v98 = f32_max_x86(v51 - v7, 0.0f);
        }
    } else {
        v98 = f32_min_x86(f32_max_x86(v51 + (-1.0f - v7), 0.0f), *(float_u *)v57 * 0.01f);
    }
    *(float_u *)v57 = v98;
    return;
}
