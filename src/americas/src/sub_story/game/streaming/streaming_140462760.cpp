#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_140462760.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/peds/peds_140006000.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/control/control_14001b8c0.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/physics/physics_1401ce7c0.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/stats/stats_1404e2c40.h"
#include "americas/src/sub_story/game/renderer/renderer_14528ef00.h"

void sub_140462760(struct s_140462760_0 *a1, void *a2, void *a3)
{
    uint128_t v1, v3, v4, v5, v6, v7, v8, v9, v10, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22,
        v23, v24, v25, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42,
        v43, v44, v45, v46, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62,
        v63, v64, v65, v66, v67, v68, v69, v70, v71, v73, v77, v78, v79, v80, v81, v82, v83, v84, v85,
        v86, v87, v88, v89, v90, v91, v92, v93, v94, v95, v96, v97, v98, v99, v100, v101, v102, v103,
        v105, v106, v107, v108, v109, v110, v111, v112, v113, v114, v115, v116, v117, v118, v119, v120,
        v121, v122, v123, v124, v125, v126, v127, v128, v130, v132, v133, v134, v135, v136, v137, v138,
        v139, v140, v141, v142, v143, v144, v145, v146, v147, v148, v150, v151, v152, v153, v154, v155,
        v156, v157, v158, v159, v160, v161, v162, v163, v164, v165, v166, v167, v168, v169, v170, v171,
        v172, v173, v174, v175, v176, v177, v178, v179, v180, v181, v184, v185, v186, v187, v188, v189,
        v190, v191, v192, v193, v194, v195, v196;
    void *v2, *v11, *v72;
    uint64_t v26, v47;
    uint8_t v74;
    uint32_t v75;
    float v76, v129, v131, v149, v182, v183;
    struct s_140462760_32 *v104;
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint8_t local_178[12];
    uint8_t local_168[16];
    uint8_t local_158[48];
    uint8_t local_128[48];
    uint8_t local_f8[48];

    sub_140463520(a1, ((struct s_14001b8c0_0 *)(local_168)), ((struct s_14001b8c0_0 *)(local_178)));
    v1 = *(uint128_t *)(((char *)(a2)) + 16);
    v2 = ((char *)((void *)a1)) + 496;
    v3 = *(uint128_t *)v2;
    v4 = *(uint128_t *)a2;
    v5 = *(uint128_t *)a3;
    v6 = *(uint128_t *)(((char *)(a3)) + 16);
    local_188 = v_sub16x8(v1, v3);
    v7 = v_shuffle32x4(v_fsub32x4(v1, v3), local_188, 0, 1, 2, 7);
    local_1b8 = u128(0x8000000080000000, 0x8000000080000000);
    v8 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v7, v7, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v9 = v_fmuladd32x4(v_shuffle64x2(v8, v8, 1, 3), 0x4200000042000000, v7);
    v10 = *(uint128_t *)&a1->f0x1e0_32;
    v11 = ((char *)((void *)a1)) + 512;
    v12 = *(uint128_t *)v11;
    v13 = v_shuffle32x4(v10 ^ u128(0x8000000080000000, 0x8000000080000000), v10, 0, 1, 2, 7);
    v14 = v_shuffle32x4(v13, v13, 1, 2, 4, 7);
    v15 = v_fneg32x4(v_shuffle32x4(v13, v13, 2, 0, 5, 7));
    v16 = v_fmuladd32x4(v15, v_shuffle32x4(v9, v9, 1, 2, 4, 7), v_fmul32x4(v14, v_shuffle32x4(v9, v9, 2, 0, 5, 7)));
    v17 = v_fadd32x4(v16, v16);
    v18 = a1->f0x1ec_32;
    v19 = v_shuffle32x4(v18, v18, 0, 0, 0, 0);
    v20 = rcpps(v12);
    v21 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v20, v12, u128(0xbf800000bf800000, 0xbf800000bf800000))), v20, v20);
    v22 = v_fmul32x4(v_fadd32x4(v_fmuladd32x4(v15, v_shuffle32x4(v17, v17, 1, 2, 4, 7), v_fmul32x4(v14, v_shuffle32x4(v17, v17, 2, 0, 5, 7))), v_fmuladd32x4(v19, v17, v9)), v21);
    v23 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v24 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v23), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v23, v23);
    v25 = v_fround_rtz32x4(v_fmul32x4(v22, v24));
    v26 = v_truncsats32to16x4(v_ftosi_rtz32x4(v25));
    v27 = a1->f0x1e0_32;
    v28 = v_shuffle32x4(v27, v27, 0, 0, 0, 0);
    v29 = a1->f0x1e4_32;
    v30 = v_shuffle32x4(v29, v29, 0, 0, 0, 0);
    v31 = a1->f0x1e8_32;
    *(uint128_t *)&local_f8[16] = v_shuffle32x4(v_shuffle32x4(v22, v_fmuladd32x4(v_fneg32x4(v25), u128(0x4200000042000000, 0x4200000042000000), v22), 4, 5, 2, 3), ((uint128_t)v26 << 64) | v26, 0, 1, 2, 4);
    v32 = v4 ^ u128(0x8000000080000000, 0x8000000080000000);
    v33 = v_shuffle32x4(v32, v4, 0, 5, 2, 7);
    v34 = v_shuffle32x4(v32, v4, 4, 1, 2, 7);
    v35 = v_fneg32x4(v_shuffle32x4(v31, v31, 0, 0, 0, 0));
    *(uint128_t *)local_f8 = v_fmuladd32x4(v35, v_shuffle32x4(v34, v34, 1, 0, 7, 6), v_fneg32x4(v_fmuladd32x4(v30, v_shuffle64x2(v4, v32, 1, 2), v_fmuladd32x4(v28, v_shuffle32x4(v33, v33, 3, 2, 5, 4), v_fneg32x4(v_fmul32x4(v4, v19))))));
    *(uint128_t *)&local_f8[32] = v21;
    local_198 = v_sub16x8(v6, v3);
    v36 = v_shuffle32x4(v_fsub32x4(v6, v3), local_198, 0, 1, 2, 7);
    v37 = local_1b8;
    v38 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v36, v36, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v39 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v38, v38, 1, 3), v36);
    v40 = v_fmuladd32x4(v15, v_shuffle32x4(v39, v39, 1, 2, 4, 7), v_fmul32x4(v14, v_shuffle32x4(v39, v39, 2, 0, 5, 7)));
    v41 = v_fadd32x4(v40, v40);
    v42 = v5 ^ v37;
    v43 = v_shuffle32x4(v42, v5, 0, 5, 2, 7);
    v44 = v_shuffle32x4(v42, v5, 4, 1, 2, 7);
    v45 = v_fmul32x4(v_fadd32x4(v_fmuladd32x4(v19, v41, v39), v_fmuladd32x4(v15, v_shuffle32x4(v41, v41, 1, 2, 4, 7), v_fmul32x4(v14, v_shuffle32x4(v41, v41, 2, 0, 5, 7)))), v21);
    v46 = v_fround_rtz32x4(v_fmul32x4(v24, v45));
    v47 = v_truncsats32to16x4(v_ftosi_rtz32x4(v46));
    *(uint128_t *)&local_128[16] = v_shuffle32x4(v_shuffle32x4(v45, v_fmuladd32x4(v_fneg32x4(v46), u128(0x4200000042000000, 0x4200000042000000), v45), 4, 5, 2, 3), ((uint128_t)v47 << 64) | v47, 0, 1, 2, 4);
    *(uint128_t *)local_128 = v_fmuladd32x4(v35, v_shuffle32x4(v44, v44, 1, 0, 7, 6), v_fneg32x4(v_fmuladd32x4(v30, v_shuffle64x2(v5, v42, 1, 2), v_fmuladd32x4(v28, v_shuffle32x4(v43, v43, 3, 2, 5, 4), v_fneg32x4(v_fmul32x4(v5, v19))))));
    *(uint128_t *)&local_128[32] = v21;
    sub_140463930(local_158, ((struct s_140006c10_32 *)(local_f8)), ((struct s_14007c4d0_32 *)(local_128)), local_168, ((uint64_t)(local_178)), ((uint64_t)(((char *)((void *)a1)) + 656)));
    v48 = *(uint128_t *)&local_158[16];
    v49 = *(uint128_t *)v11;
    v50 = *(uint128_t *)&a1->f0x1e0_32;
    v51 = *(uint128_t *)v2;
    v52 = a1->f0x1e0_32;
    v53 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v48, v48, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v54 = v_fmul32x4(v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v53, v53, 1, 3), v48), v49);
    v55 = v_shuffle32x4(v50, v50, 1, 2, 4, 7);
    v56 = v_fneg32x4(v_shuffle32x4(v50, v50, 2, 0, 5, 7));
    v57 = v_fmuladd32x4(v56, v_shuffle32x4(v54, v54, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v54, v54, 2, 0, 5, 7), v55));
    v58 = v_fadd32x4(v57, v57);
    v59 = a1->f0x1e8_32;
    v60 = a1->f0x1ec_32;
    v61 = v_shuffle32x4(v60, v60, 0, 0, 0, 0);
    v62 = a1->f0x1e4_32;
    local_1a8 = v51;
    v63 = v_shuffle32x4(v_fadd32x4(v_fmuladd32x4(v61, v58, v_fadd32x4(v54, v51)), v_fmuladd32x4(v56, v_shuffle32x4(v58, v58, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v58, v58, 2, 0, 5, 7), v55))), local_1a8, 0, 1, 2, 7);
    v64 = v_fround_rtz32x4(v_fmul32x4(v24, v63));
    v65 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v64));
    v66 = v_shuffle32x4(v_shuffle32x4(v63, v_fmuladd32x4(v_fneg32x4(v64), u128(0x4200000042000000, 0x4200000042000000), v63), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v65, v65, 0, 0, 0, 0), v63), 0, 1, 2, 7);
    *(uint128_t *)(((char *)((void *)a1)) + 400) = v66;
    v67 = *(uint128_t *)local_158;
    v68 = v37 ^ v67;
    v69 = v_shuffle32x4(v68, v67, 0, 5, 2, 7);
    v70 = v_shuffle32x4(v68, v67, 4, 1, 2, 7);
    v71 = v_fmuladd32x4(v_shuffle32x4(v59, v59, 0, 0, 0, 0), v_shuffle32x4(v70, v70, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v62, v62, 0, 0, 0, 0), v_shuffle64x2(v67, v68, 1, 2), v_fmuladd32x4(v_shuffle32x4(v52, v52, 0, 0, 0, 0), v_shuffle32x4(v69, v69, 3, 2, 5, 4), v_fmul32x4(v67, v61))));
    v72 = ((char *)((void *)a1)) + 384;
    *(uint128_t *)v72 = v71;
    v73 = v_fmul32x4(v49, *(uint128_u *)&local_158[32]);
    *(uint128_t *)(((char *)((void *)a1)) + 416) = v73;
    v74 = a1->f0x485_8;
    if (__builtin_expect(!!((v74 & 2) == 0), 1)) {
        return;
    }
    v75 = *(uint32_u *)&g_14abbef44;
    if (a1->f0x480_32 < v75) {
        *(uint128_t *)(((char *)((void *)a1)) + 1136) = *(uint128_t *)(((char *)((void *)a1)) + 1120);
    }
    v76 = *(float_u *)&local_178[8];
    v77 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v66, v66, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v78 = v_fmuladd32x4(v_shuffle64x2(v77, v77, 1, 3), 0x4200000042000000, v66);
    *(uint128_t *)(((char *)((void *)a1)) + 1120) = v78;
    a1->f0x480_32 = v75;
    v79 = *(uint128_t *)(((char *)((void *)a1)) + 1136);
    if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, v79)) & 7) != 0), 0)) {
        v80 = v_fsub32x4(v78, v79);
        v81 = v_shuffle32x4(v_fmul32x4(v80, v80), 0, 0, 1, 2, 7);
        v82 = v_fadd32x4(v_shuffle32x4(v81, v81, 0, 2, 4, 6), v_shuffle32x4(v81, v81, 1, 3, 5, 7));
        if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v82, v82, 0, 2, 4, 6), v_shuffle32x4(v82, v82, 1, 3, 5, 7))) > 0.5f) {
            v83 = (uint32_t)as_u128(atan2f(v37 ^ v80, v_shuffle32x4(v80, v80, 1, 1, 3, 3)));
            v84 = v_shuffle32x4(v83, v83, 0, 0, 0, 0);
            if ((~v74 & 6) != 0) {
                v85 = u128(0x3f800000, 0x0);
            } else {
                v86 = v_fadd32x4(v71, v71);
                v87 = v_shuffle32x4(v71, v71, 3, 3, 7, 7);
                v88 = v_shuffle32x4(v71, v71, 1, 2, 4, 7);
                v89 = v_shuffle32x4(v71, v71, 2, 0, 5, 7);
                v90 = v_shuffle32x4(v86, v86, 1, 2, 4, 7);
                v91 = v_shuffle32x4(v86, v86, 2, 0, 5, 7);
                v85 = v_fmul32x4(v73, v_shuffle32x4(v_fmuladd32x4(v_fneg32x4(v91), v89, v_fneg32x4(v_fmuladd32x4(v88, v90, u128(0xbf800000bf800000, 0xbf800000bf800000)))), v_shuffle32x4(v_fmuladd32x4(v89, v86, v_fmul32x4(v90, v87)), v_fmuladd32x4(v_fneg32x4(v87), v91, v_fmul32x4(v88, v86)), 0, 5, 2, 3), 4, 5, 2, 3));
            }
            v92 = v_fmul32x4(v84, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983));
            v93 = (v37 & v92) | u128(0x3f0000003f000000, 0x3f0000003f000000);
            v94 = v_ftosi_rtz32x4(v_fadd32x4(v92, v93));
            v95 = v_sitof32x4(v94);
            v96 = v_fmuladd32x4(v95, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v95, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(v84, u128(0x3f0000003f000000, 0x3f0000003f000000))));
            v97 = v_fmul32x4(v96, v96);
            v98 = v_fmuladd32x4(v97, v_fmuladd32x4(v97, v_fmuladd32x4(v97, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v99 = v_fmuladd32x4(v_fmul32x4(v97, v96), v_fmuladd32x4(v97, v_fmuladd32x4(v97, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v96);
            v100 = v94 & u128(0x100000001, 0x100000001);
            v101 = v_select32x4(v_eq32x4(v100, 0), v99, v98);
            v102 = v_select32x4(v_sub32x4(0, v100), v99, v98);
            v103 = v_shuffle32x4(v_fmul32x4(v_select32x4(v_eq32x4(v94 & u128(0x200000002, 0x200000002), 0), v101, v37 ^ v101), v85), v_select32x4(v_eq32x4(v_sub32x4(v94, v_eq32x4(v93, v93)) & u128(0x200000002, 0x200000002), 0), v102, v37 ^ v102), 0, 1, 2, 7);
            goto L_b9;
        }
    }
    v104 = (struct s_140462760_32 *)sub_1404e2c40(a1->f0x2b0_32);
    v105 = *(uint128_t *)&v104->f0x40_32;
    v106 = *(uint128_t *)(((char *)((void *)v104)) + 80);
    v107 = *(uint128_t *)(((char *)((void *)v104)) + 96);
    v108 = v_shuffle32x4(v107, v_shuffle32x4(v105, v106, 0, 5, 2, 3), 4, 5, 2, 3);
    v109 = v_fadd32x4(v_shuffle32x4(v108, v108, 2, 0, 5, 6), v_shuffle32x4(v108, v108, 1, 2, 4, 5));
    v110 = v_fadd32x4(v109, v_shuffle32x4(v108, v108, 0, 1, 6, 4));
    v111 = v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v_fsub32x4(v108, v109), v110, 0, 1, 2, 7));
    v112 = (uint32_t)v_fcmp_olt32x4(0, v110);
    v113 = rsqrtps(v111);
    v114 = v_shuffle32x4(v_shuffle32x4(v106, v107, 4, 5, 2, 3), v105, 2, 0, 5, 4);
    v115 = v_shuffle32x4(v_shuffle32x4(v105, v106, 4, 5, 2, 3), v107, 0, 5, 2, 3);
    v116 = v_shuffle32x4(v115, v115, 1, 2, 4, 4);
    v117 = v_fadd32x4(v114, v116);
    v118 = v_fsub32x4(v114, v116);
    v119 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v113, v113), v111), u128(0x3f0000003f000000, 0x3f0000003f000000)), v113, v113), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v120 = v104->f0x68_32;
    v121 = v_shuffle32x4(v120, v120, 0, 0, 0, 0);
    v122 = v_shuffle32x4(v117, v118, 4, 1, 2, 3);
    v123 = v_shuffle32x4(v117, v118, 0, 5, 2, 3);
    v124 = (uint32_t)v119;
    v125 = v104->f0x40_32;
    v126 = v_shuffle32x4(v125, v125, 0, 0, 0, 0);
    v127 = v104->f0x54_32;
    v128 = v_shuffle32x4(v127, v127, 0, 0, 0, 0);
    v103 = v_select32x4(v_shuffle32x4(v112, v112, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v119, v119, 3, 3, 7, 7), v_shuffle32x4(v118, v111, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v126, v121) & v_fcmp_olt32x4(v128, v121), v_fmul32x4(v_shuffle32x4(v119, v119, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v117, v118, 1, 0, 6, 6), v111, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v126, v128), v_fmul32x4(v_shuffle32x4(v119, v119, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v123, v123, 1, 2), v111, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v124, v124, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v122, v122, 0, 2, 5, 4), v111, 4, 1, 2, 3)))));
