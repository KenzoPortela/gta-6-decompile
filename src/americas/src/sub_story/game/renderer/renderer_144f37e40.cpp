#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144f37e40.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/audio/audio_14004c170.h"
#include "americas/src/sub_story/game/system/system_1401083f0.h"
#include "americas/src/sub_story/game/physics/physics_14017ec10.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/scene/scene_1406f0740.h"
#include "americas/src/sub_story/game/system/system_144e35ec0.h"
#include "americas/src/sub_story/game/audio/audio_144e4be50.h"
#include "americas/src/sub_story/game/renderer/renderer_144f38920.h"
#include "americas/src/sub_story/game/renderer/renderer_144f38960.h"

uint64_t class_1466d2390::vf13(struct s_144f37e40_1 *a2, struct s_144f37e40_2 *a3)
{
    int32_t v1;
    uint64_t v2, v4;
    struct s_144f37eb0_3 *v3;

    v1 = a3->f0x8_32;
    if (v1 == 0) {
        v2 = v1;
    } else {
        v3 = (struct s_144f37eb0_3 *)a3->f0x0_64;
        v4 = (int64_t)v1 * 176;
        do {
            v2 = sub_144f37eb0(this, a2->f0x0_64, ((struct s_144f37eb0_2 *)(a2->f0x8_64)), v3, a2->f0x10_64 + 0xd8f0);
            v3 = ((struct s_144f37eb0_3 *)(((char *)((void *)v3)) + 176));
            v4 = v4 - 176;
        } while (v4 != 0);
    }
    return v2;
}

