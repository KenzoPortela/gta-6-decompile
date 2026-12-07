#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1450a3c20.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/audio/audio_14004c170.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/audio/audio_1400921b0.h"
#include "americas/src/sub_story/game/physics/physics_14017ec10.h"
#include "americas/src/sub_story/game/frontend/frontend_14047bc00.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/script/script_1408a7710.h"
#include "americas/src/sub_story/game/system/system_140d7a280.h"
#include "americas/src/sub_story/game/system/system_144de5260.h"
#include "americas/src/sub_story/game/system/system_144e35ec0.h"
#include "americas/src/sub_story/game/audio/audio_144e4be50.h"

int32_t class_1466d22f0::vf13(struct s_1450a3c90_1 *a2, struct s_1450a3c20_2 *a3)
{
    int32_t v1;
    uint64_t v2, v4;
    struct s_1450a3e60_2 *v3;
    uint8_t local_98[112];

    sub_1450a3c90(this, a2, ((struct s_140081150_36 *)(local_98)));
    v1 = a3->f0x8_32;
    if (v1 == 0) {
        v2 = v1;
    } else {
        v3 = (struct s_1450a3e60_2 *)a3->f0x0_64;
        v4 = (int64_t)v1 * 176;
        do {
            v2 = sub_1450a3e60(this, a2, v3, ((struct s_140081150_36 *)(local_98)));
            v3 = ((struct s_140d7a280_2 *)(((char *)((void *)v3)) + 176));
            v4 = v4 - 176;
        } while (v4 != 0);
    }
    return v2;
}

void sub_1450a3c90(struct class_1466d22f0 *a1, struct s_1450a3c90_1 *a2, struct s_1450a3c90_2 *a3)
{
    uint128_t v1, v2, v3, v16, v17, v18, v19;
    void *v4, *v5, *v6, *v10, *v12;
    uint32_t v7;
    struct s_1450a3c90_32 *v8, *v15;
    struct s_144e36710_0 *v9;
    v256_t v11, v14;
    uint8_t v13, v20;
    uint8_t local_98[64];
    uint8_t local_58[64];

    v1 = a1->f0x110_32;
    v2 = v_shuffle32x4(v1, v1, 0, 0, 0, 0);
    v3 = rcpps(v2);
    *(uint128_t *)(((char *)((void *)a3)) + 80) = v2;
    *(uint128_t *)(((char *)((void *)a3)) + 96) = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v3, v2, u128(0xbf800000bf800000, 0xbf800000bf800000))), v3, v3);
    *(uint64_u *)a3 = 0x3f800000;
    *(uint64_u *)(((char *)((void *)a3)) + 8) = 0;
    v4 = ((char *)((void *)a3)) + 16;
    *(uint64_u *)v4 = 0x3f80000000000000;
    *(uint64_u *)(((char *)(v4)) + 8) = 0;
    v5 = ((char *)((void *)a3)) + 32;
    *(uint64_u *)v5 = 0;
    *(uint64_u *)(((char *)(v5)) + 8) = 0x3f800000;
    a3->f0x40_8 = 0;
    v6 = ((char *)((void *)a3)) + 48;
    *(uint128_t *)v6 = 0;
    v7 = a1->f0x10c_32;
    if (!(v7 == 2)) {
        if (v7 != 1) {
            return;
        }
        v15 = (struct s_1450a3c90_32 *)a2->f0x0_64;
        v16 = *(uint128_t *)(((char *)((void *)v15)) + 528);
        v17 = *(uint128_t *)(((char *)((void *)v15)) + 544);
        v18 = *(uint128_t *)(((char *)((void *)v15)) + 560);
        v19 = *(uint128_t *)(((char *)((void *)v15)) + 576);
        v20 = v15->f0x388_8;
            if (__builtin_expect(!!((v13 & 1) != 0), 0)) {
            if ((v20 & 1) != 0) {
                v16 = v16 ^ u128(0x8000000080000000, 0x8000000080000000);
            }
            if ((v20 & 2) != 0) {
                v17 = v17 ^ u128(0x8000000080000000, 0x8000000080000000);
            }
            if ((v20 & 4) != 0) {
                v18 = v18 ^ u128(0x8000000080000000, 0x8000000080000000);
            }
        } else if ((v20 & 2) != 0) {
            v17 = v17 ^ u128(0x8000000080000000, 0x8000000080000000);
        }
        *(uint128_t *)a3 = v16;
        *(uint128_t *)v4 = v17;
        *(uint128_t *)v5 = v18;
        *(uint128_t *)v6 = v19;
    } else {
        v8 = (struct s_1450a3c90_32 *)a2->f0x0_64;
        v9 = (struct s_144e36710_0 *)a2->f0x8_64;
        v10 = ((char *)((void *)v8)) + 528;
        v11 = *(v256_u *)v10;
        v12 = ((char *)((void *)v8)) + 560;
        *(v256_u *)&local_98[32] = *(v256_u *)v12;
        *(v256_u *)local_98 = v11;
        v13 = v8->f0x388_8;
        if ((v13 & 7) != 0) {
            if ((v13 & 1) != 0) {
                *(uint128_t *)local_98 = *(uint128_u *)v10 ^ u128(0x8000000080000000, 0x8000000080000000);
            }
            if ((v13 & 2) != 0) {
                *(uint128_t *)&local_98[16] = *(uint128_u *)(((char *)((void *)v8)) + 544) ^ u128(0x8000000080000000, 0x8000000080000000);
            }
            if ((v13 & 4) != 0) {
                *(uint128_t *)&local_98[32] = *(uint128_u *)v12 ^ u128(0x8000000080000000, 0x8000000080000000);
            }
        }
        sub_144e36710(v9, local_58, local_98);
        v14 = *(v256_u *)local_58;
        *(v256_u *)v5 = *(v256_u *)&local_58[32];
        *(v256_u *)a3 = v14;
    }
    a3->f0x40_8 = 1;
    return;
}