L_b9:
    v129 = v76 + v76;
    if (__builtin_expect(!!(!(0.5f > v76)), 0)) {
        v130 = v_fmul32x4(v71, v103);
        v131 = v129 + -1.0f;
        v132 = v_fadd32x4(v_shuffle32x4(v130, v130, 0, 2, 4, 6), v_shuffle32x4(v130, v130, 1, 3, 5, 7));
        v133 = v_select32x4(v_fcmp_olt32x4(v_fadd32x4(v_shuffle32x4(v132, v132, 0, 2, 4, 6), v_shuffle32x4(v132, v132, 1, 3, 5, 7)), 0), v71 ^ v37, v71);
        v134 = v_fmul32x4(v133, v103);
        v135 = v_fadd32x4(v_shuffle32x4(v134, v134, 0, 2, 4, 6), v_shuffle32x4(v134, v134, 1, 3, 5, 7));
        v136 = v_fadd32x4(v_shuffle32x4(v135, v135, 0, 2, 4, 6), v_shuffle32x4(v135, v135, 1, 3, 5, 7));
        v137 = rcpps(v136);
        v138 = v37 ^ v136;
        v139 = v_fmax_x86_32x4(0, v_fmuladd32x4(v_fneg32x4(v136), v136, u128(0x3f8000003f800000, 0x3f8000003f800000)));
        v140 = rsqrtps(v139);
        v141 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v139) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v140, v140), v139), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v140, v140), v139);
        v142 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v136, v137, u128(0xbf800000bf800000, 0xbf800000bf800000))), v137, v137), v141);
        v143 = rcpps(v142);
        v144 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v142 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
        v145 = v_select32x4(v144, v_fmuladd32x4(v_fmuladd32x4(v142, v143, u128(0xbf800000bf800000, 0xbf800000bf800000)), v143, v_fneg32x4(v143)), v142);
        v146 = v_fmul32x4(v145, v145);
        v147 = v_fmul32x4(v146, v146);
        v148 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v147, v147), v145), v_fmuladd32x4(v146, v_fmuladd32x4(v146, v_fmuladd32x4(v146, v_fmuladd32x4(v146, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v146, v145), v_fmuladd32x4(v146, v_fmuladd32x4(v146, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v144 & ((v37 & v142) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)), v145)));
        v149 = as_f32((uint32_t)~(int32_t)-(int32_t)(v131 < 0.0f) & as_u32(f32_min_x86(1.0f, v131)));
        v150 = (uint128_t)as_u32(1.0f - v149);
        v151 = v_fmul32x4(v_select32x4(v_fcmp_oeq32x4(v138, v136), v_select32x4(v_fcmp_olt32x4(0, v141), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v136, v138), v_fadd32x4(v148, v_select32x4(v_fcmp_olt32x4(v141, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v148)), v_shuffle32x4(v_shuffle32x4(v150, v150, 0, 0, 0, 0), v_shuffle32x4((uint128_t)as_u32(v149), (uint128_t)as_u32(v149), 0, 0, 0, 0), 0, 4, 1, 5));
        v152 = v_fround_rne32x4(v_fmul32x4(v151, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983)));
        v153 = v_fmuladd32x4(v152, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v151);
        v154 = v_fmul32x4(v153, v153);
        v155 = v_fmuladd32x4(v154, v_fmuladd32x4(v154, v_fmuladd32x4(v154, v_fmuladd32x4(v154, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), u128(0xb9500d01b9500d01, 0xb9500d01b9500d01)), u128(0x3c0888893c088889, 0x3c0888893c088889)), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v156 = rcpps(v141);
        v157 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v141, v156, u128(0xbf800000bf800000, 0xbf800000bf800000))), v156, v156), v_select32x4(v_eq32x4(v_ftosi_rtz32x4(v152) & u128(0x100000001, 0x100000001), 0), v_fmul32x4(v155, v153), v_fmuladd32x4(v_fneg32x4(v153), v155, u128(0x8000000080000000, 0x8000000080000000))));
        v158 = (uint32_t)v157;
        v159 = v_fmuladd32x4(v133, v_shuffle32x4(v157, v157, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v158, v158, 0, 0, 0, 0), v103));
        v160 = v_fmul32x4(v159, v159);
        v161 = v_fadd32x4(v_shuffle32x4(v160, v160, 0, 2, 4, 6), v_shuffle32x4(v160, v160, 1, 3, 5, 7));
        v162 = v_fadd32x4(v_shuffle32x4(v161, v161, 0, 2, 4, 6), v_shuffle32x4(v161, v161, 1, 3, 5, 7));
        v163 = v103;
    } else {
        v163 = *(uint128_t *)a2;
        v164 = v_fmul32x4(v163, v103);
        v165 = v_fadd32x4(v_shuffle32x4(v164, v164, 0, 2, 4, 6), v_shuffle32x4(v164, v164, 1, 3, 5, 7));
        v166 = v_select32x4(v_fcmp_olt32x4(v_fadd32x4(v_shuffle32x4(v165, v165, 0, 2, 4, 6), v_shuffle32x4(v165, v165, 1, 3, 5, 7)), 0), v37 ^ v103, v103);
        v167 = v_fmul32x4(v166, v163);
        v168 = v_fadd32x4(v_shuffle32x4(v167, v167, 0, 2, 4, 6), v_shuffle32x4(v167, v167, 1, 3, 5, 7));
        v169 = v_fadd32x4(v_shuffle32x4(v168, v168, 0, 2, 4, 6), v_shuffle32x4(v168, v168, 1, 3, 5, 7));
        v170 = v37 ^ v169;
        v171 = v_fmax_x86_32x4(v170, v169);
        v172 = rcpps(v171);
        v173 = v_fmax_x86_32x4(0, v_fmuladd32x4(v_fneg32x4(v171), v171, u128(0x3f8000003f800000, 0x3f8000003f800000)));
        v174 = rsqrtps(v173);
        v141 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v173) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v174, v174), v173), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v174, v174), v173);
        v175 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v171, v172, u128(0xbf800000bf800000, 0xbf800000bf800000))), v172, v172), v141);
        v176 = rcpps(v175);
        v177 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v175 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
        v178 = v_select32x4(v177, v_fmuladd32x4(v_fmuladd32x4(v175, v176, u128(0xbf800000bf800000, 0xbf800000bf800000)), v176, v_fneg32x4(v176)), v175);
        v179 = v_fmul32x4(v178, v178);
        v180 = v_fmul32x4(v179, v179);
        v181 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v180, v180), v178), v_fmuladd32x4(v179, v_fmuladd32x4(v179, v_fmuladd32x4(v179, v_fmuladd32x4(v179, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v179, v178), v_fmuladd32x4(v179, v_fmuladd32x4(v179, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v177 & ((v37 & v175) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)), v178)));
        v182 = as_f32((uint32_t)~(int32_t)-(int32_t)(v129 < 0.0f) & as_u32(f32_min_x86(1.0f, v129) * 3.3333333f));
        v183 = as_f32((uint32_t)~(int32_t)-(int32_t)(v182 < 0.0f) & as_u32(f32_min_x86(1.0f, v182)));
        v184 = (uint128_t)as_u32(1.0f - v183);
        v185 = v_fmul32x4(v_select32x4(v_fcmp_oeq32x4(v170, v169), v_select32x4(v_fcmp_olt32x4(0, v141), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v171, v37 ^ v171), v_fadd32x4(v181, v_select32x4(v_fcmp_olt32x4(v141, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v181)), v_shuffle32x4(v_shuffle32x4(v184, v184, 0, 0, 0, 0), v_shuffle32x4((uint128_t)as_u32(v183), (uint128_t)as_u32(v183), 0, 0, 0, 0), 0, 4, 1, 5));
        v186 = v_fround_rne32x4(v_fmul32x4(v185, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983)));
        v187 = v_fmuladd32x4(v186, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v185);
        v188 = v_fmul32x4(v187, v187);
        v189 = v_fmuladd32x4(v188, v_fmuladd32x4(v188, v_fmuladd32x4(v188, v_fmuladd32x4(v188, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), u128(0xb9500d01b9500d01, 0xb9500d01b9500d01)), u128(0x3c0888893c088889, 0x3c0888893c088889)), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v190 = rcpps(v141);
        v191 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v141, v190, u128(0xbf800000bf800000, 0xbf800000bf800000))), v190, v190), v_select32x4(v_eq32x4(v_ftosi_rtz32x4(v186) & u128(0x100000001, 0x100000001), 0), v_fmul32x4(v189, v187), v_fmuladd32x4(v_fneg32x4(v187), v189, u128(0x8000000080000000, 0x8000000080000000))));
        v192 = v_shuffle32x4(v191, v191, 1, 1, 5, 5);
        v193 = (uint32_t)v191;
        v159 = v_fmuladd32x4(v166, v_select32x4(v_fcmp_olt32x4(v169, v170), v37 ^ v192, v192), v_fmul32x4(v_shuffle32x4(v193, v193, 0, 0, 0, 0), v163));
        v194 = v_fmul32x4(v159, v159);
        v195 = v_fadd32x4(v_shuffle32x4(v194, v194, 0, 2, 4, 6), v_shuffle32x4(v194, v194, 1, 3, 5, 7));
        v162 = v_fadd32x4(v_shuffle32x4(v195, v195, 0, 2, 4, 6), v_shuffle32x4(v195, v195, 1, 3, 5, 7));
    }
    v196 = rsqrtps(v162);
    *(uint128_t *)v72 = v_select32x4(v_fcmp_oeq32x4(v141, 0), v163, v_fmul32x4(v159, v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v196, v196), v162), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v196, v196)));
    return;
}

