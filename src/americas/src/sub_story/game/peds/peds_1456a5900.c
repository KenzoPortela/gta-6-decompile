#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1456a5900.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/camera/camera_14001bfc0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/audio/audio_140076200.h"
#include "americas/src/sub_story/game/script/script_1400c7b40.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/system/system_1400ea130.h"
#include "americas/src/sub_story/game/audio/audio_1401a1510.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/renderer/renderer_1451ce040.h"
#include "americas/src/sub_story/game/peds/peds_14540ca30.h"
#include "americas/src/sub_story/game/physics/physics_1455be7d0.h"

void sub_1456a5900(struct class_146401e50 *a1, struct s_1456a5900_1 *a2, struct s_1456a5900_2 *a3, struct s_1456a5900_3 *a4, uint64_t a5, uint32_t a6)
{
    struct s_1456a5900_32 *v1;
    uint32_t v2, v28, v58, v71, v75;
    struct s_1456a5900_33 *v3, *v109;
    uint128_t v4, v5, v6, v7, v8, v9, v11, v19, v20, v22, v23, v33, v34, v35, v37, v38, v39, v40, v41,
        v44, v45, v47, v48, v49, v50, v52, v53, v64, v65, v67, v68, v72, v76, v79, v81, v82, v83, v85,
        v86, v87, v88, v91, v92, v93, v94, v95, v96, v97, v98, v99, v100, v101, v102, v103, v104, v105,
        v108, v110, v111, v112, v113, v114, v115, v116, v117, v118, v120, v121;
    struct s_1456a5900_34 *v10;
    uint8_t v12, v13, v15, v107;
    uint64_t v14, v21, v25, v26, v27, v29, v31, v32, v42, v55, v56, v57, v59, v60, v62, v73, v77, v78,
        v80, v90;
    float v16, v17, v18, v36, v43, v46, v51, v63, v66, v106, v119;
    struct class_1466228f0 *v24;
    struct s_1455be7d0_2 *v30;
    struct class_1466228f0 *v54;
    struct s_1455be7d0_2 *v61;
    bool v69;
    struct s_1456a5900_36 *v70;
    struct s_1456a5900_35 *v74, *v89;
    struct class_1462e6510 *v84;
    uint8_t local_238[40];
    uint8_t local_20c[276];
    uint8_t local_f8[64];

    v1 = (struct s_1456a5900_32 *)a5;
    v2 = a6;
    *(uint64_u *)((void *)a3 + 256) = 0;
    *(uint64_u *)((void *)a3 + 264) = 0x3f800000;
    v3 = (struct s_1456a5900_33 *)v1->f0x8_64;
    v4 = *(uint128_t *)((void *)v3 + 16);
    v5 = *(uint128_t *)((void *)v3 + 96);
    v6 = v3->f0x18_32;
    v7 = v_shuffle32x4(v6, v6, 0, 0, 0, 0);
    v8 = v3->f0x68_32;
    v9 = v_shuffle32x4(v8, v8, 0, 0, 0, 0);
    v10 = (struct s_1456a5900_34 *)sub_144fa1050(*(uint32_u *)(a1->f0x2f8_64 + 156));
    if (v10 == NULL) {
        v11 = 0;
        v12 = v2 == 0;
    } else {
        ((void (*)(FD_ANYARGS))sub_1451ce040)(v10->f0x8_64,   &v11);
        v12 = v2 == 0;
        if (v2 == 0 && as_f32((uint32_t)v11) > 0.0f) {
            v12 = 1;
            goto L_b5;
        }
    }
    if (v2 != 1 || !(0.0f >= as_f32((uint32_t)v11))) {
        v13 = a3->f0x110_8;
        if ((v13 & 4) == 0) {
            if (((v13 & 8) == 0 || (a2->f0x140_8 & 0x20) != 0) && (a2->f0x14d_8 & 8) == 0 && (a1->f0x91_8 & 4) == 0 && a1->f0x60_8 != 2) {
                if ((a2->f0x140_8 & 0x20) != 0) {
                    v14 = (uint64_t)v2 * 432;
                    v15 = a2->f0x141_8 & 1;
                    v16 = *(float_u *)(a1->f0x188_64 + v14 + 184);
                    *(uint64_u *)&local_238[24] = v14;
                    v17 = as_f32((uint32_t)(insert128(v7, as_u32(as_f32((uint32_t)v7) - v16), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
                    v18 = as_f32((uint32_t)(insert128(v9, as_u32(as_f32((uint32_t)v9) - v16), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
                    if (v15 == 0) {
                        if (!(v18 > v17)) {
                            v7 = v9;
                        }
                        v19 = *(uint128_t *)((void *)a3 + 240);
                        *(uint128_t *)&local_20c[260] = v7;
                        v20 = v_shuffle32x4(v19, *(uint128_u *)&local_20c[260], 0, 1, 6, 3);
                        v21 = v2;
                        *(uint128_t *)((void *)a3 + 240) = v20;
                    } else if (!(0.05f >= as_f32((uint32_t)(insert128(v7, as_u32(as_f32((uint32_t)v7) - as_f32((uint32_t)v9)), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)))) || !(v17 > 0.05f)) {
                        if (!(v18 > v17)) {
                            v7 = v9;
                        }
                        v22 = *(uint128_t *)((void *)a3 + 240);
                        *(uint128_t *)&local_20c[244] = v7;
                        v23 = v_shuffle32x4(v22, *(uint128_u *)&local_20c[244], 0, 1, 6, 3);
                        v21 = v2;
                        *(uint128_t *)((void *)a3 + 240) = v23;
                    } else if (a4->f0x1e_16 == 0) {
                        v21 = v2;
                    } else {
                        v24 = *(ptr_u *)&g_14abbf348;
                        v25 = 0;
                        v26 = 0;
                        do {
                            v27 = a4->f0x0_64 + v25;
                            v28 = *(uint32_u *)(v27 + 32);
                            v29 = v24->f0x28_64 + ((uint32_t)(uint16_t)v28 << 4);
                            if (*(uint16_u *)(v29 + 8) != (uint16_t)(v28 >> 16) || *(uint64_u *)v29 == 0) goto continue_b60;
                            *(uint32_u *)&local_238[32] = *(uint32_u *)(v27 + 28);
                            *(uint32_u *)&local_238[36] = *(uint32_u *)(v27 + 12);
                            v30 = (struct s_1455be7d0_2 *)sub_14540d1f0(v28);
                            v31 = sub_1455be7d0(a1, a2, v30, *(uint64_u *)&local_238[32], 1);
                            v24 = *(ptr_u *)&g_14abbf348;
                            if ((uint8_t)v31 != 0) goto continue_b60;
                            v32 = a4->f0x0_64 + v25;
                            if (!(0.05f >= as_f32((uint32_t)((uint128_t)as_u32(*(float_u *)(v32 + 8) - *(float_u *)(a1->f0x188_64 + *(uint64_u *)&local_238[24] + 184)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))))) goto continue_b60;
                            v33 = *(uint128_u *)v32;
                            v34 = *(uint128_t *)((void *)a3 + 240);
                            *(uint128_t *)&local_20c[228] = v_shuffle32x4(v33, v33, 2, 2, 2, 2);
                            v35 = v_shuffle32x4(v34, *(uint128_u *)&local_20c[228], 0, 1, 6, 3);
                            v21 = v2;
                            *(uint128_t *)((void *)a3 + 240) = v35;
                            goto L_b19;
                        continue_b60:
                            v26 = v26 + 1;
                            v25 = v25 + 64;
                        } while (v26 < a4->f0x1e_16);
                        v21 = v2;
                    }
                } else if ((a2->f0x120_8 & 0x20) != 0 && (a2->f0x141_8 & 1) == 0) {
                    v36 = *(float_u *)(a1->f0x188_64 + (uint64_t)v2 * 432 + 184);
                    if (!(as_f32(as_u32(as_f32((uint32_t)v9) - v36) & 0x7fffffff) > as_f32(as_u32(as_f32((uint32_t)v7) - v36) & 0x7fffffff))) {
                        v7 = v9;
                    }
                    v37 = *(uint128_t *)((void *)a3 + 240);
                    *(uint128_t *)&local_20c[212] = v7;
                    v38 = v_shuffle32x4(v37, *(uint128_u *)&local_20c[212], 0, 1, 6, 3);
                    v21 = v2;
                    *(uint128_t *)((void *)a3 + 240) = v38;
                } else {
                    v39 = *(uint128_t *)((void *)a3 + 240);
                    v40 = *(uint32_u *)(a1->f0x188_64 + (uint64_t)v2 * 432 + 184);
                    *(uint128_t *)&local_20c[196] = v_shuffle32x4(v40, v40, 0, 0, 0, 0);
                    v41 = v_shuffle32x4(v39, *(uint128_u *)&local_20c[196], 0, 1, 6, 3);
                    v21 = v2;
                    *(uint128_t *)((void *)a3 + 240) = v41;
                }
            L_b19:
                *(uint128_t *)(a1->f0x188_64 + v21 * 432 + 352) = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
                if ((a2->f0x141_8 & 1) != 0) {
                    v42 = (uint64_t)a1 + ((uint64_t)v2 << 3) + 176;
                    *(uint8_t *)v42 = *(uint8_t *)v42 | 8;
                }
                return;
            }
        }
    }
L_b5:
    if ((a2->f0x120_8 & 0x20) == 0) {
        v43 = as_f32((uint32_t)(v11 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
        if ((a2->f0x140_8 & 0x20) != 0) {
            if (v43 > 1.1920929e-7f || (a3->f0x110_8 & 4) != 0 || (a2->f0x14d_8 & 8) != 0 || a1->f0x60_8 == 2) {
                v44 = *(uint128_t *)((void *)a3 + 240);
                *(uint128_t *)&local_20c[36] = v_fmax_x86_32x4(v7, v9);
                v45 = v_shuffle32x4(v44, *(uint128_u *)&local_20c[36], 0, 1, 6, 3);
            } else {
                v46 = *(float_u *)(a1->f0x188_64 + (uint64_t)v2 * 432 + 184);
                if (!(as_f32(as_u32(as_f32((uint32_t)v9) - v46) & 0x7fffffff) > as_f32(as_u32(as_f32((uint32_t)v7) - v46) & 0x7fffffff))) {
                    v7 = v9;
                }
                v47 = *(uint128_t *)((void *)a3 + 240);
                *(uint128_t *)&local_20c[52] = v7;
                v45 = v_shuffle32x4(v47, *(uint128_u *)&local_20c[52], 0, 1, 6, 3);
            }
        } else if (!(v43 > 1.1920929e-7f) && (a3->f0x110_8 & 0xc) == 0 && (a2->f0x14d_8 & 8) == 0 && a1->f0x60_8 != 2) {
            v48 = *(uint128_t *)((void *)a3 + 240);
            v49 = *(uint32_u *)(a1->f0x188_64 + (uint64_t)v2 * 432 + 184);
            *(uint128_t *)&local_20c[20] = v_shuffle32x4(v49, v49, 0, 0, 0, 0);
            v45 = v_shuffle32x4(v48, *(uint128_u *)&local_20c[20], 0, 1, 6, 3);
        } else {
            v50 = *(uint128_t *)((void *)a3 + 240);
            *(uint128_t *)&local_20c[4] = v_fmax_x86_32x4(v7, v9);
            v45 = v_shuffle32x4(v50, *(uint128_u *)&local_20c[4], 0, 1, 6, 3);
        }
        *(uint128_t *)((void *)a3 + 240) = v45;
        *(uint128_t *)(a1->f0x188_64 + (uint64_t)v2 * 432 + 352) = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
        return;
    }
    if (v12 != 0) {
        v11 = insert128(0x40490fdb, as_u32(3.1415927f - as_f32((uint32_t)v11)), 0, 32);
    }
    v51 = as_f32((uint32_t)(v11 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
    if ((a2->f0x141_8 & 1) == 0) {
        if (!(0.4f > v51)) {
            if (!(as_f32((uint32_t)(insert128(v7, as_u32(as_f32((uint32_t)v7) - as_f32((uint32_t)v9)), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) > 0.05f)) {
                v52 = *(uint128_t *)((void *)a3 + 240);
                *(uint128_t *)&local_20c[180] = v7;
                v53 = v_shuffle32x4(v52, *(uint128_u *)&local_20c[180], 0, 1, 6, 3);
            } else {
                if (a1->f0x38c_8 == 0) {
                    if (a4->f0x1e_16 == 0) goto L_b100;
                    v54 = *(ptr_u *)&g_14abbf348;
                    v55 = 0;
                    v56 = 0;
                    for (;;) {
                        v57 = a4->f0x0_64 + v55;
                        v58 = *(uint32_u *)(v57 + 32);
                        v59 = v54->f0x28_64 + ((uint32_t)(uint16_t)v58 << 4);
                        if (*(uint16_u *)(v59 + 8) != (uint16_t)(v58 >> 16) || *(uint64_u *)v59 == 0) goto continue_b99;
                        v60 = ((uint64_t)*(uint32_u *)(v57 + 12) << 32) | *(uint32_u *)(v57 + 28);
                        v61 = (struct s_1455be7d0_2 *)sub_14540d1f0(v58);
                        v62 = sub_1455be7d0(a1, a2, v61, v60, 1);
                        v54 = *(ptr_u *)&g_14abbf348;
                        if ((uint8_t)v62 == 0) {
                            if (0.05f >= as_f32((uint32_t)((uint128_t)as_u32(*(float_u *)(a4->f0x0_64 + v55 + 8) - as_f32((uint32_t)v9)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)))) break;
                        }
                    continue_b99:
                        v56 = v56 + 1;
                        if (v56 >= a4->f0x1e_16) goto L_b100;
                        v55 = v55 + 64;
                    }
                }
                v63 = a2->f0xb8_f32;
                if (as_f32(as_u32(as_f32((uint32_t)v7) - v63) & 0x7fffffff) > as_f32(as_u32(as_f32((uint32_t)v9) - v63) & 0x7fffffff)) {
                    v64 = *(uint128_t *)((void *)a3 + 240);
                    *(uint128_t *)&local_20c[148] = v_fmin_x86_32x4(v7, v9);
                    v53 = v_shuffle32x4(v64, *(uint128_u *)&local_20c[148], 0, 1, 6, 3);
                    *(uint128_t *)((void *)a3 + 240) = v53;
                    return;
                }
            L_b100:
                v65 = *(uint128_t *)((void *)a3 + 240);
                *(uint128_t *)&local_20c[164] = v7;
                v53 = v_shuffle32x4(v65, *(uint128_u *)&local_20c[164], 0, 1, 6, 3);
            }
        } else {
            v66 = *(float_u *)(a1->f0x188_64 + (uint64_t)v2 * 432 + 184);
            if (!(as_f32(as_u32(as_f32((uint32_t)v9) - v66) & 0x7fffffff) > as_f32(as_u32(as_f32((uint32_t)v7) - v66) & 0x7fffffff))) {
                v7 = v9;
            }
            v67 = *(uint128_t *)((void *)a3 + 240);
            *(uint128_t *)&local_20c[132] = v7;
            v53 = v_shuffle32x4(v67, *(uint128_u *)&local_20c[132], 0, 1, 6, 3);
        }
    } else if (!(1.0f > v51)) {
        v68 = *(uint128_t *)((void *)a3 + 240);
        *(uint128_t *)&local_20c[116] = v_fmax_x86_32x4(v7, v9);
        v53 = v_shuffle32x4(v68, *(uint128_u *)&local_20c[116], 0, 1, 6, 3);
    } else {
        *(uint128_t *)local_238 = 0;
        sub_1401a1510(a3->f0x8_64, a3->f0x10_32, local_20c);
        v69 = (uint8_t)sub_1400e3ef0(v10->f0x8_64, *(uint32_u *)local_20c, local_238) == 0;
        if (!v69) {
            v70 = (struct s_1456a5900_36 *)a3->f0x18_64;
            v71 = a3->f0x20_32;
            if (v71 == (uint32_t)sub_144e05fa0(v70->f0x8_64)) {
                v72 = 0;
            } else {
                v73 = VCALL(v70, 30)(v70, v71);
                VCALL(v70, 33)(v70, (uint32_t)v73, local_f8);
                v72 = *(uint128_t *)&local_f8[16];
            }
            v74 = (struct s_1456a5900_35 *)a3->f0x8_64;
            v75 = a3->f0x10_32;
            if (v75 == (uint32_t)sub_144e05fa0(v74->f0x8_64)) {
                v76 = 0;
            } else {
                v77 = VCALL(v74, 30)(v74, v75);
                VCALL(v74, 33)(v74, (uint32_t)v77, local_f8);
                v76 = *(uint128_t *)&local_f8[16];
            }
            v78 = (uint64_t)v2 * 432;
            v79 = v_fmuladd32x4(v_shuffle32x4(v_fsub32x4(v72, v76), 0, 0, 1, 6, 3), u128(0x3eb333333eb33333, 0x3eb333333eb33333), *(uint128_u *)local_238);
            *(uint128_t *)local_238 = v79;
            v80 = a1->f0x188_64 + v78 + 352;
            v81 = *(uint128_t *)v80;
            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v81, u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff))) & 7) == 0 || (v82 = v_fsub32x4(v81, v79), v83 = v_fmul32x4(v82, v82), 0.0324f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v83, v83, 0, 2, 4, 6), v_shuffle32x4(v83, v83, 1, 3, 5, 7))))) {
                *(uint128_t *)v80 = *(uint128_t *)local_238;
                v81 = *(uint128_t *)(a1->f0x188_64 + v78 + 352);
            }
            v84 = (struct class_1462e6510 *)a1->f0x2f8_64;
            v85 = *(uint128_t *)((void *)v84 + 112);
            v86 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v85, v85, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v87 = (uint32_t)v81;
            *(uint128_t *)local_238 = v_fadd32x4(v_fmuladd32x4(v_shuffle64x2(v86, v86, 1, 3), 0x4200000042000000, v85), v_fmuladd32x4(v_shuffle32x4(v81, v81, 2, 2, 6, 6), *(uint128_u *)((void *)v84 + 96), v_fmuladd32x4(v_shuffle32x4(v81, v81, 1, 1, 5, 5), *(uint128_u *)((void *)v84 + 80), v_fmul32x4(v_shuffle32x4(v87, v87, 0, 0, 0, 0), *(uint128_u *)((void *)v84 + 64)))));
        }
        if (!(as_f32((uint32_t)(insert128(v7, as_u32(as_f32((uint32_t)v7) - as_f32((uint32_t)v9)), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) > 0.05f)) {
            v88 = *(uint128_t *)((void *)a3 + 240);
            *(uint128_t *)&local_20c[100] = v7;
            v53 = v_shuffle32x4(v88, *(uint128_u *)&local_20c[100], 0, 1, 6, 3);
        } else {
            v89 = (struct s_1456a5900_35 *)a3->f0x8_64;
            v90 = (uint64_t)v2 * 432;
            v91 = *(uint128_t *)(a1->f0x188_64 + v90 + 208);
            VCALL(v89, 17)(v89, local_f8);
            v92 = *(uint128_t *)&local_f8[16];
            v93 = *(uint128_t *)&local_f8[32];
            v94 = *(uint128_t *)&local_f8[48];
            v95 = v_fmul32x4(v91, v_fadd32x4(v_shuffle32x4(v92, v_shuffle32x4(v93, v92, 3, 0, 7, 4), 3, 3, 4, 6), u128(0x3f8000003f800000, 0x3f8000003f800000)));
            v96 = (uint32_t)v95;
            v97 = v_fmuladd32x4(v93, v_shuffle32x4(v95, v95, 2, 2, 6, 6), v_fmuladd32x4(v92, v_shuffle32x4(v95, v95, 1, 1, 5, 5), v_fmuladd32x4(v_shuffle32x4(v96, v96, 0, 0, 0, 0), *(uint128_u *)local_f8, v94)));
            v98 = v_shuffle32x4(v97, v94, 0, 1, 2, 7);
            v99 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
            v100 = v_fround_rtz32x4(v_fmul32x4(v98, v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v99), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v99, v99)));
            v101 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v100));
            v102 = v_shuffle32x4(v_shuffle32x4(v97, v_fmuladd32x4(v_fneg32x4(v100), u128(0x4200000042000000, 0x4200000042000000), v98), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v101, v101, 0, 0, 0, 0), v94), 0, 1, 2, 7);
            v103 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v102, v102, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v104 = v_fmuladd32x4(v_shuffle64x2(v103, v103, 1, 3), 0x4200000042000000, v102);
            v105 = v_fmax_x86_32x4(v7, v9);
            v106 = as_f32((uint32_t)v_shuffle64x2(v104, v104, 1, 2)) - (as_f32((uint32_t)v105) + a1->f0x350_f32);
            if (v69) {
                v107 = 0;
            } else {
                v108 = v_fcmp_uge32x4(v5, v4);
                v109 = (struct s_1456a5900_33 *)v1->f0x8_64;
                v110 = *(uint128_t *)((void *)v109 + ((uint32_t)(v108 >> 64) & 1) * 80 + 16);
                v111 = *(uint128_t *)((void *)v109 + ((uint32_t)(uint8_t)~(uint8_t)(v108 >> 64) & 1) * 80 + 16);
                v112 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v110, v110, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v113 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v111, v111, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v114 = *(uint128_t *)local_238;
                v115 = v_fsub32x4(v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v112, v112, 1, 3), v110), v114);
                v116 = v_fsub32x4(v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v113, v113, 1, 3), v111), v114);
                v117 = v_fmul32x4(v115, v115);
                v118 = v_fmul32x4(v116, v116);
                v107 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v118, v118, 0, 2, 4, 6), v_shuffle32x4(v118, v118, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v117, v117, 0, 2, 4, 6), v_shuffle32x4(v117, v117, 1, 3, 5, 7)));
            }
            if (!(v106 >= 0.0f)) {
                if (!(0.1f > as_f32(as_u32(v106) & 0x7fffffff)) && v107 == 0) {
                    v119 = *(float_u *)(a1->f0x188_64 + v90 + 184);
                    if (!(as_f32(as_u32(as_f32((uint32_t)v9) - v119) & 0x7fffffff) > as_f32(as_u32(as_f32((uint32_t)v7) - v119) & 0x7fffffff))) {
                        v7 = v9;
                    }
                    v120 = *(uint128_t *)((void *)a3 + 240);
                    *(uint128_t *)&local_20c[84] = v7;
                    v53 = v_shuffle32x4(v120, *(uint128_u *)&local_20c[84], 0, 1, 6, 3);
                    *(uint128_t *)((void *)a3 + 240) = v53;
                    return;
                }
            }
            v121 = *(uint128_t *)((void *)a3 + 240);
            *(uint128_t *)&local_20c[68] = v105;
            v53 = v_shuffle32x4(v121, *(uint128_u *)&local_20c[68], 0, 1, 6, 3);
        }
    }
    *(uint128_t *)((void *)a3 + 240) = v53;
    return;
}
