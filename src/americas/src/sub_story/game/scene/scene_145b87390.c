#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145b87390.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/scene/scene_140315ab0.h"
#include "americas/src/sub_story/game/scene/scene_140a811e0.h"
#include "americas/src/sub_story/game/script/script_14196f770.h"
#include "americas/src/sub_story/game/audio/audio_143238810.h"
#include "americas/src/sub_story/game/network/network_1439885e0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/task/ai_144faa920.h"
#include "americas/src/sub_story/game/camera/camera_1453ab2d0.h"

void sub_145b87390(struct class_1465bf0d0 *a1, struct s_145b87390_1 *a2, struct s_145b87390_2 *a3)
{
    struct s_1453ab2d0_0 *v1, *v4, *v8;
    void *v2, *v3, *v5, *v6;
    struct s_1453ab2d0_0 *v7;
    struct s_1453ab2d0_0 *v9;
    struct s_1453ab2d0_0 *v10;
    struct s_1453ab2d0_0 *v11;
    struct s_1453ab2d0_0 *v12;
    struct s_1453ab2d0_0 *v13;
    struct s_145b87390_32 *v14;
    uint128_t v15, v18, v19, v20, v21, v22, v23, v26, v29, v30, v31, v32, v33, v34, v37, v40, v41, v42,
        v43, v44, v45, v48, v51, v52, v53, v54, v55, v56, v59, v62, v63, v64, v65, v66, v67;
    struct class_1466474c0 *v16, *v27, *v38, *v49, *v60;
    float v17, v28, v39, v50, v61;
    struct s_145b87390_37 *v24;
    struct s_145b87390_33 *v25;
    struct s_145b87390_38 *v35;
    struct s_145b87390_34 *v36;
    struct s_145b87390_39 *v46;
    struct s_145b87390_35 *v47;
    struct s_145b87390_40 *v57;
    struct s_145b87390_36 *v58;
    struct s_145b87390_41 *v68;
    uint8_t local_ac[84];

    v1 = (struct s_1453ab2d0_0 *)a1->f0x2f0_64;
    if (v1 == NULL) {
        return;
    }
    if ((int8_t)a2->f0x339_8 < 0 || (a2->f0x33a_8 & 1) != 0) {
        v2 = (void *)a3 + 0x65a8;
        v3 = (void *)a3 + 0x6598;
        sub_140004b40(v2);
        sub_1453ab2d0(v1, 0, v3);
        sub_144d9dab0(v2);
    } else {
        sub_145b87a60((void *)a3 + 0x64b0, v1);
    }
    v4 = (struct s_1453ab2d0_0 *)a1->f0x2f0_64;
    v5 = (void *)a3 + 0x65d8;
    v6 = (void *)a3 + 0x65c8;
    sub_140004b40(v5);
    sub_1453ab2d0(v4, 1, v6);
    sub_144d9dab0(v5);
    if (*(uint8_t *)(a1->f0x48_64 + 464) == 1 && a1->f0x2d4_32 >= 2) {
        v7 = (struct s_1453ab2d0_0 *)a1->f0x250_64;
        v8 = (struct s_1453ab2d0_0 *)a1->f0x2f0_64;
        if ((((void *)v8 != v7) & (v7 != NULL)) == 1) {
            sub_140004b40(v5);
            sub_1453ab2d0(v7, 1, v6);
            sub_144d9dab0(v5);
            v8 = (struct s_1453ab2d0_0 *)a1->f0x2f0_64;
        }
        v9 = (struct s_1453ab2d0_0 *)a1->f0x258_64;
        if ((((void *)v8 != v9) & (v9 != NULL)) == 1) {
            sub_140004b40(v5);
            sub_1453ab2d0(v9, 1, v6);
            sub_144d9dab0(v5);
            v8 = (struct s_1453ab2d0_0 *)a1->f0x2f0_64;
        }
        v10 = (struct s_1453ab2d0_0 *)a1->f0x260_64;
        if (v10 != NULL && (void *)v8 != v10) {
            sub_140004b40(v5);
            sub_1453ab2d0(v10, 1, v6);
            sub_144d9dab0(v5);
            v8 = (struct s_1453ab2d0_0 *)a1->f0x2f0_64;
        }
        v11 = (struct s_1453ab2d0_0 *)a1->f0x268_64;
        if (v11 != NULL && (void *)v8 != v11) {
            sub_140004b40(v5);
            sub_1453ab2d0(v11, 1, v6);
            sub_144d9dab0(v5);
            v8 = (struct s_1453ab2d0_0 *)a1->f0x2f0_64;
        }
        v12 = (struct s_1453ab2d0_0 *)a1->f0x270_64;
        if (v12 != NULL && (void *)v8 != v12) {
            sub_140004b40(v5);
            sub_1453ab2d0(v12, 1, v6);
            sub_144d9dab0(v5);
            v8 = (struct s_1453ab2d0_0 *)a1->f0x2f0_64;
        }
        v13 = (struct s_1453ab2d0_0 *)a1->f0x278_64;
        if (v13 != NULL && (void *)v8 != v13) {
            sub_140004b40(v5);
            sub_1453ab2d0(v13, 1, v6);
            sub_144d9dab0(v5);
        }
    }
    v14 = (struct s_145b87390_32 *)a2->f0x1c8_64;
    if (v14 != NULL) {
        v15 = *(uint128_t *)((void *)v14 + 112);
        v16 = (struct class_1466474c0 *)a1->f0x48_64;
        v17 = as_f32(v16->f0x1c8_32);
        v18 = *(uint128_t *)(((a3->f0x29c_8 & 2) == 0 ? (uint64_t)a3 + 32 : (uint64_t)a3 + 208) + 48);
        *(uint128_t *)&local_ac[68] = v_sub16x8(v15, v18);
        v19 = v_shuffle32x4(v_fsub32x4(v15, v18), *(uint128_u *)&local_ac[68], 0, 1, 2, 7);
        v20 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v19, v19, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v21 = v_fmuladd32x4(v_shuffle64x2(v20, v20, 1, 3), 0x4200000042000000, v19);
        v22 = v_shuffle32x4(v_fmul32x4(v21, v21), 0, 0, 1, 2, 7);
        v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
        v24 = (struct s_145b87390_37 *)sub_144fab120(v14->f0x9c_32);
        if (v24 != NULL) {
            if ((uint8_t)sub_1439885e0(v24->f0x8_64) != 0) {
                v17 = as_f32(v16->f0x1cc_32);
            }
        }
        if (v17 * v17 >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7)))) {
            sub_140a815e0(local_ac);
            sub_143238810(v14, local_ac);
        }
    }
    v25 = (struct s_145b87390_33 *)a2->f0x1e8_64;
    if (v25 != NULL) {
        v26 = *(uint128_t *)((void *)v25 + 112);
        v27 = (struct class_1466474c0 *)a1->f0x48_64;
        v28 = as_f32(v27->f0x1c8_32);
        v29 = *(uint128_t *)(((a3->f0x29c_8 & 2) == 0 ? (uint64_t)a3 + 32 : (uint64_t)a3 + 208) + 48);
        *(uint128_t *)&local_ac[52] = v_sub16x8(v26, v29);
        v30 = v_shuffle32x4(v_fsub32x4(v26, v29), *(uint128_u *)&local_ac[52], 0, 1, 2, 7);
        v31 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v30, v30, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v32 = v_fmuladd32x4(v_shuffle64x2(v31, v31, 1, 3), 0x4200000042000000, v30);
        v33 = v_shuffle32x4(v_fmul32x4(v32, v32), 0, 0, 1, 2, 7);
        v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
        v35 = (struct s_145b87390_38 *)sub_144fab120(v25->f0x9c_32);
        if (v35 != NULL) {
            if ((uint8_t)sub_1439885e0(v35->f0x8_64) != 0) {
                v28 = as_f32(v27->f0x1cc_32);
            }
        }
        if (v28 * v28 >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7)))) {
            sub_140a815e0(local_ac);
            sub_143238810(v25, local_ac);
        }
    }
    v36 = (struct s_145b87390_34 *)a2->f0x1f0_64;
    if (v36 != NULL) {
        v37 = *(uint128_t *)((void *)v36 + 112);
        v38 = (struct class_1466474c0 *)a1->f0x48_64;
        v39 = as_f32(v38->f0x1c8_32);
        v40 = *(uint128_t *)(((a3->f0x29c_8 & 2) == 0 ? (uint64_t)a3 + 32 : (uint64_t)a3 + 208) + 48);
        *(uint128_t *)&local_ac[36] = v_sub16x8(v37, v40);
        v41 = v_shuffle32x4(v_fsub32x4(v37, v40), *(uint128_u *)&local_ac[36], 0, 1, 2, 7);
        v42 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v41, v41, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v43 = v_fmuladd32x4(v_shuffle64x2(v42, v42, 1, 3), 0x4200000042000000, v41);
        v44 = v_shuffle32x4(v_fmul32x4(v43, v43), 0, 0, 1, 2, 7);
        v45 = v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7));
        v46 = (struct s_145b87390_39 *)sub_144fab120(v36->f0x9c_32);
        if (v46 != NULL) {
            if ((uint8_t)sub_1439885e0(v46->f0x8_64) != 0) {
                v39 = as_f32(v38->f0x1cc_32);
            }
        }
        if (v39 * v39 >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7)))) {
            sub_140a815e0(local_ac);
            sub_143238810(v36, local_ac);
        }
    }
    v47 = (struct s_145b87390_35 *)a2->f0x1f8_64;
    if (v47 != NULL) {
        v48 = *(uint128_t *)((void *)v47 + 112);
        v49 = (struct class_1466474c0 *)a1->f0x48_64;
        v50 = as_f32(v49->f0x1c8_32);
        v51 = *(uint128_t *)(((a3->f0x29c_8 & 2) == 0 ? (uint64_t)a3 + 32 : (uint64_t)a3 + 208) + 48);
        *(uint128_t *)&local_ac[20] = v_sub16x8(v48, v51);
        v52 = v_shuffle32x4(v_fsub32x4(v48, v51), *(uint128_u *)&local_ac[20], 0, 1, 2, 7);
        v53 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v52, v52, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v54 = v_fmuladd32x4(v_shuffle64x2(v53, v53, 1, 3), 0x4200000042000000, v52);
        v55 = v_shuffle32x4(v_fmul32x4(v54, v54), 0, 0, 1, 2, 7);
        v56 = v_fadd32x4(v_shuffle32x4(v55, v55, 0, 2, 4, 6), v_shuffle32x4(v55, v55, 1, 3, 5, 7));
        v57 = (struct s_145b87390_40 *)sub_144fab120(v47->f0x9c_32);
        if (v57 != NULL) {
            if ((uint8_t)sub_1439885e0(v57->f0x8_64) != 0) {
                v50 = as_f32(v49->f0x1cc_32);
            }
        }
        if (v50 * v50 >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v56, v56, 0, 2, 4, 6), v_shuffle32x4(v56, v56, 1, 3, 5, 7)))) {
            sub_140a815e0(local_ac);
            sub_143238810(v47, local_ac);
        }
    }
    v58 = (struct s_145b87390_36 *)a2->f0x200_64;
    if (v58 == NULL) {
        return;
    }
    v59 = *(uint128_t *)((void *)v58 + 112);
    v60 = (struct class_1466474c0 *)a1->f0x48_64;
    v61 = as_f32(v60->f0x1c8_32);
    v62 = *(uint128_t *)(((a3->f0x29c_8 & 2) == 0 ? (uint64_t)a3 + 32 : (uint64_t)a3 + 208) + 48);
    *(uint128_t *)&local_ac[4] = v_sub16x8(v59, v62);
    v63 = v_shuffle32x4(v_fsub32x4(v59, v62), *(uint128_u *)&local_ac[4], 0, 1, 2, 7);
    v64 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v63, v63, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v65 = v_fmuladd32x4(v_shuffle64x2(v64, v64, 1, 3), 0x4200000042000000, v63);
    v66 = v_shuffle32x4(v_fmul32x4(v65, v65), 0, 0, 1, 2, 7);
    v67 = v_fadd32x4(v_shuffle32x4(v66, v66, 0, 2, 4, 6), v_shuffle32x4(v66, v66, 1, 3, 5, 7));
    v68 = (struct s_145b87390_41 *)sub_144fab120(v58->f0x9c_32);
    if (v68 != NULL) {
        if ((uint8_t)sub_1439885e0(v68->f0x8_64) != 0) {
            v61 = as_f32(v60->f0x1cc_32);
        }
    }
    if (v61 * v61 >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v67, v67, 0, 2, 4, 6), v_shuffle32x4(v67, v67, 1, 3, 5, 7)))) {
        sub_140a815e0(local_ac);
        sub_143238810(v58, local_ac);
    }
    return;
}

void sub_145b87a60(void *a1, struct s_1453ab2d0_0 *a2)
{
    void *v1, *v2, *v3, *v4;

    v1 = a1 + 200;
    v2 = a1 + 184;
    sub_140004b40(v1);
    sub_1453ab2d0(a2, 0, v2);
    sub_144d9dab0(v1);
    v3 = a1 + 232;
    v4 = a1 + 248;
    sub_140004b40(v4);
    sub_1453ab2d0(a2, 0, v3);
    sub_144d9dab0(v4); return;
}