void sub_140463520(struct s_140463520_0 *a1, struct s_140463520_1 *a2, struct s_140463520_2 *a3)
{
    struct s_140463520_32 *v1, *v3;
    uint128_t v2;
    uint128_t local_38;

    v1 = (struct s_140463520_32 *)a1->f0x3a0_64;
    v2 = ((uint32_t (*)(FD_ANYARGS))VCALL(v1, 23))(v1);
    *(uint128_t *)a3 = v_shuffle32x4(v2, v2, 0, 0, 0, 0);
    v3 = (struct s_140463520_32 *)a1->f0x3a0_64;
    VCALL(v3, 22)(v3, &local_38);
    *(uint128_t *)a2 = local_38;
    if (__builtin_expect(!!(*(uint8_t *)(a1->f0x3a0_64 + 68) != 0), 0)) {
        sub_140464730(((struct s_140464730_0 *)(a1)), a2, a3);
    } else {
        a2->f0x0_32 = (uint32_t)sub_14528ef00(((void *)(*(uint64_u *)&g_149aae578)), a1->f0x368_32, a2->f0x0_32);
        a3->f0x0_32 = (uint32_t)sub_14528ef00(((void *)(*(uint64_u *)&g_149aae578)), a1->f0x368_32, a3->f0x0_32);
        a2->f0x4_32 = (uint32_t)sub_14528ef00(((void *)(*(uint64_u *)&g_149aae578)), a1->f0x368_32, a2->f0x4_32);
        a3->f0x4_32 = (uint32_t)sub_14528ef00(((void *)(*(uint64_u *)&g_149aae578)), a1->f0x368_32, a3->f0x4_32);
        a2->f0x8_32 = (uint32_t)sub_14528ef00(((void *)(*(uint64_u *)&g_149aae578)), a1->f0x368_32, a2->f0x8_32);
        a3->f0x8_32 = (uint32_t)sub_14528ef00(((void *)(*(uint64_u *)&g_149aae578)), a1->f0x368_32, a3->f0x8_32);
    }
    return;
}

void *class_1463cbeb0::vf22(void *a2)
{
    uint128_t v1, v2, v3;

    v1 = this->vt->vf21(this, this->f0x28_32, this->f0x18_32);
    v2 = this->vt->vf21(this, this->f0x24_32, this->f0x14_32);
    v3 = this->vt->vf21(this, this->f0x20_32, this->f0x10_32);
    *(uint128_t *)a2 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v3, v2, 0, 4, 2, 3), v1, 0, 1, 4, 3), v3, 0, 1, 2, 4);
    return a2;
}

uint128_t class_1463cbeb0::vf21(uint128_t a2, uint128_t a3)
{
    void *v1;

    v1 = (void *)(uint64_t)this->vt;
    if (0.0f >= as_f32((uint32_t)a2)) {
        return ~insert128(a3, (uint32_t)-(int32_t)!(as_f32((uint32_t)a3) + -1.1920929e-7f <= as_f32(((uint32_t (*)(FD_ANYARGS))((struct class_1463cbeb0_vtbl *)v1)->vf15__purecall)(this, a2))), 0, 32) & 0x3f800000;
    }
    return ((struct class_1463cbeb0_vtbl *)v1)->vf38(this, a2, a3, a2);
}

