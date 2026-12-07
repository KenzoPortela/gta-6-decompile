#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1413c5a70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/task/ai_1401338a0.h"
#include "americas/src/sub_story/game/peds/peds_1401ad270.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/physics/physics_140341340.h"
#include "americas/src/sub_story/game/task/ai_1403e4590.h"
#include "americas/src/sub_story/game/animation/animation_140439a60.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405cbca0.h"
#include "americas/src/sub_story/game/control/control_14060c7d0.h"
#include "americas/src/sub_story/game/control/control_140613120.h"
#include "americas/src/sub_story/game/audio/audio_14076cd50.h"
#include "americas/src/sub_story/game/audio/audio_140901c60.h"
#include "americas/src/sub_story/game/peds/peds_1409c7a60.h"
#include "americas/src/sub_story/game/script/script_140c29de0.h"
#include "americas/src/sub_story/game/script/script_140c29e20.h"
#include "americas/src/sub_story/game/camera/camera_140ea1df0.h"
#include "americas/src/sub_story/game/task/ai_140eda8b0.h"
#include "americas/src/sub_story/game/task/ai_141088f70.h"
#include "americas/src/sub_story/game/audio/audio_1411595e0.h"
#include "americas/src/sub_story/game/text/text_1413395e0.h"
#include "americas/src/sub_story/game/task/ai_142d04030.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/system/system_144e37130.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/peds/peds_144e92640.h"
#include "americas/src/sub_story/game/task/ai_144f048e0.h"
#include "americas/src/sub_story/game/network/network_144f136d0.h"
#include "americas/src/sub_story/game/task/ai_14501bbd0.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/task/ai_1451289a0.h"
#include "americas/src/sub_story/game/peds/peds_145155df0.h"
#include "americas/src/sub_story/game/task/ai_145226dc0.h"
#include "americas/src/sub_story/game/task/ai_145238ab0.h"
#include "americas/src/sub_story/game/camera/camera_14527f5c0.h"
#include "americas/src/sub_story/game/camera/camera_14529f340.h"
#include "americas/src/sub_story/game/text/text_1453f7240.h"
#include "americas/src/sub_story/game/peds/peds_1454198e0.h"