int16_t sub_1450a3e60(struct class_1466d22f0 *a1, struct s_1450a3e60_1 *a2, struct s_1450a3e60_2 *a3, struct s_1450a3e60_3 *a4)
{
    struct s_1450a3e60_32 *v1;
    uint128_t v2, v3, v4, v5, v8, v12, v14, v15, v16, v18, v23, v32, v34, v35, v36, v38, v43, v48, v54,
        v55, v56, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74,
        v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85, v86, v87, v88, v89, v90, v91, v92, v93,
        v94, v95, v96, v97, v98, v99, v100, v101, v102, v103, v104, v105, v106, v107, v108, v109, v112,
        v114, v115, v116, v117, v118, v119, v120, v121, v122, v123, v124, v125, v126, v127, v128, v129,
        v130, v131, v132, v133, v134, v135, v136, v137, v138, v139, v140, v141, v142, v143, v144, v145,
        v146, v147, v148, v149, v150, v151, v152, v153, v154, v155, v156, v157, v158, v159, v160, v161,
        v162, v163, v164, v165, v166, v167, v168, v169, v170, v171, v172, v173, v174, v175, v176, v178,
        v179, v180, v181, v182, v183, v184, v185, v186, v187, v188, v189, v190, v191, v192, v193, v194,
        v195, v196, v197, v198, v199, v200, v201, v202, v203, v204, v205, v206, v208, v209, v210, v211,
        v212, v213, v214, v215, v216, v217, v218, v219, v220, v221, v222, v223, v224, v225, v226, v227,
        v228, v229, v230, v231, v232, v234, v235, v236, v237;
    uint64_t v6, v19, v21, v39, v41;
    struct s_144e36e50_0 *v7;
    struct s_1450a3e60_33 *v9;
    uint16_t v10, v30, v207, v233;
    void *v11, *v20, *v22, *v24, *v31, *v40, *v42, *v177;
    struct s_1450a3e60_34 *v13;
    uint32_t v17, v25, v26, v37, v44, v45, v49, v50, v51, v52;
    struct s_1450a3e60_35 *v27;
    struct s_144e4be50_0 *v28;
    struct s_1450a3e60_36 *v29;
    struct s_1450a3e60_37 *v33;
    struct s_1450a3e60_38 *v46;
    struct s_144e4be50_0 *v47;
    float v53;
    uint8_t v57, v110, v113;
    bool v111;
    uint128_t local_168;
    uint8_t local_158[32];
    uint8_t local_138[64];
    uint128_t local_f8;

    v1 = (struct s_1450a3e60_32 *)a2->f0x8_64;
    v2 = a3->f0x1c_32;
    v3 = *(uint128_t *)(((char *)((void *)a2)) + 32);
    v4 = a3->f0xa0_32;
    v5 = v_shuffle32x4(v4, v4, 0, 0, 0, 0);
    v6 = a2->f0x0_64 + 944;
    v7 = (struct s_144e36e50_0 *)v1->f0x98_64;
    v8 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v2, v2, 0, 0, 0, 0), 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v9 = (struct s_1450a3e60_33 *)sub_144e36e50(v7);
    v10 = a1->f0x98_16;
    if (v10 == 0) {
        v11 = (void *)a1->f0xa8_64;
        if (__builtin_expect(!!(v11 == NULL), 1)) {
            v12 = 0;
        } else {
            v12 = *(uint128_t *)v11;
        }
    } else {
        v13 = (struct s_1450a3e60_34 *)a1->f0x90_64;
        v12 = *(uint128_t *)(((char *)((void *)v13)) + ((uint64_t)(uint32_t)((uint64_t)v10 + 0xffffffff) << 5) + 16);
        if (__builtin_expect(!!(v10 != 1), 0)) {
            v14 = v13->f0x20_32;
            v15 = *(uint128_t *)&v13->f0x20_32;
            v16 = *(uint128_t *)(((char *)((void *)v13)) + 48);
            if (!((v_fcmp_uge32x4(v8, v_shuffle32x4(v14, v14, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0)) {
                v19 = (uint64_t)v10 - 1;
                v20 = ((char *)((void *)v13)) + 80;
                v17 = v15;
                for (;;) {
                    v21 = v19 - 1;
                    if (v19 == 1) goto L_b9;
                    v22 = ((char *)(v20)) - 16;
                    v15 = *(uint128_t *)v22;
                    v23 = *(uint32_u *)v22;
                    v18 = *(uint128_t *)v20;
                    if ((v_fcmp_uge32x4(v8, v_shuffle32x4(v23, v23, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                        v19 = v21;
                        v20 = ((char *)(v20)) + 32;
                        v17 = v15;
                        v16 = v18;
                    } else {
                        break;
                    }
                }
            } else {
                v17 = *(uint128_t *)v13;
                v18 = v16;
                v16 = *(uint128_t *)(((char *)((void *)v13)) + 16);
            }
            v12 = v_fmuladd32x4(v_fmul32x4(v_shuffle32x4(v15, v15, 1, 1, 5, 5), v_fsub32x4(v8, v_shuffle32x4((uint128_t)v17, (uint128_t)v17, 0, 0, 0, 0))), v_fsub32x4(v18, v16), v16);
        }
    }
L_b9:
    v24 = ((char *)((void *)a3)) + 128;
    if (v9 != NULL) {
        v25 = v9->f0x28_32;
        if (v25 != 0) {
            v26 = a1->f0xb0_32;
            v27 = ((struct s_1450a3e60_35 *)(*(ptr_u *)(v9->f0x20_64 + ((uint64_t)(v26 % v25) << 3))));
            while (v27 != NULL) {
                if (v26 != v27->f0x0_32) goto continue_1450a4009;
                v28 = (struct s_144e4be50_0 *)v27->f0x8_64;
                if (v28 == NULL) break;
                *(uint128_t *)local_158 = v8;
                local_168 = v12;
                sub_144e4be50(v28, local_138, &local_168, local_158, ((uint64_t)(v24)), v6);
                goto L_b15;
            continue_1450a4009:
                v27 = (struct s_1450a3e60_35 *)v27->f0x10_64;
            }
        }
    }
    *(uint128_t *)local_138 = v12;
L_b15:
    v29 = (struct s_1450a3e60_36 *)sub_144e36e50(v7);
    v30 = a1->f0xd8_16;
    if (v30 == 0) {
        v31 = (void *)a1->f0xe8_64;
        if (__builtin_expect(!!(v31 == NULL), 1)) {
            v32 = 0;
        } else {
            v32 = *(uint128_t *)v31;
        }
    } else {
        v33 = (struct s_1450a3e60_37 *)a1->f0xd0_64;
        v32 = *(uint128_t *)(((char *)((void *)v33)) + ((uint64_t)((uint32_t)v30 - 1) << 5) + 16);
        if (__builtin_expect(!!(v30 != 1), 0)) {
            v34 = v33->f0x20_32;
            v35 = *(uint128_t *)&v33->f0x20_32;
            v36 = *(uint128_t *)(((char *)((void *)v33)) + 48);
            if ((v_fcmp_uge32x4(v8, v_shuffle32x4(v34, v34, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                v37 = *(uint128_t *)v33;
                v38 = v36;
                v36 = *(uint128_t *)(((char *)((void *)v33)) + 16);
            } else {
                v39 = (uint64_t)v30 - 1;
                v40 = ((char *)((void *)v33)) + 80;
                v37 = v35;
                for (;;) {
                    v41 = v39 - 1;
                    if (v39 == 1) goto L_b25;
                    v42 = ((char *)(v40)) - 16;
                    v43 = *(uint32_u *)v42;
                    v35 = *(uint128_t *)v42;
                    v38 = *(uint128_t *)v40;
                    if ((v_fcmp_uge32x4(v8, v_shuffle32x4(v43, v43, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                        v39 = v41;
                        v40 = ((char *)(v40)) + 32;
                        v37 = v35;
                        v36 = v38;
                    } else {
                        break;
                    }
                }
            }
            v32 = v_fmuladd32x4(v_fmul32x4(v_shuffle32x4(v35, v35, 1, 1, 5, 5), v_fsub32x4(v8, v_shuffle32x4((uint128_t)v37, (uint128_t)v37, 0, 0, 0, 0))), v_fsub32x4(v38, v36), v36);
            if (v29 != NULL) goto L_b26;
            goto L_b35;
        }
    }
L_b25:
    if (v29 != NULL) {
    L_b26:
        v44 = v29->f0x28_32;
        if (v44 != 0) {
            v45 = a1->f0xf0_32;
            v46 = ((struct s_1450a3e60_38 *)(*(ptr_u *)(v29->f0x20_64 + ((uint64_t)(v45 % v44) << 3))));
            if (v46 != NULL) {
                while (v45 != v46->f0x0_32) {
                    v46 = (struct s_1450a3e60_38 *)v46->f0x10_64;
                    if (v46 == NULL) goto L_b35;
                }
                v47 = (struct s_144e4be50_0 *)v46->f0x8_64;
                if (v47 != NULL) {
                    *(uint128_t *)local_158 = v8;
                    local_168 = v32;
                    sub_144e4be50(v47, &local_f8, &local_168, local_158, ((uint64_t)(v24)), v6);
                    v32 = local_f8;
                }
            }
        }
    }
L_b35:
    v48 = *(uint128_t *)(((char *)((void *)a4)) + 80);
    v49 = (uint32_t)(((uint64_t)a1->f0xb4_32 * 0x19660d00000000 + 0x3c6ef35f00000000) >> 32);
    v50 = (a3->f0x8c_32 + v49) * 0x19660d + 0x3c6ef35f;
    v51 = v50 * 0x19660d + v49;
    v52 = ((v51 >> 16) ^ v51) * 0x19660d + ((v50 >> 16) ^ v50);
    v53 = as_f32((uint32_t)v_fadd32x4((uint128_t)(((v52 >> 9) ^ (v52 >> 25)) | 0x3f800000), 0xbf800000));
    v54 = -(uint32_t)a1->f0xb8_8;
    v55 = (uint128_t)as_u32(1.0f - v53);
    __unknown("unlifted vcvtph2ps mem=read",   sub_1450a4d60(v1, ((struct s_14047bc20_34 *)(a3))),   &v56);
    v57 = *(uint8_t *)(v1->f0x90_64 + 1041);
    v58 = v_shuffle32x4(v56, v56, 3, 3, 7, 7);
    v59 = v_select32x4(v_fcmp_olt32x4(v58, v48), v_fmul32x4(v58, *(uint128_u *)(((char *)((void *)a4)) + 96)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v60 = *(uint128_t *)local_138;
    v61 = v_fmul32x4(v_fmuladd32x4(v_select32x4(v_shuffle32x4(v54, v54, 0, 0, 0, 0), v_shuffle32x4(v55, v55, 0, 0, 0, 0), v_shuffle32x4((uint128_t)as_u32(v53), (uint128_t)as_u32(v53), 0, 0, 0, 0)), v_fsub32x4(v32, v60), v60), u128(0x3c8efa353c8efa35, 0x3c8efa353c8efa35));
    if (__builtin_expect(!!(v57 != 0 && v57 != 2), 0)) {
        if (a4->f0x40_8 == 1) {
            v62 = *(uint128_t *)a4;
            v63 = *(uint128_t *)(((char *)((void *)a4)) + 16);
            v64 = *(uint128_t *)(((char *)((void *)a4)) + 32);
        } else if (a1->f0x10c_32 == 3) {
            __unknown("unlifted vcvtph2ps mem=read",   a3,   &v64);
            v65 = v_shuffle32x4(v_fmul32x4(v64, u128(0x3f800000, 0x0)), 0, 0, 1, 2, 7);
            v66 = v_fadd32x4(v_shuffle32x4(v65, v65, 0, 2, 4, 6), v_shuffle32x4(v65, v65, 1, 3, 5, 7));
            if ((v_fcmp_uge32x4(u128(0x3f7fffac3f7fffac, 0x3f7fffac3f7fffac), v_fadd32x4(v_shuffle32x4(v66, v66, 0, 2, 4, 6), v_shuffle32x4(v66, v66, 1, 3, 5, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                v67 = u128(0x3f80000000000000, 0x3f80000000000000);
            } else {
                v67 = u128(0x3f8000003f800000, 0x0);
            }
            v68 = v_shuffle32x4(v64, v64, 2, 0, 5, 7);
            v69 = v_shuffle32x4(v64, v64, 1, 2, 4, 7);
            v70 = v_fmuladd32x4(v_fneg32x4(v69), v_shuffle32x4(v67, v67, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v67, v67, 1, 2, 4, 7), v68));
            v71 = v_shuffle32x4(v_fmul32x4(v70, v70), 0, 0, 1, 2, 7);
            v72 = v_fadd32x4(v_shuffle32x4(v71, v71, 0, 2, 4, 6), v_shuffle32x4(v71, v71, 1, 3, 5, 7));
            v73 = v_fadd32x4(v_shuffle32x4(v72, v72, 0, 2, 4, 6), v_shuffle32x4(v72, v72, 1, 3, 5, 7));
            v74 = rsqrtps(v73);
            v62 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v74, v74), v73), u128(0x3f0000003f000000, 0x3f0000003f000000)), v74, v74), v70);
            v75 = v_shuffle32x4(v62, v62, 2, 0, 5, 7);
            v76 = v_shuffle32x4(v62, v62, 1, 2, 4, 7);
            v77 = v_fmuladd32x4(v_fneg32x4(v76), v68, v_fmul32x4(v69, v75));
            v78 = v_shuffle32x4(v_fmul32x4(v64, v64), 0, 0, 1, 2, 7);
            v79 = v_fadd32x4(v_shuffle32x4(v78, v78, 0, 2, 4, 6), v_shuffle32x4(v78, v78, 1, 3, 5, 7));
            v80 = v_shuffle32x4(v_fmul32x4(v77, v77), 0, 0, 1, 2, 7);
            v81 = v_fadd32x4(v_shuffle32x4(v80, v80, 0, 2, 4, 6), v_shuffle32x4(v80, v80, 1, 3, 5, 7));
            v82 = v_fadd32x4(v_shuffle32x4(v79, v79, 0, 2, 4, 6), v_shuffle32x4(v79, v79, 1, 3, 5, 7));
            v83 = v_fadd32x4(v_shuffle32x4(v81, v81, 0, 2, 4, 6), v_shuffle32x4(v81, v81, 1, 3, 5, 7));
            v84 = v_shuffle32x4(v_fmul32x4(v62, v62), 0, 0, 1, 2, 7);
            v85 = v_fadd32x4(v_shuffle32x4(v84, v84, 0, 2, 4, 6), v_shuffle32x4(v84, v84, 1, 3, 5, 7));
            v86 = v_fadd32x4(v_shuffle32x4(v85, v85, 0, 2, 4, 6), v_shuffle32x4(v85, v85, 1, 3, 5, 7));
            v87 = rsqrtps(v86);
            v88 = rsqrtps(v83);
            v89 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v87, v87), v86), u128(0x3f0000003f000000, 0x3f0000003f000000)), v87, v87), v62);
            v63 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v88, v88), v83), u128(0x3f0000003f000000, 0x3f0000003f000000)), v88, v88), v77);
            v90 = rsqrtps(v82);
            v91 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v90, v90), v82), u128(0x3f0000003f000000, 0x3f0000003f000000)), v90, v90), v64);
            v92 = v_shuffle32x4(v_fmul32x4(v91, v63), 0, 0, 1, 2, 7);
            v93 = v_shuffle32x4(v_fmul32x4(v91, v89), 0, 0, 1, 2, 7);
            v94 = v_shuffle32x4(v_fmul32x4(v89, v63), 0, 0, 1, 2, 7);
            v95 = v_fadd32x4(v_shuffle32x4(v92, v92, 0, 2, 4, 6), v_shuffle32x4(v92, v92, 1, 3, 5, 7));
            v96 = v_fadd32x4(v_shuffle32x4(v93, v93, 0, 2, 4, 6), v_shuffle32x4(v93, v93, 1, 3, 5, 7));
            v97 = v_fadd32x4(v_shuffle32x4(v94, v94, 0, 2, 4, 6), v_shuffle32x4(v94, v94, 1, 3, 5, 7));
            if (((v_fcmp_ugt32x4(v_fmax_x86_32x4(v_fadd32x4(v86, u128(0xbf800000bf800000, 0xbf800000bf800000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_fmax_x86_32x4(v_fadd32x4(v83, u128(0xbf800000bf800000, 0xbf800000bf800000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_fadd32x4(v82, u128(0xbf800000bf800000, 0xbf800000bf800000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))), u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a)) | v_fcmp_ugt32x4(v_fmax_x86_32x4(v_fadd32x4(v_shuffle32x4(v97, v97, 0, 2, 4, 6), v_shuffle32x4(v97, v97, 1, 3, 5, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_fmax_x86_32x4(v_fadd32x4(v_shuffle32x4(v96, v96, 0, 2, 4, 6), v_shuffle32x4(v96, v96, 1, 3, 5, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_fadd32x4(v_shuffle32x4(v95, v95, 0, 2, 4, 6), v_shuffle32x4(v95, v95, 1, 3, 5, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))), u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a))) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                v63 = v77;
            } else {
                v98 = v_shuffle32x4(v77, v77, 2, 0, 5, 7);
                v99 = v_shuffle32x4(v77, v77, 1, 2, 4, 7);
                v100 = v_fmuladd32x4(v_fneg32x4(v99), v75, v_fmul32x4(v76, v98));
                v101 = v_fmuladd32x4(v_fneg32x4(v98), v_shuffle32x4(v100, v100, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v100, v100, 2, 0, 5, 7), v99));
                v102 = v_shuffle32x4(v_fmul32x4(v100, v100), 0, 0, 1, 2, 7);
                v103 = v_fadd32x4(v_shuffle32x4(v102, v102, 0, 2, 4, 6), v_shuffle32x4(v102, v102, 1, 3, 5, 7));
                v104 = v_fadd32x4(v_shuffle32x4(v103, v103, 0, 2, 4, 6), v_shuffle32x4(v103, v103, 1, 3, 5, 7));
                v105 = rsqrtps(v104);
                v106 = v_shuffle32x4(v_fmul32x4(v101, v101), 0, 0, 1, 2, 7);
                v107 = v_fadd32x4(v_shuffle32x4(v106, v106, 0, 2, 4, 6), v_shuffle32x4(v106, v106, 1, 3, 5, 7));
                v108 = v_fadd32x4(v_shuffle32x4(v107, v107, 0, 2, 4, 6), v_shuffle32x4(v107, v107, 1, 3, 5, 7));
                v109 = rsqrtps(v108);
                v62 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v109, v109), v108), u128(0x3f0000003f000000, 0x3f0000003f000000)), v109, v109), v101);
                v64 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v105, v105), v104), u128(0x3f0000003f000000, 0x3f0000003f000000)), v105, v105), v100);
            }
        } else {
            v110 = a1->f0x114_8;
            v111 = v110 == 0;
            if (!v111) {
                v61 = v_fmul32x4(v_fmul32x4(v_fmul32x4(v5, v3), v61), v59);
            }
            __unknown("unlifted vcvtph2ps mem=read",   a3,   &v112);
            v113 = a1->f0x115_8;
            v114 = rcpps(u128(0x40c90fdb40c90fdb, 0x40c90fdb40c90fdb));
            v115 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v114), u128(0x40c90fdb40c90fdb, 0x40c90fdb40c90fdb), u128(0x3f8000003f800000, 0x3f8000003f800000)), v114, v114);
            if ((v110 & 1) != 0) {
                v116 = *(uint128_t *)&a3->f0x30_32;
            } else {
                v116 = v112;
            }
            if (v113 == 0) {
                v116 = v112;
            }
            v117 = v_fmuladd32x4(v_fneg32x4(v_fround_rtz32x4(v_fmul32x4(v115, v61))), u128(0x40c90fdb40c90fdb, 0x40c90fdb40c90fdb), v61);
            v118 = v_fadd32x4(v116, v116);
            v119 = v_shuffle32x4(v116, v116, 3, 3, 7, 7);
            v120 = v_shuffle32x4(v116, v116, 1, 2, 4, 7);
            v121 = v_shuffle32x4(v116, v116, 2, 0, 5, 7);
            v122 = v_shuffle32x4(v118, v118, 1, 2, 4, 7);
            v123 = v_shuffle32x4(v118, v118, 2, 0, 5, 7);
            v124 = v_fmuladd32x4(v121, v118, v_fmul32x4(v122, v119));
            v125 = v_fmuladd32x4(v_fneg32x4(v119), v123, v_fmul32x4(v120, v118));
            v126 = v_fmuladd32x4(v_fneg32x4(v123), v121, v_fneg32x4(v_fmuladd32x4(v120, v122, u128(0xbf800000bf800000, 0xbf800000bf800000))));
            v127 = v_shuffle32x4(v126, v_shuffle32x4(v124, v125, 0, 5, 2, 3), 4, 5, 2, 3);
            v128 = v_shuffle32x4(v125, v_shuffle32x4(v126, v124, 0, 5, 2, 3), 4, 5, 2, 3);
            v129 = v_shuffle32x4(v124, v_shuffle32x4(v125, v126, 0, 5, 2, 3), 4, 5, 2, 3);
            if (v113 == 1) {
                v130 = (uint32_t)v117;
                *(uint128_t *)&local_138[32] = v128;
                *(uint64_u *)&local_158[16] = 0x3f0000003f000000;
                *(uint64_u *)&local_158[24] = 0x3f0000003f000000;
                v131 = (uint128_t)as_u32(as_f32((uint32_t)v117) * 0.63661975f);
                v132 = v_shuffle32x4(v131, v131, 0, 0, 0, 0);
                v133 = v_ftosi_rtz32x4(v_fadd32x4(v132, (v132 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
                v134 = v_sitof32x4(v133);
                v135 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v134, v_fmuladd32x4(v134, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v130, v130, 0, 0, 0, 0)));
                v136 = v_fmul32x4(v135, v135);
                v137 = v_fmuladd32x4(v_fmul32x4(v136, v135), v_fmuladd32x4(v136, v_fmuladd32x4(v136, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v135);
                v138 = v_fmuladd32x4(v136, v_fmuladd32x4(v136, v_fmuladd32x4(v136, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v139 = v133 & u128(0x100000001, 0x100000001);
                *(uint64_u *)&local_138[16] = 0x100000001;
                *(uint64_u *)&local_138[24] = 0x100000001;
                v140 = v_select32x4(v_eq32x4(v139, 0), v137, v138);
                v141 = v_select32x4(v_sub32x4(0, v139), v137, v138);
                v142 = v_eq32x4(v133 & u128(0x200000002, 0x200000002), 0);
                v143 = v_select32x4(v142, v140, v140 ^ u128(0x8000000080000000, 0x8000000080000000));
                v144 = v_select32x4(v_eq32x4(v_sub32x4(v133, v_eq32x4(v142, v142)) & u128(0x200000002, 0x200000002), 0), v141, v141 ^ u128(0x8000000080000000, 0x8000000080000000));
                v145 = v_fmuladd32x4(v_fneg32x4(v129), v143, v_fmul32x4(v144, v127));
                v146 = v_shuffle32x4(v117, v117, 1, 1, 5, 5);
                *(uint128_t *)&local_138[48] = v_fmuladd32x4(v127, v143, v_fmul32x4(v144, v129));
                v147 = *(uint128_t *)&local_138[16];
                v148 = v_fmul32x4(v146, u128(0x3f22f9833f22f983, 0x3f22f9833f22f983));
                v149 = v_ftosi_rtz32x4(v_fadd32x4((v148 & u128(0x8000000080000000, 0x8000000080000000)) | *(uint128_u *)&local_158[16], v148));
                v150 = v_sitof32x4(v149);
                v151 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v150, v_fmuladd32x4(v150, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v146));
                v152 = v_fmul32x4(v151, v151);
                v153 = v_fmuladd32x4(v_fmul32x4(v152, v151), v_fmuladd32x4(v152, v_fmuladd32x4(v152, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v151);
                v154 = v149 & v147;
                v155 = v_fmuladd32x4(v152, v_fmuladd32x4(v152, v_fmuladd32x4(v152, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v156 = v_select32x4(v_eq32x4(v154, 0), v153, v155);
                v157 = v_select32x4(v_sub32x4(0, v154), v153, v155);
                v158 = v_select32x4(v_eq32x4(v149 & u128(0x200000002, 0x200000002), 0), v156, v156 ^ u128(0x8000000080000000, 0x8000000080000000));
                v159 = v_eq32x4(v156, v156);
                v160 = v_select32x4(v_eq32x4(v_sub32x4(v149, v159) & u128(0x200000002, 0x200000002), 0), v157, v157 ^ u128(0x8000000080000000, 0x8000000080000000));
                v161 = *(uint128_t *)&local_138[32];
                v162 = v_fmuladd32x4(v_fneg32x4(v145), v158, v_fmul32x4(v160, v161));
                v163 = v_shuffle32x4(v117, v117, 2, 2, 6, 6);
                v164 = v_fmul32x4(v163, u128(0x3f22f9833f22f983, 0x3f22f9833f22f983));
                v165 = v_ftosi_rtz32x4(v_fadd32x4(v164, (v164 & u128(0x8000000080000000, 0x8000000080000000)) | *(uint128_u *)&local_158[16]));
                v166 = v_sitof32x4(v165);
                v167 = v_fmuladd32x4(v166, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v166, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v163));
                v168 = v_fmul32x4(v167, v167);
                v169 = v_fmuladd32x4(v_fmul32x4(v168, v167), v_fmuladd32x4(v168, v_fmuladd32x4(v168, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v167);
                v170 = v_fmuladd32x4(v168, v_fmuladd32x4(v168, v_fmuladd32x4(v168, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v171 = v165 & v147;
                v172 = *(uint128_t *)&local_138[48];
                v173 = v_select32x4(v_eq32x4(v171, 0), v169, v170);
                v174 = v_select32x4(v_sub32x4(0, v171), v169, v170);
                v175 = v_select32x4(v_eq32x4(v_sub32x4(v165, v159) & u128(0x200000002, 0x200000002), 0), v174, v174 ^ u128(0x8000000080000000, 0x8000000080000000));
                v176 = v_select32x4(v_eq32x4(v165 & u128(0x200000002, 0x200000002), 0), v173, v173 ^ u128(0x8000000080000000, 0x8000000080000000));
                v62 = v_fmuladd32x4(v172, v176, v_fmul32x4(v162, v175));
                v63 = v_fmuladd32x4(v_fneg32x4(v176), v162, v_fmul32x4(v172, v175));
                v64 = v_fmuladd32x4(v161, v158, v_fmul32x4(v160, v145));
            } else {
                if (!v111) {
                    v177 = ((char *)((void *)a3)) + 64;
                    v178 = v_fadd32x4(v_shuffle32x4(v117, 0, 0, 1, 2, 7), *(uint128_u *)v177);
                    v117 = v_fmuladd32x4(v_fround_rtz32x4(v_fmul32x4(v178, v115)), u128(0xc0c90fdbc0c90fdb, 0xc0c90fdbc0c90fdb), v178);
                    *(uint128_t *)v177 = v117;
                }
                v179 = v_shuffle32x4(v117, 0, 0, 1, 2, 7);
                v180 = v_fmul32x4(v179, u128(0x3f22f9833f22f983, 0x3f22f9833f22f983));
                v181 = (v180 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
                v182 = v_ftosi_rtz32x4(v_fadd32x4(v180, v181));
                v183 = v_sitof32x4(v182);
                v184 = v_fmuladd32x4(v183, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v183, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v179));
                v185 = v_fmul32x4(v184, v184);
                v186 = v_fmuladd32x4(v_fmul32x4(v185, v184), v_fmuladd32x4(v185, v_fmuladd32x4(v185, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v184);
                v187 = v182 & u128(0x100000001, 0x100000001);
                v188 = v_fmuladd32x4(v185, v_fmuladd32x4(v185, v_fmuladd32x4(v185, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v189 = v_select32x4(v_eq32x4(v187, 0), v186, v188);
                v190 = v_select32x4(v_sub32x4(0, v187), v186, v188);
                v191 = v_select32x4(v_eq32x4(v182 & u128(0x200000002, 0x200000002), 0), v189, v189 ^ u128(0x8000000080000000, 0x8000000080000000));
                v192 = v_select32x4(v_eq32x4(v_sub32x4(v182, v_eq32x4(v181, v181)) & u128(0x200000002, 0x200000002), 0), v190, v190 ^ u128(0x8000000080000000, 0x8000000080000000));
                v193 = v191 ^ u128(0x8000000080000000, 0x8000000080000000);
                v194 = v_shuffle32x4(v192, v191, 2, 6, 3, 7);
                v195 = v_shuffle32x4(v_shuffle32x4(v193, v192, 2, 6, 3, 7), 0, 0, 1, 2, 7);
                v196 = (uint32_t)v191;
                v197 = v_shuffle32x4(v196, v196, 0, 0, 0, 0);
                v198 = (uint32_t)v192;
                v199 = v_shuffle32x4(v198, v198, 0, 0, 0, 0);
                v200 = v_fmul32x4(v194, v_shuffle32x4(v192, v193, 1, 1, 5, 4));
                v201 = v_fmul32x4(v_shuffle32x4(v191, v192, 1, 1, 5, 4), v194);
                v202 = v_fmuladd32x4(v195, v199, v_fmul32x4(v201, v197));
                v203 = v_fmuladd32x4(v_fneg32x4(v197), v195, v_fmul32x4(v201, v199));
                v204 = (uint32_t)v200;
                v205 = (uint32_t)v202;
                v206 = (uint32_t)v203;
                v62 = v_fmuladd32x4(v127, v_shuffle32x4(v200, v200, 2, 2, 6, 6), v_fmuladd32x4(v129, v_shuffle32x4(v200, v200, 1, 1, 5, 5), v_fmul32x4(v128, v_shuffle32x4(v204, v204, 0, 0, 0, 0))));
                v63 = v_fmuladd32x4(v127, v_shuffle32x4(v202, v202, 2, 2, 6, 6), v_fmuladd32x4(v129, v_shuffle32x4(v202, v202, 1, 1, 5, 5), v_fmul32x4(v128, v_shuffle32x4(v205, v205, 0, 0, 0, 0))));
                v64 = v_fmuladd32x4(v127, v_shuffle32x4(v203, v203, 2, 2, 6, 6), v_fmuladd32x4(v129, v_shuffle32x4(v203, v203, 1, 1, 5, 5), v_fmul32x4(v128, v_shuffle32x4(v206, v206, 0, 0, 0, 0))));
            }
        }
        v207 = a3->f0x8a_16;
        if (((uint32_t)v207 & 0x210) != 0) {
            return v207;
        }
        v208 = v_shuffle32x4(v64, v_shuffle32x4(v62, v63, 0, 5, 2, 3), 4, 5, 2, 3);
        v209 = v_shuffle32x4(v_shuffle32x4(v62, v63, 4, 5, 2, 3), v64, 0, 5, 2, 3);
        v210 = v_shuffle32x4(v209, v209, 1, 2, 4, 4);
        v211 = v_fadd32x4(v_shuffle32x4(v208, v208, 2, 0, 5, 6), v_shuffle32x4(v208, v208, 1, 2, 4, 5));
        v212 = v_fadd32x4(v211, v_shuffle32x4(v208, v208, 0, 1, 6, 4));
        v213 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v208, v211), v212, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v214 = rsqrtps(v213);
        v215 = v_shuffle32x4(v63, v63, 1, 1, 5, 5);
        v216 = v_shuffle32x4(v64, v64, 2, 2, 6, 6);
        v217 = v_shuffle32x4(v_shuffle32x4(v63, v64, 4, 5, 2, 3), v62, 2, 0, 5, 4);
        v218 = (uint32_t)v62;
        v219 = v_shuffle32x4(v218, v218, 0, 0, 0, 0);
        v220 = v_fadd32x4(v210, v217);
        v221 = v_fsub32x4(v217, v210);
        v222 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v214, v214), v213), u128(0x3f0000003f000000, 0x3f0000003f000000)), v214, v214));
        v223 = v_shuffle32x4(v220, v221, 4, 1, 2, 3);
        v224 = v_shuffle32x4(v220, v221, 0, 5, 2, 3);
        v225 = (uint32_t)v222;
        v226 = (uint32_t)v_fcmp_olt32x4(0, v212);
        v227 = v_select32x4(v_shuffle32x4(v226, v226, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v222, v222, 3, 3, 7, 7), v_shuffle32x4(v221, v213, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v219, v216) & v_fcmp_olt32x4(v215, v216), v_fmul32x4(v_shuffle32x4(v222, v222, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v220, v221, 1, 0, 6, 6), v213, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v219, v215), v_fmul32x4(v_shuffle32x4(v222, v222, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v224, v224, 1, 2), v213, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v223, v223, 0, 2, 5, 4), v213, 4, 1, 2, 3), v_shuffle32x4(v225, v225, 0, 0, 0, 0)))));
        v228 = v_fmul32x4(v227, v227);
        v229 = v_fadd32x4(v_shuffle32x4(v228, v228, 0, 2, 4, 6), v_shuffle32x4(v228, v228, 1, 3, 5, 7));
        v230 = v_fadd32x4(v_shuffle32x4(v229, v229, 0, 2, 4, 6), v_shuffle32x4(v229, v229, 1, 3, 5, 7));
        v231 = rsqrtps(v230);
        v232 = v_fmul32x4(v227, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v231, v231), v230), u128(0x3f0000003f000000, 0x3f0000003f000000)), v231, v231));
        v233 = v207;
    } else if (a1->f0x114_8 != 1) {
        v232 = v_shuffle32x4(v61, *(uint128_u *)&a3->f0x30_32, 0, 5, 6, 7);
        v233 = v57;
    } else {
        v234 = a3->f0x30_32;
        v235 = (uint32_t)v61;
        v236 = v_fmuladd32x4(v_shuffle32x4(v235, v235, 0, 0, 0, 0), v_fmul32x4(v_fmul32x4(v5, v3), v59), v_shuffle32x4(v234, v234, 0, 0, 0, 0));
        v237 = rcpps(u128(0x40c90fdb40c90fdb, 0x40c90fdb40c90fdb));
        v232 = v_shuffle32x4(v_fmuladd32x4(u128(0xc0c90fdbc0c90fdb, 0xc0c90fdbc0c90fdb), v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v237), u128(0x40c90fdb40c90fdb, 0x40c90fdb40c90fdb), u128(0x3f8000003f800000, 0x3f8000003f800000)), v237, v237), v236)), v236), *(uint128_u *)&a3->f0x30_32, 0, 5, 6, 7);
        v233 = v57;
    }
    *(uint128_t *)&a3->f0x30_32 = v232;
    return v233;
}

void *sub_1450a4d60(void *a1, struct s_1450a4d60_1 *a2)
{
    uint64_t local_18;

    if (a2->f0x78_16 != 0xffff) {
        sub_144de53c0(((struct s_14001b020_1 *)(&local_18)), ((char *)(a1)) + 912);
        a2 = (struct s_1450a4d60_1 *)((uint64_t)a2->f0x78_16 * 176 + local_18);
    }
    return (void *)a2;
}