float sub_140463740(float a1)
{
    float v1, v2, v3;

    v1 = a1 + a1;
    if (__builtin_expect(!!(1.0f > v1), 0)) {
        return v1 * v1 * (a1 * v1);
    }
    v2 = v1 + -2.0f;
    v3 = v2 * v2;
    return f32_fma(v3 * v3, -0.5f, 1.0f);
}

uint128_t class_1463cc000::vf38(uint64_t a2, float a3)
{
    uint128_t v1;
    void *v2, *v3, *v5;
    int64_t v4;
    float v6, v7, v8;

    ((uint64_t (*)(FD_ANYARGS))sub_140463870)(this,   &v1);
    v2 = (void *)this->f0xf8_64;
    v3 = (void *)this->f0x2a0_64;
    if (v2 == NULL) {
        v4 = 0;
    } else {
        VCALL(v2, 5)(v2, this->f0x1a0_64,   &v4);
    }
    v5 = (void *)VCALL(v3, 37)(v3, (uint32_t)v4);
    if (v5 == NULL) {
        v6 = 0.0f;
    } else {
        v7 = as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(v5, 4))(v5));
        v6 = as_f32((uint32_t)-(int32_t)(0.0f < v7) & as_u32(a3 / v7));
    }
    v8 = (this->f0x394_f32 - as_f32((uint32_t)v1)) * as_f32((uint32_t)-(int32_t)(0.0f != v6) & as_u32(1.0f / v6));
    return ~(uint128_t)(uint32_t)-(int32_t)(v8 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v8)), 0, 32);
}

uint64_t sub_140463870(void *a1)
{
    uint128_t xmm1;

    return sub_140463880(((struct s_140463880_0 *)(((char *)(a1)) + 224)), xmm1);
}

uint64_t sub_140463880(struct s_140463880_0 *a1, uint128_t a2)
{
    void *v1;

    v1 = (void *)a1->f0x18_64;
    return sub_1404638c0(a1, ((uint32_t (*)(FD_ANYARGS))VCALL(v1, 5))(v1, a1->f0xc0_64), a2);
}

uint128_t sub_1404638c0(struct s_1404638c0_0 *a1, uint32_t a2, uint128_t a3)
{
    void *v1, *v2, *v3;
    uint128_t v4;
    float v5;

    v1 = (void *)a1->f0x18_64;
    v2 = (void *)VCALL(v1, 37)(v1);
    v3 = (void *)a1->f0x18_64;
    v4 = VCALL(v3, 10)(v3, a2, a3, a1->f0xc0_64);
    v5 = as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(v2, 4))(v2));
    return (uint128_t)(uint32_t)-(int32_t)(0.0f < v5) & insert128(v4, as_u32(as_f32((uint32_t)v4) / v5), 0, 32);
}

