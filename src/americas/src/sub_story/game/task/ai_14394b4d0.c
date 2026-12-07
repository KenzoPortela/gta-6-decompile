#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14394b4d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/audio/audio_1400095a0.h"
#include "americas/src/sub_story/game/camera/camera_14002ca80.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/physics/physics_140039400.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/physics/physics_14012c050.h"
#include "americas/src/sub_story/game/physics/physics_140165f30.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/physics/physics_14026fee0.h"
#include "americas/src/sub_story/game/scene/scene_14032bdc0.h"
#include "americas/src/sub_story/game/stats/stats_1403553c0.h"
#include "americas/src/sub_story/game/network/network_1403dc2f0.h"
#include "americas/src/sub_story/game/network/network_1406894d0.h"
#include "americas/src/sub_story/game/script/script_14084e5a0.h"
#include "americas/src/sub_story/game/audio/audio_140879e70.h"
#include "americas/src/sub_story/game/task/ai_140acb850.h"
#include "americas/src/sub_story/game/peds/peds_142066730.h"
#include "americas/src/sub_story/game/task/ai_1438d19d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144fe37f0.h"
#include "americas/src/sub_story/game/system/system_1454e3ba0.h"
#include "americas/src/sub_story/game/task/ai_145a67e10.h"

void sub_14394b4d0(void)
{
    struct s_14394b4d0_32 *v1;
    uint64_t v2, v3, v37, v39, v40, v43, v47, v48, v53, v55, v73, v81, v108, v120, v123, v124, v127, v131,
        v135;
    uint32_t v4, v6, v8, v9, v12, v15, v16, v17, v18, v19, v20, v23, v24, v27, v28, v29, v30, v31, v44,
        v45, v126, v129, v130, v134;
    struct s_14394b4d0_33 *v5;
    struct s_14394b4d0_34 *v7;
    void *v10, *v21, *v25, *v34, *v59, *v60, *v128, *v133;
    struct s_14394b4d0_35 *v11;
    struct s_14394b4d0_36 *v13;
    struct s_14394b4d0_38 *v14;
    uint128_t v22, v26, v32, v35, v36, v61, v62, v63, v64, v67, v68, v69, v70, v74, v75, v76, v77, v78,
        v79, v80, v82, v83, v84, v85, v86, v87, v88, v89, v90, v91, v92, v93, v94, v95, v96, v97, v98,
        v99, v100, v101, v102, v104, v105, v109, v110, v111, v112, v113, v114, v115, v116, v118, v121,
        v122;
    uint16_t v33, v41, v42, v51, v52, v57, v58, v71, v72, v107;
    struct s_14394b4d0_40 *v38;
    struct s_14394b4d0_42 *v46;
    struct s_14394b4d0_43 *v49;
    struct s_14394b4d0_45 *v50;
    struct s_14394b4d0_47 *v54;
    struct s_14394b4d0_49 *v56;
    struct s_14394b4d0_50 *v65;
    struct s_14394b4d0_52 *v66;
    struct s_14394b4d0_54 *v103;
    struct s_14394b4d0_56 *v106;
    float v117, v119, v132;
    struct s_14394b4d0_59 *v125;
    uint32_t local_164;
    uint8_t local_160[56];
    uint8_t local_128[48];
    uint128_t local_f8;

    v1 = *(ptr_u *)&g_14ab56e38;
    v2 = 1 - *(uint32_u *)&g_149095af8;
    *(uint64_u *)&local_160[40] = v2;
    v3 = v2 << 4;
    *(uint32_u *)(g_149095adc + v3) = 0;
    if (v1 == NULL) {
        *(uint32_u *)&g_149095af8 = *(uint64_u *)&local_160[40];
        return;
    }
    v4 = v1->f0x9c_32;
    v5 = (struct s_14394b4d0_33 *)sub_144e63d10(v4);
    if (v5 != NULL) {
        v6 = v5->f0x984_32;
        if (v6 != 0x1ffff) {
            v7 = *(ptr_u *)&g_14abbe8c8;
            v8 = v6 & 0x1ffff;
            v9 = *(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2));
            if ((~v9 & v7->f0x30_32) == 0) {
                if ((v9 & 0x7fe0000) == (v6 & 0xfffe0000)) {
                    v10 = (void *)v7->f0x0_64;
                    if (v10 != NULL) {
                        v11 = v10 + v8 * v7->f0x8_32;
                        goto L_b8;
                    }
                }
            }
        }
    }
    local_f8 = *(uint128_t *)((void *)v1 + 112);
    v11 = (struct s_14394b4d0_35 *)sub_142066730(&local_f8, v4);
    if (v11 == NULL) {
        *(uint32_u *)&g_149095af8 = *(uint64_u *)&local_160[40];
        return;
    }