void sub_1413c5a70(struct class_146660100 *a1, struct s_1413c5a70_1 *a2, struct s_1413c5a70_2 *a3, struct s_1413c5a70_3 *a4)
{
    float v1, v7, v8, v14, v15, v21, v27, v83, v120, v121;
    void *v2, *v54, *v65, *v67, *v93, *v94, *v95, *v115;
    uint32_t v3, v16, v19, v45, v52, v53, v55, v58, v61, v63, v64, v72, v73, v74, v80, v87, v89, v92,
        v97, v99, v102, v103, v104;
    uint128_t v4, v5, v6, v11, v12, v13, v20, v24, v25, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40,
        v41, v42, v43, v44, v76, v82, v84, v85, v105, v107, v108, v109, v111, v112, v113, v114, v116,
        v117, v118, v119, v122;
    struct s_144e40a00_0 *v9;
    struct class_146660100 *v10;
    struct s_14529f360_0 *v17;
    struct s_1413c5a70_43 *v18;
    struct class_146660100 *v22;
    uint64_t v23, v47, v51, v56, v57, v59, v66, v68, v69, v71, v75, v77, v79, v91, v96, v100, v110;
    struct s_1413c5a70_47 *v26;
    struct class_146660100 *v28;
    struct s_1413c5a70_48 *v29;
    struct s_144e40a00_0 *v30;
    uint8_t v46, v50;
    struct s_1413c5a70_40 *v48;
    struct s_1413c5a70_32 *v49;
    struct s_1413c5a70_33 *v60;
    struct s_1413c5a70_44 *v62;
    bool v70;
    struct s_1413c5a70_42 *v78;
    struct s_1413c5a70_36 *v81;
    struct s_1413c5a70_39 *v86;
    struct s_1413c5a70_37 *v88;
    int32_t v90, v98;
    struct s_1413c5a70_49 *v101;
    struct s_1413c5a70_38 *v106;
    struct s_1413c5a70_46 *v123;
    uint64_t local_158;
    uint64_t local_150;
    uint8_t local_148[32];
    uint8_t local_128[32];
    uint8_t local_108[16];
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;

    v1 = a1->f0x8e4_f32;
    local_150 = (uint64_t)a1;
    if (v1 > 0.0f) {
        a2->f0x0_f32 = v1;
        a2->f0x8_64 = 0x500000000;
        sub_1409c7a60(a2, v1);
        a2->f0x4_32 = 0x3f000000;
    } else {
        v2 = (void *)a3 + 112;
        local_f8 = *(uint128_t *)v2;
        sub_144dc3790(&local_f8, &local_d8);
        sub_141159b80(a4, &local_e8);
        v3 = a3->f0x9c_32;
        v4 = v_fsub32x4(local_e8, local_d8);
        v5 = v_fmul32x4(v4, v4);
        v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
        v7 = as_f32(rsqrtss((uint32_t)v6));
        v8 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v6)), 0, 32) & insert128(v6, as_u32(f32_fma(f32_fma(-0.5f, v7 * v7 * as_f32((uint32_t)v6), 0.5f), v7, v7) * as_f32((uint32_t)v6)), 0, 32)));
        if ((uint8_t)sub_144da28f0(v3) != 0) {
            v9 = (struct s_144e40a00_0 *)sub_1450bb780(v3);
            *(uint64_u *)local_148 = 0x3f00000000000000;
            *(uint64_u *)&local_148[8] = 0;
            if (v9 == NULL) {
                *(uint128_t *)local_128 = 0;
            } else {
                sub_144e40a00(v9, local_128);
            }
            v10 = (struct class_146660100 *)local_150;
            if ((uint8_t)sub_1451565c0(v10->f0x980_32, v10->f0x998_32) == 0) {
                v11 = *(uint128_t *)local_128;
                v12 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
                v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
                v14 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7)));
                v15 = as_f32(rsqrtss(as_u32(v14)));
                *(uint32_u *)local_148 = (uint32_t)-(int32_t)(1.1754944e-38f <= v14) & as_u32(f32_fma(f32_fma(v15 * v15 * v14, -0.5f, 0.5f), v15, v15) * v14);
                *(uint32_u *)&local_148[4] = 0x3f000000;
                *(uint32_u *)&local_148[12] = 5;
                v16 = 2;
                *(uint32_u *)&local_148[8] = v16;
            } else {
                v17 = (struct s_14529f360_0 *)sub_144dd79f0(a3->f0x9c_32);
                if (v17 != NULL) {
                    v18 = (struct s_1413c5a70_43 *)sub_140922090(v17, local_150 + 2368);
                    *(uint64_u *)local_148 = v18->f0x0_64;
                    *(uint32_u *)&local_148[12] = v18->f0xc_32;
                    v19 = v18->f0x8_32;
                    *(uint32_u *)&local_148[8] = v19;
                }
            }
            v20 = sub_1451289a0(local_148, a3, 2);
            if (*(uint8_t *)(local_150 + 940) != 1) {
                v21 = 1.1920929e-7f;
            } else {
                v22 = (struct class_146660100 *)local_150;
                v21 = f32_fma((float)(int32_t)(v22->f0x3a8_32 + v22->f0x3a4_32 - *(uint32_u *)&g_14abbef40), 0.001f, 1.1920929e-7f);
            }
            sub_140c29de0(local_108, a3->f0x9c_32);
            v23 = sub_140c29e20(*(uint32_u *)local_108);
            if (v23 == 0) {
                v24 = 0;
                v25 = 0;
            } else {
                v26 = *(ptr_u *)v23;
                if (v26 == NULL) {
                    v24 = 0x3fc00000;
                    v25 = 0x40400000;
                } else {
                    v24 = v26->f0x80_32;
                    v25 = v26->f0x84_32;
                }
            }
            if ((uint32_t)sub_1454198e0(local_148, a3) > 3) {
                v27 = v8;
                v20 = v25;
            } else {
                v28 = (struct class_146660100 *)local_150;
                v29 = (struct s_1413c5a70_48 *)sub_1413397d0(v28->f0x1a0_32, v28->f0x1f0_8);
                if (v29 == NULL) {
                    v27 = v8;
                } else {
                    v30 = (struct s_144e40a00_0 *)sub_1450bb780(v29->f0x9c_32);
                    if (v30 == NULL) {
                        v31 = 0;
                    } else {
                        sub_144e40a00(v30, local_108);
                        v31 = *(uint128_t *)local_108;
                    }
                    v32 = *(uint128_t *)((void *)a3 + 80);
                    v33 = v_shuffle32x4(v_fmul32x4(v32, v32), 0, 0, 1, 2, 7);
                    v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
                    v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
                    v36 = rsqrtps(v35);
                    v37 = v_shuffle32x4(v_fmul32x4(v31, v31), 0, 0, 1, 2, 7);
                    v38 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
                    v39 = v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7));
                    v40 = rsqrtps(v39);
                    v41 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v40, v40), v39), u128(0x3f0000003f000000, 0x3f0000003f000000)), v40, v40);
                    v42 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v41, v_fmul32x4(v32, v31)), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v36, v36), v35), u128(0x3f0000003f000000, 0x3f0000003f000000)), v36, v36)), 0, 0, 1, 2, 7);
                    v43 = v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7));
                    v44 = v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7));
                    v27 = f32_fma(as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v39)) & as_u32(as_f32((uint32_t)v41) * as_f32((uint32_t)v39))), v21 * as_f32((uint32_t)v_select32x4(insert128(v44, (uint32_t)-(int32_t)(as_f32((uint32_t)v44) < 0.0f), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000), ~insert128(v44, (uint32_t)-(int32_t)(as_f32((uint32_t)v44) == 0.0f), 0, 32) & 0x3f800000)), v8);
                }
            }
            if (v27 / as_f32((uint32_t)v20) > v21) {
                v20 = insert128(v20, as_u32(f32_max_x86(as_f32((uint32_t)v20), v27 / (v21 * 0.8f))), 0, 32);
            }
            a2->f0x0_32 = v_select32x4(insert128(v20, (uint32_t)-(int32_t)(as_f32((uint32_t)v20) < as_f32((uint32_t)v24)), 0, 32), v24, insert128(v25, as_u32(f32_min_x86(as_f32((uint32_t)v25), as_f32((uint32_t)v20))), 0, 32));
            a2->f0xc_32 = 5;
            a2->f0x4_64 = 0x23f000000;
        } else {
            v45 = a4->f0x60_32;
            v46 = 1;
            v47 = (uint64_t)v45 & 0x1ffff;
            if (v47 != 0x1ffff) {
                v48 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v45 >> 17) & 0x1f) << 3));
                if (v48 == NULL) {
                    v49 = NULL;
                    v50 = 1;
                    v51 = 0;
                } else {
                    v52 = *(uint32_u *)(v48->f0x28_64 + (v47 << 2));
                    if (((v52 >> 17) & 0x3ff) == v45 >> 22) {
                        v53 = v48->f0x30_32;
                        if ((v52 & v53) == v53) {
                            v54 = (void *)v48->f0x0_64;
                            if (v54 != NULL) {
                                v49 = v54 + (uint32_t)v47 * v48->f0x8_32;
                                if (*(uint8_t *)((void *)v49 + 48) == 3) {
                                    v51 = sub_141088f70(*(uint64_u *)(*(uint64_u *)&g_14a9ec5b0 + 8), v49);
                                    v46 = 0;
                                    v50 = 0;
                                    goto L_b5;
                                }
                                v49 = NULL;
                                v50 = 0;
                                v51 = 0;
                                goto L_b5;
                            }
                        }
                    }
                    v51 = 0;
                    v49 = NULL;
                    v50 = 1;
                }
            } else {
                v49 = NULL;
                v50 = 1;
                v51 = 0;
            }
        L_b5:
            v55 = *(uint32_u *)(local_150 + 1344);
            if (v55 != 0xdd676155 && v55 != 0x5891fda9) {
                if (v55 == 0x933ccbb) {
                    v56 = *(uint64_u *)&g_14a954e50;
                    v57 = *(uint64_u *)&g_14a954e58;
                    goto L_b48;
                }
                if ((uint32_t)v51 >= 5) {
                    if (7.5f > v8) {
                        v56 = *(uint64_u *)&g_14a954e40;
                        v57 = *(uint64_u *)&g_14a954e48;
                        goto L_b48;
                    }
                }
            }
            v58 = a3->f0x9c_32;
            v59 = sub_144e238f0(v58);
            local_158 = (uint64_t)a2;
            if ((uint8_t)v59 == 0) {
                v60 = (struct s_1413c5a70_33 *)sub_145226dc0(v58);
                if (v60 != NULL) {
                    v61 = v60->f0x664_32;
                    if (v61 != 0x1ffff) {
                        v62 = *(ptr_u *)&g_14abb6918;
                        v63 = v61 & 0x1ffff;
                        v64 = *(uint32_u *)(v62->f0x28_64 + ((uint64_t)v63 << 2));
                        if ((~v64 & v62->f0x30_32) == 0) {
                            if ((v64 & 0x7fe0000) == (v61 & 0xfffe0000)) {
                                v65 = (void *)v62->f0x0_64;
                                if (v65 != NULL) {
                                    v66 = sub_144da10f0(*(uint32_u *)(v65 + v63 * v62->f0x8_32 + 156));
                                    if (v66 != 0) {
                                        v67 = (void *)(v66 + 288);
                                        v68 = sub_144e92640(v67, 40);
                                        v69 = sub_144e92640(v67, 133);
                                        a2 = (struct s_1413c5a70_1 *)local_158;
                                        if (((uint32_t)v69 & (uint32_t)v68) != -1) {
                                            *(uint8_t *)(((void * (*)(FD_ANYARGS))sub_144e371c0)(v58, 133)   + 98) = 1;
                                            v56 = *(uint64_u *)&g_14a954e50;
                                            v57 = *(uint64_u *)&g_14a954e58;
                                            goto L_b48;
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
            v70 = v46 != 0;
            if (v70) {
                v71 = 0;
                v72 = 0;
            } else {
                v72 = (uint32_t)sub_1413c66f0(*(uint64_u *)(*(uint64_u *)&g_14a9ec5b0 + 8), v49);
                v71 = sub_14060e480(*(uint64_u *)(*(uint64_u *)&g_14a9ec5b0 + 8), v49);
            }
            if ((uint32_t)v71 > 8000 || (uint8_t)v72 != 0 || (*(uint32_u *)(local_150 + 304) & 0x800000) == 0) {
                v73 = a3->f0x9c_32;
                if ((uint8_t)sub_144e72530(v73) == 0) {
                    *(uint32_u *)&local_148[28] = v72;
                    if ((uint8_t)sub_1413c67b0(v73, 0) != 0) {
                        v74 = a3->f0x9c_32;
                        v75 = sub_144e63d10(v74);
                        if (v75 == 0) {
                            v76 = 0;
                        } else {
                            v76 = *(uint128_t *)(v75 + 1568);
                        }
                        if ((uint8_t)!(0.0f > as_f32((uint32_t)v_shuffle64x2(v76, v76, 1, 2))) == (uint8_t)sub_1413c67b0(v74, 2)) {
                            v77 = *(uint64_u *)&g_14a94ff78;
                            v78 = (struct s_1413c5a70_42 *)local_158;
                            v79 = *(uint64_u *)&g_14a94ff80;
                            goto L_b54;
                        }
                    }
                    v80 = a3->f0x9c_32;
                    v81 = (struct s_1413c5a70_36 *)sub_144d9f7c0(v80);
                    if (v81 == NULL) {
                        v77 = *(uint64_u *)&g_14a954e40;
                        v78 = (struct s_1413c5a70_42 *)local_158;
                        v79 = *(uint64_u *)&g_14a954e48;
                    } else {
                        v82 = cosf(v81->f0xf30_32);
                        if (v50 == 0) {
                            v83 = as_f32((uint32_t)v82) * v81->f0xf04_f32;
                            if (v70) {
                                v84 = 0x3f800000;
                                v85 = 0x3f800000;
                                v86 = (struct s_1413c5a70_39 *)local_158;
                            } else {
                                v87 = v49->f0x9c_32;
                                v88 = (struct s_1413c5a70_37 *)sub_144da10f0(v87);
                                if (v88 != NULL) {
                                    v89 = (uint32_t)sub_144e92640((void *)v88 + 288, 137);
                                    if (v89 != -1) {
                                        v90 = v88->f0x1a4_32;
                                        if (v90 < 1) {
                                            v91 = 0;
                                        } else {
                                            v92 = v89 & 0xffff0000;
                                            v93 = (void *)v88 + 424;
                                            v94 = (void *)v88 + 428;
                                            v95 = v94;
                                            v96 = 0;
                                            for (;;) {
                                                if ((*(uint32_u *)(v95 - 4) ^ v92) > 255) goto continue_1413c62e0;
                                                v97 = *(uint32_u *)v95;
                                                if ((v97 & 0x7fffffff) != 0x4210d548) goto continue_1413c62e0;
                                                v98 = v97;
                                            L_b112:
                                                if (v98 < 0) {
                                                    v91 = 0;
                                                    break;
                                                }
                                                v99 = *(uint32_u *)(v93 + (v96 << 4) + 8);
                                                v100 = (uint64_t)v99 & 0x1ffff;
                                                if (v100 == 0x1ffff) {
                                                    v91 = 0;
                                                    break;
                                                }
                                                v101 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v99 >> 17) & 0x1f) << 3));
                                                if (v101 == NULL) {
                                                    v91 = 0;
                                                    break;
                                                }
                                                v102 = v101->f0x30_32;
                                                v103 = *(uint32_u *)(v101->f0x28_64 + (v100 << 2));
                                                v91 = (((v99 >> 22) ^ ((v103 >> 17) & 0x3ff)) | ((v103 & v102) ^ v102)) == 0 ? v101->f0x8_32 * (uint32_t)v100 + v101->f0x0_64 : 0;
                                                break;
                                            continue_1413c62e0:
                                                v96 = v96 + 1;
                                                if ((uint64_t)v90 != v96) {
                                                    v95 = v95 + 16;
                                                } else {
                                                    v96 = 0;
                                                    for (;;) {
                                                        if ((*(uint32_u *)(v94 - 4) ^ v92) <= 255) {
                                                            v104 = *(uint32_u *)v94;
                                                            if ((v104 & 0x7fffffff) == 0x6f175677) {
                                                                v98 = v104;
                                                                goto L_b112;
                                                            }
                                                        }
                                                        v96 = v96 + 1;
                                                        if ((uint64_t)v90 == v96) {
                                                            v91 = 0;
                                                            goto break_b115;
                                                        }
                                                        v94 = v94 + 16;
                                                    }
                                                }
                                            }
                                        }
                                    break_b115:
                                        if (v91 == (uint64_t)a3) {
                                            v86 = (struct s_1413c5a70_39 *)local_158;
                                            v105 = v_select32x4(insert128(v82, (uint32_t)-(int32_t)(v83 < 1.0f), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000), insert128(0x40400000, as_u32(f32_min_x86(3.0f, v83)), 0, 32));
                                            goto L_b34;
                                        }
                                    }
                                }
                                v106 = (struct s_1413c5a70_38 *)sub_144d9f7c0(v87);
                                if (v106 == NULL) {
                                    v107 = 0;
                                    v84 = 0x3f800000;
                                    v86 = (struct s_1413c5a70_39 *)local_158;
                                    v85 = insert128(v107, as_u32(as_f32((uint32_t)v107) + 1.0f), 0, 32);
                                } else {
                                    v108 = cosf(v106->f0xf30_32);
                                    v109 = insert128(v108, as_u32(as_f32((uint32_t)v108) * v106->f0xf04_f32), 0, 32);
                                    if ((uint8_t)sub_144f14c70(v81->f0x14_32, 1) != 0) {
                                        v84 = 0x3f800000;
                                        v86 = (struct s_1413c5a70_39 *)local_158;
                                        v85 = insert128(v109, as_u32(as_f32((uint32_t)v109) + 1.0f), 0, 32);
                                    } else {
                                        sub_140c29de0(local_148, v80);
                                        v110 = sub_140c29e20(*(uint32_u *)local_148);
                                        v86 = (struct s_1413c5a70_39 *)local_158;
                                        if (v110 == 0) {
                                            v84 = 0x3f800000;
                                        } else {
                                            v111 = sub_1413c6710(a3, a4);
                                            sub_140eda8b0(local_148, a3, a4, insert128(v111, as_u32(as_f32((uint32_t)v111) + 0.5f), 0, 32), 0);
                                            v112 = *(uint128_t *)v2;
                                            v113 = *(uint128_t *)local_148;
                                            *(uint128_t *)&local_128[16] = v_sub16x8(v113, v112);
                                            v114 = v_shuffle32x4(v_fsub32x4(v113, v112), *(uint128_u *)&local_128[16], 0, 1, 2, 7);
                                            v115 = *(ptr_u *)v110;
                                            v116 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v114, v114, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                                            v117 = v_fmuladd32x4(v_shuffle64x2(v116, v116, 1, 3), 0x4200000042000000, v114);
                                            v118 = v_shuffle32x4(v_fmul32x4(v117, v117), 0, 0, 1, 2, 7);
                                            v119 = v_fadd32x4(v_shuffle32x4(v118, v118, 0, 2, 4, 6), v_shuffle32x4(v118, v118, 1, 3, 5, 7));
                                            if (v115 == NULL) {
                                                v120 = 10.0f;
                                            } else {
                                                v120 = *(float_u *)v115;
                                            }
                                            if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v119, v119, 0, 2, 4, 6), v_shuffle32x4(v119, v119, 1, 3, 5, 7))) > v120 * v120)) {
                                                v84 = 0x3f800000;
                                            } else if ((uint8_t)sub_14527f5c0(a3, 0, 0, 1) != 0) {
                                                v84 = 0x40400000;
                                            } else {
                                                v84 = 0x40000000;
                                            }
                                        }
                                        if (*(int8_t *)(local_150 + 306) < 0) {
                                            if (*(uint8_t *)&local_148[28] == 0) {
                                                v86 = (struct s_1413c5a70_39 *)local_158;
                                                v85 = insert128(v109, as_u32(as_f32((uint32_t)v109) + 1.0f), 0, 32);
                                            } else if (!(v8 > *(float_u *)(local_150 + 2292) + 1.5f)) {
                                                v86 = (struct s_1413c5a70_39 *)local_158;
                                                v85 = insert128(v109, as_u32(as_f32((uint32_t)v109) + 1.0f), 0, 32);
                                            } else {
                                                v84 = insert128(v84, as_u32(f32_max_x86(as_f32((uint32_t)v84), 2.0f)), 0, 32);
                                                v86 = (struct s_1413c5a70_39 *)local_158;
                                                v85 = insert128(v109, as_u32(as_f32((uint32_t)v109) + 1.0f), 0, 32);
                                            }
                                        } else {
                                            v85 = insert128(v109, as_u32(as_f32((uint32_t)v109) + 1.0f), 0, 32);
                                        }
                                    }
                                }
                            }
                            if (!(v8 > 7.85f)) {
                                v105 = insert128(v82, as_u32(f32_max_x86(v83, as_f32((uint32_t)v_select32x4(insert128(v85, (uint32_t)-(int32_t)(as_f32((uint32_t)v85) < as_f32((uint32_t)v84)), 0, 32), v84, insert128(0x40400000, as_u32(f32_min_x86(3.0f, as_f32((uint32_t)v85))), 0, 32))))), 0, 32);
                            } else {
                                v121 = as_f32((uint32_t)v84) + 1.0f;
                                v122 = v_select32x4(insert128(v84, (uint32_t)-(int32_t)(v121 < 1.5f), 0, 32), u128(0x3fc000003fc00000, 0x3fc000003fc00000), insert128(0x40400000, as_u32(f32_min_x86(3.0f, v121)), 0, 32));
                                v105 = insert128(v82, as_u32(f32_max_x86(v83, as_f32((uint32_t)v_select32x4(insert128(v85, (uint32_t)-(int32_t)(as_f32((uint32_t)v85) < as_f32((uint32_t)v122)), 0, 32), v122, insert128(0x40400000, as_u32(f32_min_x86(3.0f, as_f32((uint32_t)v85))), 0, 32))))), 0, 32);
                            }
                        L_b34:
                            v86->f0x0_32 = v105;
                            v86->f0x8_64 = 0x500000000;
                            sub_1409c7a60(v86, v105);
                            v86->f0x4_32 = 0x3f000000;
                            return;
                        }
                        v77 = *(uint64_u *)&g_14a954e40;
                        v78 = (struct s_1413c5a70_42 *)local_158;
                        v79 = *(uint64_u *)&g_14a954e48;
                    }
                L_b54:
                    v78->f0x0_64 = v77;
                    v78->f0x8_64 = v79;
                    return;
                }
                v123 = (struct s_1413c5a70_46 *)sub_1401338a0(v73);
                if (v123 != NULL) {
                    sub_142d04870(v123->f0x128_64, v123->f0x14c_32, a2); return;
                }
                v56 = *(uint64_u *)&g_14a94ff78;
                v57 = *(uint64_u *)&g_14a94ff80;
            } else {
                v56 = *(uint64_u *)&g_14a954e40;
                v57 = *(uint64_u *)&g_14a954e48;
            }
        L_b48:
            a2->f0x0_64 = v56;
            a2->f0x8_64 = v57;
        }
    }
    return;
}