void sub_140463930(void *a1, struct s_140463930_1 *a2, struct s_140463930_2 *a3, void *a4, uint64_t a5, uint64_t a6)
{
    struct s_140463930_33 *v1;
    struct s_140463930_32 *v2;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40,
        v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59,
        v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v78, v80, v81,
        v82, v83, v84, v85, v86, v87, v88, v90, v92, v93, v96, v98, v101, v107, v110, v112, v113, v114,
        v115, v116, v117, v118, v119, v120, v122, v124, v125, v128, v130, v133, v141, v143, v144, v145,
        v146, v147, v148, v149, v150, v151, v153, v155, v156, v159, v161, v164, v170, v171, v172, v173,
        v174, v175, v176, v177, v178, v179, v180, v181, v182, v183, v184, v185, v186, v187, v188, v189,
        v190, v191, v192, v193, v194, v195;
    float v76, v77, v79, v89, v95, v97, v99, v100, v102, v103, v104, v108, v109, v111, v121, v127, v129,
        v131, v132, v134, v135, v136, v139, v140, v142, v152, v158, v160, v162, v163, v165, v166, v167;
    uint32_t v91, v123, v154;
    uint8_t v94, v105, v106, v126, v137, v138, v157, v168, v169;

    v1 = (struct s_140463930_33 *)a5;
    v2 = (struct s_140463930_32 *)a6;
    v3 = *(uint128_t *)a2;
    v4 = a2->f0xc_32;
    v5 = v_shuffle32x4(v4, v4, 0, 0, 0, 0);
    v6 = *(uint128_t *)(((char *)((void *)a2)) + 32);
    v7 = v_fadd32x4(v3, v3);
    v8 = v_shuffle32x4(v3, v3, 1, 2, 4, 7);
    v9 = v_shuffle32x4(v3, v3, 2, 0, 5, 7);
    v10 = v_shuffle32x4(v7, v7, 1, 2, 4, 7);
    v11 = v_shuffle32x4(v7, v7, 2, 0, 5, 7);
    v12 = v_fmuladd32x4(v9, v7, v_fmul32x4(v10, v5));
    v13 = v_fmuladd32x4(v_fneg32x4(v5), v11, v_fmul32x4(v8, v7));
    v14 = v_fmuladd32x4(v_fneg32x4(v11), v9, v_fneg32x4(v_fmuladd32x4(v8, v10, u128(0xbf800000bf800000, 0xbf800000bf800000))));
    v15 = v_fmul32x4(v_shuffle32x4(v13, v_shuffle32x4(v14, v12, 0, 5, 2, 3), 4, 5, 2, 3), v6);
    v16 = v_fmul32x4(v_shuffle32x4(v12, v_shuffle32x4(v13, v14, 0, 5, 2, 3), 4, 5, 2, 3), v6);
    v17 = v_fmul32x4(v_shuffle32x4(v14, v_shuffle32x4(v12, v13, 0, 5, 2, 3), 4, 5, 2, 3), v6);
    v18 = v_shuffle32x4(v15, v15, 2, 2, 6, 6);
    v19 = (uint32_t)v17;
    v20 = rcpps(v18);
    v21 = v_fmuladd32x4(v_fmuladd32x4(v18, v20, u128(0xbf800000bf800000, 0xbf800000bf800000)), v20, v_fneg32x4(v20));
    v22 = (uint32_t)v16;
    v23 = v_fmuladd32x4(v_fneg32x4(v15), v15, u128(0x3f8000003f800000, 0x3f8000003f800000));
    v24 = rsqrtps(v23);
    v25 = v18 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v26 = v_fcmp_ugt32x4(v_fadd32x4(v25, u128(0xba83126fba83126f, 0xba83126fba83126f)), u128(0x3f8000003f800000, 0x3f8000003f800000)) | v_fcmp_ugt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(v25, u128(0x3a83126f3a83126f, 0x3a83126f3a83126f)));
    v27 = v_select32x4(v26, v_shuffle32x4(v_shuffle64x2(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v23) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v24, v24), v23), u128(0x3f0000003f000000, 0x3f0000003f000000)), v24, v24), v23), v17, 1, 3), v_shuffle64x2(v17, v15, 1, 2), 2, 0, 6, 4), v_fmul32x4(v21, v_shuffle32x4(v19, v19, 0, 0, 0, 0)));
    v28 = v_select32x4(v26, v_fmul32x4(v_shuffle32x4(v_shuffle64x2(v16, v15, 1, 3), v15, 0, 2, 5, 4), u128(0x3f800000, 0xbf8000003f800000)), v_fmul32x4(v21, v_shuffle32x4(v22, v22, 0, 0, 0, 0)));
    v29 = rcpps(v27);
    v30 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v27, v29, u128(0xbf800000bf800000, 0xbf800000bf800000))), v29, v29), v28);
    v31 = rcpps(v30);
    v32 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v30 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
    v33 = v_select32x4(v32, v_fmuladd32x4(v_fmuladd32x4(v30, v31, u128(0xbf800000bf800000, 0xbf800000bf800000)), v31, v_fneg32x4(v31)), v30);
    v34 = v_fmul32x4(v33, v33);
    v35 = v_fmul32x4(v34, v34);
    v36 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v35, v35), v33), v_fmuladd32x4(v34, v_fmuladd32x4(v34, v_fmuladd32x4(v34, v_fmuladd32x4(v34, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v34, v33), v_fmuladd32x4(v34, v_fmuladd32x4(v34, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v32 & ((v30 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)), v33)));
    v37 = v27 ^ u128(0x8000000080000000, 0x8000000080000000);
    v38 = a3->f0xc_32;
    v39 = v_shuffle32x4(v38, v38, 0, 0, 0, 0);
    v40 = v_select32x4(v_fcmp_oeq32x4(v37, v27), v_select32x4(v_fcmp_olt32x4(0, v28), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v27, v37), v_fadd32x4(v36, v_select32x4(v_fcmp_olt32x4(v28, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v36));
    v41 = *(uint128_t *)a3;
    v42 = v_fadd32x4(v41, v41);
    v43 = v_shuffle32x4(v41, v41, 1, 2, 4, 7);
    v44 = v_shuffle32x4(v41, v41, 2, 0, 5, 7);
    v45 = v_shuffle32x4(v42, v42, 1, 2, 4, 7);
    v46 = v_fmuladd32x4(v44, v42, v_fmul32x4(v39, v45));
    v47 = v_shuffle32x4(v42, v42, 2, 0, 5, 7);
    v48 = v_fmuladd32x4(v_fneg32x4(v39), v47, v_fmul32x4(v43, v42));
    v49 = v_fmuladd32x4(v_fneg32x4(v47), v44, v_fneg32x4(v_fmuladd32x4(v43, v45, u128(0xbf800000bf800000, 0xbf800000bf800000))));
    v50 = *(uint128_t *)(((char *)((void *)a3)) + 32);
    v51 = v_fmul32x4(v_shuffle32x4(v48, v_shuffle32x4(v49, v46, 0, 5, 2, 3), 4, 5, 2, 3), v50);
    v52 = v_fmul32x4(v50, v_shuffle32x4(v49, v_shuffle32x4(v46, v48, 0, 5, 2, 3), 4, 5, 2, 3));
    v53 = v_fmul32x4(v50, v_shuffle32x4(v46, v_shuffle32x4(v48, v49, 0, 5, 2, 3), 4, 5, 2, 3));
    v54 = v_shuffle32x4(v51, v51, 2, 2, 6, 6);
    v55 = (uint32_t)v52;
    v56 = rcpps(v54);
    v57 = v_fmuladd32x4(v_fmuladd32x4(v54, v56, u128(0xbf800000bf800000, 0xbf800000bf800000)), v56, v_fneg32x4(v56));
    v58 = (uint32_t)v53;
    v59 = v_fmuladd32x4(v_fneg32x4(v51), v51, u128(0x3f8000003f800000, 0x3f8000003f800000));
    v60 = rsqrtps(v59);
    v61 = v54 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v62 = v_fcmp_ugt32x4(v_fadd32x4(v61, u128(0xba83126fba83126f, 0xba83126fba83126f)), u128(0x3f8000003f800000, 0x3f8000003f800000)) | v_fcmp_ugt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(v61, u128(0x3a83126f3a83126f, 0x3a83126f3a83126f)));
    v63 = v_select32x4(v62, v_fmul32x4(v_shuffle32x4(v_shuffle64x2(v53, v51, 1, 3), v51, 0, 2, 5, 4), u128(0x3f800000, 0xbf8000003f800000)), v_fmul32x4(v57, v_shuffle32x4(v58, v58, 0, 0, 0, 0)));
    v64 = v_select32x4(v62, v_shuffle32x4(v_shuffle64x2(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v59) & v_fmul32x4(v59, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v59, v_fmul32x4(v60, v60)), u128(0x3f0000003f000000, 0x3f0000003f000000)), v60, v60)), v52, 1, 3), v_shuffle64x2(v52, v51, 1, 2), 2, 0, 6, 4), v_fmul32x4(v57, v_shuffle32x4(v55, v55, 0, 0, 0, 0)));
    v65 = rcpps(v64);
    v66 = v_fmul32x4(v63, v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v64, v65, u128(0xbf800000bf800000, 0xbf800000bf800000))), v65, v65));
    v67 = rcpps(v66);
    v68 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v66 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
    v69 = v_select32x4(v68, v_fmuladd32x4(v_fmuladd32x4(v66, v67, u128(0xbf800000bf800000, 0xbf800000bf800000)), v67, v_fneg32x4(v67)), v66);
    v70 = v_fmul32x4(v69, v69);
    v71 = v_fmul32x4(v70, v70);
    v72 = v64 ^ u128(0x8000000080000000, 0x8000000080000000);
    v73 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v71, v71), v69), v_fmuladd32x4(v70, v_fmuladd32x4(v70, v_fmuladd32x4(v70, v_fmuladd32x4(v70, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v70, v69), v_fmuladd32x4(v70, v_fmuladd32x4(v70, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v68 & ((v66 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)), v69)));
    v74 = v_select32x4(v26, v40, (uint128_t)(uint64_t)v_fmul32x4(u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb), v18));
    v75 = v_select32x4(v_fcmp_oeq32x4(v64, v72), v_select32x4(v_fcmp_olt32x4(0, v63), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v64, v72), v_fadd32x4(v73, v_select32x4(v_fcmp_olt32x4(v63, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v73));
    v76 = as_f32((uint32_t)v75) - as_f32((uint32_t)v40);
    v77 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v76), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
    v78 = fmodf(v77 + v76, 6.2831855f);
    v79 = as_f32((uint32_t)v78) - v77;
    v80 = v_select32x4(insert128(v78, (uint32_t)-(int32_t)(v79 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v78, as_u32(v79), 0, 32));
    v81 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v80)), u128(0xc0c90fdbc0c90fdb, 0xc0c90fdbc0c90fdb), u128(0x40c90fdb40c90fdb, 0x40c90fdb40c90fdb));
    v82 = v1->f0x0_32;
    v83 = v_fmul32x4(v_shuffle32x4(insert128(v81, as_u32(as_f32((uint32_t)v81) + as_f32((uint32_t)v80)), 0, 32), v80, 0, 4, 2, 3), v_shuffle32x4(v82, v82, 0, 0, 0, 0));
    v84 = v_select32x4(v_fcmp_ole32x4(0, v83), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb));
    v85 = v_fadd32x4(v84, v83);
    v86 = fmodf(v85, 6.2831855f);
    v87 = v_fsub32x4(v_shuffle32x4(v86, as_u128(fmodf(v_shuffle32x4(v85, v85, 1, 1, 3, 3), 6.2831855f)), 0, 4, 2, 3), v84);
    v88 = v_select32x4(v_fcmp_ole32x4(v87, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), v87);
    v89 = v2->f0x0_f32;
    v90 = v_shuffle32x4(v88, v88, 1, 1, 3, 3);
    if (__builtin_expect(!!(!f32_lessgreater(v89, 3.4028235e38f)), 0)) {
        if (__builtin_expect(!!(!f32_unordered(v89, 3.4028235e38f)), 1)) {
            v91 = v90;
            goto L_b11;
        }
    }
    v92 = v_fsub32x4(v88, v_shuffle32x4((uint128_t)as_u32(v89), (uint128_t)as_u32(v89), 0, 0, 0, 0));
    v93 = v_fcmp_ole32x4(0, v92);
    v94 = movemask64x2(v_shuffle32x4(v93, v93, 0, 0, 5, 5));
    if ((v94 & 2) != 0) {
        v95 = 3.1415927f;
    } else {
        v95 = -3.1415927f;
    }
    v96 = fmodf(v95 + as_f32((uint32_t)v_shuffle32x4(v92, v92, 1, 1, 3, 3)), 6.2831855f);
    v97 = as_f32((uint32_t)v96) - v95;
    v98 = v_select32x4(insert128(v96, (uint32_t)-(int32_t)(v97 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v96, as_u32(v97), 0, 32));
    if ((v94 & 1) != 0) {
        v99 = 3.1415927f;
    } else {
        v99 = -3.1415927f;
    }
    v100 = f32_max_x86(as_f32((uint32_t)v98 ^ 0x80000000), as_f32((uint32_t)v98));
    v101 = fmodf(v99 + as_f32((uint32_t)v92), 6.2831855f);
    v102 = as_f32((uint32_t)v101) - v99;
    v103 = as_f32((uint32_t)v_select32x4(insert128(v101, (uint32_t)-(int32_t)(v102 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v101, as_u32(v102), 0, 32)));
    v104 = f32_max_x86(as_f32(as_u32(v103) ^ 0x80000000), v103);
    if (v2->f0x10_8 != 1) {
        if (!(v104 > v100 + 1.5707964f)) {
            v91 = v88;
        } else {
            v91 = v90;
            v105 = 1;
            v2->f0x10_8 = v105;
        }
    } else if (!(v100 > v104 + 1.5707964f)) {
        v91 = v90;
    } else {
        v91 = v88;
        v106 = 0;
        v2->f0x10_8 = v106;
    }
L_b11:
    v2->f0x0_32 = v91;
    v107 = v_fsub32x4(v_select32x4(v62, v75, v_shuffle32x4(v_fmul32x4(v54, u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), 0, 0, 1, 6, 3)), v74);
    v108 = as_f32((uint32_t)v_shuffle32x4(v107, v107, 1, 1, 3, 3));
    v109 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v108), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
    v110 = fmodf(v109 + v108, 6.2831855f);
    v111 = as_f32((uint32_t)v110) - v109;
    v112 = v_select32x4(insert128(v110, (uint32_t)-(int32_t)(v111 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v110, as_u32(v111), 0, 32));
    v113 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v112)), u128(0xc0c90fdbc0c90fdb, 0xc0c90fdbc0c90fdb), u128(0x40c90fdb40c90fdb, 0x40c90fdb40c90fdb));
    v114 = v1->f0x4_32;
    v115 = v_fmul32x4(v_shuffle32x4(insert128(v113, as_u32(as_f32((uint32_t)v113) + as_f32((uint32_t)v112)), 0, 32), v112, 0, 4, 2, 3), v_shuffle32x4(v114, v114, 0, 0, 0, 0));
    v116 = v_select32x4(v_fcmp_ole32x4(0, v115), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb));
    v117 = v_fadd32x4(v116, v115);
    v118 = fmodf(v117, 6.2831855f);
    v119 = v_fsub32x4(v_shuffle32x4(v118, as_u128(fmodf(v_shuffle32x4(v117, v117, 1, 1, 3, 3), 6.2831855f)), 0, 4, 2, 3), v116);
    v120 = v_select32x4(v_fcmp_ole32x4(v119, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), v119);
    v121 = v2->f0x4_f32;
    v122 = v_shuffle32x4(v120, v120, 1, 1, 3, 3);
    if (!f32_lessgreater(v121, 3.4028235e38f)) {
        if (!f32_unordered(v121, 3.4028235e38f)) {
            v123 = v122;
            goto L_b23;
        }
    }
    v124 = v_fsub32x4(v120, v_shuffle32x4((uint128_t)as_u32(v121), (uint128_t)as_u32(v121), 0, 0, 0, 0));
    v125 = v_fcmp_ole32x4(0, v124);
    v126 = movemask64x2(v_shuffle32x4(v125, v125, 0, 0, 5, 5));
    if ((v126 & 2) != 0) {
        v127 = 3.1415927f;
    } else {
        v127 = -3.1415927f;
    }
    v128 = fmodf(v127 + as_f32((uint32_t)v_shuffle32x4(v124, v124, 1, 1, 3, 3)), 6.2831855f);
    v129 = as_f32((uint32_t)v128) - v127;
    v130 = v_select32x4(insert128(v128, (uint32_t)-(int32_t)(v129 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v128, as_u32(v129), 0, 32));
    if ((v126 & 1) != 0) {
        v131 = 3.1415927f;
    } else {
        v131 = -3.1415927f;
    }
    v132 = f32_max_x86(as_f32((uint32_t)v130 ^ 0x80000000), as_f32((uint32_t)v130));
    v133 = fmodf(v131 + as_f32((uint32_t)v124), 6.2831855f);
    v134 = as_f32((uint32_t)v133) - v131;
    v135 = as_f32((uint32_t)v_select32x4(insert128(v133, (uint32_t)-(int32_t)(v134 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v133, as_u32(v134), 0, 32)));
    v136 = f32_max_x86(as_f32(as_u32(v135) ^ 0x80000000), v135);
    if (v2->f0x11_8 == 0) {
        if (!(v136 > v132 + 1.5707964f)) {
            v123 = v120;
        } else {
            v137 = 1;
            v123 = v122;
            v2->f0x11_8 = v137;
        }
    } else if (!(v132 > v136 + 1.5707964f)) {
        v123 = v122;
    } else {
        v138 = 0;
        v123 = v120;
        v2->f0x11_8 = v138;
    }
L_b23:
    v2->f0x4_32 = v123;
    v139 = as_f32((uint32_t)v_shuffle64x2(v107, v107, 1, 2));
    v140 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v139), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
    v141 = fmodf(v140 + v139, 6.2831855f);
    v142 = as_f32((uint32_t)v141) - v140;
    v143 = v_select32x4(insert128(v141, (uint32_t)-(int32_t)(v142 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v141, as_u32(v142), 0, 32));
    v144 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v143)), u128(0xc0c90fdbc0c90fdb, 0xc0c90fdbc0c90fdb), u128(0x40c90fdb40c90fdb, 0x40c90fdb40c90fdb));
    v145 = v1->f0x8_32;
    v146 = v_fmul32x4(v_shuffle32x4(insert128(v144, as_u32(as_f32((uint32_t)v144) + as_f32((uint32_t)v143)), 0, 32), v143, 0, 4, 2, 3), v_shuffle32x4(v145, v145, 0, 0, 0, 0));
    v147 = v_select32x4(v_fcmp_ole32x4(0, v146), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb));
    v148 = v_fadd32x4(v147, v146);
    v149 = fmodf(v148, 6.2831855f);
    v150 = v_fsub32x4(v_shuffle32x4(v149, as_u128(fmodf(v_shuffle32x4(v148, v148, 1, 1, 3, 3), 6.2831855f)), 0, 4, 2, 3), v147);
    v151 = v_select32x4(v_fcmp_ole32x4(v150, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), v150);
    v152 = v2->f0x8_f32;
    v153 = v_shuffle32x4(v151, v151, 1, 1, 3, 3);
    if (!f32_lessgreater(v152, 3.4028235e38f)) {
        if (!f32_unordered(v152, 3.4028235e38f)) {
            v154 = v153;
            goto L_b35;
        }
    }
    v155 = v_fsub32x4(v151, v_shuffle32x4((uint128_t)as_u32(v152), (uint128_t)as_u32(v152), 0, 0, 0, 0));
    v156 = v_fcmp_ole32x4(0, v155);
    v157 = movemask64x2(v_shuffle32x4(v156, v156, 0, 0, 5, 5));
    if ((v157 & 2) != 0) {
        v158 = 3.1415927f;
    } else {
        v158 = -3.1415927f;
    }
    v159 = fmodf(v158 + as_f32((uint32_t)v_shuffle32x4(v155, v155, 1, 1, 3, 3)), 6.2831855f);
    v160 = as_f32((uint32_t)v159) - v158;
    v161 = v_select32x4(insert128(v159, (uint32_t)-(int32_t)(v160 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v159, as_u32(v160), 0, 32));
    if ((v157 & 1) != 0) {
        v162 = 3.1415927f;
    } else {
        v162 = -3.1415927f;
    }
    v163 = f32_max_x86(as_f32((uint32_t)v161 ^ 0x80000000), as_f32((uint32_t)v161));
    v164 = fmodf(v162 + as_f32((uint32_t)v155), 6.2831855f);
    v165 = as_f32((uint32_t)v164) - v162;
    v166 = as_f32((uint32_t)v_select32x4(insert128(v164, (uint32_t)-(int32_t)(v165 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v164, as_u32(v165), 0, 32)));
    v167 = f32_max_x86(as_f32(as_u32(v166) ^ 0x80000000), v166);
    if (v2->f0x12_8 == 0) {
        if (!(v167 > v163 + 1.5707964f)) {
            v154 = v151;
        } else {
            v168 = 1;
            v154 = v153;
            v2->f0x12_8 = v168;
        }
    } else if (!(v163 > v167 + 1.5707964f)) {
        v154 = v153;
    } else {
        v169 = 0;
        v154 = v151;
        v2->f0x12_8 = v169;
    }
L_b35:
    v2->f0x8_32 = v154;
    v170 = v_fadd32x4(v_shuffle32x4(v74, v40, 4, 1, 2, 3), *(uint128_u *)v2);
    v171 = v_fmul32x4(v170, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983));
    v172 = (v171 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
    v173 = v_ftosi_rtz32x4(v_fadd32x4(v171, v172));
    v174 = v_sitof32x4(v173);
    v175 = v_fmuladd32x4(v174, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v174, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(v170, u128(0x3f0000003f000000, 0x3f0000003f000000))));
    v176 = v_fmul32x4(v175, v175);
    v177 = v_fmuladd32x4(v_fmul32x4(v176, v175), v_fmuladd32x4(v176, v_fmuladd32x4(v176, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v175);
    v178 = v173 & u128(0x100000001, 0x100000001);
    v179 = v_fmuladd32x4(v176, v_fmuladd32x4(v176, v_fmuladd32x4(v176, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v180 = v_select32x4(v_eq32x4(v178, 0), v177, v179);
    v181 = v_select32x4(v_sub32x4(0, v178), v177, v179);
    v182 = v_select32x4(v_eq32x4(v173 & u128(0x200000002, 0x200000002), 0), v180, v180 ^ u128(0x8000000080000000, 0x8000000080000000));
    v183 = v_select32x4(v_eq32x4(v_sub32x4(v173, v_eq32x4(v172, v172)) & u128(0x200000002, 0x200000002), 0), v181, v181 ^ u128(0x8000000080000000, 0x8000000080000000));
    v184 = (uint32_t)v182;
    v185 = (uint32_t)v183;
    v186 = v_shuffle32x4(v182, v183, 2, 2, 6, 6);
    v187 = v_shuffle32x4(v183, v182, 2, 2, 6, 6);
    v188 = *(uint128_t *)(((char *)((void *)a2)) + 16);
    v189 = *(uint128_t *)(((char *)((void *)a3)) + 16);
    v190 = v_shuffle32x4(v_fsub32x4(v189, v188), v_sub16x8(v189, v188), 0, 1, 2, 7);
    v191 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v190, v190, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v192 = v_shuffle32x4(v_fmuladd32x4(*(uint128_t *)a4, v_fmuladd32x4(v_shuffle64x2(v191, v191, 1, 3), 0x4200000042000000, v190), v188), v188, 0, 1, 2, 7);
    *(uint128_t *)a1 = v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v182, v183, 1, 1, 5, 5), v_shuffle32x4(v185, v185, 0, 0, 0, 0)), v_shuffle32x4(v186, v186, 0, 2, 5, 7)) ^ 0x80000000, v_fmul32x4(v_fmul32x4(v_shuffle32x4(v184, v184, 0, 0, 0, 0), v_shuffle32x4(v183, v182, 1, 1, 5, 5)), v_shuffle32x4(v187, v187, 0, 2, 5, 7)) ^ u128(0x80000000, 0x0));
    v193 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v194 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v193), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v193, v193), v192));
    v195 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v194));
    *(uint128_t *)(((char *)(a1)) + 16) = v_shuffle32x4(v_shuffle32x4(v192, v_fmuladd32x4(v_fneg32x4(v194), u128(0x4200000042000000, 0x4200000042000000), v192), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v195, v195, 0, 0, 0, 0), v192), 0, 1, 2, 7);
    *(uint64_u *)(((char *)(a1)) + 32) = 0x3f8000003f800000;
    *(uint64_u *)(((char *)(a1)) + 40) = 0x3f8000003f800000;
    return;
}

