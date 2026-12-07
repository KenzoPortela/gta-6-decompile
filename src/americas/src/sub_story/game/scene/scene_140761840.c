#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_140761840.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/scene/scene_1400f03a0.h"
#include "americas/src/sub_story/game/scene/scene_14025ee30.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a1900.h"
#include "americas/src/sub_story/game/scene/scene_140536230.h"
#include "americas/src/sub_story/game/peds/peds_141c40d20.h"
#include "americas/src/sub_story/game/task/ai_14257e4a0.h"
#include "americas/src/sub_story/game/task/ai_14257e760.h"
#include "americas/src/sub_story/game/physics/physics_144e76970.h"
#include "americas/src/sub_story/game/task/ai_144e9e800.h"
#include "americas/src/sub_story/game/scene/scene_144f54cc0.h"
#include "americas/src/sub_story/game/task/ai_145052960.h"
#include "americas/src/sub_story/game/system/system_14511f970.h"
#include "americas/src/sub_story/game/animation/animation_14521d6f0.h"
#include "americas/src/sub_story/game/task/ai_145560df0.h"
#include "americas/src/sub_story/game/renderer/renderer_1455adaf0.h"
#include "americas/src/sub_story/game/renderer/renderer_1455adc70.h"

int32_t sub_140761840(struct s_140761840_0 *a1, struct s_140761840_1 *a2, struct s_140761840_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint32_t a8, uint64_t a9, uint64_t a10)
{
    uint32_t v1, v2, v5, v7, v15, v22, v28, v83, v86, v88, v93, v95, v105, v108, v114, v125, v126, v127,
        v139;
    uint64_t v3, v23, v26, v29, v30, v31, v46, v54, v55, v57, v60, v61, v67, v68, v69, v70, v73, v74,
        v76, v77, v79, v80, v84, v92, v97, v98, v100, v107, v116, v117, v128, v132, v136, v138, v141,
        v159, v160, v162, v168;
    struct s_140761840_0 *v4;
    uint16_t v6, v17, v24, v71;
    void *v8, *v9, *v19, *v20, *v58, *v82, *v89, *v91, *v103, *v109, *v112, *v115, *v118, *v137, *v161,
        *v173, *v174;
    uint128_t v10, v11, v12, v13, v14, v33, v34, v35, v36, v37, v38, v39, v40, v45, v47, v48, v49, v50,
        v51, v52, v62, v63, v129, v130, v131, v142, v143, v144, v145, v146, v147, v148, v150, v151, v152,
        v153, v154, v155, v156, v157, v158, v163, v164, v165, v166, v167, v170, v171;
    struct s_140761840_34 *v16;
    float v18, v21, v32, v41, v42, v43, v44, v64, v87, v110, v111, v113, v119, v120, v121, v122, v123,
        v124, v133, v135, v149;
    struct s_140761840_35 *v25;
    int32_t v27, v53, v66, v72, v75, v78, v81;
    uint8_t v56, v59, v65, v90, v102;
    struct s_140761840_39 *v85;
    struct s_140761840_42 *v94;
    int64_t v96, v106, v169;
    struct s_140761840_44 *v99;
    struct s_140761840_45 *v101;
    struct s_140761840_46 *v104;
    bool v134, v140;
    struct s_145120510_1 *v172;
    uint8_t local_588[112];
    uint128_t local_518;
    uint8_t local_508[24];
    uint8_t local_3e8[512];
    uint8_t local_1e8[256];

    *(uint64_u *)&local_588[72] = a4;
    a1->f0x100_64 = 0xff7fffff7f7fffff;
    v1 = a3->f0x4_32;
    if (((uint8_t)v1 & 0xf) != 0) {
        v2 = v1;
        v3 = 0;
        v4 = a1;
        do {
            v5 = ((v2 >> 4) & 0xfffff) + (uint32_t)v3;
            v6 = *(uint16_u *)(*(uint64_u *)(*(uint64_u *)(a2->f0x80_64 + 16) + (v5 >> 13 << 4)) + ((uint64_t)(v5 & 0x1fff) << 1));
            if ((a2->f0x10_8 & 1) != 0) {
                v7 = (((uint32_t)v6 >> 1) * 0xc00d) >> 26;
                v8 = *(ptr_u *)(*(uint64_u *)(a2->f0x70_64 + 16) + (v7 << 4));
                if (v8 != NULL) {
                    v9 = v8 + (uint64_t)(v6 + v7 * 0xfffff556) * 6;
                    v10 = v_fmul32x4(v_sitof32x4(pshufb(insert128((uint128_t)*(uint32_u *)v9, *(uint16_u *)(v9 + 4), 32, 16), u128(0x8080010080800504, 0x8080030280800100))), u128(0x3780000037800000, 0x3780000037800000));
                    *(uint128_t *)v4 = v10;
                    v11 = v_fmul32x4(v10, *(uint128_u *)((void *)a2 + 96));
                    *(uint128_t *)v4 = v11;
                    *(uint128_t *)v4 = v_fadd32x4(v11, *(uint128_u *)a2->f0xe0_64);
                    goto continue_1407619ab;
                }
            }
            *(uint128_t *)v4 = *(uint128_t *)(a2->f0x78_64 + ((uint32_t)v6 << 4));
        continue_1407619ab:
            v12 = v4->f0x8_32;
            v13 = v_shuffle32x4(v12, v12, 0, 0, 0, 0);
            v14 = a1->f0x100_64;
            v3 = v3 + 1;
            a1->f0x100_64 = v_select32x4(v_fcmp_olt32x4(v_shuffle32x4(v14, v13, 0, 5, 2, 3), v_shuffle32x4(v14, v13, 4, 1, 2, 3)), v14, v13);
            v15 = a3->f0x4_32;
            v2 = v15;
            v4 = (void *)v4 + 16;
        } while (v3 < (v2 & 0xf));
    }
    *(ptr_u *)&local_588[64] = a2;
    *(uint128_t *)((void *)a1 + 0x60190) = 0;
    if ((uint8_t)sub_1455adc70(a2, a3) != 0) {
        sub_14257e4a0(a1, a3->f0x4_32);
    }
    v16 = (struct s_140761840_34 *)a7;
    v17 = v16->f0x8_16;
    if (v17 == 0) {
        return 2;
    }
    v18 = as_f32(a8);
    v19 = (void *)a10;
    v20 = (void *)a6;
    *(ptr_u *)&local_588[56] = a3;
    v21 = v18 + 0.1f;
    v22 = 0;
    v23 = v17;
    v24 = v17;
    do {
        v25 = *(ptr_u *)(v16->f0x0_64 + ((uint64_t)v22 << 3));
        if (v19 == NULL) {
            v26 = sub_1455adaf0((void *)v25 + 32, a1, *(uint32_u *)(*(uint64_u *)&local_588[56] + 4) & 0xf);
            v16 = (struct s_140761840_34 *)a7;
            if ((uint8_t)v26 == 0) {
                v27 = (uint32_t)v23 - 1;
                if (v27 <= (uint16_t)v22) {
                    v28 = v27;
                    goto L_b39;
                }
                v29 = (uint16_t)v22;
                for (;;) {
                    v30 = v16->f0x0_64 + (v29 << 3);
                    *(uint64_u *)v30 = *(uint64_u *)(v30 + 8);
                    v29 = v29 + 1;
                    if (v29 >= (uint32_t)v27) {
                        v28 = v27;
                        goto L_b39;
                    }
                }
            }
        }
        v31 = v25->f0x680_64;
        if ((v31 >> 34) & 1) {
            v32 = v21;
        } else {
            v32 = v18;
        }
        if ((v31 & 0x200802e1000) != 0) {
            v32 = 0.0f;
        }
        v33 = v25->f0x3c_32;
        v34 = *(uint128_t *)((void *)v25 + 48);
        v35 = v25->f0x2c_32;
        v36 = v_shuffle32x4(v34, v33, 0, 1, 4, 3);
        if (v19 != NULL) {
            v37 = (uint32_t)v34;
            v38 = *(uint128_t *)(v19 + 32);
            v39 = v_fmuladd32x4(v_shuffle32x4(v34, v34, 1, 1, 5, 5), *(uint128_u *)(v19 + 16), v_fmuladd32x4(v_shuffle32x4(v37, v37, 0, 0, 0, 0), *(uint128_t *)v19, *(uint128_u *)(v19 + 48)));
            v36 = v_fmuladd32x4(v38, v_shuffle32x4(v36, v36, 2, 2, 6, 6), v39);
            v40 = v_fmuladd32x4(v38, v_shuffle32x4(v35, v35, 0, 0, 0, 0), v39);
            v35 = v_shuffle64x2(v40, v40, 1, 2);
            v33 = v_shuffle64x2(v36, v36, 1, 2);
        }
        v41 = a1->f0x100_f32;
        if (!(v41 + v32 > as_f32((uint32_t)v35))) {
            v42 = a1->f0x104_f32;
            v43 = *(float_u *)((uint64_t)v20 + 0x1df150);
            v44 = v43 + v42;
            if (!(as_f32((uint32_t)v33) > v44)) {
                if (!(v42 - v41 > 0.5f)) {
                    v45 = (uint128_t)as_u32(v44);
                } else if ((*(uint32_u *)(*(uint64_u *)&local_588[56] + 4) & 0xf) == 0) {
                    v45 = (uint128_t)as_u32(v44);
                } else {
                    v46 = sub_144ea0c70(*(uint32_u *)(*(uint64_u *)&local_588[56] + 36));
                    v47 = *(uint128_t *)a1;
                    v48 = *(uint128_t *)v46;
                    v49 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v36, v47), v48), 0, 0, 1, 2, 7);
                    v50 = v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7));
                    v51 = v_shuffle32x4(v_fmul32x4(u128(0x3f800000, 0x0), v48), 0, 0, 1, 2, 7);
                    v52 = v_fadd32x4(v_shuffle32x4(v51, v51, 0, 2, 4, 6), v_shuffle32x4(v51, v51, 1, 3, 5, 7));
                    v45 = v_fadd32x4(v_shuffle32x4(v52, v52, 0, 2, 4, 6), v_shuffle32x4(v52, v52, 1, 3, 5, 7));
                    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v50, v50, 0, 2, 4, 6), v_shuffle32x4(v50, v50, 1, 3, 5, 7))) > v43 * as_f32((uint32_t)v45)) {
                        v16 = (struct s_140761840_34 *)a7;
                        v53 = (uint32_t)v23 - 1;
                        if (v53 <= (uint16_t)v22) {
                            v28 = v53;
                            goto L_b39;
                        }
                        v54 = (uint16_t)v22;
                        do {
                            v55 = v16->f0x0_64 + (v54 << 3);
                            *(uint64_u *)v55 = *(uint64_u *)(v55 + 8);
                            v54 = v54 + 1;
                        } while (v54 < (uint32_t)v53);
                        v28 = v53;
                        goto L_b39;
                    }
                    v56 = v25->f0x290_8;
                    if (v56 == 0) {
                        v16 = (struct s_140761840_34 *)a7;
                    } else {
                        v57 = (uint32_t)((uint64_t)v56 + 0xffffffff);
                        v45 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v45)), v35, v33);
                        v58 = (void *)v25 + 64;
                        v59 = 0;
                        v60 = 1;
                        for (;;) {
                            v61 = v60 - v57;
                            v62 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v_shuffle32x4((uint128_t)*(uint64_u *)v58, v45, 0, 1, 4, 3), v47), v48), 0, 0, 1, 2, 7);
                            v63 = v_fadd32x4(v_shuffle32x4(v62, v62, 0, 2, 4, 6), v_shuffle32x4(v62, v62, 1, 3, 5, 7));
                            v64 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v63, v63, 0, 2, 4, 6), v_shuffle32x4(v63, v63, 1, 3, 5, 7)));
                            v65 = ((v61 == 1) & !(v64 >= 0.0f)) | v59;
                            v59 = v65;
                            if (v64 >= 0.0f) break;
                            if (v60 < v56) {
                                v58 = v58 + 16;
                                v60 = v60 + 1;
                            } else {
                                break;
                            }
                        }
                        v16 = (struct s_140761840_34 *)a7;
                        if ((v65 & 1) != 0) {
                            v66 = (uint32_t)v23 - 1;
                            if (v66 <= (uint16_t)v22) {
                                v28 = v66;
                                goto L_b39;
                            }
                            v67 = (uint16_t)v22;
                            do {
                                v68 = v16->f0x0_64 + (v67 << 3);
                                *(uint64_u *)v68 = *(uint64_u *)(v68 + 8);
                                v67 = v67 + 1;
                            } while (v67 < (uint32_t)v66);
                            v28 = v66;
                            goto L_b39;
                        }
                    }
                }
                v69 = a9;
                if (v69 == 0) goto continue_b40;
                v70 = ((fn_t)v69)(v25, v20, v45, v16);
                v16 = (struct s_140761840_34 *)a7;
                v71 = v16->f0x8_16;
                if ((uint8_t)v70 == 0) {
                    v24 = v71;
                    goto continue_b40;
                }
                v72 = (uint32_t)v71 - 1;
                if (v72 <= (uint16_t)v22) {
                    v28 = v72;
                } else {
                    v73 = (uint16_t)v22;
                    do {
                        v74 = v16->f0x0_64 + (v73 << 3);
                        *(uint64_u *)v74 = *(uint64_u *)(v74 + 8);
                        v73 = v73 + 1;
                    } while (v73 < (uint32_t)v72);
                    v28 = v72;
                }
            } else {
                v75 = (uint32_t)v23 - 1;
                if (v75 <= (uint16_t)v22) {
                    v28 = v75;
                } else {
                    v76 = (uint16_t)v22;
                    do {
                        v77 = v16->f0x0_64 + (v76 << 3);
                        *(uint64_u *)v77 = *(uint64_u *)(v77 + 8);
                        v76 = v76 + 1;
                    } while (v76 < (uint32_t)v75);
                    v28 = v75;
                }
            }
        } else {
            v78 = (uint32_t)v23 - 1;
            if (v78 <= (uint16_t)v22) {
                v28 = v78;
            } else {
                v79 = (uint16_t)v22;
                do {
                    v80 = v16->f0x0_64 + (v79 << 3);
                    *(uint64_u *)v80 = *(uint64_u *)(v80 + 8);
                    v79 = v79 + 1;
                } while (v79 < (uint32_t)v78);
                v28 = v78;
            }
        }
    L_b39:
        v16->f0x8_16 = v28;
        v22 = v22 - 1;
        v24 = v28;
    continue_b40:
        v81 = v22 + 1;
        v23 = v24;
        v22 = v81;
    } while ((int32_t)v22 < v24);
    if (v24 == 0) {
        return 2;
    }
    v82 = (void *)v16->f0x0_64;
    v83 = *(uint32_u *)((uint64_t)v20 + 0x1da6dc);
    *(ptr_u *)&local_588[96] = a1;
    *(uint64_u *)&local_588[104] = v23;
    *(ptr_u *)&local_588[80] = (void *)a1 + 8;
    *(ptr_u *)&local_588[88] = v82;
    v84 = 0;
    do {
        v85 = *(ptr_u *)(v82 + (v84 << 3));
        if ((*(uint8_t *)(sub_144f54cc0(v85, v83) + 12) & 0x20) == 0) goto continue_b64;
        v86 = *(uint32_u *)(*(uint64_u *)&local_588[56] + 4) & 0xf;
        if (v86 == 0) {
            a1->f0x60178_16 = 0;
            return 3;
        }
        v87 = -0.25f + v85->f0x3c_f32;
        v88 = v85->f0x2c_32;
        v89 = (void *)v85 + 64;
        v90 = v85->f0x290_8;
        v91 = *(ptr_u *)&local_588[80];
        v92 = 0;
        do {
            v93 = *(uint32_u *)v91;
            local_518 = *(uint128_t *)(v91 - 8);
            if ((uint8_t)sub_14521dbb0(v89, v90, v88, v87, &local_518, v93, 0) == 0) break;
            v92 = v92 + 1;
            v91 = v91 + 16;
        } while (v86 != v92);
        a1 = *(ptr_u *)&local_588[96];
        if (v86 != (uint32_t)v92) {
            v82 = *(ptr_u *)&local_588[88];
            v83 = v83;
            v20 = (void *)a6;
            goto continue_b64;
        }
        a1->f0x60178_16 = 0;
        return 3;
    continue_b64:
        v84 = v84 + 1;
    } while (v84 < *(uint64_u *)&local_588[104]);
    v94 = *(ptr_u *)&local_588[56];
    do {
        sub_140536230(a1);
        a1->f0x60178_16 = 0;
        a1->f0x60168_32 = 0;
        v95 = v94->f0x4_32 & 0xf;
        if (v95 == 0) {
            v96 = 0;
        } else {
            v97 = v95 << 4;
            v98 = 0;
            do {
                *(uint128_u *)(local_588 + v98 + 928) = v_fconvert32to64x2(*(uint64_u *)((void *)a1 + v98));
                v98 = v98 + 16;
            } while (v97 != v98);
            v96 = v95;
        }
        sub_144e76970(a1->f0x60160_64, local_1e8, v96);
        v99 = (struct s_140761840_44 *)a7;
        if (v99->f0x8_16 != 0) {
            v100 = 0;
            do {
                v101 = *(ptr_u *)(v99->f0x0_64 + (v100 << 3));
                v102 = v101->f0x290_8;
                v103 = (void *)v101 + 64;
                v104 = (struct s_140761840_46 *)sub_144f54cc0(v101, *(uint32_u *)((uint64_t)v20 + 0x1da6dc));
                v105 = v104->f0xc_32;
                if (((uint8_t)v105 & 8) != 0) {
                    if (v102 == 0) {
                        v106 = 0;
                        v20 = (void *)a6;
                        goto continue_b107;
                    }
                    v20 = (void *)a6;
                    v107 = sub_1450539b0(v20, v101);
                    v108 = (v105 >> 7) & 0xf;
                    v109 = (void *)v101 + (v108 << 4);
                    v110 = *(float_u *)(v109 + 352);
                    v111 = *(float_u *)(v109 + 356);
                    v112 = (void *)a10;
                    v113 = *(float_u *)(v109 + 364) + *(float_u *)(v107 + ((uint64_t)v108 << 2)) + v104->f0x10_f32;
                    v114 = 0;
                    v115 = (void *)v101 + ((uint32_t)v102 << 4) + 48;
                    v116 = 0;
                    v117 = (uint64_t)v102 + 1;
                    do {
                        v118 = v103 + ((uint64_t)v114 << 4);
                        v119 = *(float_u *)v118;
                        v120 = *(float_u *)(v118 + 4);
                        v121 = f32_fma(v111, *(float_u *)(v115 + 4), v110 * *(float_u *)v115);
                        v122 = f32_fma(v111, v120, v119 * v110);
                        v123 = v113 + v121;
                        v124 = v113 + v122;
                        if (!(0.0f > v124)) {
                            if (!(0.0f > v123)) goto continue_b88;
                            v125 = 1;
                            v126 = 2;
                            v127 = v116;
                        } else {
                            v127 = (uint32_t)v116 + 2;
                            v128 = (uint64_t)local_588 + ((int64_t)(int32_t)v116 << 3);
                            *(double_u *)(v128 + 416) = (double)v119;
                            *(double_u *)(v128 + 424) = (double)v120;
                            if (!(v123 > 0.0f)) {
                                v116 = v127;
                                goto continue_b88;
                            }
                            v125 = 3;
                            v126 = 4;
                        }
                        v129 = *(uint128_t *)v118;
                        v130 = (uint128_t)as_u32(v124 / (v122 - v121));
                        v131 = v_fmuladd32x4(v_fsub32x4(*(uint128_t *)v115, v129), v_shuffle32x4(v130, v130, 0, 0, 0, 0), v129);
                        *(double_u *)(local_588 + ((int64_t)(int32_t)v127 << 3) + 416) = (double)as_f32((uint32_t)v131);
                        *(double_u *)(local_588 + ((int64_t)(int32_t)(v125 + (uint32_t)v116) << 3) + 416) = (double)as_f32((uint32_t)v_shuffle32x4(v131, v131, 1, 1, 3, 3));
                        v116 = (uint32_t)v116 + v126;
                    continue_b88:
                        v132 = v117 - 1;
                        v114 = v117 - 2;
                        v115 = v115 - 16;
                        v117 = v132;
                    } while (v117 > 1);
                } else {
                    v133 = *(float_u *)sub_1450539b0(v20, v101);
                    v134 = f32_unordered(v133, 0.0f);
                    if (f32_lessgreater(v133, 0.0f) || v134) {
                        if (v102 == 0) {
                            v116 = 0;
                            v112 = (void *)a10;
                        } else {
                            v135 = v133 + v133;
                            v136 = 1;
                            v137 = v103;
                            do {
                                v138 = v136 + 1;
                                v139 = (uint32_t)v138 % v102;
                                v140 = v136 != v102;
                                v141 = (v140 ? v136 : 0) << 4;
                                v142 = *(uint128_t *)(v103 + v141);
                                v143 = v_fsub32x4(v142, *(uint128_u *)v137);
                                v144 = v_fmul32x4(v143, v143);
                                v145 = (uint32_t)v_fadd32x4(v_shuffle32x4(v144, v144, 0, 2, 4, 6), v_shuffle32x4(v144, v144, 1, 3, 5, 7));
                                v146 = v_shuffle32x4(v145, v145, 0, 0, 0, 0);
                                v147 = rsqrtps(v146);
                                v148 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v147, v147), v146), u128(0x3f0000003f000000, 0x3f0000003f000000)), v147, v147);
                                v149 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v146)) & as_u32(as_f32((uint32_t)v148) * as_f32((uint32_t)v146)));
                                if (v149 > 0.001f) {
                                    v143 = v_fcmp_olt32x4(0, v146) & v_fmul32x4(v148, v143);
                                }
                                v150 = v_fsub32x4(*(uint128_t *)(v103 + (v139 << 4)), v142);
                                v151 = v_fmul32x4(v150, v150);
                                v152 = (uint32_t)v_fadd32x4(v_shuffle32x4(v151, v151, 0, 2, 4, 6), v_shuffle32x4(v151, v151, 1, 3, 5, 7));
                                v153 = v_shuffle32x4(v152, v152, 0, 0, 0, 0);
                                v154 = rsqrtps(v153);
                                v155 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v154, v154), v153), u128(0x3f0000003f000000, 0x3f0000003f000000)), v154, v154);
                                v156 = insert128(v155, as_u32(as_f32((uint32_t)v155) * as_f32((uint32_t)v153)), 0, 32) & insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v153)), 0, 32);
                                if (as_f32((uint32_t)v156) > 0.001f) {
                                    v150 = v_fcmp_olt32x4(0, v153) & v_fmul32x4(v155, v150);
                                }
                                v157 = (uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v135 < v149), (uint128_t)as_u32(v133), insert128(0x3ee66666, as_u32(0.45f * v149), 0, 32));
                                v158 = (uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v135 < as_f32((uint32_t)v156)), (uint128_t)as_u32(v133), insert128(v156, as_u32(as_f32((uint32_t)v156) * 0.45f), 0, 32));
                                *(uint128_t *)(local_588 + v141 + 128) = v_fmuladd32x4(v150, v_shuffle32x4(v158, v158, 0, 0, 0, 0), v_fneg32x4(v_fmuladd32x4(v143, v_shuffle32x4(v157, v157, 0, 0, 0, 0), v_fneg32x4(v142))));
                                v136 = v138;
                                v137 = v137 + 16;
                            } while (v140);
                            v112 = (void *)a10;
                            v159 = ((uint32_t)v102 << 4) + (uint64_t)&local_518;
                            v160 = (uint64_t)v102 + 1;
                            v116 = 0;
                            do {
                                v160 = v160 - 1;
                                *(uint128_u *)(local_588 + (v116 << 3) + 416) = v_fconvert32to64x2(*(uint64_u *)v159);
                                v116 = v116 + 2;
                                v159 = v159 - 16;
                            } while (v160 > 1);
                        }
                    } else {
                        if (v102 == 0) {
                            v106 = 0;
                            goto continue_b107;
                        }
                        v112 = (void *)a10;
                        v161 = (void *)v101 + ((uint32_t)v102 << 4) + 48;
                        v162 = (uint64_t)v102 + 1;
                        v116 = 0;
                        do {
                            v162 = v162 - 1;
                            *(uint128_u *)(local_588 + (v116 << 3) + 416) = v_fconvert32to64x2(*(uint64_u *)v161);
                            v116 = v116 + 2;
                            v161 = v161 - 16;
                        } while (v162 > 1);
                    }
                }
                v106 = (uint32_t)((int32_t)v116 / 2);
                if (v112 == NULL || (int32_t)v116 < 2) goto continue_b107;
                v163 = v101->f0x3c_32;
                v164 = *(uint128_t *)v112;
                v165 = *(uint128_t *)(v112 + 16);
                v166 = *(uint128_t *)(v112 + 32);
                v167 = *(uint128_t *)(v112 + 48);
                v168 = (uint64_t)local_3e8;
                v169 = v106;
                do {
                    v170 = (uint128_t)as_u32((float)*(double_u *)v168);
                    v171 = (uint128_t)as_u32((float)*(double_u *)(v168 + 8));
                    *(uint128_u *)v168 = v_fconvert32to64x2((uint64_t)v_fmuladd32x4(v_shuffle32x4(v163, v163, 0, 0, 0, 0), v166, v_fmuladd32x4(v165, v_shuffle32x4(v171, v171, 0, 0, 0, 0), v_fmuladd32x4(v164, v_shuffle32x4(v170, v170, 0, 0, 0, 0), v167))));
                    v168 = v168 + 16;
                    v169 = v169 - 1;
                } while (v169 != 0);
            continue_b107:
                sub_144e76970(a1->f0x60160_64, local_3e8, v106);
                v99 = (struct s_140761840_44 *)a7;
                v100 = v100 + 1;
            } while (v100 < v99->f0x8_16);
        }
        v94 = *(ptr_u *)&local_588[56];
        *(uint64_u *)&local_508[16] = 0x3ff0000000000000;
        *(uint128_t *)local_508 = 0;
        if ((v94->f0x23_8 & 4) != 0) {
            *(uint64_u *)&local_508[16] = 0xbff0000000000000;
        }
        if ((uint32_t)sub_1400f03a0(a1->f0x60160_64, local_508) != 0) {
            v172 = *(ptr_u *)&local_588[64];
            sub_14025ee30(a1, v172, v94, v20);
            if ((v94->f0x20_8 & 0x3f) != 0) {
                sub_145560df0(a1, v172, v94, v20);
            }
            v173 = *(ptr_u *)&local_588[72];
            v174 = (void *)a5;
            if (((uint64_t)v173 | (uint64_t)v174) != 0) {
                sub_141c40d20(a1, a6, v173, v174);
            }
            return 1;
        }
        if (a1->f0x60118_8 == 0 && *(uint32_u *)(a1->f0x60160_64 + 8) == 0) break;
    } while ((uint8_t)sub_14257e760(a7) != 0);
    return 0;
}
