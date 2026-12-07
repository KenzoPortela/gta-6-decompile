#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_140d7a280.h"
#include "americas/src/sub_story/game/audio/audio_14004c170.h"
#include "americas/src/sub_story/game/audio/audio_1400921b0.h"
#include "americas/src/sub_story/game/physics/physics_14017ec10.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/script/script_1408a7710.h"
#include "americas/src/sub_story/game/system/system_144e35ec0.h"
#include "americas/src/sub_story/game/audio/audio_144e4be50.h"
#include "americas/src/sub_story/game/renderer/renderer_1450a3c20.h"

int16_t class_1466d22f0::vf11(struct s_140d7a280_1 *a2, struct s_140d7a280_2 *a3)
{
    struct s_140d7a280_32 *v1;
    uint128_t v2, v3, v9, v11, v12, v14, v18, v28, v30, v31, v33, v37, v47, v49, v50, v51, v52, v53, v54,
        v60, v61, v62, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79,
        v80, v81, v82, v83, v84, v85, v86, v87, v88, v89, v90, v91, v92, v93, v94, v95, v96, v97, v98,
        v99, v100, v101, v102, v103, v104, v105, v106, v107, v108, v110, v111, v112, v113, v114, v115,
        v116, v117, v118, v119, v120, v121, v122, v123, v124, v125, v126, v127, v128, v129, v130, v131,
        v132, v133, v134, v135, v136, v137, v138, v139, v140, v141, v142, v143, v144, v145, v146, v147,
        v148, v149, v150, v151, v152, v153, v154, v155, v156, v157, v158, v159, v160, v161, v162, v163,
        v164, v165, v166, v167, v168, v169, v170, v171, v172, v173, v174, v175, v176, v177, v178, v179,
        v180, v181, v182, v183, v184, v185, v186, v187, v188, v189, v190, v191, v192, v193, v194, v195,
        v196, v197, v198, v199, v200, v202, v203, v204, v205;
    struct s_140d7a280_33 *v4;
    struct s_144e36e50_0 *v5;
    struct s_140d7a280_34 *v6;
    uint16_t v7, v26;
    void *v8, *v10, *v16, *v19, *v20, *v27, *v29, *v35, *v56, *v58, *v201;
    float v13, v32, v46;
    uint64_t v15, v17, v34, v36;
    uint32_t v21, v22, v38, v39, v42, v43, v44, v45, v55;
    struct s_140d7a280_35 *v23;
    struct s_144e4be50_0 *v24;
    struct s_140d7a280_36 *v25;
    struct s_140d7a280_37 *v40;
    struct s_144e4be50_0 *v41;
    uint8_t v48, v59, v109;
    v256_t v57;
    struct s_1450a3c90_1 *v63;
    uint64_t local_190;
    uint128_t local_188;
    uint8_t local_178[64];
    uint128_t local_138;
    uint8_t local_128[48];

    v1 = (struct s_140d7a280_32 *)a2->f0x8_64;
    v2 = a3->f0x9c_32;
    v3 = v_shuffle32x4(v2, v2, 0, 0, 0, 0);
    v4 = (struct s_140d7a280_33 *)a2->f0x0_64;
    local_190 = (uint64_t)a2;
    v5 = (struct s_144e36e50_0 *)v1->f0x98_64;
    v6 = (struct s_140d7a280_34 *)sub_144e36e50(v5);
    v7 = this->f0x18_16;
    if (v7 == 0) {
        v8 = (void *)this->f0x28_64;
        if (v8 == NULL) {
            v9 = 0;
        } else {
            v9 = *(uint128_t *)v8;
        }
    } else {
        v10 = (void *)this->f0x10_64;
        v9 = *(uint128_t *)(((char *)(v10)) + ((uint64_t)(uint32_t)((uint64_t)v7 + 0xffffffff) << 5) + 16);
        if (v7 != 1) {
            v11 = *(uint128_t *)(((char *)(v10)) + 32);
            v12 = *(uint128_t *)(((char *)(v10)) + 48);
            if (as_f32((uint32_t)v11) > as_f32((uint32_t)v3)) {
                v13 = as_f32((uint32_t)*(uint128_t *)v10);
                v14 = v12;
                v12 = *(uint128_t *)(((char *)(v10)) + 16);
            } else {
                v15 = (uint64_t)v7 - 1;
                v13 = as_f32((uint32_t)v11);
                v16 = ((char *)(v10)) + 80;
                for (;;) {
                    v17 = v15 - 1;
                    if (v15 == 1) goto L_b9;
                    v11 = *(uint128_t *)(((char *)(v16)) - 16);
                    v14 = *(uint128_t *)v16;
                    if (!(as_f32((uint32_t)v11) > as_f32((uint32_t)v3))) {
                        v15 = v17;
                        v13 = as_f32((uint32_t)v11);
                        v16 = ((char *)(v16)) + 32;
                        v12 = v14;
                    } else {
                        break;
                    }
                }
            }
            v18 = (uint128_t)as_u32(as_f32((uint32_t)v3) - v13);
            v9 = v_fmuladd32x4(v_fmul32x4(v_shuffle32x4(v11, v11, 1, 1, 5, 5), v_shuffle32x4(v18, v18, 0, 0, 0, 0)), v_fsub32x4(v14, v12), v12);
        }
    }
L_b9:
    v19 = ((char *)((void *)a3)) + 128;
    v20 = ((char *)((void *)v4)) + 944;
    if (v6 == NULL) {
        local_188 = v9;
    } else {
        v21 = v6->f0x28_32;
        if (v21 == 0) {
            local_188 = v9;
        } else {
            v22 = this->f0x30_32;
            v23 = ((struct s_140d7a280_35 *)(*(ptr_u *)(v6->f0x20_64 + ((uint64_t)(v22 % v21) << 3))));
            for (; v23 != NULL; v23 = ((struct s_140d7a280_35 *)(v23->f0x10_64))) {
                if (v22 != v23->f0x0_32) continue;
                v24 = (struct s_144e4be50_0 *)v23->f0x8_64;
                if (v24 == NULL) {
                    local_188 = v9;
                    goto L_b18;
                }
                *(uint128_t *)local_128 = v3;
                *(uint128_t *)local_178 = v9;
                sub_144e4be50(v24, &local_188, local_178, local_128, ((uint64_t)(v19)), ((uint64_t)(v20)));
                goto L_b18;
            }
            local_188 = v9;
        }
    }
L_b18:
    v25 = (struct s_140d7a280_36 *)sub_144e36e50(v5);
    v26 = this->f0x58_16;
    if (v26 == 0) {
        v27 = (void *)this->f0x68_64;
        if (v27 == NULL) {
            v28 = 0;
        } else {
            v28 = *(uint128_t *)v27;
        }
    } else {
        v29 = (void *)this->f0x50_64;
        v28 = *(uint128_t *)(((char *)(v29)) + ((uint64_t)((uint32_t)v26 - 1) << 5) + 16);
        if (v26 != 1) {
            v30 = *(uint128_t *)(((char *)(v29)) + 32);
            v31 = *(uint128_t *)(((char *)(v29)) + 48);
            if (as_f32((uint32_t)v30) > as_f32((uint32_t)v3)) {
                v32 = as_f32((uint32_t)*(uint128_t *)v29);
                v33 = v31;
                v31 = *(uint128_t *)(((char *)(v29)) + 16);
            } else {
                v34 = (uint64_t)v26 - 1;
                v32 = as_f32((uint32_t)v30);
                v35 = ((char *)(v29)) + 80;
                for (;;) {
                    v36 = v34 - 1;
                    if (v34 == 1) goto L_b27;
                    v30 = *(uint128_t *)(((char *)(v35)) - 16);
                    v33 = *(uint128_t *)v35;
                    if (!(as_f32((uint32_t)v30) > as_f32((uint32_t)v3))) {
                        v34 = v36;
                        v32 = as_f32((uint32_t)v30);
                        v35 = ((char *)(v35)) + 32;
                        v31 = v33;
                    } else {
                        break;
                    }
                }
            }
            v37 = (uint128_t)as_u32(as_f32((uint32_t)v3) - v32);
            v28 = v_fmuladd32x4(v_fmul32x4(v_shuffle32x4(v30, v30, 1, 1, 5, 5), v_shuffle32x4(v37, v37, 0, 0, 0, 0)), v_fsub32x4(v33, v31), v31);
        }
    }
L_b27:
    if (v25 != NULL) {
        v38 = v25->f0x28_32;
        if (v38 != 0) {
            v39 = this->f0x70_32;
            v40 = ((struct s_140d7a280_37 *)(*(ptr_u *)(v25->f0x20_64 + ((uint64_t)(v39 % v38) << 3))));
            for (; v40 != NULL; v40 = ((struct s_140d7a280_37 *)(v40->f0x10_64))) {
                if (v39 != v40->f0x0_32) continue;
                v41 = (struct s_144e4be50_0 *)v40->f0x8_64;
                if (v41 == NULL) break;
                *(uint128_t *)local_128 = v3;
                *(uint128_t *)local_178 = v28;
                sub_144e4be50(v41, &local_138, local_178, local_128, ((uint64_t)(v19)), ((uint64_t)(v20)));
                v28 = local_138;
                break;
            }
        }
    }
    v42 = (uint32_t)(((uint64_t)this->f0x34_32 * 0x19660d00000000 + 0x3c6ef35f00000000) >> 32);
    v43 = (a3->f0x8c_32 + v42) * 0x19660d + 0x3c6ef35f;
    v44 = v43 * 0x19660d + v42;
    v45 = ((v44 >> 16) ^ v44) * 0x19660d + ((v43 >> 16) ^ v43);
    v46 = as_f32((uint32_t)v_fadd32x4((uint128_t)(((v45 >> 9) ^ (v45 >> 25)) | 0x3f800000), 0xbf800000));
    v47 = -(uint32_t)this->f0x38_8;
    v48 = *(uint8_t *)(v1->f0x90_64 + 1041);
    v49 = (uint128_t)as_u32(1.0f - v46);
    v50 = local_188;
    v51 = rcpps(u128(0x40c90fdb40c90fdb, 0x40c90fdb40c90fdb));
    v52 = v_fmul32x4(v_fmuladd32x4(v_select32x4(v_shuffle32x4(v47, v47, 0, 0, 0, 0), v_shuffle32x4(v49, v49, 0, 0, 0, 0), v_shuffle32x4((uint128_t)as_u32(v46), (uint128_t)as_u32(v46), 0, 0, 0, 0)), v_fsub32x4(v28, v50), v50), u128(0x3c8efa353c8efa35, 0x3c8efa353c8efa35));
    v53 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v51), u128(0x40c90fdb40c90fdb, 0x40c90fdb40c90fdb), u128(0x3f8000003f800000, 0x3f8000003f800000)), v51, v51);
    v54 = v_fmuladd32x4(u128(0xc0c90fdbc0c90fdb, 0xc0c90fdbc0c90fdb), v_fround_rtz32x4(v_fmul32x4(v53, v52)), v52);
    if (v48 != 0) {
        if (v48 != 2) {
            v55 = this->f0x108_32;
            if (v55 == 2) {
                v56 = ((char *)((void *)v4)) + 528;
                v57 = *(v256_u *)v56;
                v58 = ((char *)((void *)v4)) + 560;
                *(v256_u *)&local_178[32] = *(v256_u *)v58;
                *(v256_u *)local_178 = v57;
                v59 = v4->f0x388_8;
                if ((v59 & 1) != 0) {
                    *(uint128_t *)local_178 = *(uint128_u *)v56 ^ u128(0x8000000080000000, 0x8000000080000000);
                }
                if ((v59 & 2) != 0) {
                    *(uint128_t *)&local_178[16] = *(uint128_u *)(((char *)((void *)v4)) + 544) ^ u128(0x8000000080000000, 0x8000000080000000);
                }
                if ((v59 & 4) != 0) {
                    *(uint128_t *)&local_178[32] = *(uint128_u *)v58 ^ u128(0x8000000080000000, 0x8000000080000000);
                }
                sub_144e36710(v1, local_128, local_178);
                v60 = *(uint128_t *)local_128;
                v61 = *(uint128_t *)&local_128[16];
                v62 = *(uint128_t *)&local_128[32];
                v63 = (struct s_1450a3c90_1 *)local_190;
            } else if (v55 == 3) {
                __unknown("unlifted vcvtph2ps mem=read",   a3,   &v62);
                v64 = v_shuffle32x4(v_fmul32x4(v62, u128(0x3f800000, 0x0)), 0, 0, 1, 2, 7);
                v65 = v_fadd32x4(v_shuffle32x4(v64, v64, 0, 2, 4, 6), v_shuffle32x4(v64, v64, 1, 3, 5, 7));
                if ((v_fcmp_uge32x4(u128(0x3f7fffac3f7fffac, 0x3f7fffac3f7fffac), v_fadd32x4(v_shuffle32x4(v65, v65, 0, 2, 4, 6), v_shuffle32x4(v65, v65, 1, 3, 5, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                    v66 = u128(0x3f80000000000000, 0x3f80000000000000);
                } else {
                    v66 = u128(0x3f8000003f800000, 0x0);
                }
                v67 = v_shuffle32x4(v62, v62, 2, 0, 5, 7);
                v68 = v_shuffle32x4(v62, v62, 1, 2, 4, 7);
                v69 = v_fmuladd32x4(v_fneg32x4(v68), v_shuffle32x4(v66, v66, 2, 0, 5, 7), v_fmul32x4(v67, v_shuffle32x4(v66, v66, 1, 2, 4, 7)));
                v70 = v_shuffle32x4(v_fmul32x4(v69, v69), 0, 0, 1, 2, 7);
                v71 = v_fadd32x4(v_shuffle32x4(v70, v70, 0, 2, 4, 6), v_shuffle32x4(v70, v70, 1, 3, 5, 7));
                v72 = v_fadd32x4(v_shuffle32x4(v71, v71, 0, 2, 4, 6), v_shuffle32x4(v71, v71, 1, 3, 5, 7));
                v73 = rsqrtps(v72);
                v60 = v_fmul32x4(v69, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v73, v73), v72), u128(0x3f0000003f000000, 0x3f0000003f000000)), v73, v73));
                v74 = v_shuffle32x4(v60, v60, 2, 0, 5, 7);
                v75 = v_shuffle32x4(v60, v60, 1, 2, 4, 7);
                v76 = v_shuffle32x4(v_fmul32x4(v62, v62), 0, 0, 1, 2, 7);
                v77 = v_fadd32x4(v_shuffle32x4(v76, v76, 0, 2, 4, 6), v_shuffle32x4(v76, v76, 1, 3, 5, 7));
                v61 = v_fmuladd32x4(v_fneg32x4(v75), v67, v_fmul32x4(v68, v74));
                v78 = v_fadd32x4(v_shuffle32x4(v77, v77, 0, 2, 4, 6), v_shuffle32x4(v77, v77, 1, 3, 5, 7));
                v79 = v_shuffle32x4(v_fmul32x4(v61, v61), 0, 0, 1, 2, 7);
                v80 = v_fadd32x4(v_shuffle32x4(v79, v79, 0, 2, 4, 6), v_shuffle32x4(v79, v79, 1, 3, 5, 7));
                v81 = v_fadd32x4(v_shuffle32x4(v80, v80, 0, 2, 4, 6), v_shuffle32x4(v80, v80, 1, 3, 5, 7));
                v82 = v_shuffle32x4(v_fmul32x4(v60, v60), 0, 0, 1, 2, 7);
                v83 = v_fadd32x4(v_shuffle32x4(v82, v82, 0, 2, 4, 6), v_shuffle32x4(v82, v82, 1, 3, 5, 7));
                v84 = v_fadd32x4(v_shuffle32x4(v83, v83, 0, 2, 4, 6), v_shuffle32x4(v83, v83, 1, 3, 5, 7));
                v85 = rsqrtps(v84);
                v86 = rsqrtps(v81);
                v87 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v85, v85), v84), u128(0x3f0000003f000000, 0x3f0000003f000000)), v85, v85), v60);
                v88 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v86, v86), v81), u128(0x3f0000003f000000, 0x3f0000003f000000)), v86, v86), v61);
                v89 = rsqrtps(v78);
                v90 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v89, v89), v78), u128(0x3f0000003f000000, 0x3f0000003f000000)), v89, v89), v62);
                v91 = v_shuffle32x4(v_fmul32x4(v90, v88), 0, 0, 1, 2, 7);
                v92 = v_shuffle32x4(v_fmul32x4(v90, v87), 0, 0, 1, 2, 7);
                v93 = v_shuffle32x4(v_fmul32x4(v87, v88), 0, 0, 1, 2, 7);
                v94 = v_fadd32x4(v_shuffle32x4(v91, v91, 0, 2, 4, 6), v_shuffle32x4(v91, v91, 1, 3, 5, 7));
                v95 = v_fadd32x4(v_shuffle32x4(v92, v92, 0, 2, 4, 6), v_shuffle32x4(v92, v92, 1, 3, 5, 7));
                v96 = v_fadd32x4(v_shuffle32x4(v93, v93, 0, 2, 4, 6), v_shuffle32x4(v93, v93, 1, 3, 5, 7));
                if (((v_fcmp_ugt32x4(v_fmax_x86_32x4(v_fadd32x4(v84, u128(0xbf800000bf800000, 0xbf800000bf800000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_fmax_x86_32x4(v_fadd32x4(v81, u128(0xbf800000bf800000, 0xbf800000bf800000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_fadd32x4(v78, u128(0xbf800000bf800000, 0xbf800000bf800000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))), u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a)) | v_fcmp_ugt32x4(v_fmax_x86_32x4(v_fadd32x4(v_shuffle32x4(v96, v96, 0, 2, 4, 6), v_shuffle32x4(v96, v96, 1, 3, 5, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_fmax_x86_32x4(v_fadd32x4(v_shuffle32x4(v95, v95, 0, 2, 4, 6), v_shuffle32x4(v95, v95, 1, 3, 5, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_fadd32x4(v_shuffle32x4(v94, v94, 0, 2, 4, 6), v_shuffle32x4(v94, v94, 1, 3, 5, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))), u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a))) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                    v97 = v_shuffle32x4(v61, v61, 2, 0, 5, 7);
                    v98 = v_shuffle32x4(v61, v61, 1, 2, 4, 7);
                    v99 = v_fmuladd32x4(v_fneg32x4(v98), v74, v_fmul32x4(v97, v75));
                    v100 = v_fmuladd32x4(v_fneg32x4(v97), v_shuffle32x4(v99, v99, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v99, v99, 2, 0, 5, 7), v98));
                    v101 = v_shuffle32x4(v_fmul32x4(v99, v99), 0, 0, 1, 2, 7);
                    v102 = v_fadd32x4(v_shuffle32x4(v101, v101, 0, 2, 4, 6), v_shuffle32x4(v101, v101, 1, 3, 5, 7));
                    v103 = v_fadd32x4(v_shuffle32x4(v102, v102, 0, 2, 4, 6), v_shuffle32x4(v102, v102, 1, 3, 5, 7));
                    v104 = rsqrtps(v103);
                    v105 = v_shuffle32x4(v_fmul32x4(v100, v100), 0, 0, 1, 2, 7);
                    v106 = v_fadd32x4(v_shuffle32x4(v105, v105, 0, 2, 4, 6), v_shuffle32x4(v105, v105, 1, 3, 5, 7));
                    v107 = v_fadd32x4(v_shuffle32x4(v106, v106, 0, 2, 4, 6), v_shuffle32x4(v106, v106, 1, 3, 5, 7));
                    v108 = rsqrtps(v107);
                    v60 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v108, v108), v107), u128(0x3f0000003f000000, 0x3f0000003f000000)), v108, v108), v100);
                    v61 = v88;
                    v62 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v104, v104), v103), u128(0x3f0000003f000000, 0x3f0000003f000000)), v104, v104), v99);
                }
                v63 = (struct s_1450a3c90_1 *)local_190;
            } else if (v55 == 1) {
                v60 = *(uint128_t *)(((char *)((void *)v4)) + 528);
                v109 = v4->f0x388_8;
                if ((v109 & 1) != 0) {
                    v60 = v60 ^ u128(0x8000000080000000, 0x8000000080000000);
                }
                v61 = *(uint128_t *)(((char *)((void *)v4)) + 544);
                if ((v109 & 2) != 0) {
                    v61 = v61 ^ u128(0x8000000080000000, 0x8000000080000000);
                }
                v62 = *(uint128_t *)(((char *)((void *)v4)) + 560);
                if ((v109 & 4) == 0) {
                    v63 = (struct s_1450a3c90_1 *)local_190;
                } else {
                    v62 = v62 ^ u128(0x8000000080000000, 0x8000000080000000);
                    v63 = (struct s_1450a3c90_1 *)local_190;
                }
            } else {
                v63 = (struct s_1450a3c90_1 *)local_190;
                if (this->f0x116_8 == 1) {
                    v110 = (uint32_t)v54;
                    v111 = (uint128_t)as_u32(as_f32((uint32_t)v54) * 0.63661975f);
                    v112 = v_shuffle32x4(v111, v111, 0, 0, 0, 0);
                    v113 = v_ftosi_rtz32x4(v_fadd32x4(v112, (v112 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
                    v114 = v_sitof32x4(v113);
                    v115 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v114, v_fmuladd32x4(v114, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v110, v110, 0, 0, 0, 0)));
                    v116 = v_fmul32x4(v115, v115);
                    v117 = v_fmuladd32x4(v_fmul32x4(v116, v115), v_fmuladd32x4(v116, v_fmuladd32x4(v116, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v115);
                    v118 = v_fmuladd32x4(v116, v_fmuladd32x4(v116, v_fmuladd32x4(v116, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                    v119 = v113 & u128(0x100000001, 0x100000001);
                    v120 = v_select32x4(v_eq32x4(v119, 0), v117, v118);
                    v121 = v_select32x4(v_sub32x4(0, v119), v117, v118);
                    v122 = v_select32x4(v_eq32x4(v113 & u128(0x200000002, 0x200000002), 0), v120, v120 ^ u128(0x8000000080000000, 0x8000000080000000));
                    v123 = v_select32x4(v_eq32x4(v_sub32x4(v113, u128(0xffffffffffffffff, 0xffffffffffffffff)) & u128(0x200000002, 0x200000002), 0), v121, v121 ^ u128(0x8000000080000000, 0x8000000080000000));
                    v124 = v_fmuladd32x4(v_fneg32x4(v122), 0x3f80000000000000, v_fmul32x4(v123, u128(0x3f800000, 0x0)));
                    v125 = v_fmuladd32x4(v122, u128(0x3f800000, 0x0), v_fmul32x4(v123, 0x3f80000000000000));
                    v126 = v_shuffle32x4(v54, v54, 1, 1, 5, 5);
                    v127 = v_fmul32x4(v126, u128(0x3f22f9833f22f983, 0x3f22f9833f22f983));
                    v128 = v_ftosi_rtz32x4(v_fadd32x4((v127 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000), v127));
                    v129 = v_sitof32x4(v128);
                    v130 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v129, v_fmuladd32x4(v129, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v126));
                    v131 = v_fmul32x4(v130, v130);
                    v132 = v_fmuladd32x4(v_fmul32x4(v131, v130), v_fmuladd32x4(v131, v_fmuladd32x4(v131, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v130);
                    v133 = v_fmuladd32x4(v131, v_fmuladd32x4(v131, v_fmuladd32x4(v131, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                    v134 = v128 & u128(0x100000001, 0x100000001);
                    v135 = v_select32x4(v_eq32x4(v134, 0), v132, v133);
                    v136 = v_select32x4(v_sub32x4(0, v134), v132, v133);
                    v137 = v_select32x4(v_eq32x4(v128 & u128(0x200000002, 0x200000002), 0), v135, v135 ^ u128(0x8000000080000000, 0x8000000080000000));
                    v138 = v_select32x4(v_eq32x4(v_sub32x4(v128, u128(0xffffffffffffffff, 0xffffffffffffffff)) & u128(0x200000002, 0x200000002), 0), v136, v136 ^ u128(0x8000000080000000, 0x8000000080000000));
                    v139 = v_fmuladd32x4(v_fneg32x4(v124), v137, v_fmul32x4(0x3f800000, v138));
                    v140 = v_shuffle32x4(v54, v54, 2, 2, 6, 6);
                    v141 = v_fmul32x4(v140, u128(0x3f22f9833f22f983, 0x3f22f9833f22f983));
                    v142 = v_ftosi_rtz32x4(v_fadd32x4(v141, (v141 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
                    v143 = v_sitof32x4(v142);
                    v144 = v_fmuladd32x4(v143, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v143, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v140));
                    v145 = v_fmul32x4(v144, v144);
                    v146 = v_fmuladd32x4(v_fmul32x4(v145, v144), v_fmuladd32x4(v145, v_fmuladd32x4(v145, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v144);
                    v147 = v142 & u128(0x100000001, 0x100000001);
                    v148 = v_fmuladd32x4(v145, v_fmuladd32x4(v145, v_fmuladd32x4(v145, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                    v149 = v_select32x4(v_eq32x4(v147, 0), v146, v148);
                    v150 = v_select32x4(v_sub32x4(0, v147), v146, v148);
                    v151 = v_select32x4(v_eq32x4(v142 & u128(0x200000002, 0x200000002), 0), v149, v149 ^ u128(0x8000000080000000, 0x8000000080000000));
                    v152 = v_select32x4(v_eq32x4(v_sub32x4(v142, u128(0xffffffffffffffff, 0xffffffffffffffff)) & u128(0x200000002, 0x200000002), 0), v150, v150 ^ u128(0x8000000080000000, 0x8000000080000000));
                    v60 = v_fmuladd32x4(v125, v151, v_fmul32x4(v139, v152));
                    v61 = v_fmuladd32x4(v_fneg32x4(v151), v139, v_fmul32x4(v125, v152));
                    v62 = v_fmuladd32x4(v137, 0x3f800000, v_fmul32x4(v124, v138));
                } else {
                    v153 = v_shuffle32x4(v54, 0, 0, 1, 2, 7);
                    v154 = v_fmul32x4(v153, u128(0x3f22f9833f22f983, 0x3f22f9833f22f983));
                    v155 = (v154 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
                    v156 = v_ftosi_rtz32x4(v_fadd32x4(v154, v155));
                    v157 = v_sitof32x4(v156);
                    v158 = v_fmuladd32x4(v157, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v157, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v153));
                    v159 = v_fmul32x4(v158, v158);
                    v160 = v_fmuladd32x4(v159, v_fmuladd32x4(v159, v_fmuladd32x4(v159, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                    v161 = v_fmuladd32x4(v_fmul32x4(v159, v158), v_fmuladd32x4(v159, v_fmuladd32x4(v159, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v158);
                    v162 = v156 & u128(0x100000001, 0x100000001);
                    v163 = v_select32x4(v_eq32x4(v162, 0), v161, v160);
                    v164 = v_select32x4(v_sub32x4(0, v162), v161, v160);
                    v165 = v_select32x4(v_eq32x4(v156 & u128(0x200000002, 0x200000002), 0), v163, v163 ^ u128(0x8000000080000000, 0x8000000080000000));
                    v166 = v_select32x4(v_eq32x4(v_sub32x4(v156, v_eq32x4(v155, v155)) & u128(0x200000002, 0x200000002), 0), v164, v164 ^ u128(0x8000000080000000, 0x8000000080000000));
                    v167 = v165 ^ u128(0x8000000080000000, 0x8000000080000000);
                    v168 = (uint32_t)v165;
                    v169 = v_shuffle32x4(v168, v168, 0, 0, 0, 0);
                    v170 = v_shuffle32x4(v166, v165, 2, 6, 3, 7);
                    v171 = v_shuffle32x4(v_shuffle32x4(v167, v166, 2, 6, 3, 7), 0, 0, 1, 2, 7);
                    v172 = (uint32_t)v166;
                    v173 = v_shuffle32x4(v172, v172, 0, 0, 0, 0);
                    v174 = v_fmul32x4(v170, v_shuffle32x4(v165, v166, 1, 1, 5, 4));
                    v60 = v_fmul32x4(v170, v_shuffle32x4(v166, v167, 1, 1, 5, 4));
                    v61 = v_fmuladd32x4(v171, v173, v_fmul32x4(v174, v169));
                    v62 = v_fmuladd32x4(v_fneg32x4(v169), v171, v_fmul32x4(v174, v173));
                }
            }
            v175 = v_shuffle32x4(v62, v_shuffle32x4(v60, v61, 0, 5, 2, 3), 4, 5, 2, 3);
            v176 = v_shuffle32x4(v_shuffle32x4(v60, v61, 4, 5, 2, 3), v62, 0, 5, 2, 3);
            v177 = v_shuffle32x4(v176, v176, 1, 2, 4, 4);
            v178 = v_fadd32x4(v_shuffle32x4(v175, v175, 2, 0, 5, 6), v_shuffle32x4(v175, v175, 1, 2, 4, 5));
            v179 = v_fadd32x4(v178, v_shuffle32x4(v175, v175, 0, 1, 6, 4));
            v180 = v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v_fsub32x4(v175, v178), v179, 0, 1, 2, 7));
            v181 = rsqrtps(v180);
            v182 = v_shuffle32x4(v61, v61, 1, 1, 5, 5);
            v183 = v_shuffle32x4(v62, v62, 2, 2, 6, 6);
            v184 = v_shuffle32x4(v_shuffle32x4(v61, v62, 4, 5, 2, 3), v60, 2, 0, 5, 4);
            v185 = (uint32_t)v60;
            v186 = v_shuffle32x4(v185, v185, 0, 0, 0, 0);
            v187 = v_fadd32x4(v177, v184);
            v188 = v_fsub32x4(v184, v177);
            v189 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v181, v181), v180), u128(0x3f0000003f000000, 0x3f0000003f000000)), v181, v181));
            v190 = v_shuffle32x4(v187, v188, 4, 1, 2, 3);
            v191 = v_shuffle32x4(v187, v188, 0, 5, 2, 3);
            v192 = (uint32_t)v189;
            v193 = (uint32_t)v_fcmp_olt32x4(0, v179);
            v194 = v_select32x4(v_shuffle32x4(v193, v193, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v189, v189, 3, 3, 7, 7), v_shuffle32x4(v188, v180, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v186, v183) & v_fcmp_olt32x4(v182, v183), v_fmul32x4(v_shuffle32x4(v189, v189, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v187, v188, 1, 0, 6, 6), v180, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v186, v182), v_fmul32x4(v_shuffle32x4(v189, v189, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v191, v191, 1, 2), v180, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v190, v190, 0, 2, 5, 4), v180, 4, 1, 2, 3), v_shuffle32x4(v192, v192, 0, 0, 0, 0)))));
            v195 = v_fmul32x4(v194, v194);
            v196 = v_fadd32x4(v_shuffle32x4(v195, v195, 0, 2, 4, 6), v_shuffle32x4(v195, v195, 1, 3, 5, 7));
            v197 = v_fadd32x4(v_shuffle32x4(v196, v196, 0, 2, 4, 6), v_shuffle32x4(v196, v196, 1, 3, 5, 7));
            v198 = rsqrtps(v197);
            v199 = v_fmul32x4(v194, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v198, v198), v197), u128(0x3f0000003f000000, 0x3f0000003f000000)), v198, v198));
            __unknown("unlifted vcvtps2ph",   v199,   0,   &v200);
            a3->f0x90_64 = v200;
            *(uint128_t *)(((char *)((void *)a3)) + 48) = v199;
            v201 = ((char *)((void *)a3)) + 64;
            *(uint128_t *)v201 = v_shuffle32x4(0, *(uint128_u *)v201, 0, 1, 2, 7);
            return sub_140d7b0b0(this, v63, a3);
        }
    }
    __unknown("unlifted vcvtph2ps mem=read",   a3,   &v202);
    v63 = (struct s_1450a3c90_1 *)local_190;
    v203 = (uint128_t)as_u32(as_f32((uint32_t)v54) + as_f32((uint32_t)v202));
    v204 = v_shuffle32x4(v203, v203, 0, 0, 0, 0);
    __unknown("unlifted vcvtps2ph",   v_fmuladd32x4(v_fround_rtz32x4(v_fmul32x4(v204, v53)), u128(0xc0c90fdbc0c90fdb, 0xc0c90fdbc0c90fdb), v204),   &v205);
    a3->f0x90_16 = v205;
    return sub_140d7b0b0(this, v63, a3);
}

int16_t sub_140d7b0b0(struct class_1466d22f0 *a1, struct s_1450a3c90_1 *a2, struct s_1450a3e60_2 *a3)
{
    uint8_t local_98[120];

    sub_1450a3c90(a1, a2, ((struct s_140081150_36 *)(local_98)));
    return sub_1450a3e60(a1, a2, a3, ((struct s_140081150_36 *)(local_98)));
}