void sub_140464730(struct s_140464730_0 *a1, struct s_140464730_1 *a2, struct s_140464730_2 *a3)
{
    struct s_140464730_32 *v1, *v3, *v5, *v27, *v50, *v104;
    struct s_140464730_33 *v2, *v4, *v6, *v28, *v51, *v105;
    float v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v99,
        v126, v128, v129, v130, v131, v133, v134, v135, v136, v138, v139, v140;
    uint32_t v25, v26;
    uint128_t v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46,
        v47, v48, v49, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67,
        v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85, v86,
        v87, v88, v89, v90, v91, v92, v93, v94, v95, v96, v97, v98, v100, v101, v102, v103, v106, v107,
        v108, v109, v110, v111, v112, v113, v114, v115, v116, v117, v118, v119, v120, v121, v122, v123,
        v124, v125, v127, v132, v137;
    uint128_t local_138;
    uint8_t local_128[16];
    uint8_t local_118[16];
    uint8_t local_108[48];
    uint128_t local_d8;

    if ((a1->f0x484_8 & 0x20) != 0) {
        a2->f0x0_32 = a1->f0x300_32;
        a3->f0x0_32 = a1->f0x310_32;
        a2->f0x4_32 = a1->f0x304_32;
        a3->f0x4_32 = a1->f0x314_32;
        a2->f0x8_32 = a1->f0x308_32;
        a3->f0x8_32 = a1->f0x318_32;
    } else {
        v1 = (struct s_140464730_32 *)a1->f0x3b8_64;
        if (__builtin_expect(!!(v1 == NULL), 1)) {
            return;
        }
        *(uint128_t *)local_128 = 0;
        *(uint128_t *)local_118 = 0;
        v2 = (struct s_140464730_33 *)v1->f0x8_64;
        if ((uint8_t)sub_1401cfec0(((void *)(v1->f0x0_64)), ((void *)(v2->f0x0_64)), v2->f0x30_32, 0xabe4a2d7, 0, ((uint64_t)(local_128))) == 0) {
            v3 = (struct s_140464730_32 *)a1->f0x3b8_64;
            v4 = (struct s_140464730_33 *)v3->f0x8_64;
            if ((uint8_t)sub_1401cfec0(((void *)(v3->f0x0_64)), ((void *)(v4->f0x0_64)), v4->f0x30_32, 0x765c7d5f, 0, ((uint64_t)(local_128))) == 0) goto L_140464833;
            *(uint128_t *)local_128 = v_fsub32x4(*(uint128_t *)local_128, *(uint128_u *)(((char *)((void *)a1)) + 368));
        }
        v5 = (struct s_140464730_32 *)a1->f0x3b8_64;
        v6 = (struct s_140464730_33 *)v5->f0x8_64;
        if (__builtin_expect(!!((uint8_t)sub_1401cfec0(((void *)(v5->f0x0_64)), ((void *)(v6->f0x0_64)), v6->f0x30_32, 0x70977dd5, 0, ((uint64_t)(local_118))) != 0), 0)) {
            v7 = a2->f0x0_f32;
            if (!(0.0f >= v7)) {
                if (a1->f0x398_8 == 1) {
                    v8 = *(float_u *)local_118;
                    v9 = f32_max_x86(as_f32(as_u32(v8) ^ 0x80000000), v8);
                    if (1e-6f >= v9) {
                        v10 = f32_max_x86(a1->f0x300_f32, v7);
                        a1->f0x300_f32 = v10;
                    } else {
                        v11 = *(float_u *)local_128;
                        v12 = a1->f0x300_f32;
                        v13 = f32_fma(f32_min_x86(1.0f, v9 / f32_max_x86(f32_max_x86(as_f32(as_u32(v11) ^ 0x80000000), v11), 1e-6f)), 1.0f - v12, v12);
                        a1->f0x300_f32 = v13;
                    }
                } else {
                    v14 = f32_max_x86(a1->f0x300_f32, v7);
                    a1->f0x300_f32 = v14;
                }
            }
            v15 = a2->f0x4_f32;
            if (!(0.0f >= v15)) {
                if (a1->f0x399_8 == 1) {
                    v16 = *(float_u *)&local_118[4];
                    v17 = f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v16) ^ u128(0x8000000080000000, 0x8000000080000000))), v16);
                    if (1e-6f >= v17) {
                        a1->f0x304_f32 = f32_max_x86(a1->f0x304_f32, v15);
                    } else {
                        v18 = *(float_u *)&local_128[4];
                        v19 = a1->f0x304_f32;
                        a1->f0x304_f32 = f32_fma(f32_min_x86(1.0f, v17 / f32_max_x86(f32_max_x86(as_f32(as_u32(v18) ^ 0x80000000), v18), 1e-6f)), 1.0f - v19, v19);
                    }
                } else {
                    a1->f0x304_f32 = f32_max_x86(a1->f0x304_f32, v15);
                }
            }
            v20 = a2->f0x8_f32;
            if (!(0.0f >= v20)) {
                if (a1->f0x39a_8 == 1) {
                    v21 = *(float_u *)&local_118[8];
                    v22 = f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v21) ^ u128(0x8000000080000000, 0x8000000080000000))), v21);
                    if (1e-6f >= v22) {
                        a1->f0x308_f32 = f32_max_x86(a1->f0x308_f32, v20);
                    } else {
                        v23 = *(float_u *)&local_128[8];
                        v24 = a1->f0x308_f32;
                        a1->f0x308_f32 = f32_fma(f32_min_x86(1.0f, v22 / f32_max_x86(f32_max_x86(as_f32(as_u32(v23) ^ 0x80000000), v23), 1e-6f)), 1.0f - v24, v24);
                    }
                } else {
                    a1->f0x308_f32 = f32_max_x86(a1->f0x308_f32, v20);
                }
            }
            if (__builtin_expect(!!((a1->f0x484_8 & 1) != 0), 0)) {
                v25 = (uint32_t)sub_14528ef00(((void *)(*(uint64_u *)&g_149aae578)), 11, a2->f0x0_32);
                a1->f0x300_32 = v25;
            } else if (a1->f0x399_8 == 0) {
                v26 = a1->f0x304_32;
                a1->f0x300_32 = v26;
            }
            *(uint128_t *)a2 = *(uint128_t *)&a1->f0x300_32;
            a1->f0x484_8 = a1->f0x484_8 | 0x20;
        }
    L_140464833:
        *(uint64_u *)local_108 = 0;
        *(uint64_u *)&local_108[8] = 0x3f80000000000000;
        v27 = (struct s_140464730_32 *)a1->f0x3b8_64;
        v28 = (struct s_140464730_33 *)v27->f0x8_64;
        if ((uint8_t)sub_1401cfec0(((void *)(v27->f0x0_64)), ((void *)(v28->f0x0_64)), v28->f0x30_32, 0x4b331413, 0, ((uint64_t)(local_108))) != 0) {
            v29 = v_fmul32x4(u128(0x3fb504f33fb504f3, 0x3fb504f33fb504f3), *(uint128_u *)local_108);
            v30 = v_fmul32x4(v29, v29);
            v31 = v_shuffle32x4(v29, v29, 3, 3, 7, 7);
            v32 = v_fmuladd32x4(v29, v31, v_fmul32x4(v_shuffle32x4(v29, v29, 1, 0, 4, 4), v_shuffle32x4(v29, v29, 2, 2, 5, 5)) ^ u128(0x8000000000000000, 0x8000000000000000));
            v33 = (uint32_t)v29;
            v34 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmin_x86_32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmul32x4(v32, v32)));
            v35 = rsqrtps(v34);
            v36 = v_fcmp_olt32x4(u128(0x3f7fffef3f7fffef, 0x3f7fffef3f7fffef), v_shuffle32x4(v32, v32, 1, 1, 5, 5) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
            v37 = v_shuffle32x4(0, v36, 4, 1, 2, 3);
            local_138 = v36;
            v38 = v_select32x4(v37, v31, v_shuffle32x4(v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(v30, v_shuffle32x4(v30, v30, 1, 1, 5, 5))), v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v34) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v35, v35), v34), u128(0x3f0000003f000000, 0x3f0000003f000000)), v35, v35), v34), 0, 5, 2, 3));
            v39 = v_select32x4(v37, v_shuffle32x4(v33, v33, 0, 0, 0, 0), v32);
            v40 = rcpps(v38);
            v41 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v38, v40, u128(0xbf800000bf800000, 0xbf800000bf800000))), v40, v40), v39);
            v42 = rcpps(v41);
            v43 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v41 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
            v44 = v_select32x4(v43, v_fmuladd32x4(v_fmuladd32x4(v41, v42, u128(0xbf800000bf800000, 0xbf800000bf800000)), v42, v_fneg32x4(v42)), v41);
            v45 = v_fmul32x4(v44, v44);
            v46 = v_fmul32x4(v45, v45);
            v47 = v38 ^ u128(0x8000000080000000, 0x8000000080000000);
            v48 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v46, v46), v44), v_fmuladd32x4(v45, v_fmuladd32x4(v45, v_fmuladd32x4(v45, v_fmuladd32x4(v45, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v45, v44), v_fmuladd32x4(v45, v_fmuladd32x4(v45, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v43 & ((v41 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)), v44)));
            v49 = v_fmul32x4(v_select32x4(v_fcmp_oeq32x4(v38, v47), v_select32x4(v_fcmp_olt32x4(0, v39), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v38, v47), v_fadd32x4(v48, v_select32x4(v_fcmp_olt32x4(v39, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v48)), v_select32x4(local_138, 0x3f80000040000000, u128(0x3f8000003f800000, 0x3f8000003f800000)));
        } else {
            v50 = (struct s_140464730_32 *)a1->f0x3b8_64;
            v51 = (struct s_140464730_33 *)v50->f0x8_64;
            if ((uint8_t)sub_1401cfec0(((void *)(v50->f0x0_64)), ((void *)(v51->f0x0_64)), v51->f0x30_32, 0xa8219307, 0, ((uint64_t)(local_108))) == 0) {
                return;
            }
            v52 = v_fmul32x4(u128(0x3fb504f33fb504f3, 0x3fb504f33fb504f3), *(uint128_u *)local_108);
            v53 = v_shuffle32x4(v52, v52, 3, 3, 7, 7);
            v54 = v_fmul32x4(v52, v52);
            v55 = v_fmuladd32x4(v52, v53, v_fmul32x4(v_shuffle32x4(v52, v52, 1, 0, 4, 4), v_shuffle32x4(v52, v52, 2, 2, 5, 5)) ^ u128(0x8000000000000000, 0x8000000000000000));
            v56 = (uint32_t)v52;
            v57 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmin_x86_32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmul32x4(v55, v55)));
            v58 = rsqrtps(v57);
            v59 = v_fcmp_olt32x4(u128(0x3f7fffef3f7fffef, 0x3f7fffef3f7fffef), v_shuffle32x4(v55, v55, 1, 1, 5, 5) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
            v60 = v_shuffle32x4(0, v59, 4, 1, 2, 3);
            local_138 = v59;
            v61 = v_select32x4(v60, v53, v_shuffle32x4(v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(v54, v_shuffle32x4(v54, v54, 1, 1, 5, 5))), v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v57) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v58, v58), v57), u128(0x3f0000003f000000, 0x3f0000003f000000)), v58, v58), v57), 0, 5, 2, 3));
            v62 = v_select32x4(v60, v_shuffle32x4(v56, v56, 0, 0, 0, 0), v55);
            v63 = rcpps(v61);
            v64 = v61 ^ u128(0x8000000080000000, 0x8000000080000000);
            v65 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v61, v63, u128(0xbf800000bf800000, 0xbf800000bf800000))), v63, v63), v62);
            v66 = rcpps(v65);
            v67 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v65 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
            v68 = v_select32x4(v67, v_fmuladd32x4(v_fmuladd32x4(v65, v66, u128(0xbf800000bf800000, 0xbf800000bf800000)), v66, v_fneg32x4(v66)), v65);
            v69 = v_fmul32x4(v68, v68);
            v70 = v_fmul32x4(v69, v69);
            v71 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v70, v70), v68), v_fmuladd32x4(v69, v_fmuladd32x4(v69, v_fmuladd32x4(v69, v_fmuladd32x4(v69, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v69, v68), v_fmuladd32x4(v69, v_fmuladd32x4(v69, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(((v65 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)) & v67, v68)));
            v72 = a1->f0x160_32;
            v73 = a1->f0x148_32;
            v74 = v_shuffle32x4(v73, v73, 0, 0, 0, 0);
            v75 = *(uint128_t *)(((char *)((void *)a1)) + 320);
            *(uint128_t *)&local_108[32] = v_select32x4(v_fcmp_oeq32x4(v61, v64), v_select32x4(v_fcmp_olt32x4(0, v62), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v61, v64), v_fadd32x4(v71, v_select32x4(v_fcmp_olt32x4(v62, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v71));
            v76 = rcpps(v74);
            *(uint128_t *)&local_108[16] = v74;
            v77 = v_fmuladd32x4(v_fmuladd32x4(v74, v76, u128(0xbf800000bf800000, 0xbf800000bf800000)), v76, v_fneg32x4(v76));
            v78 = a1->f0x150_32;
            v79 = a1->f0x168_32;
            v80 = v_shuffle32x4(v79, v79, 0, 0, 0, 0);
            v81 = v_fmuladd32x4(v_fneg32x4(v75), v75, u128(0x3f8000003f800000, 0x3f8000003f800000));
            v82 = rsqrtps(v81);
            v83 = v74 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
            v84 = v_fcmp_ugt32x4(v_fadd32x4(u128(0xba83126fba83126f, 0xba83126fba83126f), v83), u128(0x3f8000003f800000, 0x3f8000003f800000)) | v_fcmp_ugt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(u128(0x3a83126f3a83126f, 0x3a83126f3a83126f), v83));
            v85 = v_select32x4(v84, v_fmul32x4(v_shuffle32x4(v_shuffle64x2(v75, *(uint128_u *)&a1->f0x150_32, 1, 3), v75, 2, 0, 5, 4), u128(0x3f800000, 0xbf8000003f800000)), v_fmul32x4(v77, v_shuffle32x4(v78, v78, 0, 0, 0, 0)));
            v86 = v_select32x4(v84, v_shuffle32x4(v_shuffle64x2(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v82, v82), v81), u128(0x3f0000003f000000, 0x3f0000003f000000)), v82, v82), v81) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v81), v80, 1, 2), insert128(v80, (uint64_t)v75, 64, 64), 2, 0, 6, 4), v_fmul32x4(v77, v_shuffle32x4(v72, v72, 0, 0, 0, 0)));
            v87 = rcpps(v86);
            v88 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v86, v87, u128(0xbf800000bf800000, 0xbf800000bf800000))), v87, v87), v85);
            v89 = rcpps(v88);
            v90 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v88 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
            v91 = v_select32x4(v90, v_fmuladd32x4(v_fmuladd32x4(v88, v89, u128(0xbf800000bf800000, 0xbf800000bf800000)), v89, v_fneg32x4(v89)), v88);
            v92 = v_fmul32x4(v91, v91);
            v93 = v_fmul32x4(v92, v92);
            v94 = v86 ^ u128(0x8000000080000000, 0x8000000080000000);
            v95 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v93, v93), v91), v_fmuladd32x4(v92, v_fmuladd32x4(v92, v_fmuladd32x4(v92, v_fmuladd32x4(v92, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v92, v91), v_fmuladd32x4(v92, v_fmuladd32x4(v92, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v90 & ((v88 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)), v91)));
            v96 = v_select32x4(v_fcmp_oeq32x4(v94, v86), v_select32x4(v_fcmp_olt32x4(0, v85), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v86, v94), v_fadd32x4(v95, v_select32x4(v_fcmp_olt32x4(v85, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v95));
            v97 = (uint128_t)as_u32(-1.5707964f * *(float_u *)&local_108[16]);
            v98 = v_fmul32x4(v_select32x4(local_138, 0x3f80000040000000, u128(0x3f8000003f800000, 0x3f8000003f800000)), *(uint128_u *)&local_108[32]);
            v99 = as_f32((uint32_t)v98) - as_f32((uint32_t)v96);
            v100 = insert128(v98, as_u32(v99), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000);
            v101 = v_fsub32x4(v98, v_select32x4(v84, v96, v_shuffle32x4(v_shuffle32x4(v97, v97, 0, 0, 0, 0), 0, 0, 1, 6, 3)));
            v102 = v_shuffle32x4(v101, v101, 1, 2, 6, 7);
            v103 = v_shuffle32x4(v_shuffle32x4(v98, insert128(v100, as_u32(f32_max_x86(as_f32((uint32_t)v100), v99)), 0, 32), 4, 5, 2, 3), v_fmax_x86_32x4(v102 ^ u128(0x8000000080000000, 0x8000000080000000), v102), 0, 3, 4, 5);
            v49 = v_shuffle32x4(v103, v103, 0, 2, 7, 5);
        }
        v104 = (struct s_140464730_32 *)a1->f0x3b8_64;
        local_138 = v49;
        v105 = (struct s_140464730_33 *)v104->f0x8_64;
        if (__builtin_expect(!!((uint8_t)sub_1401cfec0(((void *)(v104->f0x0_64)), ((void *)(v105->f0x0_64)), v105->f0x30_32, 0x70d27729, 0, ((uint64_t)(&local_d8))) == 0), 1)) {
            return;
        }
        v106 = v_fmul32x4(u128(0x3fb504f33fb504f3, 0x3fb504f33fb504f3), local_d8);
        v107 = v_fmul32x4(v106, v106);
        v108 = v_shuffle32x4(v106, v106, 3, 3, 7, 7);
        v109 = v_fmuladd32x4(v106, v108, v_fmul32x4(v_shuffle32x4(v106, v106, 1, 0, 4, 4), v_shuffle32x4(v106, v106, 2, 2, 5, 5)) ^ u128(0x8000000000000000, 0x8000000000000000));
        v110 = (uint32_t)v106;
        v111 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmin_x86_32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmul32x4(v109, v109)));
        v112 = rsqrtps(v111);
        v113 = v_fcmp_olt32x4(u128(0x3f7fffef3f7fffef, 0x3f7fffef3f7fffef), v_shuffle32x4(v109, v109, 1, 1, 5, 5) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
        v114 = v_shuffle32x4(0, v113, 4, 1, 2, 3);
        v115 = v_select32x4(v114, v108, v_shuffle32x4(v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(v107, v_shuffle32x4(v107, v107, 1, 1, 5, 5))), v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v111) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v112, v112), v111), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v112, v112), v111), 0, 5, 2, 3));
        v116 = v_select32x4(v114, v_shuffle32x4(v110, v110, 0, 0, 0, 0), v109);
        v117 = rcpps(v115);
        v118 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v115, v117, u128(0xbf800000bf800000, 0xbf800000bf800000))), v117, v117), v116);
        v119 = rcpps(v118);
        v120 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v118 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
        v121 = v_select32x4(v120, v_fmuladd32x4(v_fmuladd32x4(v118, v119, u128(0xbf800000bf800000, 0xbf800000bf800000)), v119, v_fneg32x4(v119)), v118);
        v122 = v_fmul32x4(v121, v121);
        v123 = v_fmul32x4(v122, v122);
        v124 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v123, v123), v121), v_fmuladd32x4(v122, v_fmuladd32x4(v122, v_fmuladd32x4(v122, v_fmuladd32x4(v122, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v122, v121), v_fmuladd32x4(v122, v_fmuladd32x4(v122, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v120 & ((v118 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)), v121)));
        v125 = v115 ^ u128(0x8000000080000000, 0x8000000080000000);
        v126 = a3->f0x0_f32;
        v127 = v_fmul32x4(v_select32x4(v_fcmp_oeq32x4(v115, v125), v_select32x4(v_fcmp_olt32x4(0, v116), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v115, v125), v_fadd32x4(v124, v_select32x4(v_fcmp_olt32x4(v116, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v124)), v_select32x4(v113, 0x3f80000040000000, u128(0x3f8000003f800000, 0x3f8000003f800000)));
        if (!(0.0f >= v126)) {
            if (__builtin_expect(!!(a1->f0x39b_8 != 0), 0)) {
                v128 = a1->f0x310_f32;
                v129 = f32_max_x86(as_f32((uint32_t)v127 ^ 0x80000000), as_f32((uint32_t)v127)) / f32_max_x86(as_f32((uint32_t)local_138), 1e-6f);
                v130 = f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v129 < 0.0f) & as_u32(f32_min_x86(1.0f, v129))), 1.0f - v128, v128);
            } else {
                v130 = f32_max_x86(a1->f0x310_f32, v126);
            }
            a1->f0x310_f32 = v130;
        }
        v131 = a3->f0x4_f32;
        if (!(0.0f >= v131)) {
            if (__builtin_expect(!!(a1->f0x39c_8 != 0), 0)) {
                v132 = local_138;
                v133 = as_f32((uint32_t)v_shuffle32x4(v127, v127, 1, 1, 3, 3));
                v134 = f32_max_x86(as_f32(as_u32(v133) ^ 0x80000000), v133) / f32_max_x86(as_f32((uint32_t)v_shuffle32x4(v132, v132, 1, 1, 3, 3)), 1e-6f);
                v135 = a1->f0x314_f32;
                a1->f0x314_f32 = f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v134 < 0.0f) & as_u32(f32_min_x86(1.0f, v134))), 1.0f - v135, v135);
            } else {
                a1->f0x314_f32 = f32_max_x86(a1->f0x314_f32, v131);
            }
        }
        v136 = a3->f0x8_f32;
        if (!(0.0f >= v136)) {
            if (__builtin_expect(!!(a1->f0x39d_8 != 0), 0)) {
                v137 = local_138;
                v138 = as_f32((uint32_t)v_shuffle64x2(v127, v127, 1, 2));
                v139 = f32_max_x86(as_f32(as_u32(v138) ^ 0x80000000), v138) / f32_max_x86(as_f32((uint32_t)v_shuffle64x2(v137, v137, 1, 0)), 1e-6f);
                v140 = a1->f0x318_f32;
                a1->f0x318_f32 = f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v139 < 0.0f) & as_u32(f32_min_x86(1.0f, v139))), 1.0f - v140, v140);
            } else {
                a1->f0x318_f32 = f32_max_x86(a1->f0x318_f32, v136);
            }
        }
        if (__builtin_expect(!!((a1->f0x484_8 & 1) != 0), 0)) {
            a1->f0x318_32 = (uint32_t)sub_14528ef00(((void *)(*(uint64_u *)&g_149aae578)), 8, a3->f0x8_32);
        }
        *(uint128_t *)a3 = *(uint128_t *)&a1->f0x310_32;
        a1->f0x484_8 = a1->f0x484_8 | 0x20;
    }
    return;
}
