#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145427a20.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/audio/audio_140017050.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/script/script_14021fda0.h"
#include "americas/src/sub_story/game/network/network_140372fb0.h"
#include "americas/src/sub_story/game/streaming/streaming_140462760.h"
#include "americas/src/sub_story/game/audio/audio_1404fe0a0.h"
#include "americas/src/sub_story/game/physics/physics_140835480.h"
#include "americas/src/sub_story/game/streaming/streaming_14093eb90.h"
#include "americas/src/sub_story/game/scene/scene_144da31b0.h"
#include "americas/src/sub_story/game/scene/scene_14501fbc0.h"
#include "americas/src/sub_story/game/script/script_1451730b0.h"
#include "americas/src/sub_story/game/task/ai_1451c47e0.h"
#include "americas/src/sub_story/game/peds/peds_14526a670.h"
#include "americas/src/sub_story/game/scene/scene_1454275b0.h"

void sub_145427a20(struct s_145427a20_0 *a1)
{
    uint64_t v1, v10;
    float v2, v47, v58, v60;
    int32_t v3;
    void *v4, *v5, *v8, *v12, *v39, *v41, *v49, *v50, *v51, *v52, *v55, *v56;
    struct s_145427a20_32 *v6;
    uint128_t v7, v14, v15, v16, v17, v18, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31,
        v32, v33, v34, v35, v36, v37, v38, v45, v48;
    struct s_145427a20_33 *v9;
    uint32_t v11, v19;
    struct s_145427a20_34 *v13;
    struct s_145427a20_35 *v40;
    struct s_145427a20_36 *v42;
    struct s_14093ff30_1 *v43;
    struct s_14093ff30_1 *v44;
    struct s_1451c5ee0_0 *v46;
    struct s_145427a20_37 *v53;
    int64_t v54;
    struct s_145427a20_38 *v57;
    struct s_145427a20_39 *v59;
    uint8_t v61;
    uint8_t local_158[52];
    uint8_t local_124[12];
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;

    *(uint64_u *)&local_124[4] = 0x100000000;
    v1 = 0;
    v2 = 0.0f;
    do {
        v3 = *(uint32_u *)(local_158 + v1 + 56);
        v4 = (void *)a1 + ((int64_t)v3 << 8);
        v5 = v4 + 120;
        if (sub_144da31b0(v5) == 0) goto continue_b2;
        v6 = *(ptr_u *)(v4 + 40);
        if (v6 == NULL) goto continue_b2;
        v7 = sub_14093f430(a1, (uint32_t)v3);
        if (!(as_f32((uint32_t)v7) > *(float_u *)(g_149d17234 + ((uint64_t)*(uint8_t *)&g_149d17240 << 2)))) {
            sub_140835630(v4);
        } else {
            if (v6->f0x244_f32 >= 10.0f) {
                if (as_f32((uint32_t)v7) > v6->f0x24c_f32) {
                    v6->f0x24c_32 = v7;
                }
            }
            v8 = (void *)sub_144da31b0(v5);
            if (v8 != NULL) {
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v8, 3))(v8, 0xea1ad36d)   != 0) goto L_b13;
            }
            sub_1409435f0(a1, (uint32_t)v3, v7, a1->f0x2aa_8, a1->f0x2ab_8);
        L_b13:
            if ((*(uint8_t *)(v4 + 92) & 8) != 0) {
                *(uint32_u *)local_124 = 0;
                if ((uint8_t)sub_1404fea20(sub_144da31b0(v5), 0x11abbe43, local_124) != 0) {
                    v2 = f32_max_x86(v2, *(float_u *)local_124);
                }
            }
            v9 = *(ptr_u *)(v4 + 64);
            v10 = ((int64_t)(1 - v3) << 8) + (uint64_t)a1;
            if (v9 == NULL) {
                v9 = *(ptr_u *)(v10 + 64);
                if (v9 == NULL) {
                    v11 = *(uint32_u *)&g_14ab73a8c;
                    v12 = *(ptr_u *)&g_14ab73aa0;
                    goto L_b17;
                }
            }
            v13 = (struct s_145427a20_34 *)sub_144da31b0(v5);
            v14 = *(uint128_t *)&v9->f0x40_32;
            v15 = *(uint128_t *)((void *)v9 + 80);
            v16 = *(uint128_t *)((void *)v9 + 96);
            v17 = v9->f0x68_32;
            v18 = v_shuffle32x4(v17, v17, 0, 0, 0, 0);
            v19 = *(uint32_u *)&g_14ab73a8c;
            v20 = v_shuffle32x4(v16, v_shuffle32x4(v14, v15, 0, 5, 2, 3), 4, 5, 2, 3);
            v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 2, 0, 5, 6), v_shuffle32x4(v20, v20, 1, 2, 4, 5));
            v22 = v_fadd32x4(v21, v_shuffle32x4(v20, v20, 0, 1, 6, 4));
            v23 = v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v_fsub32x4(v20, v21), v22, 0, 1, 2, 7));
            v24 = (uint32_t)v_fcmp_olt32x4(0, v22);
            v25 = rsqrtps(v23);
            v26 = v_shuffle32x4(v_shuffle32x4(v15, v16, 4, 5, 2, 3), v14, 2, 0, 5, 4);
            v27 = v_shuffle32x4(v_shuffle32x4(v14, v15, 4, 5, 2, 3), v16, 0, 5, 2, 3);
            v28 = v_shuffle32x4(v27, v27, 1, 2, 4, 4);
            v29 = v_fadd32x4(v26, v28);
            v30 = v_fsub32x4(v26, v28);
            v31 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v25, v25), v23), u128(0x3f0000003f000000, 0x3f0000003f000000)), v25, v25));
            v32 = v_shuffle32x4(v29, v30, 4, 1, 2, 3);
            v33 = v_shuffle32x4(v29, v30, 0, 5, 2, 3);
            v34 = (uint32_t)v31;
            v35 = v9->f0x40_32;
            v36 = v_shuffle32x4(v35, v35, 0, 0, 0, 0);
            v37 = v9->f0x54_32;
            v38 = v_shuffle32x4(v37, v37, 0, 0, 0, 0);
            v12 = *(ptr_u *)&g_14ab73aa0;
            v39 = (void *)(v13->f0xd4_16 * v19 + *(uint64_u *)(v12 + (uint64_t)v13->f0x7e_8 * 0x8ad0 + 0x8ac0));
            local_108 = v_select32x4(v_shuffle32x4(v24, v24, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v31, v31, 3, 3, 7, 7), v_shuffle32x4(v30, v23, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v36, v18) & v_fcmp_olt32x4(v38, v18), v_fmul32x4(v_shuffle32x4(v31, v31, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v29, v30, 1, 0, 6, 6), v23, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v36, v38), v_fmul32x4(v_shuffle32x4(v31, v31, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v33, v33, 1, 2), v23, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v34, v34, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v32, v32, 0, 2, 5, 4), v23, 4, 1, 2, 3)))));
            sub_14526a670(v39, &local_108);
            v11 = v19;
        L_b17:
            v40 = (struct s_145427a20_35 *)sub_144da31b0(v5);
            v41 = (void *)(v40->f0xd4_16 * v11 + *(uint64_u *)(v12 + (uint64_t)v40->f0x7e_8 * 0x8ad0 + 0x8ac0));
            local_118 = *(uint128_t *)v4;
            sub_145020110(v41, &local_118, 1);
            v42 = (struct s_145427a20_36 *)sub_144da31b0(v5);
            v43 = *(ptr_u *)(v10 + 48);
            v44 = *(ptr_u *)(v4 + 48);
            local_d8 = *(uint128_t *)v4;
            v45 = sub_14093ff30(&local_d8, v44, v43);
            sub_1451730b0(v42->f0xd4_16 * *(uint32_u *)&g_14ab73a8c + *(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)v42->f0x7e_8 * 0x8ad0 + 0x8ac0), v45);
            v46 = *(ptr_u *)(v4 + 32);
            if (v46 != NULL) {
                local_e8 = *(uint128_t *)v4;
                sub_1451c5ee0(v46, &local_e8);
            }
            if ((*(uint8_t *)(v10 + 92) & 1) == 0) {
                v47 = 0.0f;
            } else {
                local_f8 = *(uint128_t *)v4;
                v48 = sub_14093f920(&local_f8);
                v49 = (void *)sub_144da31b0(v5);
                if (v49 == NULL) {
                    v47 = as_f32((uint32_t)v48);
                } else {
                    VCALL(v49, 3)(v49, 0x644dcf02);
                    v47 = as_f32((uint32_t)v48);
                }
            }
            v50 = v4 + 220;
            v51 = v4 + 140;
            v52 = (void *)sub_144da31b0(v5);
            sub_14093fd50(v50, v52, v51);
            v53 = *(ptr_u *)(v10 + 40);
            if (v53 != NULL) {
                if (!(v47 > 0.0f)) {
                    if ((uint8_t)sub_1454275b0(*(uint64_u *)(v10 + 64)) != 0) {
                        v54 = 22;
                    } else {
                        v54 = v53->f0x8_8;
                    }
                    sub_1409438a0(v54);
                }
                v55 = (void *)sub_144da31b0(v5);
                if (v55 != NULL) {
                    v56 = *(ptr_u *)v55;
                    VTCALL(v56, 3)(v55, 0xdc68b735, v56);
                }
            }
        }
    continue_b2:
        v1 = v1 + 4;
    } while (v1 != 8);
    if (v2 > 0.0f) {
        if (a1->f0x2af_8 != 0) {
            return;
        }
        v57 = (struct s_145427a20_38 *)a1->f0x28_64;
        if (v57 != NULL) {
            v58 = v57->f0x58_f32;
            a1->f0xf0_f32 = f32_fma(v2, v57->f0x5c_f32 - v58, v58 + a1->f0xf0_f32);
        }
        sub_140941bf0(a1);
        v59 = (struct s_145427a20_39 *)a1->f0x128_64;
        if (v59 != NULL) {
            v60 = v59->f0x58_f32;
            a1->f0x1f0_f32 = f32_fma(v59->f0x5c_f32 - v60, v2, v60 + a1->f0x1f0_f32);
        }
        sub_140941bf0(a1);
        v61 = 1;
    } else {
        v61 = 0;
    }
    a1->f0x2af_8 = v61;
    return;
}
