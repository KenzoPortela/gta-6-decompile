#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1401994f0.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/camera/camera_1400bffd0.h"
#include "americas/src/sub_story/game/task/ai_144e9e800.h"
#include "americas/src/sub_story/game/task/ai_145052960.h"

void sub_1401994f0(void *a1, void *a2, struct s_1401994f0_2 *a3, void *a4)
{
    struct s_1401994f0_32 *v1;
    uint128_t v2, v4, v5, v6, v7, v8, v11, v12, v13, v14, v19, v20, v21, v22, v23, v28, v37, v38, v39,
        v40, v41, v42, v43, v44, v45, v46, v47, v48, v57, v58, v59, v61, v62, v63, v64, v68;
    uint32_t v3, v69, v70, v72;
    float v9, v10, v15, v26, v49, v54, v60, v66;
    int32_t v16, v53, v73, v75, v76, v86, v87, v90;
    uint64_t v17, v18, v29, v33, v35, v55, v56, v78;
    void *v24, *v27, *v32, *v74, *v77, *v79, *v82, *v83, *v85, *v88, *v89, *v91;
    uint16_t v25, v31, v34;
    struct s_1401994f0_35 *v30;
    struct s_1401994f0_36 *v36;
    struct s_1401994f0_37 *v50;
    struct s_1401994f0_38 *v51;
    struct s_1401994f0_39 *v52;
    struct s_1401994f0_40 *v65;
    struct s_1401994f0_42 *v67;
    uint8_t v71;
    int64_t v80, v81;
    v256_t v84;
    uint8_t local_e9[33];
    uint128_t local_c8;

    v1 = *(ptr_u *)a4;
    v2 = *(uint128_t *)a3;
    v3 = v1->f0x1d4_32;
    v4 = v_fsub32x4(*(uint128_t *)((void *)v1 + 224), v2);
    v5 = v_fmul32x4(v4, v4);
    v6 = v_shuffle32x4(v5, 0, 0, 1, 2, 7);
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    if ((v3 >> 16) & 1) {
        v9 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7)));
    } else {
        v9 = as_f32((uint32_t)v8);
    }
    v10 = v1->f0xf0_f32;
    if (v9 > v10 * v10) {
        return;
    }
    v11 = a3->f0x0_32;
    v12 = a3->f0x4_32;
    v13 = a3->f0x8_32;
    v14 = v_fmuladd32x4(v_shuffle32x4(v13, v13, 0, 0, 0, 0), *(uint128_u *)((void *)v1 + 288), v_fmuladd32x4(v_shuffle32x4(v12, v12, 0, 0, 0, 0), *(uint128_u *)((void *)v1 + 272), v_fmuladd32x4(*(uint128_t *)((void *)v1 + 256), v_shuffle32x4(v11, v11, 0, 0, 0, 0), *(uint128_u *)((void *)v1 + 304))));
    v15 = v1->f0x1f0_f32;
    if (v15 > 0.0f && (v_fcmp_uge32x4(v_shuffle32x4((uint128_t)as_u32(v15), (uint128_t)as_u32(v15), 0, 0, 0, 0), v_shuffle32x4(v4, v4, 2, 2, 6, 6) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        return;
    }
    v16 = v1->f0x1d0_32;
    if (v16 >= 1) {
        v17 = (int64_t)v16 << 4;
        v18 = 0;
        do {
            v19 = *(uint128_t *)((void *)v1 + v18 + 400);
            v20 = v_fsub32x4(v19, v14);
            v21 = v_fmul32x4(v19, v19);
            v22 = v_shuffle32x4(v_fmul32x4(v20, v20), 0, 0, 1, 2, 7);
            v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
            if ((v_fcmp_ugt32x4(v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7)), v_shuffle32x4(v21, v21, 3, 3, 7, 7)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                return;
            }
            v18 = v18 + 16;
        } while (v17 != v18);
    }
    *(ptr_u *)&local_e9[1] = a4;
    *(ptr_u *)&local_e9[9] = a1;
    *(ptr_u *)&local_e9[17] = a2;
    if (((uint8_t)v3 & 1) != 0) {
        v24 = *(ptr_u *)(*(uint64_u *)&local_e9[1] + 8);
        v25 = *(uint16_u *)((uint64_t)v24 + 0x1ca070);
        if (v25 != 0) {
            v26 = v1->f0x1e8_f32;
            v27 = *(ptr_u *)((uint64_t)v24 + 0x1ca068);
            *(uint64_u *)&local_e9[25] = *(uint64_u *)(*(uint64_u *)&g_14924f9a0 + 32);
            v28 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v26), (uint128_t)as_u32(v26), u128(0x3e8000003e800000, 0x3e8000003e800000));
            v29 = 0;
            do {
                v30 = *(ptr_u *)(v27 + (v29 << 3));
                if (((v3 >> 17) & 1 && (v30->f0x682_8 & 2) != 0) || ((v3 >> 18) & 1 && (v30->f0x683_8 & 0x40) == 0)) goto continue_b28;
                if (v1->f0xf4_32 != -1) {
                    v31 = v1->f0x188_16;
                    if (v31 == 0) goto continue_b28;
                    v32 = (void *)v1->f0x180_64;
                    v33 = (uint32_t)v31 << 1;
                    v34 = (((uint32_t)(uint64_t)v30 - *(uint32_u *)&local_e9[25]) >> 5) * 0x521d;
                    v35 = 0;
                    while (*(uint16_u *)(v32 + v35) != v34) {
                        v35 = v35 + 2;
                        if (v33 == v35) goto continue_b28;
                    }
                }
                v36 = (struct s_1401994f0_36 *)sub_1450539b0(v24, v30);
                v37 = v_shuffle32x4(v_fmul32x4(v14, *(uint128_u *)((void *)v30 + 352)), 0, 0, 1, 2, 7);
                v38 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
                if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7))) + v30->f0x16c_f32 + v36->f0x0_f32 > as_f32((uint32_t)v28)) && (v39 = v_shuffle32x4(v_fmul32x4(v14, *(uint128_u *)((void *)v30 + 368)), 0, 0, 1, 2, 7), v40 = v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7)), !(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7))) + v30->f0x17c_f32 + v36->f0x4_f32 > as_f32((uint32_t)v28))) && (v41 = v_shuffle32x4(v_fmul32x4(v14, *(uint128_u *)((void *)v30 + 384)), 0, 0, 1, 2, 7), v42 = v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7)), !(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7))) + v30->f0x18c_f32 + v36->f0x8_f32 > as_f32((uint32_t)v28))) && (v43 = v_shuffle32x4(v_fmul32x4(v14, *(uint128_u *)((void *)v30 + 400)), 0, 0, 1, 2, 7), v44 = v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7)), !(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7))) + v30->f0x19c_f32 + v36->f0xc_f32 > as_f32((uint32_t)v28))) && (v45 = v_shuffle32x4(v_fmul32x4(v14, *(uint128_u *)((void *)v30 + 416)), 0, 0, 1, 2, 7), v46 = v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7)), !(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7))) + v30->f0x1ac_f32 + v36->f0x10_f32 > as_f32((uint32_t)v28))) && (v47 = v_shuffle32x4(v_fmul32x4(v14, *(uint128_u *)((void *)v30 + 432)), 0, 0, 1, 2, 7), v48 = v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7)), !(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7))) + v30->f0x1bc_f32 + v36->f0x14_f32 > as_f32((uint32_t)v28)))) {
                    return;
                }
            continue_b28:
                v29 = v29 + 1;
            } while (v29 != v25);
        }
    }
    v49 = v1->f0x1e0_f32;
    v50 = *(ptr_u *)&local_e9[17];
    v51 = *(ptr_u *)&local_e9[9];
    v52 = *(ptr_u *)&local_e9[1];
    if (v49 > 0.0f) {
        v53 = v1->f0x204_32;
        if (v53 >= 1) {
            v54 = v49 * v49;
            v55 = (int64_t)v53 << 6;
            v56 = 0;
            do {
                v57 = v_fsub32x4(*(uint128_t *)((void *)v1 + v56 + 544), v2);
                v58 = v_shuffle32x4(v_fmul32x4(v57, v57), 0, 0, 1, 2, 7);
                v59 = v_fadd32x4(v_shuffle32x4(v58, v58, 0, 2, 4, 6), v_shuffle32x4(v58, v58, 1, 3, 5, 7));
                if (v54 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v59, v59, 0, 2, 4, 6), v_shuffle32x4(v59, v59, 1, 3, 5, 7)))) {
                    return;
                }
                v56 = v56 + 64;
            } while (v55 != v56);
        }
    }
    v60 = as_f32((uint32_t)v_shuffle64x2(v4, v4, 1, 2));
    if (!(0.0f > v60)) {
        v61 = v1->f0x1dc_32;
    } else {
        v61 = v1->f0x1d8_32;
    }
    if (f32_lessgreater(as_f32((uint32_t)v61), 1.0f) || f32_unordered(as_f32((uint32_t)v61), 1.0f)) {
        v62 = v_shuffle32x4(v4, insert128(v61, as_u32(as_f32((uint32_t)v61) * v60), 0, 32), 0, 1, 4, 3);
        v63 = v_shuffle32x4(v_fmul32x4(v62, v62), 0, 0, 1, 2, 7);
        v64 = v_fadd32x4(v_shuffle32x4(v63, v63, 0, 2, 4, 6), v_shuffle32x4(v63, v63, 1, 3, 5, 7));
        v8 = v_fadd32x4(v_shuffle32x4(v64, v64, 0, 2, 4, 6), v_shuffle32x4(v64, v64, 1, 3, 5, 7));
    }
    v65 = (struct s_1401994f0_40 *)sub_144e9fbf0(v52->f0x8_64, v50, 0);
    if (v65 != NULL) {
        v66 = v1->f0x1ec_f32;
        if (v66 > 0.0f && v65->f0xc_32 == *(uint32_u *)(v52->f0x8_64 + 0x1ca060)) {
            *(uint8_t *)local_e9 = 0;
            local_c8 = *(uint128_t *)a3;
            if ((uint32_t)sub_1450542b0(v51, v50, &local_c8, v66, local_e9) != -1 || ((v1->f0x1d6_8 & 0x40) != 0 && *(uint8_t *)local_e9 != 1)) {
                return;
            }
        }
    }
    v67 = (struct s_1401994f0_42 *)v51->f0x98_64;
    v68 = *(uint128_t *)a3;
    v69 = v50->f0x0_32;
    v70 = *(uint32_u *)(v51->f0xe0_64 + 24);
    v71 = v50->f0x24_8;
    v72 = (uint32_t)(((uint64_t)v50 - *(uint64_u *)(v67->f0x10_64 + ((uint32_t)v71 << 4))) >> 2) * 0xba2e8ba3 + *(uint32_u *)(v67->f0x18_64 + ((uint64_t)v71 << 2));
    v73 = v1->f0x204_32;
    if (v73 == 0) {
        v1->f0x200_32 = v1->f0xd0_32;
        v74 = (void *)v1 + 544;
        *(uint128_t *)v74 = v_shuffle32x4(v68, *(uint128_u *)v74, 0, 1, 2, 7);
        v1->f0x22c_32 = v8;
        sub_145053a00((void *)v1 + 576, v50);
        v1->f0x210_32 = v69;
        v1->f0x214_32 = v72;
        v1->f0x218_32 = v70;
        *(uint128_t *)((void *)v1 + 560) = *(uint128_t *)sub_144ea0c70(v50->f0x24_32);
        v1->f0x204_32 = v1->f0x204_32 + 1;
    } else {
        v75 = v1->f0x1f8_32;
        if (v73 == v75) {
            if (as_f32((uint32_t)v8) >= *(float_u *)((void *)v1 + ((int64_t)v73 << 6) + 492)) {
                return;
            }
        }
        if (v73 < 1) {
            v76 = 0;
        } else {
            v77 = (void *)v1 + 528;
            v78 = 0;
            do {
                v79 = v77 + 28;
                if (!(*(float_u *)v79 > as_f32((uint32_t)v8))) goto continue_140199a58;
                v80 = (int64_t)v75 - 1;
                if ((int32_t)(v73 < (int32_t)v80 ? (uint32_t)v73 : (uint32_t)v80) > (int32_t)v78) {
                    v81 = (int64_t)(uint64_t)(uint32_t)v73 < v80 ? (uint64_t)(uint32_t)v73 : (uint64_t)v80;
                    v82 = (void *)v1 + (v81 << 6) + 528;
                    do {
                        v83 = v82 - 64;
                        v84 = *(v256_u *)v83;
                        v81 = v81 - 1;
                        *(v256_u *)(v82 + 32) = *(v256_u *)(v82 - 32);
                        *(v256_u *)v82 = v84;
                        v82 = v83;
                    } while (v81 > (int32_t)v78);
                }
                v85 = v77 + 16;
                *(uint128_t *)v85 = v_shuffle32x4(v68, *(uint128_u *)v85, 0, 1, 2, 7);
                *(uint32_u *)v79 = v8;
                sub_145053a00(v77 + 48, v50);
                *(uint32_u *)v77 = v69;
                *(uint32_u *)(v77 + 4) = v72;
                *(uint32_u *)(v77 + 8) = v70;
                *(uint128_t *)(v77 + 32) = *(uint128_t *)sub_144ea0c70(v50->f0x24_32);
                v86 = v1->f0x1f8_32;
                v87 = v1->f0x204_32 + 1;
                v1->f0x204_32 = v87 >= v86 ? v86 : v87;
                return;
            continue_140199a58:
                v78 = v78 + 1;
                v77 = v77 + 64;
            } while ((uint32_t)v73 != v78);
            v76 = v73;
        }
        if (v76 < v75) {
            v88 = (void *)v1 + ((int64_t)v73 << 6);
            v89 = v88 + 544;
            *(uint128_t *)v89 = v_shuffle32x4(v68, *(uint128_u *)v89, 0, 1, 2, 7);
            *(uint32_u *)(v88 + 556) = v8;
            sub_145053a00(v88 + 576, v50);
            v90 = v1->f0x204_32;
            v91 = (void *)v1 + ((int64_t)v90 << 6);
            *(uint32_u *)(v91 + 528) = v69;
            *(uint32_u *)(v91 + 532) = v72;
            *(uint32_u *)(v91 + 536) = v70;
            *(uint128_t *)(v91 + 560) = *(uint128_t *)sub_144ea0c70(v50->f0x24_32);
            v1->f0x204_32 = v90 + 1;
        }
    }
    return;
}
