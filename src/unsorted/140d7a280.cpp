#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140d7a280.h"
#include "unsorted/14004c170.h"
#include "unsorted/1400921b0.h"
#include "unsorted/14017ec10.h"
#include "unsorted/14052fa30.h"
#include "unsorted/1408a7710.h"
#include "unsorted/144e35ec0.h"
#include "unsorted/144e4be50.h"
#include "unsorted/1450a3c20.h"

void class_1466d22f0::vf11(struct s_140d7a280_1 *a2, struct s_140d7a280_2 *a3)
{
    struct s_140d7a280_32 *v1;
    uint128_t v2, v3, v9, v11, v12, v14, v17, v27, v29, v30, v32, v35, v45, v47, v48, v49, v50, v51, v52,
        v58, v59, v60, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77,
        v78, v79, v80, v81, v82, v83, v84, v85, v86, v87, v88, v89, v90, v91, v92, v93, v94, v95, v96,
        v97, v98, v99, v100, v101, v102, v103, v104, v105, v106, v108, v109, v110, v111, v112, v113, v114,
        v115, v116, v117, v118, v119, v120, v121, v122, v123, v124, v125, v126, v127, v128, v129, v130,
        v131, v132, v133, v134, v135, v136, v137, v138, v139, v140, v141, v142, v143, v144, v145, v146,
        v147, v148, v149, v150, v151, v152, v153, v154, v155, v156, v157, v158, v159, v160, v161, v162,
        v163, v164, v165, v166, v167, v168, v169, v170, v171, v172, v173, v174, v175, v176, v177, v178,
        v179, v180, v181, v182, v183, v184, v185, v186, v187, v188, v189, v190, v191, v192, v193, v194,
        v195, v196, v197, v198, v200, v201, v202, v203;
    struct s_140d7a280_33 *v4;
    struct s_144e36e50_0 *v5;
    struct s_140d7a280_34 *v6;
    uint16_t v7, v25;
    void *v8, *v10, *v16, *v18, *v19, *v26, *v28, *v34, *v54, *v56, *v199;
    float v13, v31, v44;
    uint64_t v15, v33;
    uint32_t v20, v21, v36, v37, v40, v41, v42, v43, v53;
    struct s_140d7a280_35 *v22;
    struct s_144e4be50_0 *v23;
    struct s_140d7a280_36 *v24;
    struct s_140d7a280_37 *v38;
    struct s_144e4be50_0 *v39;
    uint8_t v46, v57, v107;
    v256_t v55;
    struct s_1450a3c90_1 *v61;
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
                    if (v15 == 1) goto L_b9;
                    v11 = *(uint128_t *)(((char *)(v16)) - 16);
                    v14 = *(uint128_t *)v16;
                    if (!(as_f32((uint32_t)v11) > as_f32((uint32_t)v3))) {
                        v15 = v15 - 1;
                        v13 = as_f32((uint32_t)v11);
                        v16 = ((char *)(v16)) + 32;
                        v12 = v14;
                    } else {
                        break;
                    }
                }
            }
            v17 = (uint128_t)as_u32(as_f32((uint32_t)v3) - v13);
            v9 = v_fmuladd32x4(v_fmul32x4(v_shuffle32x4(v11, v11, 1, 1, 5, 5), v_shuffle32x4(v17, v17, 0, 0, 0, 0)), v_fsub32x4(v14, v12), v12);
        }
    }
L_b9:
    v18 = ((char *)((void *)a3)) + 128;
    v19 = ((char *)((void *)v4)) + 944;
    if (v6 == NULL) {
        local_188 = v9;
    } else {
        v20 = v6->f0x28_32;
        if (v20 == 0) {
            local_188 = v9;
        } else {
            v21 = this->f0x30_32;
            v22 = ((struct s_140d7a280_35 *)(*(ptr_u *)(v6->f0x20_64 + ((uint64_t)(v21 % v20) << 3))));
            for (; v22 != NULL; v22 = ((struct s_140d7a280_35 *)(v22->f0x10_64))) {
                if (v21 != v22->f0x0_32) continue;
                v23 = (struct s_144e4be50_0 *)v22->f0x8_64;
                if (v23 == NULL) {
                    local_188 = v9;
                    goto L_140d7a424;
                }
                *(uint128_t *)local_128 = v3;
                *(uint128_t *)local_178 = v9;
                sub_144e4be50(v23, &local_188, local_178, local_128, ((uint64_t)(v18)), ((uint64_t)(v19)));
                goto L_140d7a424;
            }
            local_188 = v9;
        }
    }
