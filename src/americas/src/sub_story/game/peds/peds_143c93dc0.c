#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143c93dc0.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/audio/audio_1400095a0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/physics/physics_140039400.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/scene/scene_14032bdc0.h"
#include "americas/src/sub_story/game/network/network_1403dc2f0.h"
#include "americas/src/sub_story/game/scene/scene_140c96c20.h"
#include "americas/src/sub_story/game/renderer/renderer_141203010.h"
#include "americas/src/sub_story/game/peds/peds_144f7ac60.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"

uint64_t sub_143c93dc0(uint32_t a1, struct s_140c96c20_1 *a2, struct s_143c93dc0_2 *a3)
{
    struct s_143c93dc0_32 *v1;
    uint32_t v2, v6, v7, v8, v11, v14, v16, v19, v21, v107, v108;
    uint128_t v3, v4, v28, v29, v30, v31, v34, v35, v36, v37, v41, v42, v43, v44, v45, v46, v47, v48,
        v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68,
        v69, v70, v71, v72, v74, v75, v76, v81, v82, v83, v84, v85, v86, v87, v88, v89, v90, v91, v92,
        v97, v98, v99, v100, v101, v102, v103, v104, v105, v106;
    void *v5, *v17, *v18, *v23, *v73;
    uint64_t v9, v22, v40, v49, v80, v96;
    struct s_143c93dc0_33 *v10;
    float v12, v13;
    struct s_143c93dc0_34 *v15;
    struct s_143c93dc0_35 *v20;
    struct s_143c93dc0_36 *v24;
    struct s_143c93dc0_38 *v25;
    uint16_t v26, v27, v38, v39, v79, v95;
    struct s_143c93dc0_39 *v32;
    struct s_143c93dc0_41 *v33;
    struct s_143c93dc0_42 *v77;
    struct s_143c93dc0_44 *v78;
    struct s_143c93dc0_46 *v93;
    struct s_143c93dc0_48 *v94;
    uint64_t local_168;
    uint8_t local_160[24];
    uint8_t local_148[12];
    uint8_t local_138[48];
    uint128_t local_108;

    v1 = (struct s_143c93dc0_32 *)sub_1450da530(a1);
    if (((v1 == NULL) | (a2 == NULL)) != 0) {
        return 0;
    }
    if ((uint8_t)sub_140c96c20(v1, a2) == 0) {
        return 0;
    }
    v2 = v1->f0x74_32;
    if (v2 == 0) {
        v3 = 0xff7fffff;
        v4 = 0x7f7fffff;
    } else {
        v5 = (void *)v1->f0x78_64;
        local_168 = (uint64_t)a3;
        *(uint128_t *)&local_138[16] = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v6 = 0;
        v7 = 0;
        v4 = 0x7f7fffff;
        v3 = 0xff7fffff;
        v8 = v2;
        do {
            v9 = (uint64_t)v6 << 3;
            v10 = *(ptr_u *)(v5 + v9);
            v11 = v10->f0x2c_32;
            if (v7 >= v11) {
                v12 = a3->f0x28_f32;
                v13 = as_f32((uint32_t)v3) - as_f32((uint32_t)v4);
                v14 = (uint32_t)v_fcmp_une32x4(v3, 0xff7fffff) & (uint32_t)v_fcmp_une32x4(v4, 0x7f7fffff);
                return ((uint64_t)v14 & 0xffffffffffffff00) | ((v12 + a3->f0xb0_f32 > v13) & ((v13 > v12 + a3->f0xc0_f32) & (uint8_t)v14));
            }
            v15 = *(ptr_u *)&g_14abbf348;
            v16 = v10->f0x98_32;
            v17 = (void *)v15->f0x28_64;
            v18 = v17 + ((uint32_t)(uint16_t)v16 << 4);
            if (*(uint16_u *)(v18 + 8) != (uint16_t)(v16 >> 16)) {
                v19 = v11;
                goto continue_b38;
            }
            v20 = *(ptr_u *)v18;
            if (v20 == NULL) {
                v19 = v11;
                goto continue_b38;
            }
            sub_14032bdc0(v20->f0x10_32, local_160, v10->f0x9c_16);
            v21 = *(uint32_u *)local_160;
            v22 = (uint32_t)(uint16_t)v21 << 4;
            v23 = v17 + v22;
            if (*(uint16_u *)(v23 + 8) == (uint16_t)(v21 >> 16)) {
                v24 = *(ptr_u *)v23;
                if (v24 != NULL) {
                    v25 = *(ptr_u *)(v24->f0x8_64 + 32);
                    if (v25 == NULL) {
                        a3 = (struct s_143c93dc0_2 *)local_168;
                    } else {
                        if (v25->f0x10_8 == 6) {
                            v26 = *(uint16_u *)&local_160[4];
                            if (v26 != 0xfffe) {
                                v27 = (uint16_t)sub_1403dc2f0(v24, v26);
                                if (v27 == 0xffff) {
                                    a3 = (struct s_143c93dc0_2 *)local_168;
                                    goto L_b36;
                                }
                                if (v27 >= v25->f0x9a_16) {
                                    a3 = (struct s_143c93dc0_2 *)local_168;
                                    goto L_b36;
                                }
                                if (*(uint64_u *)(v25->f0x70_64 + ((uint64_t)v27 << 3)) == 0) {
                                    a3 = (struct s_143c93dc0_2 *)local_168;
                                    goto L_b36;
                                }
                                v15 = *(ptr_u *)&g_14abbf348;
                                v17 = (void *)v15->f0x28_64;
                                if (*(uint16_u *)(v17 + v22 + 8) != (uint16_t)(v21 >> 16)) {
                                    v28 = 0;
                                    v29 = 0x3f800000;
                                    v30 = u128(0x3f800000, 0x0);
                                    v31 = 0x3f80000000000000;
                                    goto L_b22;
                                }
                            }
                        }
                        v32 = *(ptr_u *)(v17 + v22);
                        if (v32 == NULL) {
                            v28 = 0;
                            v29 = 0x3f800000;
                            v30 = u128(0x3f800000, 0x0);
                            v31 = 0x3f80000000000000;
                        } else {
                            v33 = *(ptr_u *)(v32->f0x8_64 + 32);
                            if (v33 == NULL) {
                                v34 = u128(0x3f800000, 0x0);
                                v35 = 0x3f80000000000000;
                                v36 = 0x3f800000;
                                v37 = 0;
                            } else if (v33->f0x10_8 != 6) {
                                v34 = u128(0x3f800000, 0x0);
                                v35 = 0x3f80000000000000;
                                v36 = 0x3f800000;
                                v37 = 0;
                            } else {
                                v38 = *(uint16_u *)&local_160[4];
                                if (v38 == 0xfffe) {
                                    v34 = u128(0x3f800000, 0x0);
                                    v35 = 0x3f80000000000000;
                                    v36 = 0x3f800000;
                                    v37 = 0;
                                } else {
                                    v39 = (uint16_t)sub_1403dc2f0(v32, v38);
                                    if (v39 == 0xffff) {
                                        v34 = u128(0x3f800000, 0x0);
                                        v35 = 0x3f80000000000000;
                                        v36 = 0x3f800000;
                                        v37 = 0;
                                    } else if (v39 >= v33->f0x9a_16) {
                                        v34 = u128(0x3f800000, 0x0);
                                        v35 = 0x3f80000000000000;
                                        v36 = 0x3f800000;
                                        v37 = 0;
                                    } else {
                                        v40 = v33->f0x78_64 + ((uint32_t)v39 << 6);
                                        v34 = *(uint128_t *)(v40 + 32);
                                        v35 = *(uint128_t *)(v40 + 16);
                                        v36 = *(uint128_t *)v40;
                                        v37 = *(uint128_t *)(v40 + 48);
                                    }
                                }
                            }
                            v41 = *(uint128_t *)((void *)v32 + 128);
                            *(uint128_t *)&local_160[8] = v34;
                            v42 = *(uint128_t *)&local_138[16];
                            v43 = *(uint128_t *)((void *)v32 + 80);
                            v44 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v41, v41, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                            v45 = v_fmuladd32x4(v_shuffle64x2(v44, v44, 1, 3), 0x4200000042000000, v41);
                            v46 = v_shuffle32x4(0, *(uint128_u *)((void *)v32 + 96), 4, 5, 6, 3);
                            v47 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v42), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v42, v42);
                            v48 = v_fround_rtz32x4(v_fmul32x4(v45, v47));
                            v49 = v_truncsats32to16x4(v_ftosi_rtz32x4(v48));
                            v50 = ((uint128_t)v49 << 64) | v49;
                            v51 = v_shuffle32x4(v_fmul32x4(v36, v36), 0, 0, 1, 2, 7);
                            v52 = v_shuffle32x4(v_shuffle32x4(v45, v_fmuladd32x4(v_fneg32x4(v48), u128(0x4200000042000000, 0x4200000042000000), v45), 4, 5, 2, 3), v50, 0, 1, 2, 4);
                            v53 = v_fadd32x4(v_shuffle32x4(v51, v51, 0, 2, 4, 6), v_shuffle32x4(v51, v51, 1, 3, 5, 7));
                            v54 = v_fadd32x4(v_shuffle32x4(v53, v53, 0, 2, 4, 6), v_shuffle32x4(v53, v53, 1, 3, 5, 7));
                            v55 = rsqrtps(v54);
                            v56 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v54) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v55, v55), v54), u128(0x3f0000003f000000, 0x3f0000003f000000)), v55, v55), v54);
                            v57 = rcpps(v56);
                            v58 = v_select32x4(v_fcmp_oeq32x4(v56 ^ u128(0x8000000080000000, 0x8000000080000000), v56), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v56, v57, u128(0xbf800000bf800000, 0xbf800000bf800000))), v57, v57));
                            v59 = v_fmul32x4(v58, *(uint128_u *)&local_160[8]);
                            v60 = v_fmul32x4(v58, v36);
                            v61 = v_fmul32x4(v58, v35);
                            v62 = (uint32_t)v60;
                            v63 = (uint32_t)v61;
                            v64 = (uint32_t)v59;
                            v65 = (uint32_t)v37;
                            v66 = v_shuffle32x4(0, *(uint128_u *)((void *)v32 + 112), 4, 5, 6, 3);
                            v67 = v_fmuladd32x4(v66, v_shuffle32x4(v37, v37, 2, 2, 6, 6), v_fmuladd32x4(v46, v_shuffle32x4(v37, v37, 1, 1, 5, 5), v_fmuladd32x4(v43, v_shuffle32x4(v65, v65, 0, 0, 0, 0), v52)));
                            v68 = v_shuffle32x4(v67, v50, 0, 1, 2, 4);
                            v69 = v_fround_rtz32x4(v_fmul32x4(v68, v47));
                            v70 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v69));
                            v28 = v_shuffle32x4(v_shuffle32x4(v67, v_fmuladd32x4(v_fneg32x4(v69), u128(0x4200000042000000, 0x4200000042000000), v68), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v70, v70, 0, 0, 0, 0), v52), 0, 1, 2, 7);
                            v15 = *(ptr_u *)&g_14abbf348;
                            v29 = v_fmuladd32x4(v66, v_shuffle32x4(v60, v60, 2, 2, 6, 6), v_fmuladd32x4(v46, v_shuffle32x4(v60, v60, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v62, v62, 0, 0, 0, 0), v43)));
                            v30 = v_shuffle32x4(v_fmuladd32x4(v66, v_shuffle32x4(v59, v59, 2, 2, 6, 6), v_fmuladd32x4(v46, v_shuffle32x4(v59, v59, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v64, v64, 0, 0, 0, 0), v43))), 0, 0, 1, 2, 7);
                            v31 = v_shuffle32x4(v_fmuladd32x4(v66, v_shuffle32x4(v61, v61, 2, 2, 6, 6), v_fmuladd32x4(v46, v_shuffle32x4(v61, v61, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v63, v63, 0, 0, 0, 0), v43))), 0, 0, 1, 2, 7);
                        }
                    L_b22:
                        *(uint128_t *)&local_160[8] = v4;
                        v71 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v28, v28, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                        v72 = v_fmuladd32x4(v_shuffle64x2(v71, v71, 1, 3), 0x4200000042000000, v28);
                        sub_144f7ac60(local_148);
                        v73 = (void *)v15->f0x28_64;
                        v74 = *(uint32_u *)local_148;
                        v75 = *(uint32_u *)&local_148[4];
                        v76 = *(uint32_u *)&local_148[8];
                        *(uint128_t *)&local_138[32] = v3;
                        v77 = *(ptr_u *)(v73 + v22);
                        v78 = *(ptr_u *)(v77->f0x8_64 + 32);
                        if (v78->f0x10_8 != 6) {
                            a3 = (struct s_143c93dc0_2 *)local_168;
                        } else {
                            v79 = *(uint16_u *)&local_160[4];
                            a3 = (struct s_143c93dc0_2 *)local_168;
                            if (v79 != 0xfffe) {
                                v80 = sub_1403dc2f0(v77, v79);
                                v78 = *(ptr_u *)(v78->f0x70_64 + ((uint64_t)(uint16_t)v80 << 3));
                            }
                        }
                        v81 = v_shuffle32x4(v29, v30, 0, 4, 1, 5);
                        v82 = v_shuffle32x4(v31, 0, 0, 4, 1, 5);
                        v83 = v_fmuladd32x4(v_shuffle32x4(v76, v76, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v29, v30, 2, 6, 3, 7), v_shuffle32x4(v31, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_fmuladd32x4(v_shuffle32x4(v75, v75, 0, 0, 0, 0), v_shuffle32x4(v81, v82, 2, 6, 3, 7), v_fmul32x4(v_shuffle32x4(v74, v74, 0, 0, 0, 0), v_shuffle32x4(v81, v82, 0, 4, 1, 5))));
                        v84 = v_shuffle32x4(v_fmul32x4(v83, v83), 0, 0, 1, 2, 7);
                        v85 = v_fadd32x4(v_shuffle32x4(v84, v84, 0, 2, 4, 6), v_shuffle32x4(v84, v84, 1, 3, 5, 7));
                        v86 = v_fadd32x4(v_shuffle32x4(v85, v85, 0, 2, 4, 6), v_shuffle32x4(v85, v85, 1, 3, 5, 7));
                        v87 = rsqrtps(v86);
                        v88 = v_fcmp_olt32x4(0, v86);
                        v89 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v87, v87), v86), u128(0x3f0000003f000000, 0x3f0000003f000000)), v87, v87);
                        v90 = v_select32x4(v88, v_fmul32x4(v89, v83), u128(0x3f80000000000000, 0x3f800000));
                        *(uint128_t *)local_138 = v90;
                        VCALL(v78, 20)(v78, local_138, &local_108, u128(0xbf000000bf000000, 0xbf000000bf000000));
                        v91 = v78->f0x2c_32;
                        v92 = local_108;
                        v93 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)*(uint16_u *)local_160 << 4));
                        v94 = *(ptr_u *)(v93->f0x8_64 + 32);
                        if (v94->f0x10_8 == 6) {
                            v95 = *(uint16_u *)&local_160[4];
                            if (v95 != 0xfffe) {
                                v96 = sub_1403dc2f0(v93, v95);
                                v94 = *(ptr_u *)(v94->f0x70_64 + ((uint64_t)(uint16_t)v96 << 3));
                            }
                        }
                        v97 = v_fmuladd32x4(v_shuffle32x4(v91, v91, 0, 0, 0, 0), v90, v92);
                        v98 = (uint32_t)v97;
                        v99 = *(uint128_t *)&local_138[32];
                        v100 = v_fmuladd32x4(v30, v_shuffle32x4(v97, v97, 2, 2, 6, 6), v_fmuladd32x4(v31, v_shuffle32x4(v97, v97, 1, 1, 5, 5), v_fmuladd32x4(v29, v_shuffle32x4(v98, v98, 0, 0, 0, 0), v72)));
                        v3 = insert128(v99, as_u32(f32_max_x86(as_f32((uint32_t)v99), as_f32((uint32_t)v_shuffle64x2(v100, v100, 1, 2)))), 0, 32);
                        v101 = v_select32x4(v88, v_fmul32x4(v89, v83 ^ u128(0x8000000080000000, 0x8000000080000000)), u128(0x3f80000000000000, 0x3f800000));
                        *(uint128_t *)local_138 = v101;
                        VCALL(v94, 20)(v94, local_138, &local_108);
                        v102 = v94->f0x2c_32;
                        v103 = *(uint128_t *)&local_160[8];
                        v104 = v_fmuladd32x4(v101, v_shuffle32x4(v102, v102, 0, 0, 0, 0), local_108);
                        v105 = (uint32_t)v104;
                        v106 = v_fmuladd32x4(v30, v_shuffle32x4(v104, v104, 2, 2, 6, 6), v_fmuladd32x4(v31, v_shuffle32x4(v104, v104, 1, 1, 5, 5), v_fmuladd32x4(v29, v_shuffle32x4(v105, v105, 0, 0, 0, 0), v72)));
                        v4 = insert128(v103, as_u32(f32_min_x86(as_f32((uint32_t)v103), as_f32((uint32_t)v_shuffle64x2(v106, v106, 1, 2)))), 0, 32);
                    }
                }
                v5 = (void *)v1->f0x78_64;
                v19 = *(uint32_u *)(*(uint64_u *)(v5 + v9) + 44);
                v8 = v1->f0x74_32;
                goto continue_b38;
            }
        L_b36:
            v5 = (void *)v1->f0x78_64;
            v19 = *(uint32_u *)(*(uint64_u *)(v5 + v9) + 44);
            v8 = v1->f0x74_32;
        continue_b38:
            v107 = v7 + 1;
            v108 = v6 + 1 - (v107 < v19);
            v6 = v108;
            v7 = v107 >= v19 ? 0 : v107;
        } while (v6 < v8);
    }
    v12 = a3->f0x28_f32;
    v13 = as_f32((uint32_t)v3) - as_f32((uint32_t)v4);
    v14 = (uint32_t)v_fcmp_une32x4(v3, 0xff7fffff) & (uint32_t)v_fcmp_une32x4(v4, 0x7f7fffff);
    return ((uint64_t)v14 & 0xffffffffffffff00) | ((v12 + a3->f0xb0_f32 > v13) & ((v13 > v12 + a3->f0xc0_f32) & (uint8_t)v14));
}
