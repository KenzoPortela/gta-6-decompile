#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1440d0510.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_14005b0b0.h"
#include "americas/src/sub_story/game/camera/camera_14013b010.h"
#include "americas/src/sub_story/game/scene/scene_140960800.h"
#include "americas/src/sub_story/game/renderer/renderer_1412854e0.h"
#include "americas/src/sub_story/game/streaming/streaming_1412905c0.h"
#include "americas/src/sub_story/game/renderer/renderer_141407ea0.h"
#include "americas/src/sub_story/game/scene/scene_144dd11e0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/audio/audio_145026220.h"
#include "americas/src/sub_story/game/scene/scene_145b96970.h"

int32_t sub_1440d0510(struct s_1440d0510_0 *a1, uint32_t a2)
{
    void *v1, *v15, *v27, *v28, *v29;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v31, v33, v34, v35, v38, v39, v40, v41, v42, v44, v45, v46,
        v47, v48, v49, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66,
        v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85,
        v86, v87, v88, v89, v90, v91, v92, v93, v94, v95, v96, v97, v98, v99, v100, v103, v104, v105,
        v106, v108, v109, v110, v111, v112, v113, v114, v116, v117, v118, v119, v120, v121, v122, v123,
        v124, v125, v126, v127, v128, v129, v130, v131, v132, v133, v134, v135, v136, v137, v138, v139,
        v140, v141, v142, v143, v144, v145, v146, v147, v148, v149, v150, v151, v152, v153, v154, v155,
        v156, v157, v158, v159, v160, v161, v162, v163, v164, v165, v167, v168;
    uint32_t v10, v13, v14, v16, v19, v20, v21, v24, v25, v26, v32, v102, v170;
    uint64_t v11, v22, v43, v101, v107, v169;
    struct s_1440d0510_32 *v12;
    struct class_1462e68f0 *v17;
    struct s_1440d0510_33 *v18;
    struct s_1440d0510_34 *v23;
    struct s_145026220_0 *v30;
    bool v36;
    uint8_t v37;
    float v50, v115;
    struct class_146528920 *v166;
    struct class_146528920 *v171;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint8_t local_148[107];

    v1 = ((char *)((void *)a1)) + 992;
    v2 = *(uint128_t *)v1;
    if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v2, u128(0xb58637bdb58637bd, 0xb58637bdb58637bd)), 0) & v_fcmp_ole32x4(0, v_fadd32x4(v2, u128(0x358637bd358637bd, 0x358637bd358637bd)))) & 7) == 0) {
        v3 = *(uint128_t *)(((char *)((void *)a1)) + 1008);
        if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v3, u128(0xb58637bdb58637bd, 0xb58637bdb58637bd)), 0) & v_fcmp_ole32x4(0, v_fadd32x4(v3, u128(0x358637bd358637bd, 0x358637bd358637bd)))) & 7) == 0) {
            v4 = *(uint128_t *)(((char *)((void *)a1)) + 1024);
            if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v4, u128(0xb58637bdb58637bd, 0xb58637bdb58637bd)), 0) & v_fcmp_ole32x4(0, v_fadd32x4(v4, u128(0x358637bd358637bd, 0x358637bd358637bd)))) & 7) == 0) {
                v5 = *(uint128_t *)(((char *)((void *)a1)) + 1040);
                local_158 = v5;
                v6 = v_shuffle32x4(v5, local_158, 0, 1, 2, 7);
                v7 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v6, v6, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v8 = v_fmuladd32x4(v_shuffle64x2(v7, v7, 1, 3), 0x4200000042000000, v6);
                v9 = v_fcmp_ole32x4(0, v_fadd32x4(v8, u128(0x358637bd358637bd, 0x358637bd358637bd)));
                if ((~(v_fcmp_ole32x4(v_fadd32x4(v8, u128(0xb58637bdb58637bd, 0xb58637bdb58637bd)), 0) & v9) & v_eq32x4(v9, v9)) == 0) {
                    v10 = a1->f0x420_32;
                    v11 = (uint64_t)v10 & 0x1ffff;
                    if (v11 == 0x1ffff) {
                        return 0;
                    }
                    v12 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v10 >> 17) & 0x1f) << 3))));
                    if (v12 == NULL) {
                        return 0;
                    }
                    v13 = *(uint32_u *)(v12->f0x28_64 + (v11 << 2));
                    if (((v13 >> 17) & 0x3ff) != v10 >> 22 || (v14 = v12->f0x30_32, (v13 & v14) != v14) || v12->f0x0_64 == 0) {
                        return 0;
                    }
                }
            }
        }
    }
    v15 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    if (v15 == NULL) {
        return 0;
    }
    v16 = a1->f0x2e8_32;
    if (v16 == 0x1ffff) {
        v17 = NULL;
    } else {
        v18 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v19 = v16 & 0x1ffff;
        v20 = *(uint32_u *)(v18->f0x28_64 + ((uint64_t)v19 << 2));
        if ((~v20 & v18->f0x30_32) != 0) {
            v17 = NULL;
        } else if ((v20 & 0x7fe0000) != (v16 & 0xfffe0000)) {
            v17 = NULL;
        } else {
            v17 = (struct class_1462e68f0 *)(v19 * v18->f0x8_32 + v18->f0x0_64);
        }
    }
    sub_145b96970(v17, ((struct class_1462e68f0 *)(v15)), 3, 0xffffffff3adb3357, 0);
    v21 = a1->f0x420_32;
    v22 = (uint64_t)v21 & 0x1ffff;
    if (v22 != 0x1ffff) {
        v23 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v21 >> 17) & 0x1f) << 3))));
        if (v23 != NULL) {
            v24 = *(uint32_u *)(v23->f0x28_64 + (v22 << 2));
            if (((v24 >> 17) & 0x3ff) == v21 >> 22) {
                v25 = v23->f0x30_32;
                v26 = v24 & v25;
                if (v26 == v25) {
                    v27 = (void *)v23->f0x0_64;
                    if (v27 != NULL) {
                        v28 = ((char *)(v27)) + (uint32_t)v22 * v23->f0x8_32;
                        v29 = *(ptr_u *)v28;
                        v30 = (struct s_145026220_0 *)VTCALL(v29, 21)(v28, v29, v25, v26);
                        v31 = *(uint128_t *)(((char *)((void *)a1)) + 1040);
                        v32 = a1->f0x424_32;
                        v33 = *(uint128_t *)v1;
                        v34 = *(uint128_t *)(((char *)((void *)a1)) + 1008);
                        v35 = *(uint128_t *)(((char *)((void *)a1)) + 1024);
                        v36 = v32 == -1;
                        v37 = (v30 == NULL) | v36;
                        v38 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v31, v31, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                        local_178 = v_fmuladd32x4(v_shuffle64x2(v38, v38, 1, 3), 0x4200000042000000, v31);
                        if (v37 != 0) {
                            if ((uint8_t)a2 != 0) {
                                v39 = *(uint128_t *)(((char *)(v28)) + 64);
                                v40 = *(uint128_t *)(((char *)(v28)) + 80);
                                v41 = (uint32_t)v33;
                                v42 = *(uint128_t *)(((char *)(v28)) + 96);
                                v43 = *(uint64_u *)atan2f;
                                v44 = (uint32_t)v34;
                                v45 = v_fmuladd32x4(v42, v_shuffle32x4(v33, v33, 2, 2, 6, 6), v_fmuladd32x4(v40, v_shuffle32x4(v33, v33, 1, 1, 5, 5), v_fmul32x4(v39, v_shuffle32x4(v41, v41, 0, 0, 0, 0))));
                                v46 = (uint32_t)v35;
                                v47 = v_fmuladd32x4(v42, v_shuffle32x4(v34, v34, 2, 2, 6, 6), v_fmuladd32x4(v40, v_shuffle32x4(v34, v34, 1, 1, 5, 5), v_fmul32x4(v39, v_shuffle32x4(v44, v44, 0, 0, 0, 0))));
                                v48 = v_fmuladd32x4(v42, v_shuffle32x4(v35, v35, 2, 2, 6, 6), v_fmuladd32x4(v40, v_shuffle32x4(v35, v35, 1, 1, 5, 5), v_fmul32x4(v39, v_shuffle32x4(v46, v46, 0, 0, 0, 0))));
                                v49 = ((fn_t)v43)(v36, v32, v37);
                                v50 = as_f32(((uint32_t (*)(FD_ANYARGS))((fn_t)v43))(*(uint32_u *)(((char *)(v15)) + 68), *(uint32_u *)(((char *)(v15)) + 84))) - as_f32((uint32_t)v49);
                                v51 = (uint128_t)as_u32(v50 * 0.63661975f);
                                v52 = v_shuffle32x4(v51, v51, 0, 0, 0, 0);
                                v53 = v_fadd32x4(v52, (v52 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000));
                                v54 = v_ftosi_rtz32x4(v53);
                                v55 = v_sitof32x4(v54);
                                v56 = v_fmuladd32x4(v55, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v55, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v50), (uint128_t)as_u32(v50), 0, 0, 0, 0)));
                                v57 = v_fmul32x4(v56, v56);
                                v58 = v_fmuladd32x4(v_fmul32x4(v57, v56), v_fmuladd32x4(v57, v_fmuladd32x4(v57, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v56);
                                v59 = v54 & u128(0x100000001, 0x100000001);
                                v60 = v_fmuladd32x4(v57, v_fmuladd32x4(v57, v_fmuladd32x4(v57, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                                v61 = v_select32x4(v_eq32x4(v59, 0), v58, v60);
                                v62 = v_select32x4(v_sub32x4(0, v59), v58, v60);
                                v63 = v_select32x4(v_eq32x4(v54 & u128(0x200000002, 0x200000002), 0), v61, v61 ^ u128(0x8000000080000000, 0x8000000080000000));
                                v64 = v_select32x4(v_eq32x4(v_sub32x4(v54, v_eq32x4(v53, v53)) & u128(0x200000002, 0x200000002), 0), v62, v62 ^ u128(0x8000000080000000, 0x8000000080000000));
                                v65 = v_shuffle32x4(v_shuffle32x4(0, v64, 4, 1, 2, 3), v63, 0, 4, 1, 5);
                                v66 = v_shuffle32x4(v_shuffle32x4(0, v63 ^ u128(0x8000000080000000, 0x8000000080000000), 4, 1, 2, 3), v64, 0, 4, 1, 5);
                                v67 = (uint32_t)v45;
                                v68 = v_fmuladd32x4(u128(0x3f8000003f800000, 0x0), v_shuffle32x4(v45, v45, 2, 2, 6, 6), v_fmuladd32x4(v66, v_shuffle32x4(v45, v45, 1, 1, 5, 5), v_fmul32x4(v65, v_shuffle32x4(v67, v67, 0, 0, 0, 0))));
                                v69 = (uint32_t)v47;
                                v70 = (uint32_t)v48;
                                v71 = v_fmuladd32x4(u128(0x3f8000003f800000, 0x0), v_shuffle32x4(v47, v47, 2, 2, 6, 6), v_fmuladd32x4(v66, v_shuffle32x4(v47, v47, 1, 1, 5, 5), v_fmul32x4(v65, v_shuffle32x4(v69, v69, 0, 0, 0, 0))));
                                v72 = v_shuffle32x4(v39, v42, 0, 4, 1, 5);
                                v73 = v_fmuladd32x4(u128(0x3f8000003f800000, 0x0), v_shuffle32x4(v48, v48, 2, 2, 6, 6), v_fmuladd32x4(v66, v_shuffle32x4(v48, v48, 1, 1, 5, 5), v_fmul32x4(v65, v_shuffle32x4(v70, v70, 0, 0, 0, 0))));
                                v74 = v_shuffle32x4(v40, 0, 0, 4, 1, 5);
                                v75 = v_shuffle32x4(v_shuffle32x4(v39, v42, 2, 6, 3, 7), v_shuffle32x4(v40, 0, 2, 6, 3, 7), 0, 4, 1, 5);
                                v76 = v_shuffle32x4(v72, v74, 0, 4, 1, 5);
                                v77 = v_shuffle32x4(v72, v74, 2, 6, 3, 7);
                                v78 = (uint32_t)v68;
                                v79 = (uint32_t)v71;
                                v80 = (uint32_t)v73;
                                v33 = v_fmuladd32x4(v75, v_shuffle32x4(v68, v68, 2, 2, 6, 6), v_fmuladd32x4(v77, v_shuffle32x4(v68, v68, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v78, v78, 0, 0, 0, 0), v76)));
                                v34 = v_fmuladd32x4(v75, v_shuffle32x4(v71, v71, 2, 2, 6, 6), v_fmuladd32x4(v77, v_shuffle32x4(v71, v71, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v79, v79, 0, 0, 0, 0), v76)));
                                v35 = v_fmuladd32x4(v75, v_shuffle32x4(v73, v73, 2, 2, 6, 6), v_fmuladd32x4(v77, v_shuffle32x4(v73, v73, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v80, v80, 0, 0, 0, 0), v76)));
                            }
                            *(uint8_t *)&local_148[106] = 0;
                            *(ptr_u *)local_148 = v28;
                            *(uint64_u *)&local_148[8] = 0xffffffff00000000;
                            *(uint64_u *)&local_148[16] = 0xffffffffffffffff;
                            *(uint128_t *)&local_148[64] = 0;
                            v81 = v_shuffle32x4(v_shuffle32x4(v33, v34, 4, 5, 2, 3), v35, 0, 5, 2, 3);
                            v82 = v_shuffle32x4(v81, v81, 1, 2, 4, 4);
                            *(uint64_u *)&local_148[80] = 0;
                            *(uint64_u *)&local_148[88] = 0x3f80000000000000;
                            v83 = local_178;
                            *(uint16_u *)&local_148[104] = 0;
                            *(uint64_u *)&local_148[96] = 0;
                            *(uint128_t *)&local_148[32] = v83;
                            v84 = v_shuffle32x4(v35, v_shuffle32x4(v33, v34, 0, 5, 2, 3), 4, 5, 2, 3);
                            v85 = v_fadd32x4(v_shuffle32x4(v84, v84, 2, 0, 5, 6), v_shuffle32x4(v84, v84, 1, 2, 4, 5));
                            v86 = v_fadd32x4(v85, v_shuffle32x4(v84, v84, 0, 1, 6, 4));
                            v87 = (uint32_t)v_fcmp_olt32x4(0, v86);
                            v88 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v84, v85), v86, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
                            v89 = rsqrtps(v88);
                            v90 = v_shuffle32x4(v34, v34, 1, 1, 5, 5);
                            v91 = v_shuffle32x4(v35, v35, 2, 2, 6, 6);
                            v92 = v_shuffle32x4(v_shuffle32x4(v34, v35, 4, 5, 2, 3), v33, 2, 0, 5, 4);
                            v93 = v_fadd32x4(v92, v82);
                            v94 = v_fsub32x4(v92, v82);
                            v95 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v89, v89), v88), u128(0x3f0000003f000000, 0x3f0000003f000000)), v89, v89), u128(0x3f0000003f000000, 0x3f0000003f000000));
                            v96 = v_shuffle32x4(v93, v94, 4, 1, 2, 3);
                            v97 = v_shuffle32x4(v93, v94, 0, 5, 2, 3);
                            v98 = (uint32_t)v95;
                            v99 = (uint32_t)v33;
                            v100 = v_shuffle32x4(v99, v99, 0, 0, 0, 0);
                            *(uint128_t *)&local_148[48] = v_select32x4(v_shuffle32x4(v87, v87, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v95, v95, 3, 3, 7, 7), v_shuffle32x4(v94, v88, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v90, v91) & v_fcmp_olt32x4(v100, v91), v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v93, v94, 1, 0, 6, 6), v88, 0, 1, 6, 3), v_shuffle32x4(v95, v95, 2, 2, 6, 6)), v_select32x4(v_fcmp_olt32x4(v100, v90), v_fmul32x4(v_shuffle32x4(v95, v95, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v97, v97, 1, 2), v88, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v98, v98, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v96, v96, 0, 2, 5, 4), v88, 4, 1, 2, 3)))));
                            v101 = (uint64_t)local_148;
                        } else {
                            if ((uint8_t)a2 == 0) {
                                v102 = v32;
                            } else {
                                sub_145026220(v30, v32, local_148);
                                v103 = *(uint128_t *)local_148;
                                v104 = *(uint128_t *)&local_148[16];
                                v105 = (uint32_t)v33;
                                v106 = *(uint128_t *)&local_148[32];
                                v107 = *(uint64_u *)atan2f;
                                v108 = (uint32_t)v34;
                                v109 = v_fmuladd32x4(v106, v_shuffle32x4(v33, v33, 2, 2, 6, 6), v_fmuladd32x4(v104, v_shuffle32x4(v33, v33, 1, 1, 5, 5), v_fmul32x4(v103, v_shuffle32x4(v105, v105, 0, 0, 0, 0))));
                                v110 = (uint32_t)v35;
                                v111 = v_fmuladd32x4(v106, v_shuffle32x4(v34, v34, 2, 2, 6, 6), v_fmuladd32x4(v104, v_shuffle32x4(v34, v34, 1, 1, 5, 5), v_fmul32x4(v103, v_shuffle32x4(v108, v108, 0, 0, 0, 0))));
                                v112 = v_shuffle32x4(v35, v35, 2, 2, 6, 6);
                                v113 = v_fmuladd32x4(v106, v112, v_fmuladd32x4(v104, v_shuffle32x4(v35, v35, 1, 1, 5, 5), v_fmul32x4(v103, v_shuffle32x4(v110, v110, 0, 0, 0, 0))));
                                v114 = ((fn_t)v107)(v111 ^ u128(0x8000000080000000, 0x8000000080000000), v_shuffle32x4(v111, v111, 1, 1, 3, 3), v112);
                                v115 = as_f32(((uint32_t (*)(FD_ANYARGS))((fn_t)v107))(*(uint32_u *)(((char *)(v15)) + 68), *(uint32_u *)(((char *)(v15)) + 84))) - as_f32((uint32_t)v114);
                                v102 = a1->f0x424_32;
                                v116 = (uint128_t)as_u32(v115 * 0.63661975f);
                                v117 = v_shuffle32x4(v116, v116, 0, 0, 0, 0);
                                v118 = v_fadd32x4(v117, (v117 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000));
                                v119 = v_ftosi_rtz32x4(v118);
                                v120 = v_sitof32x4(v119);
                                local_168 = v_sub32x4(v119, v_eq32x4(v118, v118));
                                v121 = v119 & u128(0x100000001, 0x100000001);
                                v122 = v_fmuladd32x4(v120, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v120, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v115), (uint128_t)as_u32(v115), 0, 0, 0, 0)));
                                v123 = v_fmul32x4(v122, v122);
                                v124 = v_fmuladd32x4(v123, v_fmuladd32x4(v123, v_fmuladd32x4(v123, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                                v125 = v_fmuladd32x4(v_fmul32x4(v123, v122), v_fmuladd32x4(v123, v_fmuladd32x4(v123, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v122);
                                v126 = v_select32x4(v_eq32x4(v121, 0), v125, v124);
                                v127 = v_select32x4(v_sub32x4(0, v121), v125, v124);
                                v128 = v_select32x4(v_eq32x4(v119 & u128(0x200000002, 0x200000002), 0), v126, v126 ^ u128(0x8000000080000000, 0x8000000080000000));
                                v129 = v_select32x4(v_eq32x4(local_168 & u128(0x200000002, 0x200000002), 0), v127, v127 ^ u128(0x8000000080000000, 0x8000000080000000));
                                v130 = v_shuffle32x4(v_shuffle32x4(0, v129, 4, 1, 2, 3), v128, 0, 4, 1, 5);
                                v131 = v_shuffle32x4(v_shuffle32x4(0, v128 ^ u128(0x8000000080000000, 0x8000000080000000), 4, 1, 2, 3), v129, 0, 4, 1, 5);
                                v132 = (uint32_t)v109;
                                v133 = v_fmuladd32x4(u128(0x3f8000003f800000, 0x0), v_shuffle32x4(v109, v109, 2, 2, 6, 6), v_fmuladd32x4(v131, v_shuffle32x4(v109, v109, 1, 1, 5, 5), v_fmul32x4(v130, v_shuffle32x4(v132, v132, 0, 0, 0, 0))));
                                v134 = (uint32_t)v111;
                                v135 = (uint32_t)v113;
                                v136 = v_fmuladd32x4(u128(0x3f8000003f800000, 0x0), v_shuffle32x4(v111, v111, 2, 2, 6, 6), v_fmuladd32x4(v131, v_shuffle32x4(v111, v111, 1, 1, 5, 5), v_fmul32x4(v130, v_shuffle32x4(v134, v134, 0, 0, 0, 0))));
                                v137 = v_shuffle32x4(v103, v106, 0, 4, 1, 5);
                                v138 = v_fmuladd32x4(u128(0x3f8000003f800000, 0x0), v_shuffle32x4(v113, v113, 2, 2, 6, 6), v_fmuladd32x4(v131, v_shuffle32x4(v113, v113, 1, 1, 5, 5), v_fmul32x4(v130, v_shuffle32x4(v135, v135, 0, 0, 0, 0))));
                                v139 = v_shuffle32x4(v104, 0, 0, 4, 1, 5);
                                v140 = v_shuffle32x4(v_shuffle32x4(v103, v106, 2, 6, 3, 7), v_shuffle32x4(v104, 0, 2, 6, 3, 7), 0, 4, 1, 5);
                                v141 = v_shuffle32x4(v137, v139, 0, 4, 1, 5);
                                v142 = v_shuffle32x4(v137, v139, 2, 6, 3, 7);
                                v143 = (uint32_t)v133;
                                v144 = (uint32_t)v136;
                                v145 = (uint32_t)v138;
                                v33 = v_fmuladd32x4(v140, v_shuffle32x4(v133, v133, 2, 2, 6, 6), v_fmuladd32x4(v142, v_shuffle32x4(v133, v133, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v143, v143, 0, 0, 0, 0), v141)));
                                v34 = v_fmuladd32x4(v140, v_shuffle32x4(v136, v136, 2, 2, 6, 6), v_fmuladd32x4(v142, v_shuffle32x4(v136, v136, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v144, v144, 0, 0, 0, 0), v141)));
                                v35 = v_fmuladd32x4(v140, v_shuffle32x4(v138, v138, 2, 2, 6, 6), v_fmuladd32x4(v142, v_shuffle32x4(v138, v138, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v145, v145, 0, 0, 0, 0), v141)));
                            }
                            *(uint8_t *)&local_148[106] = 0;
                            *(ptr_u *)local_148 = v28;
                            *(uint64_u *)&local_148[8] = 0xffffffff00000000;
                            *(uint128_t *)&local_148[64] = 0;
                            v146 = v_shuffle32x4(v_shuffle32x4(v33, v34, 4, 5, 2, 3), v35, 0, 5, 2, 3);
                            v147 = v_shuffle32x4(v146, v146, 1, 2, 4, 4);
                            *(uint64_u *)&local_148[80] = 0;
                            *(uint64_u *)&local_148[88] = 0x3f80000000000000;
                            v148 = local_178;
                            *(uint16_u *)&local_148[104] = 0;
                            *(uint32_u *)&local_148[20] = 0xffffffff;
                            *(uint64_u *)&local_148[96] = 0;
                            *(uint128_t *)&local_148[32] = v148;
                            v149 = v_shuffle32x4(v35, v_shuffle32x4(v33, v34, 0, 5, 2, 3), 4, 5, 2, 3);
                            v150 = v_fadd32x4(v_shuffle32x4(v149, v149, 2, 0, 5, 6), v_shuffle32x4(v149, v149, 1, 2, 4, 5));
                            v151 = v_fadd32x4(v150, v_shuffle32x4(v149, v149, 0, 1, 6, 4));
                            v152 = (uint32_t)v_fcmp_olt32x4(0, v151);
                            v153 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v149, v150), v151, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
                            v154 = rsqrtps(v153);
                            v155 = v_shuffle32x4(v34, v34, 1, 1, 5, 5);
                            v156 = v_shuffle32x4(v35, v35, 2, 2, 6, 6);
                            v157 = v_shuffle32x4(v_shuffle32x4(v34, v35, 4, 5, 2, 3), v33, 2, 0, 5, 4);
                            v158 = v_fadd32x4(v157, v147);
                            v159 = v_fsub32x4(v157, v147);
                            v160 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v154, v154), v153), u128(0x3f0000003f000000, 0x3f0000003f000000)), v154, v154), u128(0x3f0000003f000000, 0x3f0000003f000000));
                            v161 = v_shuffle32x4(v158, v159, 4, 1, 2, 3);
                            v162 = v_shuffle32x4(v158, v159, 0, 5, 2, 3);
                            v163 = (uint32_t)v160;
                            v164 = (uint32_t)v33;
                            v165 = v_shuffle32x4(v164, v164, 0, 0, 0, 0);
                            *(uint128_t *)&local_148[48] = v_select32x4(v_shuffle32x4(v152, v152, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v160, v160, 3, 3, 7, 7), v_shuffle32x4(v159, v153, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v155, v156) & v_fcmp_olt32x4(v165, v156), v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v158, v159, 1, 0, 6, 6), v153, 0, 1, 6, 3), v_shuffle32x4(v160, v160, 2, 2, 6, 6)), v_select32x4(v_fcmp_olt32x4(v165, v155), v_fmul32x4(v_shuffle32x4(v160, v160, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v162, v162, 1, 2), v153, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v163, v163, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v161, v161, 0, 2, 5, 4), v153, 4, 1, 2, 3)))));
                            *(uint32_u *)&local_148[16] = v102;
                            v101 = (uint64_t)local_148;
                        }
                        sub_1412854e0(((uint64_t)(v15)), ((void *)(v101)));
                        v1 = v28;
                        goto L_b35;
                    }
                }
            }
        }
    }
    if ((uint8_t)sub_144fa4c80(((struct s_1400016d0_33 *)(v15)), 50) == 0) {
        v166 = (struct class_146528920 *)sub_144dd11e0(*(uint32_u *)(((char *)(v15)) + 156));
        if (v166 != NULL) {
            ((struct class_146528920 *)(v166))->vf59(1, 3, 0);
            ((struct class_146535450 *)((struct class_146535450 *)v166))->vf48(*(uint8_t *)&g_149fedda8);
        }
    }
    v167 = *(uint128_t *)(((char *)(v15)) + 80);
    v168 = *(uint128_t *)(((char *)(v15)) + 64);
    VCALL(v15, 46)(v15, v1, 1, 1, 1);
    if ((uint8_t)a2 != 0) {
        atan2f(v_shuffle32x4(v168, v168, 1, 1, 3, 3), v_shuffle32x4(v167, v167, 1, 1, 3, 3));
        VCALL(v15, 48)(v15);
    }
L_b35:
    v169 = sub_144fa4c80(((struct s_1400016d0_33 *)(v15)), 50);
    v170 = ((uint64_t)v1 & 0xffffffffffffff00) | 1;
    if ((uint8_t)v169 != 0) {
        return v170;
    }
    v171 = (struct class_146528920 *)sub_144dd11e0(*(uint32_u *)(((char *)(v15)) + 156));
    if (v171 == NULL) {
        return v170;
    }
    ((struct class_146528920 *)(v171))->vf59(0, 0, 0);
    ((struct class_146535450 *)((struct class_146535450 *)v171))->vf48(*(uint8_t *)&g_149fedda8);
    return v170;
}
