#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_140ef69c0.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/network/network_14016d020.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a2b00.h"
#include "americas/src/sub_story/game/network/network_144da42e0.h"
#include "americas/src/sub_story/game/network/network_144db6f00.h"
#include "americas/src/sub_story/game/network/network_144db6f30.h"
#include "americas/src/sub_story/game/audio/audio_145026bd0.h"
#include "americas/src/sub_story/game/network/network_145088850.h"

void sub_140ef69c0(struct class_146721410 *a1, struct s_140ef69c0_1 *a2, struct s_140ef69c0_2 *a3, void *a4, uint64_t a5)
{
    struct class_146721a30 *v1;
    int16_t v2;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v23, v24,
        v25, v26, v27, v31, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47,
        v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66,
        v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85,
        v86, v87, v88, v89, v90, v91, v92, v93, v94, v95, v96, v97, v98, v99, v100, v101, v103, v104,
        v105, v106, v107, v108, v109, v115, v117, v118, v119, v120, v121, v122, v123, v124, v125, v126,
        v127, v128, v129, v132, v133, v134, v135, v136, v137, v138, v139, v140, v141, v142, v143, v144,
        v145, v146, v147, v148, v149, v150, v151, v152, v153, v154, v155, v156, v157, v158, v159, v160,
        v161, v162, v163, v164, v165, v166, v167, v168, v170, v171, v172, v173, v174, v175, v179, v180,
        v181, v184, v186, v187, v188, v189, v190, v191, v192, v193, v194, v195, v196, v197, v198, v199,
        v200, v201, v202, v203, v204, v205, v206, v207, v208, v209, v210, v211, v212, v213, v214, v215,
        v216, v217, v218, v219, v220, v221, v222, v223, v224, v225, v226, v227, v228, v229, v230, v231,
        v234, v235, v236, v237, v238, v239, v240, v245, v246, v247, v249, v250, v251, v252, v253, v254,
        v255, v256, v257, v258, v259, v260, v261, v262, v263, v264, v265, v266, v267, v268, v269, v270,
        v271, v272, v273, v274, v275, v276, v277, v278, v279, v280, v281, v282, v283, v284, v285, v286,
        v287, v288, v289, v290, v291, v295, v296, v297;
    void *v10, *v28, *v29, *v32, *v244;
    uint64_t v21, v30, v185, v233;
    uint8_t v22;
    uint8_t v102, v111, v112, v113, v114, v116, v130, v169, v182, v232, v241, v243, v248;
    uint32_t v110, v131, v242;
    float v176, v177, v178, v183, v292, v293, v294;
    uint128_t local_1b8;
    uint8_t local_1a8[16];
    uint8_t local_198[16];
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint8_t local_148[64];
    uint8_t local_108[32];
    uint8_t local_e8[16];
    uint128_t local_d8;

    v1 = (struct class_146721a30 *)a1->f0x408_64;
    sub_140ef8080(v1, local_108);
    if (__builtin_expect(!!((uint8_t)sub_145090400(v1->f0x154_32) != 0), 0)) {
        sub_140ef80d0(v1, local_148);
    } else {
        *(uint128_t *)local_148 = *(uint128_t *)local_108;
    }
    if (*(uint8_t *)(a1->f0x310_64 + 682) == 1) {
        if ((uint8_t)sub_145029a10(a1) != 0) {
            v2 = a1->f0x454_16;
            if (v2 != 0xffff) {
                sub_1402a2b00(a2, local_148, v2);
            }
        }
    }
    sub_144db6f00(a2, &local_d8, a1->f0x43c_16);
    v3 = v_fadd32x4(local_d8, *(uint128_u *)(a1->f0x310_64 + 576));
    if ((a1->f0x482_8 & 0x10) == 0) {
        sub_144db6f30(a2, local_e8, a1->f0x43c_16);
        v4 = *(uint128_t *)local_e8;
        v5 = v_shuffle32x4(v4, v4, 1, 2, 4, 7);
        v6 = v_shuffle32x4(v4, v4, 2, 0, 5, 7);
        v7 = v_fmuladd32x4(v6, u128(0x80000000bf800000, 0x8000000080000000), v_fmul32x4(v5, 0x3f80000000000000));
        v8 = v_fadd32x4(v7, v7);
        v9 = *(uint32_u *)&local_e8[12];
        v3 = v_fmuladd32x4(v_fadd32x4(v_fmuladd32x4(v6, v_shuffle32x4(v8, v8, 1, 2, 4, 7), v_fneg32x4(v_fmul32x4(v_shuffle32x4(v8, v8, 2, 0, 5, 7), v5))), v_fmuladd32x4(v_fneg32x4(v8), v_shuffle32x4(v9, v9, 0, 0, 0, 0), u128(0x8000000080000000, 0x80000000bf800000))), u128(0xbd4ccccdbd4ccccd, 0xbd4ccccdbd4ccccd), v3);
    }
    v10 = (void *)a2->f0x10_64;
    v11 = (uint32_t)v3;
    v12 = *(uint128_t *)(v10 + 48);
    v13 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v14 = v_fmuladd32x4(v_shuffle32x4(v3, v3, 2, 2, 6, 6), *(uint128_u *)(v10 + 32), v_fmuladd32x4(v_shuffle32x4(v3, v3, 1, 1, 5, 5), *(uint128_u *)(v10 + 16), v_fmuladd32x4(v_shuffle32x4(v11, v11, 0, 0, 0, 0), *(uint128_u *)v10, v12)));
    v15 = v_shuffle32x4(v14, v12, 0, 1, 2, 7);
    v16 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v13), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v13, v13), v15));
    v17 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v16));
    v18 = v_shuffle32x4(v_shuffle32x4(v14, v_fmuladd32x4(v_fneg32x4(v16), u128(0x4200000042000000, 0x4200000042000000), v15), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v17, v17, 0, 0, 0, 0), v12), 0, 1, 2, 7);
    v19 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v18, v18, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v20 = v_fmuladd32x4(v_shuffle64x2(v19, v19, 1, 3), 0x4200000042000000, v18);
    v21 = sub_140ef8090(a1);
    local_1b8 = v20;
    if (__builtin_expect(!!((uint8_t)v21 == 0), 1)) {
    } else {
        v22 = a1->f0x302_8;
        if (v22 > -1) {
            v23 = 0x43070000;
        } else {
            v23 = a3->f0x384_32;
        }
        if ((v22 & 0xe) != 0) {
            if (__builtin_expect(!!((v22 & 2) != 0), 0)) {
                v24 = (uint128_t)as_u32(a3->f0x388_f32 * 0.017453292f);
                *(uint128_t *)local_198 = v24;
                *(uint128_t *)local_1a8 = v24;
            } else {
                v25 = a3->f0x38c_32;
                if ((v22 & 4) == 0) {
                    v26 = v23;
                } else {
                    v26 = v25;
                }
                if (__builtin_expect(!!((v22 & 8) != 0), 0)) {
                    v23 = v25;
                }
                *(uint128_t *)local_1a8 = insert128(v26, as_u32(as_f32((uint32_t)v26) * 0.017453292f), 0, 32);
                *(uint128_t *)local_198 = insert128(v23, as_u32(as_f32((uint32_t)v23) * 0.017453292f), 0, 32);
            }
            v20 = local_1b8;
        } else {
            v27 = insert128(v23, as_u32(as_f32((uint32_t)v23) * 0.017453292f), 0, 32);
            *(uint128_t *)local_198 = v27;
            *(uint128_t *)local_1a8 = v27;
        }
        v28 = (void *)a1->f0x310_64;
        v29 = v28 + 681;
        v30 = (uint32_t)*(uint8_t *)v29 << 7;
        v31 = v_fsub32x4(*(uint128_t *)local_108, v20);
        v32 = v28 + v30;
        v33 = *(uint128_t *)v32;
        v34 = *(uint128_t *)(v32 + 16);
        v35 = *(uint128_t *)(v32 + 32);
        v36 = v_shuffle32x4(v33, v33, 1, 2, 4, 7);
        v37 = v_shuffle32x4(v34, v34, 2, 0, 5, 7);
        *(uint128_t *)&local_148[16] = v33;
        local_188 = v34;
        v38 = v_shuffle32x4(v33, v33, 2, 0, 5, 7);
        v39 = v_shuffle32x4(v34, v34, 1, 2, 4, 7);
        v40 = v_shuffle32x4(v35, v35, 2, 0, 5, 7);
        v41 = v_shuffle32x4(v35, v35, 1, 2, 4, 7);
        *(uint128_t *)&local_148[32] = v35;
        v42 = v_fmuladd32x4(v_fneg32x4(v39), v38, v_fmul32x4(v37, v36));
        v43 = v_fmuladd32x4(v_fneg32x4(v41), v37, v_fmul32x4(v40, v39));
        v44 = v_fmuladd32x4(v_fneg32x4(v36), v40, v_fmul32x4(v41, v38));
        v45 = v_shuffle32x4(v_fmul32x4(v35, v42), 0, 0, 1, 2, 7);
        v46 = v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7));
        v47 = v_shuffle32x4(v44, 0, 0, 4, 1, 5);
        v48 = v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7));
        v49 = rcpps(v48);
        v50 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v49, v48, u128(0xbf800000bf800000, 0xbf800000bf800000))), v49, v49);
        v51 = v_shuffle32x4(v43, v42, 0, 4, 1, 5);
        v52 = v_shuffle32x4(v51, v47, 0, 4, 1, 5);
        v53 = v_shuffle32x4(v51, v47, 2, 6, 3, 7);
        v54 = v_shuffle32x4(v_shuffle32x4(v43, v42, 2, 6, 3, 7), v_shuffle32x4(v44, 0, 2, 6, 3, 7), 0, 4, 1, 5);
        local_158 = v54;
        *(uint128_t *)&local_148[48] = v52;
        local_168 = v53;
        v55 = v_fmul32x4(v50, v31);
        v56 = (uint32_t)v55;
        v57 = v_fmuladd32x4(v54, v_shuffle32x4(v55, v55, 2, 2, 6, 6), v_fmuladd32x4(v53, v_shuffle32x4(v55, v55, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v56, v56, 0, 0, 0, 0), v52)));
        v58 = (uint64_t)v57;
        *(uint128_t *)&local_108[16] = v57;
        v59 = v_shuffle32x4(v_fmul32x4(v58, v58), 0, 0, 1, 2, 7);
        v60 = v_fadd32x4(v_shuffle32x4(v59, v59, 0, 2, 4, 6), v_shuffle32x4(v59, v59, 1, 3, 5, 7));
        v61 = v_fadd32x4(v_shuffle32x4(v60, v60, 0, 2, 4, 6), v_shuffle32x4(v60, v60, 1, 3, 5, 7));
        v62 = rsqrtps(v61);
        v63 = v_shuffle32x4(v_fmul32x4(v58, u128(0x3f800000, 0x0)), 0, 0, 1, 2, 7);
        v64 = v_fadd32x4(v_shuffle32x4(v63, v63, 0, 2, 4, 6), v_shuffle32x4(v63, v63, 1, 3, 5, 7));
        v65 = v_fmuladd32x4(u128(0x80000000bf800000, 0x8000000080000000), v_fadd32x4(v_shuffle32x4(v64, v64, 0, 2, 4, 6), v_shuffle32x4(v64, v64, 1, 3, 5, 7)), v58);
        v66 = rsqrtps(u128(0x3f8000003f800000, 0x3f8000003f800000));
        v67 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v66, v66), u128(0x3f8000003f800000, 0x3f8000003f800000)), u128(0x3f0000003f000000, 0x3f0000003f000000)), v66, v66), u128(0x3f80000000000000, 0x3f80000000000000));
        v68 = v_shuffle32x4(v_fmul32x4(v65, v65), 0, 0, 1, 2, 7);
        v69 = v_fadd32x4(v_shuffle32x4(v68, v68, 0, 2, 4, 6), v_shuffle32x4(v68, v68, 1, 3, 5, 7));
        v70 = v_fadd32x4(v_shuffle32x4(v69, v69, 0, 2, 4, 6), v_shuffle32x4(v69, v69, 1, 3, 5, 7));
        v71 = rsqrtps(v70);
        v72 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v71, v71), v70), u128(0x3f0000003f000000, 0x3f0000003f000000)), v71, v71), v65);
        v73 = v_shuffle32x4(v_fmul32x4(v67, v72), 0, 0, 1, 2, 7);
        v74 = v_fadd32x4(v_shuffle32x4(v73, v73, 0, 2, 4, 6), v_shuffle32x4(v73, v73, 1, 3, 5, 7));
        v75 = v_fadd32x4(v_shuffle32x4(v74, v74, 0, 2, 4, 6), v_shuffle32x4(v74, v74, 1, 3, 5, 7));
        v76 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v61);
        if ((v_fcmp_uge32x4(v_fadd32x4(v75, u128(0xbf800000bf800000, 0xbf800000bf800000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x358637bd358637bd, 0x358637bd358637bd)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            v77 = u128(0x3f80000000000000, 0x0);
        } else {
            local_178 = v76;
            v78 = v_fcmp_uge32x4(v_fadd32x4(v75, u128(0x3f8000003f800000, 0x3f8000003f800000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x358637bd358637bd, 0x358637bd358637bd));
            if (__builtin_expect(!!((v78 & u128(0x8000000080000000, 0x8000000080000000)) == 0), 1)) {
                v79 = u128(0x3fc000003fc00000, 0x3fc000003fc00000);
                v80 = u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb);
                v81 = u128(0x3f800000, 0x0);
            } else {
                v82 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v67, v67, 2, 0, 5, 7)), v_shuffle32x4(v72, v72, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v72, v72, 2, 0, 5, 7), v_shuffle32x4(v67, v67, 1, 2, 4, 7))), u128(0x3f800000, 0x0)), 0, 0, 1, 2, 7);
                v83 = v_fadd32x4(v_shuffle32x4(v82, v82, 0, 2, 4, 6), v_shuffle32x4(v82, v82, 1, 3, 5, 7));
                v84 = v_fmin_x86_32x4(v_fmax_x86_32x4(v75, u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v85 = v84 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                v86 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v85);
                v87 = rsqrtps(v86);
                v88 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v87, v87), v86), u128(0x3f0000003f000000, 0x3f0000003f000000)), v87, v87), v86) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v86);
                v89 = v_fmul32x4(v84, v84);
                v90 = v_fmuladd32x4(v_fmul32x4(v89, v89), v_fmuladd32x4(v85, v_fmuladd32x4(v85, v_fmuladd32x4(v85, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v85, v_fmuladd32x4(v85, v_fmuladd32x4(v85, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
                v91 = v_select32x4(v84, v_fmuladd32x4(v_fneg32x4(v90), v88, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v88, v90));
                v78 = v_fmul32x4(v91, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983));
                v79 = v_fadd32x4(v78, (v78 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000));
                v80 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v91);
                v81 = v_select32x4(v_fcmp_olt32x4(0, v_fadd32x4(v_shuffle32x4(v83, v83, 0, 2, 4, 6), v_shuffle32x4(v83, v83, 1, 3, 5, 7))), u128(0x3f800000, 0x0), u128(0xbf800000, 0x8000000080000000));
            }
            v92 = v_ftosi_rtz32x4(v79);
            v93 = v_sitof32x4(v92);
            v94 = v_fmuladd32x4(v93, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v93, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v80));
            v95 = v_fmul32x4(v94, v94);
            v96 = v_fmuladd32x4(v95, v_fmuladd32x4(v95, v_fmuladd32x4(v95, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v97 = v92 & u128(0x100000001, 0x100000001);
            v98 = v_fmuladd32x4(v_fmul32x4(v95, v94), v_fmuladd32x4(v95, v_fmuladd32x4(v95, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v94);
            v99 = v_select32x4(v_eq32x4(v97, 0), v98, v96);
            v100 = v_select32x4(v_sub32x4(0, v97), v98, v96);
            v77 = v_shuffle32x4(v_fmul32x4(v_select32x4(v_eq32x4(v92 & u128(0x200000002, 0x200000002), 0), v99, v99 ^ u128(0x8000000080000000, 0x8000000080000000)), v81), v_select32x4(v_eq32x4(v_sub32x4(v92, v_eq32x4(v78, v78)) & u128(0x200000002, 0x200000002), 0), v100, v100 ^ u128(0x8000000080000000, 0x8000000080000000)), 0, 1, 2, 7);
            v76 = local_178;
        }
        v101 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v62, v62), v61), u128(0x3f0000003f000000, 0x3f0000003f000000)), v62, v62), v61) & v76;
        v102 = a1->f0x303_8;
        v103 = v_shuffle32x4(v_fmul32x4(v77, v77), 0, 0, 1, 2, 7);
        v104 = v_fadd32x4(v_shuffle32x4(v103, v103, 0, 2, 4, 6), v_shuffle32x4(v103, v103, 1, 3, 5, 7));
        v105 = v_fadd32x4(v_shuffle32x4(v104, v104, 0, 2, 4, 6), v_shuffle32x4(v104, v104, 1, 3, 5, 7));
        v106 = rsqrtps(v105);
        v107 = v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v105) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v106, v106), v105), u128(0x3f0000003f000000, 0x3f0000003f000000)), v106, v106), v77);
        v108 = v_shuffle32x4(v_fmul32x4(v107, u128(0x3f800000, 0x0)), 0, 0, 1, 2, 7);
        v109 = v_fadd32x4(v_shuffle32x4(v108, v108, 0, 2, 4, 6), v_shuffle32x4(v108, v108, 1, 3, 5, 7));
        v110 = movemask32x4(v_fcmp_uge32x4(0, v_fadd32x4(v_shuffle32x4(v109, v109, 0, 2, 4, 6), v_shuffle32x4(v109, v109, 1, 3, 5, 7))));
        if ((v102 & 1) == 0) {
            v111 = ((uint8_t)v110 == 0) << 1;
            v112 = ((v102 & 0xfc) | v111) + 1;
            a1->f0x303_8 = v112;
            v113 = v111;
            v114 = v112;
        } else {
            v113 = __clobbered_r8;
            v114 = v102;
        }
        if ((v_fcmp_uge32x4(v101, u128(0x3dcccccd3dcccccd, 0x3dcccccd3dcccccd)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            v115 = *(uint128_u *)&local_108[16];
            v20 = local_1b8;
            *(uint128_t *)a4 = v_fmuladd32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v115, v115, 2, 2, 2, 2), u128(0xbf000000bf000000, 0xbf000000bf000000)), u128(0x3f8000003f800000, 0x3f8000003f800000)), *(uint128_u *)&local_148[32], v_fmuladd32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), local_188, v_fmuladd32x4(0, *(uint128_u *)&local_148[16], v20)));
            v116 = (uint8_t)v110 == 0;
            v113 = v116 << 1;
        } else {
            v117 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v77, v77, 3, 3, 7, 7), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v118 = v117 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
            v119 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v118);
            v120 = rsqrtps(v119);
            v121 = v_fmul32x4(v117, v117);
            v122 = v_fmuladd32x4(v_fmul32x4(v121, v121), v_fmuladd32x4(v118, v_fmuladd32x4(v118, v_fmuladd32x4(v118, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v118, v_fmuladd32x4(v118, v_fmuladd32x4(v118, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
            v123 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v119) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v120, v120), v119), u128(0x3f0000003f000000, 0x3f0000003f000000)), v120, v120), v119);
            v124 = v_select32x4(v117, v_fmuladd32x4(v_fneg32x4(v122), v123, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v122, v123));
            v125 = *(uint32_u *)local_1a8;
            v126 = v_shuffle32x4(v125, v125, 0, 0, 0, 0);
            v127 = *(uint32_u *)local_198;
            v128 = v_shuffle32x4(v127, v127, 0, 0, 0, 0);
            v129 = v_fadd32x4(v124, v124);
            if ((uint8_t)v110 != 0) {
                if ((v_fcmp_uge32x4(v129, v128) & u128(0x8000000080000000, 0x8000000080000000)) != 0) goto L_b40;
                v113 = 0;
            } else {
                v113 = 2;
                if ((v_fcmp_uge32x4(v129, v126) & u128(0x8000000080000000, 0x8000000080000000)) != 0) goto L_b40;
            }
            v20 = local_1b8;
            *(uint128_t *)a4 = *(uint128_t *)local_108;
            goto L_b23;
        L_b40:
            v130 = (v114 >> 1) & 1;
            v131 = -(uint32_t)(((uint8_t)v110 == 0) ^ v130);
            v132 = (uint32_t)(int8_t)(v130 - 1);
            v133 = v_shuffle32x4(v132, v132, 0, 0, 0, 0);
            if (*(uint8_t *)v29 != 1) {
                v134 = v_fcmp_olt32x4(u128(0x4032b8c24032b8c2, 0x4032b8c24032b8c2), v129);
            } else {
                v135 = *(uint128_t *)(v28 + 16);
                v136 = *(uint128_t *)(v28 + 144);
                v137 = v_shuffle32x4(v_fmul32x4(v136, v135), 0, 0, 1, 2, 7);
                v138 = v_fadd32x4(v_shuffle32x4(v137, v137, 0, 2, 4, 6), v_shuffle32x4(v137, v137, 1, 3, 5, 7));
                v139 = v_fadd32x4(v_shuffle32x4(v138, v138, 0, 2, 4, 6), v_shuffle32x4(v138, v138, 1, 3, 5, 7));
                v140 = v_fcmp_ole32x4(v_fadd32x4(v139, u128(0xb4000000b4000000, 0xb4000000b4000000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                if ((~(v140 & v_fcmp_ole32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(v139, u128(0x3400000034000000, 0x3400000034000000)))) & v_eq32x4(v140, v140)) == 0) {
                    v134 = v_fcmp_olt32x4(u128(0x4032b8c24032b8c2, 0x4032b8c24032b8c2), v129);
                } else {
                    v141 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v_shuffle32x4(v136, v136, 2, 0, 5, 7), v_shuffle32x4(v135, v135, 1, 2, 4, 7), v_fneg32x4(v_fmul32x4(v_shuffle32x4(v136, v136, 1, 2, 4, 7), v_shuffle32x4(v135, v135, 2, 0, 5, 7)))), u128(0xbf800000, 0x8000000080000000)), 0, 0, 1, 2, 7);
                    v142 = v_fadd32x4(v_shuffle32x4(v141, v141, 0, 2, 4, 6), v_shuffle32x4(v141, v141, 1, 3, 5, 7));
                    v143 = (uint32_t)-(int32_t)(v133 == v_fcmp_olt32x4(v_fadd32x4(v_shuffle32x4(v142, v142, 0, 2, 4, 6), v_shuffle32x4(v142, v142, 1, 3, 5, 7)), 0));
                    v134 = v_fcmp_olt32x4(u128(0x4032b8c24032b8c2, 0x4032b8c24032b8c2), v129) | v_shuffle32x4(v143, v143, 0, 0, 0, 0);
                }
            }
            v144 = v_select32x4(v_shuffle32x4((uint128_t)v131, (uint128_t)v131, 0, 0, 0, 0) & v134, v_select32x4(v133, u128(0x80000000bf800000, 0x8000000080000000), u128(0x3f800000, 0x0)), v107);
            v145 = v_shuffle32x4(v_fmul32x4(v144, u128(0x3f800000, 0x0)), 0, 0, 1, 2, 7);
            v146 = v_fadd32x4(v_shuffle32x4(v145, v145, 0, 2, 4, 6), v_shuffle32x4(v145, v145, 1, 3, 5, 7));
            v147 = v_fadd32x4(v_shuffle32x4(v146, v146, 0, 2, 4, 6), v_shuffle32x4(v146, v146, 1, 3, 5, 7));
            v148 = v_select32x4(v_fcmp_olt32x4(0, v147), v126, v128);
            v149 = v_fmul32x4(v148, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983));
            v150 = v_ftosi_rtz32x4(v_fadd32x4(v149, (v149 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
            v151 = v_sitof32x4(v150);
            v152 = v_fmuladd32x4(v151, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v151, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(v148, u128(0x3f0000003f000000, 0x3f0000003f000000))));
            v153 = v_fmul32x4(v152, v152);
            v154 = v_fmuladd32x4(v153, v_fmuladd32x4(v153, v_fmuladd32x4(v153, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v155 = v_fmuladd32x4(v_fmul32x4(v153, v152), v_fmuladd32x4(v153, v_fmuladd32x4(v153, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v152);
            v156 = v150 & u128(0x100000001, 0x100000001);
            v157 = v_select32x4(v_eq32x4(v156, 0), v155, v154);
            v158 = v_select32x4(v_sub32x4(0, v156), v155, v154);
            v159 = v_eq32x4(v150 & u128(0x200000002, 0x200000002), 0);
            v20 = local_1b8;
            v160 = v_select32x4(v_eq32x4(v_sub32x4(v150, v_eq32x4(v159, v159)) & u128(0x200000002, 0x200000002), 0), v158, v158 ^ u128(0x8000000080000000, 0x8000000080000000));
            v161 = v_shuffle32x4(v_fmul32x4(v144, v_select32x4(v159, v157, v157 ^ u128(0x8000000080000000, 0x8000000080000000))), v160, 0, 1, 2, 7);
            v162 = v_shuffle32x4(v161, v161, 1, 2, 4, 7);
            v163 = v_shuffle32x4(v161, v161, 2, 0, 5, 7);
            v164 = v_fmuladd32x4(v163, u128(0xbf80000080000000, 0x80000000bf800000), v_fmul32x4(v162, u128(0x3f8000003f800000, 0x0)));
            v165 = v_fadd32x4(v164, v164);
            v166 = *(uint128_u *)&local_108[16];
            v167 = v_fmul32x4(v101, v_fadd32x4(v_fmuladd32x4(v165, v_shuffle32x4(v160, v160, 3, 3, 7, 7), u128(0x3f80000000000000, 0x3f80000000000000)), v_fmuladd32x4(v_fneg32x4(v163), v_shuffle32x4(v165, v165, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v165, v165, 2, 0, 5, 7), v162))));
            v168 = (uint32_t)v167;
            *(uint128_t *)a4 = v_fmuladd32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v166, v166, 2, 2, 2, 2), u128(0xbf000000bf000000, 0xbf000000bf000000)), u128(0x4000000040000000, 0x4000000040000000)), *(uint128_u *)&local_148[32], v_fmuladd32x4(v_shuffle32x4(v167, v167, 1, 1, 5, 5), local_188, v_fmuladd32x4(v_shuffle32x4(v168, v168, 0, 0, 0, 0), *(uint128_u *)&local_148[16], v20)));
            v169 = (v_fcmp_uge32x4(0, v147) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
            v113 = v169 << 1;
        }
    L_b23:
        v170 = local_168;
        a1->f0x303_8 = (a1->f0x303_8 & 0xfd) | v113;
        v171 = v_fmul32x4(v_fsub32x4(*(uint128_t *)a4, v20), v50);
        v172 = (uint32_t)v171;
        v173 = v_fmuladd32x4(v_shuffle32x4(v171, v171, 2, 2, 6, 6), local_158, v_fmuladd32x4(v_shuffle32x4(v171, v171, 1, 1, 5, 5), v170, v_fmul32x4(v_shuffle32x4(v172, v172, 0, 0, 0, 0), *(uint128_u *)&local_148[48])));
        v174 = v_shuffle32x4(v_fmul32x4(v173, v173), 0, 0, 1, 2, 7);
        v175 = v_fadd32x4(v_shuffle32x4(v174, v174, 0, 2, 4, 6), v_shuffle32x4(v174, v174, 1, 3, 5, 7));
        v176 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v175, v175, 0, 2, 4, 6), v_shuffle32x4(v175, v175, 1, 3, 5, 7)));
        v177 = as_f32(rsqrtss(as_u32(v176)));
        v178 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v176) & as_u32(f32_fma(f32_fma(v177 * v177 * v176, -0.5f, 0.5f), v177, v177) * v176));
        if (v178 > 950.0f) {
            v179 = (uint128_t)as_u32(950.0f / v178);
            v180 = v_fmul32x4(v_shuffle32x4(v179, v179, 0, 0, 0, 0), v173);
            v181 = (uint32_t)v180;
            *(uint128_t *)a4 = v_fmuladd32x4(v_shuffle32x4(v180, v180, 2, 2, 6, 6), *(uint128_t *)&local_148[32], v_fmuladd32x4(v_shuffle32x4(v180, v180, 1, 1, 5, 5), local_188, v_fmuladd32x4(v_shuffle32x4(v181, v181, 0, 0, 0, 0), *(uint128_t *)&local_148[16], v20)));
        }
    }
    v182 = a1->f0x302_8;
    v183 = a3->f0x38c_f32 * 0.017453292f;
    if ((v182 & 4) == 0) {
        v184 = 0x4016cbe4;
    } else {
        v184 = (uint128_t)as_u32(v183);
    }
    *(uint128_t *)&local_148[48] = v184;
    if ((v182 & 8) == 0) {
        v183 = 2.3561945f;
    }
    v185 = a1->f0x310_64;
    v186 = *(uint128_t *)(v185 + 64);
    v187 = *(uint128_t *)(v185 + 80);
    v188 = *(uint128_t *)(v185 + 96);
    v189 = v_fsub32x4(*(uint128_t *)local_148, v20);
    v190 = v_shuffle32x4(v186, v186, 1, 2, 4, 7);
    v191 = v_shuffle32x4(v187, v187, 2, 0, 5, 7);
    local_178 = v186;
    *(uint128_t *)local_198 = v187;
    v192 = v_shuffle32x4(v186, v186, 2, 0, 5, 7);
    v193 = v_shuffle32x4(v187, v187, 1, 2, 4, 7);
    v194 = v_shuffle32x4(v188, v188, 2, 0, 5, 7);
    v195 = v_shuffle32x4(v188, v188, 1, 2, 4, 7);
    *(uint128_t *)local_1a8 = v188;
    v196 = v_fmuladd32x4(v_fneg32x4(v193), v192, v_fmul32x4(v191, v190));
    v197 = v_fmuladd32x4(v_fneg32x4(v195), v191, v_fmul32x4(v194, v193));
    v198 = v_fmuladd32x4(v_fneg32x4(v190), v194, v_fmul32x4(v195, v192));
    v199 = v_shuffle32x4(v_fmul32x4(v188, v196), 0, 0, 1, 2, 7);
    v200 = v_fadd32x4(v_shuffle32x4(v199, v199, 0, 2, 4, 6), v_shuffle32x4(v199, v199, 1, 3, 5, 7));
    v201 = v_shuffle32x4(v198, 0, 0, 4, 1, 5);
    v202 = v_fadd32x4(v_shuffle32x4(v200, v200, 0, 2, 4, 6), v_shuffle32x4(v200, v200, 1, 3, 5, 7));
    v203 = rcpps(v202);
    v204 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v203, v202, u128(0xbf800000bf800000, 0xbf800000bf800000))), v203, v203);
    v205 = v_shuffle32x4(v197, v196, 0, 4, 1, 5);
    v206 = v_shuffle32x4(v205, v201, 0, 4, 1, 5);
    v207 = v_shuffle32x4(v205, v201, 2, 6, 3, 7);
    v208 = v_shuffle32x4(v_shuffle32x4(v197, v196, 2, 6, 3, 7), v_shuffle32x4(v198, 0, 2, 6, 3, 7), 0, 4, 1, 5);
    local_168 = v206;
    local_158 = v208;
    v209 = v_fmul32x4(v204, v189);
    v210 = (uint32_t)v209;
    v211 = v_fmuladd32x4(v208, v_shuffle32x4(v209, v209, 2, 2, 6, 6), v_fmuladd32x4(v207, v_shuffle32x4(v209, v209, 1, 1, 5, 5), v_fmul32x4(v206, v_shuffle32x4(v210, v210, 0, 0, 0, 0))));
    v212 = (uint64_t)v211;
    v213 = v_shuffle32x4(v_fmul32x4(v212, v212), 0, 0, 1, 2, 7);
    v214 = v_fadd32x4(v_shuffle32x4(v213, v213, 0, 2, 4, 6), v_shuffle32x4(v213, v213, 1, 3, 5, 7));
    v215 = v_fadd32x4(v_shuffle32x4(v214, v214, 0, 2, 4, 6), v_shuffle32x4(v214, v214, 1, 3, 5, 7));
    v216 = rsqrtps(v215);
    v217 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v216, v216), v215), u128(0x3f0000003f000000, 0x3f0000003f000000)), v216, v216);
    v218 = v_fmul32x4(v212, v217);
    v219 = rsqrtps(u128(0x3f8000003f800000, 0x3f8000003f800000));
    v220 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v219, v219), u128(0x3f8000003f800000, 0x3f8000003f800000)), u128(0x3f0000003f000000, 0x3f0000003f000000)), v219, v219), u128(0x3f80000000000000, 0x3f80000000000000));
    v221 = v_shuffle32x4(v_fmul32x4(v220, v218), 0, 0, 1, 2, 7);
    v222 = v_fadd32x4(v_shuffle32x4(v221, v221, 0, 2, 4, 6), v_shuffle32x4(v221, v221, 1, 3, 5, 7));
    v223 = v_fadd32x4(v_shuffle32x4(v222, v222, 0, 2, 4, 6), v_shuffle32x4(v222, v222, 1, 3, 5, 7));
    if (__builtin_expect(!!((v_fcmp_uge32x4(v_fadd32x4(v223, u128(0xbf800000bf800000, 0xbf800000bf800000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc)) & u128(0x8000000080000000, 0x8000000080000000)) == 0), 0)) {
        v224 = u128(0x3f80000000000000, 0x0);
    } else {
        v225 = v_select32x4(v_fcmp_olt32x4(v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v223) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc)), u128(0x3f800000, 0x0), v218);
        v226 = v_shuffle32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v220, v220, 2, 0, 5, 7)), v_shuffle32x4(v225, v225, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v225, v225, 2, 0, 5, 7), v_shuffle32x4(v220, v220, 1, 2, 4, 7))), v_fadd32x4(0x3f800000, v223), 0, 1, 2, 4);
        v227 = v_fmul32x4(v226, v226);
        v228 = v_fadd32x4(v_shuffle32x4(v227, v227, 0, 2, 4, 6), v_shuffle32x4(v227, v227, 1, 3, 5, 7));
        v229 = v_fadd32x4(v_shuffle32x4(v228, v228, 0, 2, 4, 6), v_shuffle32x4(v228, v228, 1, 3, 5, 7));
        v230 = rsqrtps(v229);
        v224 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v230, v230), v229), u128(0x3f0000003f000000, 0x3f0000003f000000)), v230, v230), v226);
    }
    v231 = v_fmul32x4(v217, v215) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v215);
    v232 = a1->f0x303_8;
    v233 = (v185 & 0xffffffffffffff00) | v232;
    v234 = v_shuffle32x4(v_fmul32x4(v224, v224), 0, 0, 1, 2, 7);
    v235 = v_fadd32x4(v_shuffle32x4(v234, v234, 0, 2, 4, 6), v_shuffle32x4(v234, v234, 1, 3, 5, 7));
    v236 = v_fadd32x4(v_shuffle32x4(v235, v235, 0, 2, 4, 6), v_shuffle32x4(v235, v235, 1, 3, 5, 7));
    v237 = rsqrtps(v236);
    v238 = v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v236) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v237, v237), v236), u128(0x3f0000003f000000, 0x3f0000003f000000)), v237, v237), v224);
    v239 = v_shuffle32x4(v_fmul32x4(v238, u128(0x3f800000, 0x0)), 0, 0, 1, 2, 7);
    v240 = v_fadd32x4(v_shuffle32x4(v239, v239, 0, 2, 4, 6), v_shuffle32x4(v239, v239, 1, 3, 5, 7));
    v241 = movemask32x4(v_fcmp_uge32x4(0, v_fadd32x4(v_shuffle32x4(v240, v240, 0, 2, 4, 6), v_shuffle32x4(v240, v240, 1, 3, 5, 7))));
    if ((v232 & 4) == 0) {
        v242 = (v232 & 1) != 0 ? (uint32_t)((uint8_t)(v233 << 2) & 8) : (uint32_t)(uint8_t)((v241 == 0) << 3);
        v243 = (v232 & 0xf3) | (uint8_t)v242 | 4;
        a1->f0x303_8 = v243;
        v233 = (v185 & 0xffffffffffffff00) | v243;
    }
    v244 = (void *)a5;
    if ((v_fcmp_uge32x4(v231, u128(0x3e051eb83e051eb8, 0x3e051eb83e051eb8)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        v245 = local_1b8;
        v246 = local_158;
        v247 = local_168;
        *(uint128_t *)v244 = v_fmuladd32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v211, v211, 2, 2, 6, 6), u128(0xbf000000bf000000, 0xbf000000bf000000)), u128(0x3f8000003f800000, 0x3f8000003f800000)), *(uint128_u *)local_1a8, v_fmuladd32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), *(uint128_u *)local_198, v_fmuladd32x4(0, local_178, v245)));
        v248 = (v241 == 0) << 3;
    } else {
        local_188 = v231;
        v249 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v224, v224, 3, 3, 7, 7), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v250 = v249 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        v251 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v250);
        v252 = rsqrtps(v251);
        v253 = v_fmul32x4(v249, v249);
        v254 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v252, v252), v251), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v252, v252), v251) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v251);
        v255 = *(uint32_u *)&local_148[48];
        v256 = v_shuffle32x4(v255, v255, 0, 0, 0, 0);
        v257 = v_fmuladd32x4(v_fmul32x4(v253, v253), v_fmuladd32x4(v250, v_fmuladd32x4(v250, v_fmuladd32x4(v250, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v250, v_fmuladd32x4(v250, v_fmuladd32x4(v250, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
        v258 = v_shuffle32x4((uint128_t)as_u32(v183), (uint128_t)as_u32(v183), 0, 0, 0, 0);
        v259 = v_select32x4(v249, v_fmuladd32x4(v_fneg32x4(v257), v254, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v257, v254));
        v260 = v_fadd32x4(v259, v259);
        if (v241 != 0) {
            v246 = local_158;
            v247 = local_168;
            if ((v_fcmp_uge32x4(v260, v258) & u128(0x8000000080000000, 0x8000000080000000)) != 0) goto L_b43;
            v248 = 0;
        } else {
            v246 = local_158;
            v247 = local_168;
            if ((v_fcmp_uge32x4(v260, v256) & u128(0x8000000080000000, 0x8000000080000000)) != 0) goto L_b43;
            v248 = 8;
        }
        v245 = local_1b8;
        *(uint128_t *)v244 = *(uint128_t *)local_148;
        goto L_b35;
    L_b43:
        v261 = (uint32_t)(int8_t)(((v233 >> 3) & 1) - 1);
        v262 = -((uint32_t)(((uint8_t)v233 >> 3) ^ (v241 == 0)) & 1);
        v263 = v_select32x4(v_fcmp_olt32x4(u128(0x4032b8c24032b8c2, 0x4032b8c24032b8c2), v260) & v_shuffle32x4(v262, v262, 0, 0, 0, 0), v_select32x4(v_shuffle32x4(v261, v261, 0, 0, 0, 0), u128(0x80000000bf800000, 0x8000000080000000), u128(0x3f800000, 0x0)), v238);
        v264 = v_shuffle32x4(v_fmul32x4(v263, u128(0x3f800000, 0x0)), 0, 0, 1, 2, 7);
        v265 = v_fadd32x4(v_shuffle32x4(v264, v264, 0, 2, 4, 6), v_shuffle32x4(v264, v264, 1, 3, 5, 7));
        v266 = v_fadd32x4(v_shuffle32x4(v265, v265, 0, 2, 4, 6), v_shuffle32x4(v265, v265, 1, 3, 5, 7));
        v267 = v_select32x4(v_fcmp_olt32x4(0, v266), v256, v258);
        v268 = v_fmul32x4(v267, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983));
        v269 = v_ftosi_rtz32x4(v_fadd32x4((v268 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000), v268));
        v270 = v_sitof32x4(v269);
        v271 = v_fmuladd32x4(v270, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v270, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(v267, u128(0x3f0000003f000000, 0x3f0000003f000000))));
        v272 = v_fmul32x4(v271, v271);
        v273 = v_fmuladd32x4(v272, v_fmuladd32x4(v272, v_fmuladd32x4(v272, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v274 = v_fmuladd32x4(v_fmul32x4(v271, v272), v_fmuladd32x4(v272, v_fmuladd32x4(v272, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v271);
        v275 = v269 & u128(0x100000001, 0x100000001);
        v276 = v_select32x4(v_eq32x4(v275, 0), v274, v273);
        v277 = v_select32x4(v_sub32x4(0, v275), v274, v273);
        v278 = v_eq32x4(v269 & u128(0x200000002, 0x200000002), 0);
        v279 = v_select32x4(v_eq32x4(v_sub32x4(v269, v_eq32x4(v278, v278)) & u128(0x200000002, 0x200000002), 0), v277, v277 ^ u128(0x8000000080000000, 0x8000000080000000));
        v280 = v_shuffle32x4(v_fmul32x4(v_select32x4(v278, v276, v276 ^ u128(0x8000000080000000, 0x8000000080000000)), v263), v279, 0, 1, 2, 7);
        v281 = v_shuffle32x4(v280, v280, 1, 2, 4, 7);
        v282 = v_shuffle32x4(v280, v280, 2, 0, 5, 7);
        v283 = v_fmuladd32x4(v282, u128(0xbf80000080000000, 0x80000000bf800000), v_fmul32x4(v281, u128(0x3f8000003f800000, 0x0)));
        v284 = v_fadd32x4(v283, v283);
        v245 = local_1b8;
        v285 = v_fmul32x4(v_fadd32x4(v_fmuladd32x4(v284, v_shuffle32x4(v279, v279, 3, 3, 7, 7), u128(0x3f80000000000000, 0x3f80000000000000)), v_fmuladd32x4(v_fneg32x4(v282), v_shuffle32x4(v284, v284, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v284, v284, 2, 0, 5, 7), v281))), local_188);
        v286 = (uint32_t)v285;
        *(uint128_t *)v244 = v_fmuladd32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v211, v211, 2, 2, 6, 6), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x4120000041200000, 0x4120000041200000)), *(uint128_u *)local_1a8, v_fmuladd32x4(v_shuffle32x4(v285, v285, 1, 1, 5, 5), *(uint128_u *)local_198, v_fmuladd32x4(v_shuffle32x4(v286, v286, 0, 0, 0, 0), local_178, v245)));
        v248 = ((v_fcmp_uge32x4(0, v266) & u128(0x8000000080000000, 0x8000000080000000)) == 0) << 3;
    }
L_b35:
    a1->f0x303_8 = (a1->f0x303_8 & 0xf7) | v248;
    v287 = v_fmul32x4(v_fsub32x4(*(uint128_t *)v244, v245), v204);
    v288 = (uint32_t)v287;
    v289 = v_fmuladd32x4(v_shuffle32x4(v287, v287, 2, 2, 6, 6), v246, v_fmuladd32x4(v_shuffle32x4(v287, v287, 1, 1, 5, 5), v207, v_fmul32x4(v247, v_shuffle32x4(v288, v288, 0, 0, 0, 0))));
    v290 = v_shuffle32x4(v_fmul32x4(v289, v289), 0, 0, 1, 2, 7);
    v291 = v_fadd32x4(v_shuffle32x4(v290, v290, 0, 2, 4, 6), v_shuffle32x4(v290, v290, 1, 3, 5, 7));
    v292 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v291, v291, 0, 2, 4, 6), v_shuffle32x4(v291, v291, 1, 3, 5, 7)));
    v293 = as_f32(rsqrtss(as_u32(v292)));
    v294 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v292), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v293 * v293 * v292, -0.5f, 0.5f), v293, v293) * v292), 0, 32)));
    if (__builtin_expect(!!(v294 > 950.0f), 0)) {
        v295 = (uint128_t)as_u32(950.0f / v294);
        v296 = v_fmul32x4(v_shuffle32x4(v295, v295, 0, 0, 0, 0), v289);
        v297 = (uint32_t)v296;
        *(uint128_t *)v244 = v_fmuladd32x4(v_shuffle32x4(v296, v296, 2, 2, 6, 6), *(uint128_t *)local_1a8, v_fmuladd32x4(v_shuffle32x4(v296, v296, 1, 1, 5, 5), *(uint128_t *)local_198, v_fmuladd32x4(v_shuffle32x4(v297, v297, 0, 0, 0, 0), local_178, v245)));
    }
    if ((uint8_t)sub_144da4370(*(uint32_u *)(a1->f0x408_64 + 340)) == 0) {
        if ((uint8_t)sub_140ef8090(a1) == 0) {
            *(uint128_t *)a4 = *(uint128_t *)v244;
        }
    }
    return;
}

void sub_140ef8080(void *a1, void *a2)
{
    *(uint128_t *)a2 = *(uint128_t *)(a1 + 288);
    return;
}

int8_t sub_140ef8090(struct class_146721410 *a1)
{
    uint8_t v1;

    v1 = 1;
    if (__builtin_expect(!!(!(a1->f0x2b0_f32 > 0.0f) && !(a1->f0x2b4_f32 > 0.0f)), 0)) {
        v1 = a1->f0x2b8_f32 > 0.0f;
    }
    return v1;
}

void sub_140ef80d0(void *a1, void *a2)
{
    *(uint128_t *)a2 = *(uint128_t *)(a1 + 304);
    return;
}