L_140d7a424:
    v24 = (struct s_140d7a280_36 *)sub_144e36e50(v5);
    v25 = this->f0x58_16;
    if (v25 == 0) {
        v26 = (void *)this->f0x68_64;
        if (v26 == NULL) {
            v27 = 0;
        } else {
            v27 = *(uint128_t *)v26;
        }
    } else {
        v28 = (void *)this->f0x50_64;
        v27 = *(uint128_t *)(((char *)(v28)) + ((uint64_t)((uint32_t)v25 - 1) << 5) + 16);
        if (v25 != 1) {
            v29 = *(uint128_t *)(((char *)(v28)) + 32);
            v30 = *(uint128_t *)(((char *)(v28)) + 48);
            if (as_f32((uint32_t)v29) > as_f32((uint32_t)v3)) {
                v31 = as_f32((uint32_t)*(uint128_t *)v28);
                v32 = v30;
                v30 = *(uint128_t *)(((char *)(v28)) + 16);
            } else {
                v33 = (uint64_t)v25 - 1;
                v31 = as_f32((uint32_t)v29);
                v34 = ((char *)(v28)) + 80;
                for (;;) {
                    if (v33 == 1) goto L_b27;
                    v29 = *(uint128_t *)(((char *)(v34)) - 16);
                    v32 = *(uint128_t *)v34;
                    if (!(as_f32((uint32_t)v29) > as_f32((uint32_t)v3))) {
                        v33 = v33 - 1;
                        v31 = as_f32((uint32_t)v29);
                        v34 = ((char *)(v34)) + 32;
                        v30 = v32;
                    } else {
                        break;
                    }
                }
            }
            v35 = (uint128_t)as_u32(as_f32((uint32_t)v3) - v31);
            v27 = v_fmuladd32x4(v_fmul32x4(v_shuffle32x4(v29, v29, 1, 1, 5, 5), v_shuffle32x4(v35, v35, 0, 0, 0, 0)), v_fsub32x4(v32, v30), v30);
        }
    }
