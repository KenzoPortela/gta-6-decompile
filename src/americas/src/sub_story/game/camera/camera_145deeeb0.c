#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_145deeeb0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/control/control_14006e840.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/audio/audio_14076ff70.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a8d6a0.h"
#include "americas/src/sub_story/game/renderer/renderer_140b69900.h"
#include "americas/src/sub_story/game/peds/peds_140b9b700.h"
#include "americas/src/sub_story/game/camera/camera_141c80690.h"
#include "americas/src/sub_story/game/stats/stats_141cb41e0.h"
#include "americas/src/sub_story/game/audio/audio_143236840.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/audio/audio_144ea4d00.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/script/script_14520b510.h"

void sub_145deeeb0(struct class_1465af7b0 *a1)
{
    uint64_t v1, v14, v19, v23;
    struct s_145deeeb0_32 *v2, *v13, *v46, *v49, *v54, *v57, *v59;
    struct s_145deeeb0_33 *v3, *v21;
    uint32_t v4, v5, v7, v11, v45, v51, v56, v61;
    uint128_t v6, v8, v10, v12, v15, v17, v18, v24, v25, v26, v27, v28, v29, v30, v31, v32, v34, v35,
        v36, v37, v38, v39, v40, v41, v44, v47, v53, v58, v62;
    struct s_145deeeb0_34 *v9, *v16, *v22;
    struct s_145deeeb0_35 *v20;
    void *v33, *v50, *v55, *v60;
    uint8_t v42, v48;
    struct s_140b6a2b0_0 *v43;
    bool v52;
    uint8_t local_d8[16];
    uint8_t local_c8[16];
    uint8_t local_b8[64];
    uint128_t local_78;
    uint128_t local_68;

    v1 = sub_141cb41e0(a1);
    v2 = (struct s_145deeeb0_32 *)a1->f0x2d0_64;
    if ((uint8_t)v1 != 0 || v2->f0x6c_8 == 1) {
        v3 = (struct s_145deeeb0_33 *)a1->f0x258_64;
        v4 = *(uint32_u *)(v2->f0x38_64 + ((uint64_t)a1->f0x3b8_32 << 6) + 16);
        v5 = v4 != 0 ? v4 : 0x6686685c;
        local_68 = *(uint128_t *)((void *)v3 + 112);
        sub_144dc3790(&local_68, local_d8);
        if (v3->f0x30_8 == 3) {
            sub_140a8d6a0(*(uint64_u *)(sub_144fa1050(v3->f0x9c_32) + 8), v5, local_b8);
            v6 = *(uint128_t *)&local_b8[48];
            *(uint128_t *)local_d8 = v6;
        } else if (((uint8_t (*)(FD_ANYARGS))VCALL(v3, 81))(v3, local_d8)   != 0) {
            sub_14006e840(VCALL(v3, 21)(v3), local_b8, v5);
            if (*(uint8_t *)local_b8 != 0) {
                v7 = *(uint32_u *)&local_b8[4];
                if (v7 != -1) {
                    VCALL(v3, 29)(v3, v7, local_b8);
                    v8 = *(uint128_t *)&local_b8[48];
                    *(uint128_t *)local_d8 = v8;
                }
            }
        }
        if (a1->f0x3c0_8 == 1) {
            *(float_u *)&local_d8[8] = *(float_u *)&local_d8[8] - *(float_u *)(a1->f0x2d0_64 + 128);
        }
        v9 = (struct s_145deeeb0_34 *)a1->f0x268_64;
        local_78 = *(uint128_t *)((void *)v9 + 112);
        sub_144dc3790(&local_78, local_c8);
        if (v9->f0x30_8 == 3) {
            sub_140a8d6a0(*(uint64_u *)(sub_144fa1050(v9->f0x9c_32) + 8), v5, local_b8);
            v10 = *(uint128_t *)&local_b8[48];
            *(uint128_t *)local_c8 = v10;
        } else if (((uint8_t (*)(FD_ANYARGS))VCALL(v9, 81))(v9, local_c8)   != 0) {
            sub_14006e840(VCALL(v9, 21)(v9), local_b8, v5);
            if (*(uint8_t *)local_b8 != 0) {
                v11 = *(uint32_u *)&local_b8[4];
                if (v11 != -1) {
                    VCALL(v9, 29)(v9, v11, local_b8);
                    v12 = *(uint128_t *)&local_b8[48];
                    *(uint128_t *)local_c8 = v12;
                }
            }
        }
        v13 = (struct s_145deeeb0_32 *)a1->f0x2d0_64;
        if (a1->f0x3c1_8 == 1) {
            *(float_u *)&local_c8[8] = *(float_u *)&local_c8[8] - v13->f0x80_f32;
        }
        v14 = v13->f0x38_64 + ((uint64_t)a1->f0x3b8_32 << 6);
        v15 = *(uint128_t *)(v14 + 32);
        if (*(uint8_t *)(v14 + 48) == 1) {
            v16 = (struct s_145deeeb0_34 *)a1->f0x268_64;
            v17 = (uint32_t)v15;
            v15 = v_fmuladd32x4(v_shuffle32x4(v15, v15, 2, 2, 6, 6), *(uint128_u *)((void *)v16 + 96), v_fmuladd32x4(v_shuffle32x4(v15, v15, 1, 1, 5, 5), *(uint128_u *)((void *)v16 + 80), v_fmul32x4(v_shuffle32x4(v17, v17, 0, 0, 0, 0), *(uint128_u *)((void *)v16 + 64))));
        }
        v18 = v_fadd32x4(v15, *(uint128_u *)local_c8);
        if ((uint8_t)sub_141cb41e0(a1) == 0) {
            v19 = a1->f0x3a0_64;
        } else {
            v20 = (struct s_145deeeb0_35 *)sub_144ea4d00();
            v21 = (struct s_145deeeb0_33 *)a1->f0x258_64;
            if ((uint64_t)v21 == sub_14520d610()) {
                v19 = v20->f0xe8_64;
            } else {
                v19 = sub_140b9b700(v21);
            }
            a1->f0x3a0_64 = v19;
            v22 = (struct s_145deeeb0_34 *)a1->f0x268_64;
            if ((uint64_t)v22 == sub_14520d610()) {
                v23 = v20->f0xe8_64;
            } else {
                v23 = sub_140b9b700(v22);
            }
            a1->f0x3a8_64 = v23;
        }
        if (v19 != 0) {
            v24 = *(uint128_t *)(v19 + 112);
            v25 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v24, v24, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v26 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v25, v25, 1, 3)), 0x4200000042000000, v_fneg32x4(v24)), *(uint128_u *)local_d8);
            v27 = v_shuffle32x4(v_fmul32x4(v26, *(uint128_u *)(v19 + 64)), 0, 0, 1, 2, 7);
            v28 = v_shuffle32x4(v_fmul32x4(v26, *(uint128_u *)(v19 + 80)), 0, 0, 1, 2, 7);
            v29 = v_shuffle32x4(v_fmul32x4(v26, *(uint128_u *)(v19 + 96)), 0, 0, 1, 2, 7);
            v30 = v_fadd32x4(v_shuffle32x4(v29, v28, 0, 2, 4, 6), v_shuffle32x4(v29, v28, 1, 3, 5, 7));
            v31 = v_fadd32x4(v_shuffle32x4(v27, v28, 0, 2, 4, 6), v_shuffle32x4(v27, v28, 1, 3, 5, 7));
            v32 = v_fadd32x4(v_shuffle32x4(v31, v30, 0, 2, 4, 6), v_shuffle32x4(v31, v30, 1, 3, 5, 7));
        } else {
            v32 = *(uint128_t *)local_d8;
        }
        v33 = (void *)a1->f0x3a8_64;
        if (v33 != NULL) {
            v34 = *(uint128_t *)(v33 + 112);
            v35 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v34, v34, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v36 = v_fadd32x4(v18, v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v35, v35, 1, 3)), 0x4200000042000000, v_fneg32x4(v34)));
            v37 = v_shuffle32x4(v_fmul32x4(v36, *(uint128_u *)(v33 + 64)), 0, 0, 1, 2, 7);
            v38 = v_shuffle32x4(v_fmul32x4(v36, *(uint128_u *)(v33 + 80)), 0, 0, 1, 2, 7);
            v39 = v_shuffle32x4(v_fmul32x4(v36, *(uint128_u *)(v33 + 96)), 0, 0, 1, 2, 7);
            v40 = v_fadd32x4(v_shuffle32x4(v39, v38, 0, 2, 4, 6), v_shuffle32x4(v39, v38, 1, 3, 5, 7));
            v41 = v_fadd32x4(v_shuffle32x4(v37, v38, 0, 2, 4, 6), v_shuffle32x4(v37, v38, 1, 3, 5, 7));
            v18 = v_fadd32x4(v_shuffle32x4(v41, v40, 0, 2, 4, 6), v_shuffle32x4(v41, v40, 1, 3, 5, 7));
        }
        if ((uint8_t)sub_141cb41e0(a1) == 0) {
            v42 = a1->f0xc4_16;
            if ((v42 & 4) != 0) {
                v43 = (void *)a1 + 728;
                v44 = v13->f0x74_32;
            } else {
                v45 = v13->f0x74_32;
                v43 = (void *)a1 + 728;
                if ((v42 & 8) == 0) {
                    sub_140b6a2b0(v43, v32, v13->f0x70_32, v45, 0);
                    v46 = (struct s_145deeeb0_32 *)a1->f0x2d0_64;
                    v47 = v46->f0x70_32;
                    v48 = 0;
                    goto L_b22;
                }
                v44 = v45;
            }
        } else {
            v43 = (void *)a1 + 728;
            v44 = v13->f0x74_32;
        }
        sub_140b6a2b0(v43, v32, 0.0f, v44, 0);
        v46 = (struct s_145deeeb0_32 *)a1->f0x2d0_64;
        v47 = 0;
        v48 = 1;
    L_b22:
        sub_140b6a2b0((void *)a1 + 756, v_shuffle32x4(v32, v32, 1, 1, 3, 3), v47, v46->f0x74_32, 0);
        v49 = (struct s_145deeeb0_32 *)a1->f0x2d0_64;
        v50 = (void *)a1 + 784;
        v51 = v49->f0x74_32;
        v52 = v48 == 0;
        if (v52) {
            v53 = v49->f0x70_32;
        } else {
            v53 = 0;
        }
        sub_140b6a2b0(v50, v_shuffle64x2(v32, v32, 1, 2), v53, v51, 0);
        v54 = (struct s_145deeeb0_32 *)a1->f0x2d0_64;
        v55 = (void *)a1 + 812;
        v56 = v54->f0x74_32;
        if (v52) {
            sub_140b6a2b0(v55, v18, v54->f0x70_32, v56, 0);
            v57 = (struct s_145deeeb0_32 *)a1->f0x2d0_64;
            v58 = v57->f0x70_32;
        } else {
            sub_140b6a2b0(v55, v18, 0.0f, v56, 0);
            v57 = (struct s_145deeeb0_32 *)a1->f0x2d0_64;
            v58 = 0;
        }
        sub_140b6a2b0((void *)a1 + 840, v_shuffle32x4(v18, v18, 1, 1, 3, 3), v58, v57->f0x74_32, 0);
        v59 = (struct s_145deeeb0_32 *)a1->f0x2d0_64;
        v60 = (void *)a1 + 868;
        v61 = v59->f0x74_32;
        if (v52) {
            v62 = v59->f0x70_32;
        } else {
            v62 = 0;
        }
        sub_140b6a2b0(v60, v_shuffle64x2(v18, v18, 1, 2), v62, v61, 0);
    }
    return;
}