L_b8:
    v12 = v11->f0x9c_32;
    v13 = (struct s_14394b4d0_36 *)sub_144fe37f0(v12);
    if (v13 == NULL) {
        v14 = NULL;
    } else {
        v15 = v13->f0x30_32;
        if (v15 == 0) {
            v14 = NULL;
        } else {
            v16 = v15 - 1;
            v17 = *(uint32_u *)(*(uint64_u *)&g_146c50dc0 + 104);
            v18 = ((v17 >> 16) ^ v17) * 0x85ebca6b;
            v19 = ((v18 >> 13) ^ v18) * 0xc2b2ae35;
            v20 = (v19 >> 16) ^ v19;
            v21 = (void *)v13->f0x38_64;
            v22 = (uint8_t)v20 & 0x7f;
            v23 = v20 >> 7;
            for (;;) {
                v24 = v23 & v16;
                v25 = v21 + (uint64_t)v24 * 144;
                v26 = *(uint128_t *)v25;
                v27 = movemask8x16(v_eq8x16(v26, v_shuffle8x16(v22, v22, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v27 != 0) {
                    v28 = (uint16_t)v27;
                    do {
                        v29 = ctz32(v28);
                        if (*(uint32_u *)(v25 + ((uint64_t)v29 << 3) + 16) != v17) goto continue_14394b6a0;
                        v30 = (v24 << 4) | v29;
                        if (v30 == -1) {
                            v14 = NULL;
                            goto break_b20;
                        }
                        v14 = *(ptr_u *)(v13->f0x28_64 + ((uint64_t)*(uint32_u *)(v21 + (uint64_t)(v30 >> 4) * 144 + ((uint64_t)(v29 & 0xf) << 3) + 20) << 3));
                        goto break_b20;
                    continue_14394b6a0:
                        v31 = (v28 - 1) & v28;
                        v28 = v31;
                    } while (v28 != 0);
                }
                if (movemask8x16(v_select8x16(v26, v_neg8x16(v26), v26) & v_ne8x16(v26, 0)) != 0) {
                    v14 = NULL;
                    break;
                }
                v23 = v24 + 1;
            }
        }
    }
break_b20:
    *(uint64_u *)&local_160[24] = sub_144e258f0(v11);
    if (v14 == NULL || *(uint64_u *)&local_160[24] == 0) {
        return;
    }
    if (v14->f0x8_8 != 1) {
        return;
    }
    if ((uint8_t)(v11->f0xfa_8 - 9) < 3) {
        ((void (*)(FD_ANYARGS))sub_145a67e10)(v12,   &v32);
        local_164 = v32;
        if ((int32_t)((uint32_t)v32 & 0x7fffffff) >= 2139095040) {
            local_164 = 0xccbebc20;
        }
    } else {
        local_164 = 0xccbebc20;
    }
    v33 = v14->f0x18_16;
    *(ptr_u *)&local_160[16] = v14;
    if (v33 == 0) {
        *(uint32_u *)&g_149095af8 = *(uint64_u *)&local_160[40];
        return;
    }
    *(ptr_u *)&local_160[32] = (void *)&g_149095ad8 + v3;
    v34 = *(ptr_u *)(*(uint64_u *)&local_160[16] + 16);
    v35 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    *(ptr_u *)&local_160[48] = v34 + ((uint64_t)v33 << 2);
    *(uint128_t *)&local_128[32] = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v35), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v35, v35);
    __unknown("unlifted vcvtps2ph",   -1.0f,   &v36);
    *(uint128_t *)&local_128[16] = v36;
    do {
        v37 = sub_140879e70(*(uint64_u *)&local_160[24], *(uint32_u *)v34);
        v38 = (struct s_14394b4d0_40 *)sub_144e258f0(v11);
        v39 = (uint32_t)sub_1454e3ba0(v38->f0x170_64, (uint16_t)v37) << 2;
        v40 = (int64_t)(int16_t)v37 * 112 + *(uint64_u *)(v38->f0x1a8_64 + 32);
        v41 = *(uint16_u *)(v40 + ((int64_t)*(int32_u *)(g_1466c7130 + v39) << 1) + 26);
        v42 = *(uint16_u *)(v40 + ((int64_t)*(int32_u *)(g_146161460 + v39) << 1) + 26);
        if (v41 >= v42) {
            v43 = v41;
        } else {
            v43 = v41;
            for (;;) {
                if (((uint16_t (*)(FD_ANYARGS))VCALL(v38, 129))(v38, (uint32_t)v43)   != 0xffff) break;
                v44 = (uint32_t)v43 + 1;
                if (v42 == (uint16_t)v44) goto L_b81;
                v43 = v44;
            }
        }
        if ((uint16_t)v43 >= v42) goto L_b81;
        for (;;) {
            sub_14032bdc0(v38->f0x10_32, local_160, (uint16_t)v43);
            v45 = *(uint32_u *)local_160;
            v46 = *(ptr_u *)&g_14abbf348;
            v47 = (uint32_t)(uint16_t)v45 << 4;
            v48 = v46->f0x28_64 + v47;
            if (*(uint16_u *)(v48 + 8) == (uint16_t)(v45 >> 16)) {
                v49 = *(ptr_u *)v48;
                if (v49 != NULL) {
                    v50 = *(ptr_u *)(v49->f0x8_64 + 32);
                    if (v50 != NULL) {
                        if (v50->f0x10_8 == 6) {
                            v51 = *(uint16_u *)&local_160[4];
                            if (v51 != 0xfffe) {
                                v52 = (uint16_t)sub_1403dc2f0(v49, v51);
                                if (v52 == 0xffff || v52 >= v50->f0x9a_16 || *(uint64_u *)(v50->f0x70_64 + ((uint64_t)v52 << 3)) == 0) goto L_b77;
                                v46 = *(ptr_u *)&g_14abbf348;
                            }
                        }
                        if (*(uint8_t *)(*(uint64_u *)&local_160[16] + 9) == 1) {
                            v53 = v46->f0x28_64 + v47;
                            if (*(uint16_u *)(v53 + 8) != (uint16_t)(v45 >> 16)) goto L_b77;
                            v54 = *(ptr_u *)v53;
                            if (v54 == NULL) goto L_b77;
                            v55 = v54->f0xf8_64;
                            v56 = *(ptr_u *)(v54->f0x8_64 + 32);
                            if (v56->f0x10_8 == 6) {
                                v57 = *(uint16_u *)&local_160[4];
                                if (v57 != 0xfffe) {
                                    if (v56->f0x88_64 != 0) {
                                        *(uint64_u *)&local_160[8] = v55;
                                        v58 = (uint16_t)sub_1403dc2f0(v54, v57);
                                        if (v58 == 0xffff) goto L_b77;
                                        v55 = *(uint64_u *)&local_160[8] & *(uint64_u *)(v56->f0x88_64 + ((uint32_t)v58 << 4));
                                    }
                                }
                            }
                            if (((uint8_t)v55 & 0x40) == 0) goto L_b77;
                            v46 = *(ptr_u *)&g_14abbf348;
                        }
                        v59 = (void *)v46->f0x28_64;
                        v60 = v59 + v47;
                        if (*(uint16_u *)(v60 + 8) != (uint16_t)(v45 >> 16)) {
                            v61 = 0;
                            v62 = 0x3f80000000000000;
                            v63 = 0x3f800000;
                            v64 = u128(0x3f800000, 0x0);
                        } else {
                            v65 = *(ptr_u *)v60;
                            if (v65 == NULL) {
                                v61 = 0;
                                v62 = 0x3f80000000000000;
                                v63 = 0x3f800000;
                                v64 = u128(0x3f800000, 0x0);
                            } else {
                                v66 = *(ptr_u *)(v65->f0x8_64 + 32);
                                if (v66 == NULL) {
                                    v67 = 0x3f800000;
                                    v68 = 0;
                                    v69 = 0x3f80000000000000;
                                    v70 = u128(0x3f800000, 0x0);
                                } else if (v66->f0x10_8 != 6) {
                                    v67 = 0x3f800000;
                                    v68 = 0;
                                    v69 = 0x3f80000000000000;
                                    v70 = u128(0x3f800000, 0x0);
                                } else {
                                    v71 = *(uint16_u *)&local_160[4];
                                    if (v71 == 0xfffe) {
                                        v67 = 0x3f800000;
                                        v68 = 0;
                                        v69 = 0x3f80000000000000;
                                        v70 = u128(0x3f800000, 0x0);
                                    } else {
                                        v72 = (uint16_t)sub_1403dc2f0(v65, v71);
                                        if (v72 == 0xffff) {
                                            v67 = 0x3f800000;
                                            v68 = 0;
                                            v69 = 0x3f80000000000000;
                                            v70 = u128(0x3f800000, 0x0);
                                        } else if (v72 >= v66->f0x9a_16) {
                                            v67 = 0x3f800000;
                                            v68 = 0;
                                            v69 = 0x3f80000000000000;
                                            v70 = u128(0x3f800000, 0x0);
                                        } else {
                                            v73 = v66->f0x78_64 + ((uint32_t)v72 << 6);
                                            v67 = *(uint128_t *)v73;
                                            v68 = *(uint128_t *)(v73 + 48);
                                            v69 = *(uint128_t *)(v73 + 16);
                                            v70 = *(uint128_t *)(v73 + 32);
                                        }
                                    }
                                }
                                v74 = *(uint128_t *)((void *)v65 + 128);
                                v75 = *(uint128_t *)&local_128[32];
                                v76 = *(uint128_t *)((void *)v65 + 80);
                                v77 = v_shuffle32x4(0, *(uint128_u *)((void *)v65 + 96), 4, 5, 6, 3);
                                v78 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v74, v74, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                                v79 = v_fmuladd32x4(v_shuffle64x2(v78, v78, 1, 3), 0x4200000042000000, v74);
                                v80 = v_fround_rtz32x4(v_fmul32x4(v75, v79));
                                v81 = v_truncsats32to16x4(v_ftosi_rtz32x4(v80));
                                v82 = ((uint128_t)v81 << 64) | v81;
                                v83 = v_shuffle32x4(v_shuffle32x4(v79, v_fmuladd32x4(v_fneg32x4(v80), u128(0x4200000042000000, 0x4200000042000000), v79), 4, 5, 2, 3), v82, 0, 1, 2, 4);
                                v84 = v_shuffle32x4(v_fmul32x4(v67, v67), 0, 0, 1, 2, 7);
                                v85 = v_fadd32x4(v_shuffle32x4(v84, v84, 0, 2, 4, 6), v_shuffle32x4(v84, v84, 1, 3, 5, 7));
                                v86 = v_fadd32x4(v_shuffle32x4(v85, v85, 0, 2, 4, 6), v_shuffle32x4(v85, v85, 1, 3, 5, 7));
                                v87 = rsqrtps(v86);
                                v88 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v87, v87), v86), u128(0x3f0000003f000000, 0x3f0000003f000000)), v87, v87), v86) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v86);
                                v89 = rcpps(v88);
                                v90 = (uint32_t)v68;
                                v91 = v_select32x4(v_fcmp_oeq32x4(v88 ^ u128(0x8000000080000000, 0x8000000080000000), v88), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v88, v89, u128(0xbf800000bf800000, 0xbf800000bf800000))), v89, v89));
                                v92 = v_fmul32x4(v91, v67);
                                v93 = v_fmul32x4(v91, v69);
                                v94 = v_fmul32x4(v91, v70);
                                v95 = (uint32_t)v92;
                                v96 = (uint32_t)v93;
                                v97 = (uint32_t)v94;
                                v98 = v_shuffle32x4(0, *(uint128_u *)((void *)v65 + 112), 4, 5, 6, 3);
                                v99 = v_fmuladd32x4(v98, v_shuffle32x4(v68, v68, 2, 2, 6, 6), v_fmuladd32x4(v77, v_shuffle32x4(v68, v68, 1, 1, 5, 5), v_fmuladd32x4(v76, v_shuffle32x4(v90, v90, 0, 0, 0, 0), v83)));
                                v100 = v_shuffle32x4(v99, v82, 0, 1, 2, 4);
                                v101 = v_fround_rtz32x4(v_fmul32x4(v75, v100));
                                v102 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v101));
                                v61 = v_shuffle32x4(v_shuffle32x4(v99, v_fmuladd32x4(v_fneg32x4(v101), u128(0x4200000042000000, 0x4200000042000000), v100), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v102, v102, 0, 0, 0, 0), v83), 0, 1, 2, 7);
                                v59 = *(ptr_u *)(*(uint64_u *)&g_14abbf348 + 40);
                                v62 = v_shuffle32x4(v_fmuladd32x4(v98, v_shuffle32x4(v93, v93, 2, 2, 6, 6), v_fmuladd32x4(v77, v_shuffle32x4(v93, v93, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v96, v96, 0, 0, 0, 0), v76))), 0, 0, 1, 2, 7);
                                v63 = v_fmuladd32x4(v98, v_shuffle32x4(v92, v92, 2, 2, 6, 6), v_fmuladd32x4(v77, v_shuffle32x4(v92, v92, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v95, v95, 0, 0, 0, 0), v76)));
                                v64 = v_shuffle32x4(v_fmuladd32x4(v98, v_shuffle32x4(v94, v94, 2, 2, 6, 6), v_fmuladd32x4(v77, v_shuffle32x4(v94, v94, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v97, v97, 0, 0, 0, 0), v76))), 0, 0, 1, 2, 7);
                            }
                        }
                        v103 = *(ptr_u *)(v59 + v47);
                        v104 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v61, v61, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                        v105 = v_fmuladd32x4(v_shuffle64x2(v104, v104, 1, 3), 0x4200000042000000, v61);
                        v106 = *(ptr_u *)(v103->f0x8_64 + 32);
                        if (v106->f0x10_8 == 6) {
                            v107 = *(uint16_u *)&local_160[4];
                            if (v107 != 0xfffe) {
                                v108 = sub_1403dc2f0(v103, v107);
                                v106 = *(ptr_u *)(v106->f0x70_64 + ((uint64_t)(uint16_t)v108 << 3));
                            }
                        }
                        v109 = *(uint128_t *)((void *)v106 + 32);
                        v110 = v_fmul32x4(v_fadd32x4(v109, *(uint128_u *)((void *)v106 + 48)), u128(0x3f0000003f000000, 0x3f0000003f000000));
                        v111 = v_fsub32x4(v109, v110);
                        v112 = (uint32_t)v111;
                        v113 = v_fmuladd32x4(v64 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v111, v111, 2, 2, 6, 6), v_fmuladd32x4(v63 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v112, v112, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v111, v111, 1, 1, 5, 5), v62 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))));
                        v114 = (uint32_t)v110;
                        v115 = v_fmuladd32x4(v64, v_shuffle32x4(v110, v110, 2, 2, 6, 6), v_fmuladd32x4(v62, v_shuffle32x4(v110, v110, 1, 1, 5, 5), v_fmuladd32x4(v63, v_shuffle32x4(v114, v114, 0, 0, 0, 0), v105)));
                        v116 = v_fsub32x4(v115, v113);
                        v117 = as_f32((uint32_t)v_shuffle64x2(v116, v116, 1, 2));
                        if ((int32_t)(as_u32(v117) & 0x7fffffff) <= 2139095039) {
                            v118 = v_fadd32x4(v113, v115);
                            if (as_f32((uint32_t)v_shuffle64x2(v118, v118, 1, 2)) >= as_f32(local_164)) {
                                v119 = as_f32(local_164);
                                v120 = *(uint64_u *)local_160;
                                *(uint64_u *)&local_160[8] = v120;
                                if (!(v119 > v117)) {
                                    v121 = 0;
                                    v122 = 0;
                                } else {
                                    v123 = (uint32_t)(uint16_t)v120 << 4;
                                    v124 = (uint32_t)(uint16_t)*(uint128_t *)&local_128[16] | 0x10000;
                                    sub_140851520(local_128, *(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + v123), *(uint64_u *)&local_160[8], v124);
                                    v121 = *(uint128_t *)local_128;
                                    v120 = *(uint64_u *)&local_160[8];
                                    sub_14026fee0(local_128, *(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + v123), v120, v124);
                                    v122 = *(uint128_t *)local_128;
                                }
                                v125 = *(ptr_u *)&local_160[32];
                                v126 = v125->f0x4_32;
                                if (v126 != v125->f0x0_32) {
                                    v127 = v126;
                                    v128 = (void *)v125->f0x8_64;
                                } else {
                                    v129 = (v126 < 2 ? 1 : v126 >> 1) + v126;
                                    v128 = (void *)sub_144d9c140(16, (uint64_t)v129 * 112);
                                    v130 = v125->f0x4_32;
                                    if (v130 != 0) {
                                        memcpy(v128, v125->f0x8_64, (uint64_t)v130 * 112);
                                    }
                                    v131 = v125->f0x8_64;
                                    if (v131 != 0) {
                                        sub_144d9c130(v131);
                                    }
                                    v125->f0x8_64 = (uint64_t)v128;
                                    v125->f0x0_32 = v129;
                                    v127 = v125->f0x4_32;
                                    v120 = *(uint64_u *)&local_160[8];
                                }
                                v132 = f32_max_x86(v117, as_f32(local_164));
                                v125->f0x4_32 = v127 + 1;
                                v133 = v128 + (uint64_t)(uint32_t)v127 * 112;
                                *(float_u *)v133 = v117;
                                *(float_u *)(v133 + 4) = v132;
                                *(uint64_u *)(v133 + 8) = v120;
                                *(uint128_t *)(v133 + 16) = v63;
                                *(uint128_t *)(v133 + 32) = v62;
                                *(uint128_t *)(v133 + 48) = v64;
                                *(uint128_t *)(v133 + 64) = v105;
                                *(uint128_t *)(v133 + 80) = v121;
                                *(uint128_t *)(v133 + 96) = v122;
                            }
                        }
                    }
                }
            }
        L_b77:
            do {
                v134 = v43 + 1;
                if ((uint16_t)v134 >= v42) goto L_b81;
                v135 = VCALL(v38, 129)(v38, v134);
                v43 = (uint32_t)v43 + 1;
            } while ((uint16_t)v135 == 0xffff);
        }
    L_b81:
        v34 = v34 + 4;
    } while ((uint64_t)v34 != *(uint64_u *)&local_160[48]);
    *(uint32_u *)&g_149095af8 = *(uint64_u *)&local_160[40];
    return;
}