int8_t sub_1413c66f0(struct s_1453f7240_0 *a1, void *a2)
{
    struct s_1413c66f0_32 *v1;
    uint8_t v2;

    v1 = (struct s_1413c66f0_32 *)sub_1453f7240(a1, a2);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = v1->f0xe0_8;
    }
    return v2;
}

float sub_1413c6710(void *a1, struct s_1413c6710_1 *a2)
{
    uint32_t v1;
    uint128_t v2, v3, v4, v5;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    if ((uint8_t)sub_14501bbd0(a2->f0x60_32, a2->f0xb0_8) == 0) {
        v1 = 0;
    } else {
        local_48 = *(uint128_t *)(a1 + 112);
        sub_144dc3790(&local_48, &local_28);
        sub_141159b80(a2, &local_38);
        v2 = v_fsub32x4(local_38, local_28);
        v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
        v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
        v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
        if (!(1225.0f > as_f32((uint32_t)v5))) {
            v1 = 0x3f800000;
        } else {
            v1 = as_u32(as_f32((uint32_t)v5) * 0.00081632653f);
        }
    }
    return as_f32(v1);
}

uint64_t sub_1413c67b0(uint32_t a1, uint8_t a2)
{
    struct s_1413c67b0_32 *v1, *v4;
    uint32_t v2, v5, v6, v8;
    uint8_t v3;
    void *v7;
    uint16_t v9;

    v1 = (struct s_1413c67b0_32 *)sub_145238d70(a1);
    if (v1 != NULL) {
        v2 = v1->f0x64_32;
        if (v2 == -1) {
            v3 = 0;
            return ((uint64_t)v1 & 0xffffffffffffff00) | ((uint8_t)(uint64_t)v1 & v3);
        }
        if (v1->f0x68_32 == 0xffff) {
            v3 = 0;
            return ((uint64_t)v1 & 0xffffffffffffff00) | ((uint8_t)(uint64_t)v1 & v3);
        }
        v4 = (struct s_1413c67b0_32 *)sub_144f0eb80(v2, 0);
        if (v4 == NULL) {
            v1 = v4;
            v3 = 0;
            return ((uint64_t)v1 & 0xffffffffffffff00) | ((uint8_t)(uint64_t)v1 & v3);
        }
        v5 = v1->f0x68_32;
        if (v5 >= v4->f0xc4_32) {
            v1 = v4;
            v3 = 0;
            return ((uint64_t)v1 & 0xffffffffffffff00) | ((uint8_t)(uint64_t)v1 & v3);
        }
        v6 = v5 / 372;
        v7 = *(ptr_u *)(*(uint64_u *)(v4->f0x98_64 + 16) + (v6 << 4));
        if (v7 == NULL) {
            v4 = (struct s_1413c67b0_32 *)(uint64_t)v6;
            v1 = v4;
            v3 = 0;
            return ((uint64_t)v1 & 0xffffffffffffff00) | ((uint8_t)(uint64_t)v1 & v3);
        }
        v8 = *(uint32_u *)(v7 + (uint64_t)(v5 % 372) * 44 + 36);
        if (!((v8 >> 17) & 1)) {
            v4 = (struct s_1413c67b0_32 *)(uint64_t)v8;
            v1 = v4;
            v3 = 0;
            return ((uint64_t)v1 & 0xffffffffffffff00) | ((uint8_t)(uint64_t)v1 & v3);
        }
        if (a2 == 0) {
            v1 = (struct s_1413c67b0_32 *)(((uint64_t)v8 & 0xffffffffffffff00) | 1);
            v3 = 1;
            return ((uint64_t)v1 & 0xffffffffffffff00) | ((uint8_t)(uint64_t)v1 & v3);
        }
        if (a2 != 2) {
            v9 = 274;
        } else {
            v9 = 275;
        }
        v1 = (struct s_1413c67b0_32 *)(uint64_t)(lshr32(v8, (uint8_t)v9) & (shl32(1, (uint8_t)(v9 >> 8)) - 1));
        v3 = 1;
        return ((uint64_t)v1 & 0xffffffffffffff00) | ((uint8_t)(uint64_t)v1 & v3);
    }
    return 0;
}