uint64_t sub_144f37eb0(struct class_1466d2390 *a1, uint64_t a2, struct s_144f37eb0_2 *a3, struct s_144f37eb0_3 *a4, uint64_t a5)
{
    void *v1, *v11, *v20, *v22, *v24, *v32, *v41, *v43, *v53, *v55, *v61, *v70, *v79, *v81, *v90, *v99,
        *v101;
    uint128_t v2, v3, v4, v5, v6, v12, v14, v15, v16, v18, v23, v33, v35, v36, v37, v39, v44, v54, v56,
        v57, v59, v63, v71, v73, v74, v75, v77, v82, v91, v93, v94, v95, v97, v102, v121, v126, v127,
        v129, v130, v135, v136, v137, v138, v139, v140, v141, v142, v143, v144, v145, v146, v147, v148,
        v149, v150, v151, v152;
    struct s_144e36e50_0 *v7;
    struct s_144f37eb0_32 *v8;
    struct s_144f37eb0_33 *v9;
    uint16_t v10, v31, v52, v69, v89;
    struct s_144f37eb0_34 *v13;
    uint32_t v17, v26, v27, v38, v45, v46, v64, v65, v76, v83, v84, v96, v103, v104, v107, v108, v109,
        v110, v111, v112, v113, v114, v115, v116, v117, v118, v119, v120, v122, v123, v124, v125, v128;
    uint64_t v19, v21, v25, v40, v42, v47, v60, v62, v78, v80, v85, v98, v100, v133;
    struct s_144f37eb0_35 *v28;
    struct s_144e4be50_0 *v29;
    struct s_144f37eb0_36 *v30;
    struct s_144f37eb0_37 *v34;
    struct s_144f37eb0_38 *v48;
    struct s_144e4be50_0 *v49;
    struct s_144f37eb0_39 *v50;
    struct s_144f37eb0_41 *v51;
    float v58;
    struct s_144f37eb0_42 *v66;
    struct s_144e4be50_0 *v67;
    struct s_144f37eb0_43 *v68;
    struct s_144f37eb0_44 *v72;
    struct s_144f37eb0_45 *v86;
    struct s_144e4be50_0 *v87;
    struct s_144f37eb0_46 *v88;
    struct s_144f37eb0_47 *v92;
    struct s_144f37eb0_48 *v105;
    struct s_144e4be50_0 *v106;
    uint8_t v131;
    struct s_144f38960_0 *v132;
    v256_t v134;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint8_t local_d8[32];
    uint128_t local_b8;
    uint8_t local_a8[48];

    v1 = (void *)a5;
    if (*(uint8_t *)(((char *)(v1)) + 33) == 1) {
        v2 = *(uint128_t *)v1;
    } else if (a1->f0x108_32 == 3) {
        v3 = a4->f0x9c_32;
        v2 = v_shuffle32x4(v3, v3, 0, 0, 0, 0);
    } else {
        v4 = a4->f0x1c_32;
        v2 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v4, v4, 0, 0, 0, 0), 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
    }
    v5 = a4->f0x9c_32;
    v6 = v_shuffle32x4(v5, v5, 0, 0, 0, 0);
    v7 = (struct s_144e36e50_0 *)a3->f0x98_64;
    v8 = (struct s_144f37eb0_32 *)a3->f0x88_64;
    *(uint64_u *)&local_d8[24] = a3->f0x90_64;
    v9 = (struct s_144f37eb0_33 *)sub_144e36e50(v7);
    v10 = a1->f0x18_16;
    if (v10 == 0) {
        v11 = (void *)a1->f0x28_64;
        if (v11 == NULL) {
            v12 = 0;
        } else {
            v12 = *(uint128_t *)v11;
        }
    } else {
        v13 = (struct s_144f37eb0_34 *)a1->f0x10_64;
        v12 = *(uint128_t *)(((char *)((void *)v13)) + ((uint64_t)(uint32_t)((uint64_t)v10 + 0xffffffff) << 5) + 16);
        if (v10 != 1) {
            v14 = v13->f0x20_32;
            v15 = *(uint128_t *)&v13->f0x20_32;
            v16 = *(uint128_t *)(((char *)((void *)v13)) + 48);
            if ((v_fcmp_uge32x4(v2, v_shuffle32x4(v14, v14, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                v17 = *(uint128_t *)v13;
                v18 = v16;
                v16 = *(uint128_t *)(((char *)((void *)v13)) + 16);
            } else {
                v19 = (uint64_t)v10 - 1;
                v20 = ((char *)((void *)v13)) + 80;
                v17 = v15;
                for (;;) {
                    v21 = v19 - 1;
                    if (v19 == 1) goto L_b12;
                    v22 = ((char *)(v20)) - 16;
                    v23 = *(uint32_u *)v22;
                    v15 = *(uint128_t *)v22;
                    v18 = *(uint128_t *)v20;
                    if ((v_fcmp_uge32x4(v2, v_shuffle32x4(v23, v23, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                        v19 = v21;
                        v20 = ((char *)(v20)) + 32;
                        v17 = v15;
                        v16 = v18;
                    } else {
                        break;
                    }
                }
            }
            v12 = v_fmuladd32x4(v_fmul32x4(v_shuffle32x4(v15, v15, 1, 1, 5, 5), v_fsub32x4(v2, v_shuffle32x4((uint128_t)v17, (uint128_t)v17, 0, 0, 0, 0))), v_fsub32x4(v18, v16), v16);
        }
    }
L_b12:
    v24 = ((char *)((void *)a4)) + 128;
    v25 = a2 + 944;
    if (v9 != NULL) {
        v26 = v9->f0x28_32;
        if (v26 != 0) {
            v27 = a1->f0x30_32;
            v28 = ((struct s_144f37eb0_35 *)(*(ptr_u *)(v9->f0x20_64 + ((uint64_t)(v27 % v26) << 3))));
            while (v28 != NULL) {
                if (v27 != v28->f0x0_32) goto continue_144f38039;
                v29 = (struct s_144e4be50_0 *)v28->f0x8_64;
                if (v29 == NULL) break;
                local_f8 = v2;
                local_108 = v12;
                sub_144e4be50(v29, local_a8, &local_108, &local_f8, ((uint64_t)(v24)), v25);
                goto L_b18;
            continue_144f38039:
                v28 = (struct s_144f37eb0_35 *)v28->f0x10_64;
            }
        }
    }
    *(uint128_t *)local_a8 = v12;
L_b18:
    v30 = (struct s_144f37eb0_36 *)sub_144e36e50(v7);
    v31 = a1->f0x58_16;
    if (v31 == 0) {
        v32 = (void *)a1->f0x68_64;
        if (v32 == NULL) {
            v33 = 0;
        } else {
            v33 = *(uint128_t *)v32;
        }
    } else {
        v34 = (struct s_144f37eb0_37 *)a1->f0x50_64;
        v33 = *(uint128_t *)(((char *)((void *)v34)) + ((uint64_t)(uint32_t)((uint64_t)v31 + 0xffffffff) << 5) + 16);
        if (v31 != 1) {
            v35 = v34->f0x20_32;
            v36 = *(uint128_t *)&v34->f0x20_32;
            v37 = *(uint128_t *)(((char *)((void *)v34)) + 48);
            if ((v_fcmp_uge32x4(v2, v_shuffle32x4(v35, v35, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                v38 = *(uint128_t *)v34;
                v39 = v37;
                v37 = *(uint128_t *)(((char *)((void *)v34)) + 16);
            } else {
                v40 = (uint64_t)v31 - 1;
                v41 = ((char *)((void *)v34)) + 80;
                v38 = v36;
                for (;;) {
                    v42 = v40 - 1;
                    if (v40 == 1) goto L_b28;
                    v43 = ((char *)(v41)) - 16;
                    v44 = *(uint32_u *)v43;
                    v36 = *(uint128_t *)v43;
                    v39 = *(uint128_t *)v41;
                    if ((v_fcmp_uge32x4(v2, v_shuffle32x4(v44, v44, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                        v40 = v42;
                        v41 = ((char *)(v41)) + 32;
                        v38 = v36;
                        v37 = v39;
                    } else {
                        break;
                    }
                }
            }
            v33 = v_fmuladd32x4(v_fmul32x4(v_shuffle32x4(v36, v36, 1, 1, 5, 5), v_fsub32x4(v2, v_shuffle32x4((uint128_t)v38, (uint128_t)v38, 0, 0, 0, 0))), v_fsub32x4(v39, v37), v37);
            if (v30 != NULL) goto L_b29;
            goto L_b33;
        }
    }
L_b28:
    if (v30 != NULL) {
    L_b29:
        v45 = v30->f0x28_32;
        if (v45 != 0) {
            v46 = a1->f0x70_32;
            v47 = (uint64_t)(v46 % v45) << 3;
            v48 = (struct s_144f37eb0_38 *)v30->f0x20_64;
            for (;;) {
                v48 = ((struct s_144f37eb0_38 *)(*(ptr_u *)(((char *)((void *)v48)) + v47)));
                if (v48 == NULL) break;
                if (v46 != v48->f0x0_32) goto continue_144f38130;
                v49 = (struct s_144e4be50_0 *)v48->f0x8_64;
                if (v49 == NULL) break;
                local_f8 = v2;
                local_108 = v33;
                sub_144e4be50(v49, &local_b8, &local_108, &local_f8, ((uint64_t)(v24)), v25);
                goto L_b34;
            continue_144f38130:
                v47 = 16;
            }
        }
    }
L_b33:
    local_b8 = v33;
L_b34:
    v50 = (struct s_144f37eb0_39 *)sub_144e36e50(v7);
    v51 = ((struct s_1406f0e30_44 *)(*(ptr_u *)(v8->f0x2c8_64 + 40)));
    v52 = v51->f0x10_16;
    if (v52 == 0) {
        v53 = (void *)v51->f0x20_64;
        if (v53 == NULL) {
            v54 = 0;
        } else {
            v54 = *(uint128_t *)v53;
        }
    } else {
        v55 = (void *)v51->f0x8_64;
        v54 = *(uint128_t *)(((char *)(v55)) + ((uint64_t)(uint32_t)((uint64_t)v52 + 0xffffffff) << 5) + 16);
        if (v52 != 1) {
            v56 = *(uint128_t *)(((char *)(v55)) + 32);
            v57 = *(uint128_t *)(((char *)(v55)) + 48);
            if (as_f32((uint32_t)v56) > as_f32((uint32_t)v6)) {
                v58 = as_f32((uint32_t)*(uint128_t *)v55);
                v59 = v57;
                v57 = *(uint128_t *)(((char *)(v55)) + 16);
            } else {
                v60 = (uint64_t)v52 - 1;
                v58 = as_f32((uint32_t)v56);
                v61 = ((char *)(v55)) + 80;
                for (;;) {
                    v62 = v60 - 1;
                    if (v60 == 1) goto L_b44;
                    v56 = *(uint128_t *)(((char *)(v61)) - 16);
                    v59 = *(uint128_t *)v61;
                    if (!(as_f32((uint32_t)v56) > as_f32((uint32_t)v6))) {
                        v60 = v62;
                        v58 = as_f32((uint32_t)v56);
                        v61 = ((char *)(v61)) + 32;
                        v57 = v59;
                    } else {
                        break;
                    }
                }
            }
            v63 = (uint128_t)as_u32(as_f32((uint32_t)v6) - v58);
            v54 = v_fmuladd32x4(v_fmul32x4(v_shuffle32x4(v56, v56, 1, 1, 5, 5), v_shuffle32x4(v63, v63, 0, 0, 0, 0)), v_fsub32x4(v59, v57), v57);
            if (v50 != NULL) goto L_b45;
            goto L_b56;
        }
    }
L_b44:
    if (v50 != NULL) {
    L_b45:
        v64 = v50->f0x28_32;
        if (v64 != 0) {
            v65 = v51->f0x28_32;
            v66 = ((struct s_144f37eb0_42 *)(*(ptr_u *)(v50->f0x20_64 + ((uint64_t)(v65 % v64) << 3))));
            if (v66 != NULL) {
                while (v65 != v66->f0x0_32) {
                    v66 = (struct s_144f37eb0_42 *)v66->f0x10_64;
                    if (v66 == NULL) goto L_b56;
                }
                v67 = (struct s_144e4be50_0 *)v66->f0x8_64;
                if (v67 != NULL) {
                    local_f8 = v6;
                    local_108 = v54;
                    sub_144e4be50(v67, &local_e8, &local_108, &local_f8, ((uint64_t)(v24)), v25);
                    v54 = local_e8;
                }
            }
        }
    }
L_b56:
    v68 = (struct s_144f37eb0_43 *)sub_144e36e50(v7);
    v69 = a1->f0x98_16;
    if (v69 == 0) {
        v70 = (void *)a1->f0xa8_64;
        if (v70 == NULL) {
            v71 = 0;
        } else {
            v71 = *(uint128_t *)v70;
        }
    } else {
        v72 = (struct s_144f37eb0_44 *)a1->f0x90_64;
        v71 = *(uint128_t *)(((char *)((void *)v72)) + ((uint64_t)(uint32_t)((uint64_t)v69 + 0xffffffff) << 5) + 16);
        if (v69 != 1) {
            v73 = v72->f0x20_32;
            v74 = *(uint128_t *)&v72->f0x20_32;
            v75 = *(uint128_t *)(((char *)((void *)v72)) + 48);
            if ((v_fcmp_uge32x4(v2, v_shuffle32x4(v73, v73, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                v76 = *(uint128_t *)v72;
                v77 = v75;
                v75 = *(uint128_t *)(((char *)((void *)v72)) + 16);
            } else {
                v78 = (uint64_t)v69 - 1;
                v79 = ((char *)((void *)v72)) + 80;
                v76 = v74;
                for (;;) {
                    v80 = v78 - 1;
                    if (v78 == 1) goto L_b66;
                    v81 = ((char *)(v79)) - 16;
                    v82 = *(uint32_u *)v81;
                    v74 = *(uint128_t *)v81;
                    v77 = *(uint128_t *)v79;
                    if ((v_fcmp_uge32x4(v2, v_shuffle32x4(v82, v82, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                        v78 = v80;
                        v79 = ((char *)(v79)) + 32;
                        v76 = v74;
                        v75 = v77;
                    } else {
                        break;
                    }
                }
            }
            v71 = v_fmuladd32x4(v_fmul32x4(v_shuffle32x4(v74, v74, 1, 1, 5, 5), v_fsub32x4(v2, v_shuffle32x4((uint128_t)v76, (uint128_t)v76, 0, 0, 0, 0))), v_fsub32x4(v77, v75), v75);
            if (v68 != NULL) goto L_b67;
            goto L_b71;
        }
    }
L_b66:
    if (v68 != NULL) {
    L_b67:
        v83 = v68->f0x28_32;
        if (v83 != 0) {
            v84 = a1->f0xb0_32;
            v85 = (uint64_t)(v84 % v83) << 3;
            v86 = (struct s_144f37eb0_45 *)v68->f0x20_64;
            for (;;) {
                v86 = ((struct s_144f37eb0_45 *)(*(ptr_u *)(((char *)((void *)v86)) + v85)));
                if (v86 == NULL) break;
                if (v84 != v86->f0x0_32) goto continue_144f383e2;
                v87 = (struct s_144e4be50_0 *)v86->f0x8_64;
                if (v87 == NULL) break;
                local_f8 = v2;
                local_108 = v71;
                sub_144e4be50(v87, &local_e8, &local_108, &local_f8, ((uint64_t)(v24)), v25);
                goto L_b72;
            continue_144f383e2:
                v85 = 16;
            }
        }
    }
L_b71:
    local_e8 = v71;
L_b72:
    v88 = (struct s_144f37eb0_46 *)sub_144e36e50(v7);
    v89 = a1->f0xd8_16;
    if (v89 == 0) {
        v90 = (void *)a1->f0xe8_64;
        if (v90 == NULL) {
            v91 = 0;
        } else {
            v91 = *(uint128_t *)v90;
        }
    } else {
        v92 = (struct s_144f37eb0_47 *)a1->f0xd0_64;
        v91 = *(uint128_t *)(((char *)((void *)v92)) + ((uint64_t)((uint32_t)v89 - 1) << 5) + 16);
        if (v89 != 1) {
            v93 = v92->f0x20_32;
            v94 = *(uint128_t *)&v92->f0x20_32;
            v95 = *(uint128_t *)(((char *)((void *)v92)) + 48);
            if ((v_fcmp_uge32x4(v2, v_shuffle32x4(v93, v93, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                v96 = *(uint128_t *)v92;
                v97 = v95;
                v95 = *(uint128_t *)(((char *)((void *)v92)) + 16);
            } else {
                v98 = (uint64_t)v89 - 1;
                v99 = ((char *)((void *)v92)) + 80;
                v96 = v94;
                for (;;) {
                    v100 = v98 - 1;
                    if (v98 == 1) goto L_b81;
                    v101 = ((char *)(v99)) - 16;
                    v102 = *(uint32_u *)v101;
                    v94 = *(uint128_t *)v101;
                    v97 = *(uint128_t *)v99;
                    if ((v_fcmp_uge32x4(v2, v_shuffle32x4(v102, v102, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                        v98 = v100;
                        v99 = ((char *)(v99)) + 32;
                        v96 = v94;
                        v95 = v97;
                    } else {
                        break;
                    }
                }
            }
            v91 = v_fmuladd32x4(v_fmul32x4(v_shuffle32x4(v94, v94, 1, 1, 5, 5), v_fsub32x4(v2, v_shuffle32x4((uint128_t)v96, (uint128_t)v96, 0, 0, 0, 0))), v_fsub32x4(v97, v95), v95);
        }
    }
L_b81:
    if (v88 != NULL) {
        v103 = v88->f0x28_32;
        if (v103 != 0) {
            v104 = a1->f0xf0_32;
            v105 = ((struct s_144f37eb0_48 *)(*(ptr_u *)(v88->f0x20_64 + ((uint64_t)(v104 % v103) << 3))));
            while (v105 != NULL) {
                if (v104 != v105->f0x0_32) goto continue_144f384dc;
                v106 = (struct s_144e4be50_0 *)v105->f0x8_64;
                if (v106 == NULL) break;
                local_f8 = v2;
                local_108 = v91;
                sub_144e4be50(v106, local_d8, &local_108, &local_f8, ((uint64_t)(v24)), v25);
                goto L_b87;
            continue_144f384dc:
                v105 = (struct s_144f37eb0_48 *)v105->f0x10_64;
            }
        }
    }
    *(uint128_t *)local_d8 = v91;
L_b87:
    v107 = a4->f0x8c_32;
    v108 = a1->f0x34_32;
    if (a1->f0x10c_8 != 1) {
        v109 = v107 * 0x19660d;
        v110 = v108 * 0x19660d;
        v111 = v109 + 0x3c6ef35f + (v110 + 0x3f7097e5) * (v110 + 0x3c6ef35f);
        v112 = (v109 + 0xf60c97e5) * v111 + (uint64_t)v110 + 0x3c6ef35f;
        v113 = v112 * v111 + (uint64_t)v109 + 0xfffffffff60c97e5;
        v114 = (v113 >> 16) ^ v113;
        v115 = v113 * v112 + (uint64_t)v110 + 0x3f7097e5;
        v116 = (v115 >> 16) ^ v115;
        v117 = (v112 >> 16) ^ v112;
        v118 = v116 * v117 + ((v111 >> 16) ^ v111);
        v119 = v118 * v114 + v117;
        v120 = v119 * v118 + v114;
        v121 = v_fadd32x4(v_lshr32x4(insert128(insert128(insert128((uint128_t)v118, v119, 32, 32), v120, 64, 32), v120 * v119 + v116, 96, 32), 9) | u128(0x3f8000003f800000, 0x3f8000003f800000), u128(0xbf800000bf800000, 0xbf800000bf800000));
    } else {
        v122 = (uint32_t)(((uint64_t)v108 * 0x19660d00000000 + 0x3c6ef35f00000000) >> 32);
        v123 = (v107 + v122) * 0x19660d + 0x3c6ef35f;
        v124 = v123 * 0x19660d + v122;
        v125 = ((v124 >> 16) ^ v124) * 0x19660d + ((v123 >> 16) ^ v123);
        v126 = (uint128_t)as_u32(as_f32(((v125 >> 9) ^ (v125 >> 25)) | 0x3f800000) + -1.0f);
        v121 = v_shuffle32x4(v126, v126, 0, 0, 0, 0);
    }
    v127 = *(uint128_t *)local_a8;
    v128 = -(uint32_t)a1->f0x38_8;
    v129 = *(uint128_t *)(((char *)(v1)) + 16);
    v130 = v_fmul32x4(v_fmul32x4(v_fmul32x4(v54, u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a)), v129), v_fmuladd32x4(v_select32x4(v_shuffle32x4((uint128_t)v128, (uint128_t)v128, 0, 0, 0, 0), v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v121), v121), v_fsub32x4(local_b8, v127), v127));
    if (*(uint8_t *)(((char *)(v1)) + 32) == 1) {
        v131 = a4->f0x7c_8;
        v132 = ((struct s_14004c170_33 *)(*(ptr_u *)&local_d8[24]));
        *(v256_u *)&local_a8[16] = zext256_128(v130);
        v133 = ((uint64_t)(sub_144f38920(v132, v131)));
        if (v133 == 0) {
            v134 = *(v256_u *)&local_a8[16];
            v135 = trunc128_256(v134);
            v136 = extract128_256(v134, 128);
        } else {
            v137 = trunc128_256(*(v256_u *)&local_a8[16]);
            v138 = v_fsub32x4(*(uint128_t *)(v133 + 64), *(uint128_u *)(v133 + 48));
            v139 = v_fmul32x4(v138, v137);
            v140 = v_shuffle32x4(v_fmul32x4(v138, v138), 0, 0, 1, 2, 7);
            v141 = v_fadd32x4(v_shuffle32x4(v140, v140, 0, 2, 4, 6), v_shuffle32x4(v140, v140, 1, 3, 5, 7));
            v142 = v_shuffle32x4(v_fmul32x4(v139, v139), 0, 0, 1, 2, 7);
            v143 = v_fadd32x4(v_shuffle32x4(v142, v142, 0, 2, 4, 6), v_shuffle32x4(v142, v142, 1, 3, 5, 7));
            v144 = v_fadd32x4(v_shuffle32x4(v141, v141, 0, 2, 4, 6), v_shuffle32x4(v141, v141, 1, 3, 5, 7));
            v145 = v_fadd32x4(v_shuffle32x4(v143, v143, 0, 2, 4, 6), v_shuffle32x4(v143, v143, 1, 3, 5, 7));
            v146 = rsqrtps(v144);
            v147 = rsqrtps(v145);
            v148 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v144) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v146, v146), v144), u128(0x3f0000003f000000, 0x3f0000003f000000)), v146, v146), v144);
            v149 = rcpps(v148);
            v135 = v_shuffle32x4(v137, v_fmul32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v149, v148, u128(0xbf800000bf800000, 0xbf800000bf800000))), v149, v149), *(uint128_u *)(v133 + 32)), v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v145) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v147, v147), v145), u128(0x3f0000003f000000, 0x3f0000003f000000)), v147, v147), v145)), 0, 1, 2, 7);
            v136 = 0;
        }
    } else {
        v135 = v_fmul32x4(v_fmul32x4(v_shuffle32x4(v130, v130, 1, 1, 4, 4), u128(0x3f0000003f000000, 0x3f0000003f000000)), local_e8);
        if (a1->f0x10d_8 != 0) {
            __unknown("unlifted vcvtps2ph",   v_fmul32x4(v129, *(uint128_u *)local_d8),   0,   &v150);
            a4->f0x68_64 = v150;
            v136 = 0;
            v133 = v128;
        } else {
            __unknown("unlifted vcvtph2ps mem=read",   a4,   &v151);
            v135 = v_fmuladd32x4(v_shuffle32x4(v151, v151, 3, 3, 7, 7), v_fmul32x4(v129, *(uint128_u *)local_d8), v135);
            v136 = 0;
            v133 = v128;
        }
    }
    __unknown("unlifted vcvtps2ph",   v135,   v136,   &v152);
    a4->f0x58_64 = v152;
    return v133;
}