L_b27:
    if (v24 != NULL) {
        v36 = v24->f0x28_32;
        if (v36 != 0) {
            v37 = this->f0x70_32;
            v38 = ((struct s_140d7a280_37 *)(*(ptr_u *)(v24->f0x20_64 + ((uint64_t)(v37 % v36) << 3))));
            for (; v38 != NULL; v38 = ((struct s_140d7a280_37 *)(v38->f0x10_64))) {
                if (v37 != v38->f0x0_32) continue;
                v39 = (struct s_144e4be50_0 *)v38->f0x8_64;
                if (v39 == NULL) break;
                *(uint128_t *)local_128 = v3;
                *(uint128_t *)local_178 = v27;
                sub_144e4be50(v39, &local_138, local_178, local_128, ((uint64_t)(v18)), ((uint64_t)(v19)));
                v27 = local_138;
                break;
            }
        }
    }
    v40 = (uint32_t)(((uint64_t)this->f0x34_32 * 0x19660d00000000 + 0x3c6ef35f00000000) >> 32);
    v41 = (a3->f0x8c_32 + v40) * 0x19660d + 0x3c6ef35f;
    v42 = v41 * 0x19660d + v40;
    v43 = ((v42 >> 16) ^ v42) * 0x19660d + ((v41 >> 16) ^ v41);
    v44 = as_f32((uint32_t)v_fadd32x4((uint128_t)(((v43 >> 9) ^ (v43 >> 25)) | 0x3f800000), 0xbf800000));
    v45 = -(uint32_t)this->f0x38_8;
    v46 = *(uint8_t *)(v1->f0x90_64 + 1041);
    v47 = (uint128_t)as_u32(1.0f - v44);
    v48 = local_188;
    v49 = rcpps(u128(0x40c90fdb40c90fdb, 0x40c90fdb40c90fdb));
    v50 = v_fmul32x4(v_fmuladd32x4(v_select32x4(v_shuffle32x4(v45, v45, 0, 0, 0, 0), v_shuffle32x4(v47, v47, 0, 0, 0, 0), v_shuffle32x4((uint128_t)as_u32(v44), (uint128_t)as_u32(v44), 0, 0, 0, 0)), v_fsub32x4(v27, v48), v48), u128(0x3c8efa353c8efa35, 0x3c8efa353c8efa35));
    v51 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v49), u128(0x40c90fdb40c90fdb, 0x40c90fdb40c90fdb), u128(0x3f8000003f800000, 0x3f8000003f800000)), v49, v49);
    v52 = v_fmuladd32x4(u128(0xc0c90fdbc0c90fdb, 0xc0c90fdbc0c90fdb), v_fround_rtz32x4(v_fmul32x4(v51, v50)), v50);
    if (v46 != 0) {
        if (v46 != 2) {
            v53 = this->f0x108_32;
            if (v53 == 2) {
                v54 = ((char *)((void *)v4)) + 528;
                v55 = *(v256_u *)v54;
                v56 = ((char *)((void *)v4)) + 560;
                *(v256_u *)&local_178[32] = *(v256_u *)v56;
                *(v256_u *)local_178 = v55;
                v57 = v4->f0x388_8;
                if ((v57 & 1) != 0) {
                    *(uint128_t *)local_178 = *(uint128_u *)v54 ^ u128(0x8000000080000000, 0x8000000080000000);
                }
                if ((v57 & 2) != 0) {
                    *(uint128_t *)&local_178[16] = *(uint128_u *)(((char *)((void *)v4)) + 544) ^ u128(0x8000000080000000, 0x8000000080000000);
                }
                if ((v57 & 4) != 0) {
                    *(uint128_t *)&local_178[32] = *(uint128_u *)v56 ^ u128(0x8000000080000000, 0x8000000080000000);
                }
                sub_144e36710(v1, local_128, local_178);
                v58 = *(uint128_t *)local_128;
                v59 = *(uint128_t *)&local_128[16];
                v60 = *(uint128_t *)&local_128[32];
                v61 = (struct s_1450a3c90_1 *)local_190;
            } else if (v53 == 3) {
                __unknown("unlifted vcvtph2ps mem=read",   a3,   &v60);
                v62 = v_shuffle32x4(v_fmul32x4(v60, u128(0x3f800000, 0x0)), 0, 0, 1, 2, 7);
                v63 = v_fadd32x4(v_shuffle32x4(v62, v62, 0, 2, 4, 6), v_shuffle32x4(v62, v62, 1, 3, 5, 7));
                if ((v_fcmp_uge32x4(u128(0x3f7fffac3f7fffac, 0x3f7fffac3f7fffac), v_fadd32x4(v_shuffle32x4(v63, v63, 0, 2, 4, 6), v_shuffle32x4(v63, v63, 1, 3, 5, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                    v64 = u128(0x3f80000000000000, 0x3f80000000000000);
                } else {
                    v64 = u128(0x3f8000003f800000, 0x0);
                }
                v65 = v_shuffle32x4(v60, v60, 2, 0, 5, 7);
                v66 = v_shuffle32x4(v60, v60, 1, 2, 4, 7);
                v67 = v_fmuladd32x4(v_fneg32x4(v66), v_shuffle32x4(v64, v64, 2, 0, 5, 7), v_fmul32x4(v65, v_shuffle32x4(v64, v64, 1, 2, 4, 7)));
                v68 = v_shuffle32x4(v_fmul32x4(v67, v67), 0, 0, 1, 2, 7);
                v69 = v_fadd32x4(v_shuffle32x4(v68, v68, 0, 2, 4, 6), v_shuffle32x4(v68, v68, 1, 3, 5, 7));
                v70 = v_fadd32x4(v_shuffle32x4(v69, v69, 0, 2, 4, 6), v_shuffle32x4(v69, v69, 1, 3, 5, 7));
                v71 = rsqrtps(v70);
                v58 = v_fmul32x4(v67, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v71, v71), v70), u128(0x3f0000003f000000, 0x3f0000003f000000)), v71, v71));
                v72 = v_shuffle32x4(v58, v58, 2, 0, 5, 7);
                v73 = v_shuffle32x4(v58, v58, 1, 2, 4, 7);
                v74 = v_shuffle32x4(v_fmul32x4(v60, v60), 0, 0, 1, 2, 7);
                v75 = v_fadd32x4(v_shuffle32x4(v74, v74, 0, 2, 4, 6), v_shuffle32x4(v74, v74, 1, 3, 5, 7));
                v59 = v_fmuladd32x4(v_fneg32x4(v73), v65, v_fmul32x4(v66, v72));
                v76 = v_fadd32x4(v_shuffle32x4(v75, v75, 0, 2, 4, 6), v_shuffle32x4(v75, v75, 1, 3, 5, 7));
                v77 = v_shuffle32x4(v_fmul32x4(v59, v59), 0, 0, 1, 2, 7);
                v78 = v_fadd32x4(v_shuffle32x4(v77, v77, 0, 2, 4, 6), v_shuffle32x4(v77, v77, 1, 3, 5, 7));
                v79 = v_fadd32x4(v_shuffle32x4(v78, v78, 0, 2, 4, 6), v_shuffle32x4(v78, v78, 1, 3, 5, 7));
                v80 = v_shuffle32x4(v_fmul32x4(v58, v58), 0, 0, 1, 2, 7);
                v81 = v_fadd32x4(v_shuffle32x4(v80, v80, 0, 2, 4, 6), v_shuffle32x4(v80, v80, 1, 3, 5, 7));
                v82 = v_fadd32x4(v_shuffle32x4(v81, v81, 0, 2, 4, 6), v_shuffle32x4(v81, v81, 1, 3, 5, 7));
                v83 = rsqrtps(v82);
                v84 = rsqrtps(v79);
                v85 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v83, v83), v82), u128(0x3f0000003f000000, 0x3f0000003f000000)), v83, v83), v58);
                v86 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v84, v84), v79), u128(0x3f0000003f000000, 0x3f0000003f000000)), v84, v84), v59);
                v87 = rsqrtps(v76);
                v88 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v87, v87), v76), u128(0x3f0000003f000000, 0x3f0000003f000000)), v87, v87), v60);
                v89 = v_shuffle32x4(v_fmul32x4(v88, v86), 0, 0, 1, 2, 7);
                v90 = v_shuffle32x4(v_fmul32x4(v88, v85), 0, 0, 1, 2, 7);
                v91 = v_shuffle32x4(v_fmul32x4(v85, v86), 0, 0, 1, 2, 7);
                v92 = v_fadd32x4(v_shuffle32x4(v89, v89, 0, 2, 4, 6), v_shuffle32x4(v89, v89, 1, 3, 5, 7));
                v93 = v_fadd32x4(v_shuffle32x4(v90, v90, 0, 2, 4, 6), v_shuffle32x4(v90, v90, 1, 3, 5, 7));
                v94 = v_fadd32x4(v_shuffle32x4(v91, v91, 0, 2, 4, 6), v_shuffle32x4(v91, v91, 1, 3, 5, 7));
                if (((v_fcmp_ugt32x4(v_fmax_x86_32x4(v_fadd32x4(v82, u128(0xbf800000bf800000, 0xbf800000bf800000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_fmax_x86_32x4(v_fadd32x4(v79, u128(0xbf800000bf800000, 0xbf800000bf800000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_fadd32x4(v76, u128(0xbf800000bf800000, 0xbf800000bf800000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))), u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a)) | v_fcmp_ugt32x4(v_fmax_x86_32x4(v_fadd32x4(v_shuffle32x4(v94, v94, 0, 2, 4, 6), v_shuffle32x4(v94, v94, 1, 3, 5, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_fmax_x86_32x4(v_fadd32x4(v_shuffle32x4(v93, v93, 0, 2, 4, 6), v_shuffle32x4(v93, v93, 1, 3, 5, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_fadd32x4(v_shuffle32x4(v92, v92, 0, 2, 4, 6), v_shuffle32x4(v92, v92, 1, 3, 5, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))), u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a))) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                    v95 = v_shuffle32x4(v59, v59, 2, 0, 5, 7);
                    v96 = v_shuffle32x4(v59, v59, 1, 2, 4, 7);
                    v97 = v_fmuladd32x4(v_fneg32x4(v96), v72, v_fmul32x4(v95, v73));
                    v98 = v_fmuladd32x4(v_fneg32x4(v95), v_shuffle32x4(v97, v97, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v97, v97, 2, 0, 5, 7), v96));
                    v99 = v_shuffle32x4(v_fmul32x4(v97, v97), 0, 0, 1, 2, 7);
                    v100 = v_fadd32x4(v_shuffle32x4(v99, v99, 0, 2, 4, 6), v_shuffle32x4(v99, v99, 1, 3, 5, 7));
                    v101 = v_fadd32x4(v_shuffle32x4(v100, v100, 0, 2, 4, 6), v_shuffle32x4(v100, v100, 1, 3, 5, 7));
                    v102 = rsqrtps(v101);
                    v103 = v_shuffle32x4(v_fmul32x4(v98, v98), 0, 0, 1, 2, 7);
                    v104 = v_fadd32x4(v_shuffle32x4(v103, v103, 0, 2, 4, 6), v_shuffle32x4(v103, v103, 1, 3, 5, 7));
                    v105 = v_fadd32x4(v_shuffle32x4(v104, v104, 0, 2, 4, 6), v_shuffle32x4(v104, v104, 1, 3, 5, 7));
                    v106 = rsqrtps(v105);
                    v58 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v106, v106), v105), u128(0x3f0000003f000000, 0x3f0000003f000000)), v106, v106), v98);
                    v59 = v86;
                    v60 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v102, v102), v101), u128(0x3f0000003f000000, 0x3f0000003f000000)), v102, v102), v97);
                }
                v61 = (struct s_1450a3c90_1 *)local_190;
            } else if (v53 == 1) {
                v58 = *(uint128_t *)(((char *)((void *)v4)) + 528);
                v107 = v4->f0x388_8;
                if ((v107 & 1) != 0) {
                    v58 = v58 ^ u128(0x8000000080000000, 0x8000000080000000);
                }
                v59 = *(uint128_t *)(((char *)((void *)v4)) + 544);
                if ((v107 & 2) != 0) {
                    v59 = v59 ^ u128(0x8000000080000000, 0x8000000080000000);
                }
                v60 = *(uint128_t *)(((char *)((void *)v4)) + 560);
                if ((v107 & 4) == 0) {
                    v61 = (struct s_1450a3c90_1 *)local_190;
                } else {
                    v60 = v60 ^ u128(0x8000000080000000, 0x8000000080000000);
                    v61 = (struct s_1450a3c90_1 *)local_190;
                }
            } else {
                v61 = (struct s_1450a3c90_1 *)local_190;
                if (this->f0x116_8 == 1) {
                    v108 = (uint32_t)v52;
                    v109 = (uint128_t)as_u32(as_f32((uint32_t)v52) * 0.63661975f);
                    v110 = v_shuffle32x4(v109, v109, 0, 0, 0, 0);
                    v111 = v_ftosi_rtz32x4(v_fadd32x4(v110, (v110 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
                    v112 = v_sitof32x4(v111);
                    v113 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v112, v_fmuladd32x4(v112, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v108, v108, 0, 0, 0, 0)));
                    v114 = v_fmul32x4(v113, v113);
                    v115 = v_fmuladd32x4(v_fmul32x4(v114, v113), v_fmuladd32x4(v114, v_fmuladd32x4(v114, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v113);
                    v116 = v_fmuladd32x4(v114, v_fmuladd32x4(v114, v_fmuladd32x4(v114, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                    v117 = v111 & u128(0x100000001, 0x100000001);
                    v118 = v_select32x4(v_eq32x4(v117, 0), v115, v116);
                    v119 = v_select32x4(v_sub32x4(0, v117), v115, v116);
                    v120 = v_select32x4(v_eq32x4(v111 & u128(0x200000002, 0x200000002), 0), v118, v118 ^ u128(0x8000000080000000, 0x8000000080000000));
                    v121 = v_select32x4(v_eq32x4(v_sub32x4(v111, u128(0xffffffffffffffff, 0xffffffffffffffff)) & u128(0x200000002, 0x200000002), 0), v119, v119 ^ u128(0x8000000080000000, 0x8000000080000000));
                    v122 = v_fmuladd32x4(v_fneg32x4(v120), 0x3f80000000000000, v_fmul32x4(v121, u128(0x3f800000, 0x0)));
                    v123 = v_fmuladd32x4(v120, u128(0x3f800000, 0x0), v_fmul32x4(v121, 0x3f80000000000000));
                    v124 = v_shuffle32x4(v52, v52, 1, 1, 5, 5);
                    v125 = v_fmul32x4(v124, u128(0x3f22f9833f22f983, 0x3f22f9833f22f983));
                    v126 = v_ftosi_rtz32x4(v_fadd32x4((v125 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000), v125));
                    v127 = v_sitof32x4(v126);
                    v128 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v127, v_fmuladd32x4(v127, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v124));
                    v129 = v_fmul32x4(v128, v128);
                    v130 = v_fmuladd32x4(v_fmul32x4(v129, v128), v_fmuladd32x4(v129, v_fmuladd32x4(v129, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v128);
                    v131 = v_fmuladd32x4(v129, v_fmuladd32x4(v129, v_fmuladd32x4(v129, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                    v132 = v126 & u128(0x100000001, 0x100000001);
                    v133 = v_select32x4(v_eq32x4(v132, 0), v130, v131);
                    v134 = v_select32x4(v_sub32x4(0, v132), v130, v131);
                    v135 = v_select32x4(v_eq32x4(v126 & u128(0x200000002, 0x200000002), 0), v133, v133 ^ u128(0x8000000080000000, 0x8000000080000000));
                    v136 = v_select32x4(v_eq32x4(v_sub32x4(v126, u128(0xffffffffffffffff, 0xffffffffffffffff)) & u128(0x200000002, 0x200000002), 0), v134, v134 ^ u128(0x8000000080000000, 0x8000000080000000));
                    v137 = v_fmuladd32x4(v_fneg32x4(v122), v135, v_fmul32x4(0x3f800000, v136));
                    v138 = v_shuffle32x4(v52, v52, 2, 2, 6, 6);
                    v139 = v_fmul32x4(v138, u128(0x3f22f9833f22f983, 0x3f22f9833f22f983));
                    v140 = v_ftosi_rtz32x4(v_fadd32x4(v139, (v139 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
                    v141 = v_sitof32x4(v140);
                    v142 = v_fmuladd32x4(v141, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v141, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v138));
                    v143 = v_fmul32x4(v142, v142);
                    v144 = v_fmuladd32x4(v_fmul32x4(v143, v142), v_fmuladd32x4(v143, v_fmuladd32x4(v143, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v142);
                    v145 = v140 & u128(0x100000001, 0x100000001);
                    v146 = v_fmuladd32x4(v143, v_fmuladd32x4(v143, v_fmuladd32x4(v143, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                    v147 = v_select32x4(v_eq32x4(v145, 0), v144, v146);
                    v148 = v_select32x4(v_sub32x4(0, v145), v144, v146);
                    v149 = v_select32x4(v_eq32x4(v140 & u128(0x200000002, 0x200000002), 0), v147, v147 ^ u128(0x8000000080000000, 0x8000000080000000));
                    v150 = v_select32x4(v_eq32x4(v_sub32x4(v140, u128(0xffffffffffffffff, 0xffffffffffffffff)) & u128(0x200000002, 0x200000002), 0), v148, v148 ^ u128(0x8000000080000000, 0x8000000080000000));
                    v58 = v_fmuladd32x4(v123, v149, v_fmul32x4(v137, v150));
                    v59 = v_fmuladd32x4(v_fneg32x4(v149), v137, v_fmul32x4(v123, v150));
                    v60 = v_fmuladd32x4(v135, 0x3f800000, v_fmul32x4(v122, v136));
                } else {
                    v151 = v_shuffle32x4(v52, 0, 0, 1, 2, 7);
                    v152 = v_fmul32x4(v151, u128(0x3f22f9833f22f983, 0x3f22f9833f22f983));
                    v153 = (v152 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
                    v154 = v_ftosi_rtz32x4(v_fadd32x4(v152, v153));
                    v155 = v_sitof32x4(v154);
                    v156 = v_fmuladd32x4(v155, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v155, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v151));
                    v157 = v_fmul32x4(v156, v156);
                    v158 = v_fmuladd32x4(v157, v_fmuladd32x4(v157, v_fmuladd32x4(v157, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                    v159 = v_fmuladd32x4(v_fmul32x4(v157, v156), v_fmuladd32x4(v157, v_fmuladd32x4(v157, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v156);
                    v160 = v154 & u128(0x100000001, 0x100000001);
                    v161 = v_select32x4(v_eq32x4(v160, 0), v159, v158);
                    v162 = v_select32x4(v_sub32x4(0, v160), v159, v158);
                    v163 = v_select32x4(v_eq32x4(v154 & u128(0x200000002, 0x200000002), 0), v161, v161 ^ u128(0x8000000080000000, 0x8000000080000000));
                    v164 = v_select32x4(v_eq32x4(v_sub32x4(v154, v_eq32x4(v153, v153)) & u128(0x200000002, 0x200000002), 0), v162, v162 ^ u128(0x8000000080000000, 0x8000000080000000));
                    v165 = v163 ^ u128(0x8000000080000000, 0x8000000080000000);
                    v166 = (uint32_t)v163;
                    v167 = v_shuffle32x4(v166, v166, 0, 0, 0, 0);
                    v168 = v_shuffle32x4(v164, v163, 2, 6, 3, 7);
                    v169 = v_shuffle32x4(v_shuffle32x4(v165, v164, 2, 6, 3, 7), 0, 0, 1, 2, 7);
                    v170 = (uint32_t)v164;
                    v171 = v_shuffle32x4(v170, v170, 0, 0, 0, 0);
                    v172 = v_fmul32x4(v168, v_shuffle32x4(v163, v164, 1, 1, 5, 4));
                    v58 = v_fmul32x4(v168, v_shuffle32x4(v164, v165, 1, 1, 5, 4));
                    v59 = v_fmuladd32x4(v169, v171, v_fmul32x4(v172, v167));
                    v60 = v_fmuladd32x4(v_fneg32x4(v167), v169, v_fmul32x4(v172, v171));
                }
            }
            v173 = v_shuffle32x4(v60, v_shuffle32x4(v58, v59, 0, 5, 2, 3), 4, 5, 2, 3);
            v174 = v_shuffle32x4(v_shuffle32x4(v58, v59, 4, 5, 2, 3), v60, 0, 5, 2, 3);
            v175 = v_shuffle32x4(v174, v174, 1, 2, 4, 4);
            v176 = v_fadd32x4(v_shuffle32x4(v173, v173, 2, 0, 5, 6), v_shuffle32x4(v173, v173, 1, 2, 4, 5));
            v177 = v_fadd32x4(v176, v_shuffle32x4(v173, v173, 0, 1, 6, 4));
            v178 = v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v_fsub32x4(v173, v176), v177, 0, 1, 2, 7));
            v179 = rsqrtps(v178);
            v180 = v_shuffle32x4(v59, v59, 1, 1, 5, 5);
            v181 = v_shuffle32x4(v60, v60, 2, 2, 6, 6);
            v182 = v_shuffle32x4(v_shuffle32x4(v59, v60, 4, 5, 2, 3), v58, 2, 0, 5, 4);
            v183 = (uint32_t)v58;
            v184 = v_shuffle32x4(v183, v183, 0, 0, 0, 0);
            v185 = v_fadd32x4(v175, v182);
            v186 = v_fsub32x4(v182, v175);
            v187 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v179, v179), v178), u128(0x3f0000003f000000, 0x3f0000003f000000)), v179, v179));
            v188 = v_shuffle32x4(v185, v186, 4, 1, 2, 3);
            v189 = v_shuffle32x4(v185, v186, 0, 5, 2, 3);
            v190 = (uint32_t)v187;
            v191 = (uint32_t)v_fcmp_olt32x4(0, v177);
            v192 = v_select32x4(v_shuffle32x4(v191, v191, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v187, v187, 3, 3, 7, 7), v_shuffle32x4(v186, v178, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v184, v181) & v_fcmp_olt32x4(v180, v181), v_fmul32x4(v_shuffle32x4(v187, v187, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v185, v186, 1, 0, 6, 6), v178, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v184, v180), v_fmul32x4(v_shuffle32x4(v187, v187, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v189, v189, 1, 2), v178, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v188, v188, 0, 2, 5, 4), v178, 4, 1, 2, 3), v_shuffle32x4(v190, v190, 0, 0, 0, 0)))));
            v193 = v_fmul32x4(v192, v192);
            v194 = v_fadd32x4(v_shuffle32x4(v193, v193, 0, 2, 4, 6), v_shuffle32x4(v193, v193, 1, 3, 5, 7));
            v195 = v_fadd32x4(v_shuffle32x4(v194, v194, 0, 2, 4, 6), v_shuffle32x4(v194, v194, 1, 3, 5, 7));
            v196 = rsqrtps(v195);
            v197 = v_fmul32x4(v192, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v196, v196), v195), u128(0x3f0000003f000000, 0x3f0000003f000000)), v196, v196));
            __unknown("unlifted vcvtps2ph",   v197,   0,   &v198);
            a3->f0x90_64 = v198;
            *(uint128_t *)(((char *)((void *)a3)) + 48) = v197;
            v199 = ((char *)((void *)a3)) + 64;
            *(uint128_t *)v199 = v_shuffle32x4(0, *(uint128_u *)v199, 0, 1, 2, 7);
            sub_140d7b0b0(this, v61, a3); return;
        }
    }
    __unknown("unlifted vcvtph2ps mem=read",   a3,   &v200);
    v61 = (struct s_1450a3c90_1 *)local_190;
    v201 = (uint128_t)as_u32(as_f32((uint32_t)v52) + as_f32((uint32_t)v200));
    v202 = v_shuffle32x4(v201, v201, 0, 0, 0, 0);
    __unknown("unlifted vcvtps2ph",   v_fmuladd32x4(v_fround_rtz32x4(v_fmul32x4(v202, v51)), u128(0xc0c90fdbc0c90fdb, 0xc0c90fdbc0c90fdb), v202),   &v203);
    a3->f0x90_16 = v203;
    sub_140d7b0b0(this, v61, a3); return;
}

void sub_140d7b0b0(struct class_1466d22f0 *a1, struct s_1450a3c90_1 *a2, struct s_1450a3e60_2 *a3)
{
    uint8_t local_98[120];

    sub_1450a3c90(a1, a2, ((struct s_140081150_36 *)(local_98)));
    sub_1450a3e60(a1, a2, a3, ((struct s_140081150_36 *)(local_98)));
    return;
}
