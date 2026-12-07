#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141ed9490.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/audio/audio_144e7e0f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/streaming/streaming_1455ccb00.h"

void class_1465f71a0::vf6(uint32_t a2, uint32_t a3)
{
    bool v1;
    struct s_141ed9500_1 *v2;

    if (a2 != 1000) {
        if (a2 == 1001) {
            v1 = a3 != 0;
            this->f0x12_8 = v1;
            if (v1) {
                this->vf3(); return;
            }
        }
    } else if (this->f0x798_32 != a3) {
        v2 = (struct s_141ed9500_1 *)sub_144e7e0f0(((struct s_140258b20_0 *)(sub_144ddb100(5))), a3, 10);
        sub_141ed9500(this, v2);
        this->f0x798_32 = a3;
    }
    return;
}

void sub_141ed9500(struct class_1465f71a0 *a1, struct s_141ed9500_1 *a2)
{
    float v1, v2, v141, v142, v143, v144, v145, v146, v147, v148, v149, v150, v151, v152, v153, v154,
        v155, v156, v202, v213, v214, v245, v246, v247, v248, v250, v251;
    uint128_t v3, v4, v5, v13, v20, v27, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46,
        v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65,
        v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84,
        v85, v86, v87, v88, v89, v90, v91, v92, v93, v94, v95, v96, v97, v98, v99, v100, v101, v102, v103,
        v104, v105, v106, v107, v108, v109, v110, v111, v112, v113, v114, v115, v116, v117, v118, v119,
        v120, v121, v122, v123, v124, v125, v126, v127, v128, v129, v130, v131, v132, v133, v134, v135,
        v136, v137, v138, v139, v140, v157, v158, v159, v160, v161, v162, v200, v201, v203, v204, v205,
        v206, v207, v208, v209, v210, v211, v212, v249, v252, v253, v254, v255, v256, v257, v258, v259,
        v260, v261, v298, v299, v300, v301, v302, v303, v304, v305, v306, v307, v308, v309;
    uint8_t v6;
    uint32_t v7, v9, v14, v16, v21, v23, v28, v30, v165, v171, v177, v183, v189, v195, v216, v226, v236,
        v263, v269, v275, v281, v287, v293;
    uint64_t v8, v10, v11, v12, v15, v17, v18, v19, v22, v24, v25, v26, v29, v31, v32, v33, v164, v167,
        v168, v169, v170, v173, v174, v175, v176, v179, v180, v181, v182, v185, v186, v187, v188, v191,
        v192, v193, v194, v197, v198, v199, v215, v218, v219, v220, v221, v222, v223, v224, v225, v228,
        v229, v230, v231, v232, v233, v234, v235, v238, v239, v240, v241, v242, v243, v244, v262, v265,
        v266, v267, v268, v271, v272, v273, v274, v277, v278, v279, v280, v283, v284, v285, v286, v289,
        v290, v291, v292, v295, v296, v297;
    bool v163;
    int32_t v166, v172, v178, v184, v190, v196, v217, v227, v237, v264, v270, v276, v282, v288, v294;

    if (a2 == NULL) {
        a1->f0x790_64 = 0;
    } else {
        if (a1->f0x790_64 != 0) {
            v1 = a1->f0x79c_f32;
            v2 = a2->f0x8_f32;
            if (v1 == v2) {
                v3 = a2->f0x28_32;
                *(uint128_t *)(((char *)((void *)a1)) + 1600) = v_shuffle32x4(v3, v3, 0, 0, 0, 0);
                v4 = a2->f0x30_32;
                *(uint128_t *)(((char *)((void *)a1)) + 1648) = v_shuffle32x4(v4, v4, 0, 0, 0, 0);
                v5 = a2->f0x38_32;
                *(uint128_t *)(((char *)((void *)a1)) + 1696) = v_shuffle32x4(v5, v5, 0, 0, 0, 0);
                v6 = 0;
                goto L_b34;
            }
        }
        v7 = a2->f0x2c_32;
        v8 = a1->f0x660_64;
        v9 = v7 >> 2;
        if (((v8 == 0) | (a1->f0x66c_32 != v9)) == 1) {
            if (v8 != 0) {
                sub_144d9c130(v8);
            }
            if (v7 >= 4) {
                v10 = (uint64_t)v9 << 4;
                v11 = sub_144f97130(v10);
                a1->f0x660_64 = v11;
                if (v11 == 0) goto L_b11;
                v12 = 0;
                do {
                    *(uint128_t *)(a1->f0x660_64 + v12) = 0;
                    v12 = v12 + 16;
                } while (v10 != v12);
            }
            a1->f0x66c_32 = v9;
            a1->f0x668_32 = 0;
        }
    L_b11:
        v13 = a2->f0x28_32;
        *(uint128_t *)(((char *)((void *)a1)) + 1600) = v_shuffle32x4(v13, v13, 0, 0, 0, 0);
        v14 = a2->f0x34_32;
        v15 = a1->f0x690_64;
        v16 = v14 >> 2;
        if (((v15 == 0) | (a1->f0x69c_32 != v16)) == 1) {
            if (v15 != 0) {
                sub_144d9c130(v15);
            }
            if (v14 >= 4) {
                v17 = (uint64_t)v16 << 4;
                v18 = sub_144f97130(v17);
                a1->f0x690_64 = v18;
                if (v18 == 0) goto L_b18;
                v19 = 0;
                do {
                    *(uint128_t *)(a1->f0x690_64 + v19) = 0;
                    v19 = v19 + 16;
                } while (v17 != v19);
            }
            a1->f0x69c_32 = v16;
            a1->f0x698_32 = 0;
        }
    L_b18:
        v20 = a2->f0x30_32;
        *(uint128_t *)(((char *)((void *)a1)) + 1648) = v_shuffle32x4(v20, v20, 0, 0, 0, 0);
        v21 = a2->f0x3c_32;
        v22 = a1->f0x6c0_64;
        v23 = v21 >> 2;
        if (((v22 == 0) | (a1->f0x6cc_32 != v23)) == 1) {
            if (v22 != 0) {
                sub_144d9c130(v22);
            }
            if (v21 >= 4) {
                v24 = (uint64_t)v23 << 4;
                v25 = sub_144f97130(v24);
                a1->f0x6c0_64 = v25;
                if (v25 == 0) goto L_b25;
                v26 = 0;
                do {
                    *(uint128_t *)(a1->f0x6c0_64 + v26) = 0;
                    v26 = v26 + 16;
                } while (v24 != v26);
            }
            a1->f0x6cc_32 = v23;
            a1->f0x6c8_32 = 0;
        }
    L_b25:
        v27 = a2->f0x38_32;
        v6 = 1;
        *(uint128_t *)(((char *)((void *)a1)) + 1696) = v_shuffle32x4(v27, v27, 0, 0, 0, 0);
        v28 = a2->f0x44_32;
        v29 = a1->f0x6f0_64;
        v30 = v28 >> 2;
        if (((v29 == 0) | (a1->f0x6fc_32 != v30)) == 1) {
            if (v29 != 0) {
                sub_144d9c130(v29);
            }
            if (v28 >= 4) {
                v31 = (uint64_t)v30 << 4;
                v32 = sub_144f97130(v31);
                a1->f0x6f0_64 = v32;
                if (v32 == 0) goto L_b34;
                v33 = 0;
                do {
                    *(uint128_t *)(a1->f0x6f0_64 + v33) = 0;
                    v33 = v33 + 16;
                } while (v31 != v33);
            }
            a1->f0x6fc_32 = v30;
            a1->f0x6f8_32 = 0;
        }
    L_b34:
        v34 = a2->f0x40_32;
        v35 = rcpps(u128(0x41a0000041a00000, 0x41a0000041a00000));
        *(uint128_t *)(((char *)((void *)a1)) + 1744) = v_shuffle32x4(v34, v34, 0, 0, 0, 0);
        v36 = *(uint128_u *)(((char *)((void *)a2)) + 184);
        v37 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v35), u128(0x41a0000041a00000, 0x41a0000041a00000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v35, v35), u128(0x40549a4b40549a4b, 0x40549a4b40549a4b));
        v38 = v_fmax_x86_32x4(v_fmin_x86_32x4(v_fmul32x4(v37, v36), u128(0x4301000043010000, 0x4301000043010000)), u128(0xc2fdffffc2fdffff, 0xc2fdffffc2fdffff));
        v39 = v_ftosi_rne32x4(v_fadd32x4(v38, u128(0xbf000000bf000000, 0xbf000000bf000000)));
        v40 = v_fsub32x4(v38, v_sitof32x4(v39));
        *(uint128_t *)(((char *)((void *)a1)) + 32) = v_fcmp_olt32x4(u128(0xc2c80000c2c80000, 0xc2c80000c2c80000), v36) & v_fmul32x4(v_fmuladd32x4(v40, v_fmuladd32x4(v40, v_fmuladd32x4(v40, v_fmuladd32x4(v40, u128(0x3c5dbe693c5dbe69, 0x3c5dbe693c5dbe69), u128(0x3d5509f93d5509f9, 0x3d5509f93d5509f9)), u128(0x3e773cc53e773cc5, 0x3e773cc53e773cc5)), u128(0x3f3168b33f3168b3, 0x3f3168b33f3168b3)), u128(0x3f8000163f800016, 0x3f8000163f800016)), v_add32x4(v_shl32x4(v39, 23), u128(0x3f8000003f800000, 0x3f8000003f800000)));
        v41 = *(uint128_u *)(((char *)((void *)a2)) + 200);
        v42 = v_fmax_x86_32x4(v_fmin_x86_32x4(v_fmul32x4(v37, v41), u128(0x4301000043010000, 0x4301000043010000)), u128(0xc2fdffffc2fdffff, 0xc2fdffffc2fdffff));
        v43 = v_ftosi_rne32x4(v_fadd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v42));
        v44 = v_fsub32x4(v42, v_sitof32x4(v43));
        *(uint128_t *)(((char *)((void *)a1)) + 48) = v_fcmp_olt32x4(u128(0xc2c80000c2c80000, 0xc2c80000c2c80000), v41) & v_fmul32x4(v_fmuladd32x4(v44, v_fmuladd32x4(v44, v_fmuladd32x4(v44, v_fmuladd32x4(v44, u128(0x3c5dbe693c5dbe69, 0x3c5dbe693c5dbe69), u128(0x3d5509f93d5509f9, 0x3d5509f93d5509f9)), u128(0x3e773cc53e773cc5, 0x3e773cc53e773cc5)), u128(0x3f3168b33f3168b3, 0x3f3168b33f3168b3)), u128(0x3f8000163f800016, 0x3f8000163f800016)), v_add32x4(v_shl32x4(v43, 23), u128(0x3f8000003f800000, 0x3f8000003f800000)));
        v45 = *(uint128_u *)(((char *)((void *)a2)) + 320);
        v46 = v_fround_rne32x4(v_fmul32x4(u128(0x372ec33d372ec33d, 0x372ec33d372ec33d), v45));
        v47 = v_fmuladd32x4(v46, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v_fmul32x4(u128(0x3809421e3809421e, 0x3809421e3809421e), v45));
        v48 = v_fmul32x4(v47, v47);
        v49 = v_fmuladd32x4(v48, v_fmuladd32x4(v48, v_fmuladd32x4(v48, v_fmuladd32x4(v48, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), u128(0xb9500d01b9500d01, 0xb9500d01b9500d01)), u128(0x3c0888893c088889, 0x3c0888893c088889)), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v50 = v_select32x4(v_eq32x4(v_ftosi_rtz32x4(v46) & u128(0x100000001, 0x100000001), 0), v_fmul32x4(v49, v47), v_fmuladd32x4(v_fneg32x4(v47), v49, u128(0x8000000080000000, 0x8000000080000000)));
        *(uint128_t *)(((char *)((void *)a1)) + 80) = v_fadd32x4(v50, v50);
        v51 = *(uint128_u *)(((char *)((void *)a2)) + 420);
        v52 = v_fround_rne32x4(v_fmul32x4(u128(0x372ec33d372ec33d, 0x372ec33d372ec33d), v51));
        v53 = v_fmuladd32x4(v52, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v_fmul32x4(u128(0x3809421e3809421e, 0x3809421e3809421e), v51));
        v54 = v_fmul32x4(v53, v53);
        v55 = v_fmuladd32x4(v54, v_fmuladd32x4(v54, v_fmuladd32x4(v54, v_fmuladd32x4(v54, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), u128(0xb9500d01b9500d01, 0xb9500d01b9500d01)), u128(0x3c0888893c088889, 0x3c0888893c088889)), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v56 = v_select32x4(v_eq32x4(v_ftosi_rtz32x4(v52) & u128(0x100000001, 0x100000001), 0), v_fmul32x4(v55, v53), v_fmuladd32x4(v_fneg32x4(v53), v55, u128(0x8000000080000000, 0x8000000080000000)));
        *(uint128_t *)(((char *)((void *)a1)) + 560) = v_fadd32x4(v56, v56);
        v57 = *(uint128_u *)(((char *)((void *)a2)) + 336);
        v58 = v_fround_rne32x4(v_fmul32x4(u128(0x372ec33d372ec33d, 0x372ec33d372ec33d), v57));
        v59 = v_fmuladd32x4(v58, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v_fmul32x4(u128(0x3809421e3809421e, 0x3809421e3809421e), v57));
        v60 = v_fmul32x4(v59, v59);
        v61 = v_fmuladd32x4(v60, v_fmuladd32x4(v60, v_fmuladd32x4(v60, v_fmuladd32x4(v60, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), u128(0xb9500d01b9500d01, 0xb9500d01b9500d01)), u128(0x3c0888893c088889, 0x3c0888893c088889)), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v62 = v_select32x4(v_eq32x4(v_ftosi_rtz32x4(v58) & u128(0x100000001, 0x100000001), 0), v_fmul32x4(v61, v59), v_fmuladd32x4(v_fneg32x4(v59), v61, u128(0x8000000080000000, 0x8000000080000000)));
        *(uint128_t *)(((char *)((void *)a1)) + 160) = v_fadd32x4(v62, v62);
        v63 = *(uint128_u *)(((char *)((void *)a2)) + 436);
        v64 = v_fround_rne32x4(v_fmul32x4(u128(0x372ec33d372ec33d, 0x372ec33d372ec33d), v63));
        v65 = v_fmuladd32x4(v64, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v_fmul32x4(u128(0x3809421e3809421e, 0x3809421e3809421e), v63));
        v66 = v_fmul32x4(v65, v65);
        v67 = v_fmuladd32x4(v66, v_fmuladd32x4(v66, v_fmuladd32x4(v66, v_fmuladd32x4(v66, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), u128(0xb9500d01b9500d01, 0xb9500d01b9500d01)), u128(0x3c0888893c088889, 0x3c0888893c088889)), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v68 = v_select32x4(v_eq32x4(v_ftosi_rtz32x4(v64) & u128(0x100000001, 0x100000001), 0), v_fmul32x4(v67, v65), v_fmuladd32x4(v_fneg32x4(v65), v67, u128(0x8000000080000000, 0x8000000080000000)));
        *(uint128_t *)(((char *)((void *)a1)) + 640) = v_fadd32x4(v68, v68);
        v69 = *(uint128_u *)(((char *)((void *)a2)) + 352);
        v70 = v_fround_rne32x4(v_fmul32x4(u128(0x372ec33d372ec33d, 0x372ec33d372ec33d), v69));
        v71 = v_fmuladd32x4(v70, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v_fmul32x4(u128(0x3809421e3809421e, 0x3809421e3809421e), v69));
        v72 = v_fmul32x4(v71, v71);
        v73 = v_fmuladd32x4(v72, v_fmuladd32x4(v72, v_fmuladd32x4(v72, v_fmuladd32x4(v72, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), u128(0xb9500d01b9500d01, 0xb9500d01b9500d01)), u128(0x3c0888893c088889, 0x3c0888893c088889)), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v74 = v_select32x4(v_eq32x4(v_ftosi_rtz32x4(v70) & u128(0x100000001, 0x100000001), 0), v_fmul32x4(v73, v71), v_fmuladd32x4(v_fneg32x4(v71), v73, u128(0x8000000080000000, 0x8000000080000000)));
        *(uint128_t *)(((char *)((void *)a1)) + 240) = v_fadd32x4(v74, v74);
        v75 = *(uint128_u *)(((char *)((void *)a2)) + 452);
        v76 = v_fround_rne32x4(v_fmul32x4(u128(0x372ec33d372ec33d, 0x372ec33d372ec33d), v75));
        v77 = v_fmuladd32x4(v76, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v_fmul32x4(u128(0x3809421e3809421e, 0x3809421e3809421e), v75));
        v78 = v_fmul32x4(v77, v77);
        v79 = v_fmuladd32x4(v78, v_fmuladd32x4(v78, v_fmuladd32x4(v78, v_fmuladd32x4(v78, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), u128(0xb9500d01b9500d01, 0xb9500d01b9500d01)), u128(0x3c0888893c088889, 0x3c0888893c088889)), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v80 = v_select32x4(v_eq32x4(v_ftosi_rtz32x4(v76) & u128(0x100000001, 0x100000001), 0), v_fmul32x4(v79, v77), v_fmuladd32x4(v_fneg32x4(v77), v79, u128(0x8000000080000000, 0x8000000080000000)));
        *(uint128_t *)(((char *)((void *)a1)) + 720) = v_fadd32x4(v80, v80);
        v81 = *(uint128_u *)(((char *)((void *)a2)) + 368);
        v82 = v_fround_rne32x4(v_fmul32x4(u128(0x372ec33d372ec33d, 0x372ec33d372ec33d), v81));
        v83 = v_fmuladd32x4(v82, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v_fmul32x4(u128(0x3809421e3809421e, 0x3809421e3809421e), v81));
        v84 = v_fmul32x4(v83, v83);
        v85 = v_fmuladd32x4(v84, v_fmuladd32x4(v84, v_fmuladd32x4(v84, v_fmuladd32x4(v84, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), u128(0xb9500d01b9500d01, 0xb9500d01b9500d01)), u128(0x3c0888893c088889, 0x3c0888893c088889)), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v86 = v_select32x4(v_eq32x4(v_ftosi_rtz32x4(v82) & u128(0x100000001, 0x100000001), 0), v_fmul32x4(v85, v83), v_fmuladd32x4(v_fneg32x4(v83), v85, u128(0x8000000080000000, 0x8000000080000000)));
        *(uint128_t *)(((char *)((void *)a1)) + 320) = v_fadd32x4(v86, v86);
        v87 = *(uint128_u *)(((char *)((void *)a2)) + 468);
        v88 = v_fround_rne32x4(v_fmul32x4(u128(0x372ec33d372ec33d, 0x372ec33d372ec33d), v87));
        v89 = v_fmuladd32x4(v88, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v_fmul32x4(u128(0x3809421e3809421e, 0x3809421e3809421e), v87));
        v90 = v_fmul32x4(v89, v89);
        v91 = v_fmuladd32x4(v90, v_fmuladd32x4(v90, v_fmuladd32x4(v90, v_fmuladd32x4(v90, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), u128(0xb9500d01b9500d01, 0xb9500d01b9500d01)), u128(0x3c0888893c088889, 0x3c0888893c088889)), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v92 = v_select32x4(v_eq32x4(v_ftosi_rtz32x4(v88) & u128(0x100000001, 0x100000001), 0), v_fmul32x4(v91, v89), v_fmuladd32x4(v_fneg32x4(v89), v91, u128(0x8000000080000000, 0x8000000080000000)));
        *(uint128_t *)(((char *)((void *)a1)) + 800) = v_fadd32x4(v92, v92);
        v93 = *(uint128_u *)(((char *)((void *)a2)) + 384);
        v94 = v_fround_rne32x4(v_fmul32x4(u128(0x372ec33d372ec33d, 0x372ec33d372ec33d), v93));
        v95 = v_fmuladd32x4(v94, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v_fmul32x4(u128(0x3809421e3809421e, 0x3809421e3809421e), v93));
        v96 = v_fmul32x4(v95, v95);
        v97 = v_fmuladd32x4(v96, v_fmuladd32x4(v96, v_fmuladd32x4(v96, v_fmuladd32x4(v96, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), u128(0xb9500d01b9500d01, 0xb9500d01b9500d01)), u128(0x3c0888893c088889, 0x3c0888893c088889)), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v98 = v_select32x4(v_eq32x4(v_ftosi_rtz32x4(v94) & u128(0x100000001, 0x100000001), 0), v_fmul32x4(v97, v95), v_fmuladd32x4(v_fneg32x4(v95), v97, u128(0x8000000080000000, 0x8000000080000000)));
        *(uint128_t *)(((char *)((void *)a1)) + 400) = v_fadd32x4(v98, v98);
        v99 = *(uint128_u *)(((char *)((void *)a2)) + 484);
        v100 = v_fround_rne32x4(v_fmul32x4(u128(0x372ec33d372ec33d, 0x372ec33d372ec33d), v99));
        v101 = v_fmuladd32x4(v100, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v_fmul32x4(u128(0x3809421e3809421e, 0x3809421e3809421e), v99));
        v102 = v_fmul32x4(v101, v101);
        v103 = v_fmuladd32x4(v102, v_fmuladd32x4(v102, v_fmuladd32x4(v102, v_fmuladd32x4(v102, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), u128(0xb9500d01b9500d01, 0xb9500d01b9500d01)), u128(0x3c0888893c088889, 0x3c0888893c088889)), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v104 = v_select32x4(v_eq32x4(v_ftosi_rtz32x4(v100) & u128(0x100000001, 0x100000001), 0), v_fmul32x4(v103, v101), v_fmuladd32x4(v_fneg32x4(v101), v103, u128(0x8000000080000000, 0x8000000080000000)));
        *(uint128_t *)(((char *)((void *)a1)) + 880) = v_fadd32x4(v104, v104);
        v105 = *(uint128_u *)(((char *)((void *)a2)) + 400);
        v106 = v_fround_rne32x4(v_fmul32x4(u128(0x372ec33d372ec33d, 0x372ec33d372ec33d), v105));
        v107 = v_fmuladd32x4(v106, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v_fmul32x4(u128(0x3809421e3809421e, 0x3809421e3809421e), v105));
        v108 = v_fmul32x4(v107, v107);
        v109 = v_fmuladd32x4(v108, v_fmuladd32x4(v108, v_fmuladd32x4(v108, v_fmuladd32x4(v108, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), u128(0xb9500d01b9500d01, 0xb9500d01b9500d01)), u128(0x3c0888893c088889, 0x3c0888893c088889)), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v110 = v_select32x4(v_eq32x4(v_ftosi_rtz32x4(v106) & u128(0x100000001, 0x100000001), 0), v_fmul32x4(v109, v107), v_fmuladd32x4(v_fneg32x4(v107), v109, u128(0x8000000080000000, 0x8000000080000000)));
        *(uint128_t *)(((char *)((void *)a1)) + 480) = v_fadd32x4(v110, v110);
        v111 = *(uint128_u *)(((char *)((void *)a2)) + 500);
        v112 = v_fround_rne32x4(v_fmul32x4(u128(0x372ec33d372ec33d, 0x372ec33d372ec33d), v111));
        v113 = v_fmuladd32x4(v112, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v_fmul32x4(u128(0x3809421e3809421e, 0x3809421e3809421e), v111));
        v114 = v_fmul32x4(v113, v113);
        v115 = v_fmuladd32x4(v114, v_fmuladd32x4(v114, v_fmuladd32x4(v114, v_fmuladd32x4(v114, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), u128(0xb9500d01b9500d01, 0xb9500d01b9500d01)), u128(0x3c0888893c088889, 0x3c0888893c088889)), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v116 = v_select32x4(v_eq32x4(v_ftosi_rtz32x4(v112) & u128(0x100000001, 0x100000001), 0), v_fmul32x4(v115, v113), v_fmuladd32x4(v_fneg32x4(v113), v115, u128(0x8000000080000000, 0x8000000080000000)));
        *(uint128_t *)(((char *)((void *)a1)) + 960) = v_fadd32x4(v116, v116);
        v117 = *(uint128_u *)(((char *)((void *)a2)) + 72);
        v118 = v_fmax_x86_32x4(v_fmin_x86_32x4(v_fmul32x4(v37, v117), u128(0x4301000043010000, 0x4301000043010000)), u128(0xc2fdffffc2fdffff, 0xc2fdffffc2fdffff));
        v119 = v_ftosi_rne32x4(v_fadd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v118));
        v120 = v_fsub32x4(v118, v_sitof32x4(v119));
        v121 = *(uint128_u *)(((char *)((void *)a2)) + 88);
        v122 = v_fmax_x86_32x4(v_fmin_x86_32x4(v_fmul32x4(v37, v121), u128(0x4301000043010000, 0x4301000043010000)), u128(0xc2fdffffc2fdffff, 0xc2fdffffc2fdffff));
        v123 = v_ftosi_rne32x4(v_fadd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v122));
        v124 = v_fsub32x4(v122, v_sitof32x4(v123));
        v125 = *(uint128_u *)(((char *)((void *)a2)) + 104);
        v126 = v_fmax_x86_32x4(v_fmin_x86_32x4(v_fmul32x4(v37, v125), u128(0x4301000043010000, 0x4301000043010000)), u128(0xc2fdffffc2fdffff, 0xc2fdffffc2fdffff));
        v127 = v_ftosi_rne32x4(v_fadd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v126));
        v128 = v_fsub32x4(v126, v_sitof32x4(v127));
        v129 = *(uint128_u *)(((char *)((void *)a2)) + 120);
        v130 = v_fmax_x86_32x4(v_fmin_x86_32x4(v_fmul32x4(v37, v129), u128(0x4301000043010000, 0x4301000043010000)), u128(0xc2fdffffc2fdffff, 0xc2fdffffc2fdffff));
        v131 = v_ftosi_rne32x4(v_fadd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v130));
        v132 = v_fsub32x4(v130, v_sitof32x4(v131));
        v133 = *(uint128_u *)(((char *)((void *)a2)) + 136);
        v134 = v_fmax_x86_32x4(v_fmin_x86_32x4(v_fmul32x4(v37, v133), u128(0x4301000043010000, 0x4301000043010000)), u128(0xc2fdffffc2fdffff, 0xc2fdffffc2fdffff));
        v135 = v_ftosi_rne32x4(v_fadd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v134));
        v136 = v_fsub32x4(v134, v_sitof32x4(v135));
        v137 = *(uint128_u *)(((char *)((void *)a2)) + 152);
        v138 = v_fmax_x86_32x4(v_fmin_x86_32x4(v_fmul32x4(v137, v37), u128(0x4301000043010000, 0x4301000043010000)), u128(0xc2fdffffc2fdffff, 0xc2fdffffc2fdffff));
        v139 = v_ftosi_rne32x4(v_fadd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v138));
        v140 = v_fsub32x4(v138, v_sitof32x4(v139));
        v141 = a2->f0x8_f32;
        v142 = a2->f0x18_f32;
        v143 = v142 + v142;
        v144 = v141 * a2->f0xc_f32;
        v145 = v143 * v144;
        v146 = (2.0f - v143) * v144;
        v147 = a2->f0x1c_f32;
        v148 = v141 * a2->f0x14_f32;
        v149 = v147 + v147;
        v150 = v149 * v148;
        v151 = (2.0f - v149) * v148;
        v152 = a2->f0x20_f32;
        v153 = v141 * a2->f0x10_f32;
        v154 = v152 + v152;
        v155 = v154 * v153;
        v156 = (2.0f - v154) * v153;
        v157 = v_fcmp_olt32x4(u128(0xc2c80000c2c80000, 0xc2c80000c2c80000), v117) & v_fmul32x4(v_fmuladd32x4(v120, v_fmuladd32x4(v120, v_fmuladd32x4(v120, v_fmuladd32x4(v120, u128(0x3c5dbe693c5dbe69, 0x3c5dbe693c5dbe69), u128(0x3d5509f93d5509f9, 0x3d5509f93d5509f9)), u128(0x3e773cc53e773cc5, 0x3e773cc53e773cc5)), u128(0x3f3168b33f3168b3, 0x3f3168b33f3168b3)), u128(0x3f8000163f800016, 0x3f8000163f800016)), v_add32x4(v_shl32x4(v119, 23), u128(0x3f8000003f800000, 0x3f8000003f800000)));
        v158 = v_fcmp_olt32x4(u128(0xc2c80000c2c80000, 0xc2c80000c2c80000), v121) & v_fmul32x4(v_fmuladd32x4(v124, v_fmuladd32x4(v124, v_fmuladd32x4(v124, v_fmuladd32x4(v124, u128(0x3c5dbe693c5dbe69, 0x3c5dbe693c5dbe69), u128(0x3d5509f93d5509f9, 0x3d5509f93d5509f9)), u128(0x3e773cc53e773cc5, 0x3e773cc53e773cc5)), u128(0x3f3168b33f3168b3, 0x3f3168b33f3168b3)), u128(0x3f8000163f800016, 0x3f8000163f800016)), v_add32x4(v_shl32x4(v123, 23), u128(0x3f8000003f800000, 0x3f8000003f800000)));
        v159 = v_fcmp_olt32x4(u128(0xc2c80000c2c80000, 0xc2c80000c2c80000), v125) & v_fmul32x4(v_fmuladd32x4(v128, v_fmuladd32x4(v128, v_fmuladd32x4(v128, v_fmuladd32x4(v128, u128(0x3c5dbe693c5dbe69, 0x3c5dbe693c5dbe69), u128(0x3d5509f93d5509f9, 0x3d5509f93d5509f9)), u128(0x3e773cc53e773cc5, 0x3e773cc53e773cc5)), u128(0x3f3168b33f3168b3, 0x3f3168b33f3168b3)), u128(0x3f8000163f800016, 0x3f8000163f800016)), v_add32x4(v_shl32x4(v127, 23), u128(0x3f8000003f800000, 0x3f8000003f800000)));
        v160 = v_fcmp_olt32x4(u128(0xc2c80000c2c80000, 0xc2c80000c2c80000), v129) & v_fmul32x4(v_fmuladd32x4(v132, v_fmuladd32x4(v132, v_fmuladd32x4(v132, v_fmuladd32x4(v132, u128(0x3c5dbe693c5dbe69, 0x3c5dbe693c5dbe69), u128(0x3d5509f93d5509f9, 0x3d5509f93d5509f9)), u128(0x3e773cc53e773cc5, 0x3e773cc53e773cc5)), u128(0x3f3168b33f3168b3, 0x3f3168b33f3168b3)), u128(0x3f8000163f800016, 0x3f8000163f800016)), v_add32x4(v_shl32x4(v131, 23), u128(0x3f8000003f800000, 0x3f8000003f800000)));
        v161 = v_fcmp_olt32x4(u128(0xc2c80000c2c80000, 0xc2c80000c2c80000), v133) & v_fmul32x4(v_fmuladd32x4(v136, v_fmuladd32x4(v136, v_fmuladd32x4(v136, v_fmuladd32x4(v136, u128(0x3c5dbe693c5dbe69, 0x3c5dbe693c5dbe69), u128(0x3d5509f93d5509f9, 0x3d5509f93d5509f9)), u128(0x3e773cc53e773cc5, 0x3e773cc53e773cc5)), u128(0x3f3168b33f3168b3, 0x3f3168b33f3168b3)), u128(0x3f8000163f800016, 0x3f8000163f800016)), v_add32x4(v_shl32x4(v135, 23), u128(0x3f8000003f800000, 0x3f8000003f800000)));
        v162 = v_fcmp_olt32x4(u128(0xc2c80000c2c80000, 0xc2c80000c2c80000), v137) & v_fmul32x4(v_fmuladd32x4(v140, v_fmuladd32x4(v140, v_fmuladd32x4(v140, v_fmuladd32x4(v140, u128(0x3c5dbe693c5dbe69, 0x3c5dbe693c5dbe69), u128(0x3d5509f93d5509f9, 0x3d5509f93d5509f9)), u128(0x3e773cc53e773cc5, 0x3e773cc53e773cc5)), u128(0x3f3168b33f3168b3, 0x3f3168b33f3168b3)), u128(0x3f8000163f800016, 0x3f8000163f800016)), v_add32x4(v_shl32x4(v139, 23), u128(0x3f8000003f800000, 0x3f8000003f800000)));
        v163 = v6 == 0;
        if (!v163) {
            v164 = a1->f0x410_64;
            v165 = f32_to_i32_trunc(f32_fma(v145, 70.528076f, 0.5f));
            v166 = (int32_t)v165 >> 1;
            if (((v164 == 0) | (a1->f0x41c_32 != (uint32_t)v166)) == 1) {
                if (v164 != 0) {
                    sub_144d9c130(v164);
                }
                if (v165 >= 2) {
                    v167 = (uint64_t)(uint32_t)v166 << 4;
                    v168 = sub_144f97130(v166 > -1 ? v167 : 0xffffffffffffffff);
                    a1->f0x410_64 = v168;
                    if (v168 == 0) goto L_b43;
                    if (v166 >= 1) {
                        v169 = 0;
                        do {
                            *(uint128_t *)(a1->f0x410_64 + v169) = 0;
                            v169 = v169 + 16;
                        } while (v167 != v169);
                    }
                }
                a1->f0x41c_32 = v166;
                a1->f0x418_32 = 0;
            }
        L_b43:
            v170 = a1->f0x430_64;
            v171 = f32_to_i32_trunc(f32_fma(v146, 70.528076f, 0.5f));
            v172 = (int32_t)v171 >> 1;
            if (((v170 == 0) | (a1->f0x43c_32 != (uint32_t)v172)) == 1) {
                if (v170 != 0) {
                    sub_144d9c130(v170);
                }
                if (v171 >= 2) {
                    v173 = (uint64_t)(uint32_t)v172 << 4;
                    v174 = sub_144f97130(v172 > -1 ? v173 : 0xffffffffffffffff);
                    a1->f0x430_64 = v174;
                    if (v174 == 0) goto L_b51;
                    if (v172 >= 1) {
                        v175 = 0;
                        do {
                            *(uint128_t *)(a1->f0x430_64 + v175) = 0;
                            v175 = v175 + 16;
                        } while (v173 != v175);
                    }
                }
                a1->f0x43c_32 = v172;
                a1->f0x438_32 = 0;
            }
        L_b51:
            v176 = a1->f0x450_64;
            v177 = f32_to_i32_trunc(f32_fma(v150, 70.528076f, 0.5f));
            v178 = (int32_t)v177 >> 1;
            if (((v176 == 0) | (a1->f0x45c_32 != (uint32_t)v178)) == 1) {
                if (v176 != 0) {
                    sub_144d9c130(v176);
                }
                if (v177 >= 2) {
                    v179 = (uint64_t)(uint32_t)v178 << 4;
                    v180 = sub_144f97130(v178 > -1 ? v179 : 0xffffffffffffffff);
                    a1->f0x450_64 = v180;
                    if (v180 == 0) goto L_b59;
                    if (v178 >= 1) {
                        v181 = 0;
                        do {
                            *(uint128_t *)(a1->f0x450_64 + v181) = 0;
                            v181 = v181 + 16;
                        } while (v179 != v181);
                    }
                }
                a1->f0x45c_32 = v178;
                a1->f0x458_32 = 0;
            }
        L_b59:
            v182 = a1->f0x470_64;
            v183 = f32_to_i32_trunc(f32_fma(v151, 70.528076f, 0.5f));
            v184 = (int32_t)v183 >> 1;
            if (((v182 == 0) | (a1->f0x47c_32 != (uint32_t)v184)) == 1) {
                if (v182 != 0) {
                    sub_144d9c130(v182);
                }
                if (v183 >= 2) {
                    v185 = (uint64_t)(uint32_t)v184 << 4;
                    v186 = sub_144f97130(v184 > -1 ? v185 : 0xffffffffffffffff);
                    a1->f0x470_64 = v186;
                    if (v186 == 0) goto L_b67;
                    if (v184 >= 1) {
                        v187 = 0;
                        do {
                            *(uint128_t *)(a1->f0x470_64 + v187) = 0;
                            v187 = v187 + 16;
                        } while (v185 != v187);
                    }
                }
                a1->f0x47c_32 = v184;
                a1->f0x478_32 = 0;
            }
        L_b67:
            v188 = a1->f0x490_64;
            v189 = f32_to_i32_trunc(f32_fma(v155, 70.528076f, 0.5f));
            v190 = (int32_t)v189 >> 1;
            if (((v188 == 0) | (a1->f0x49c_32 != (uint32_t)v190)) == 1) {
                if (v188 != 0) {
                    sub_144d9c130(v188);
                }
                if (v189 >= 2) {
                    v191 = (uint64_t)(uint32_t)v190 << 4;
                    v192 = sub_144f97130(v190 > -1 ? v191 : 0xffffffffffffffff);
                    a1->f0x490_64 = v192;
                    if (v192 == 0) goto L_b75;
                    if (v190 >= 1) {
                        v193 = 0;
                        do {
                            *(uint128_t *)(a1->f0x490_64 + v193) = 0;
                            v193 = v193 + 16;
                        } while (v191 != v193);
                    }
                }
                a1->f0x49c_32 = v190;
                a1->f0x498_32 = 0;
            }
        L_b75:
            v194 = a1->f0x4b0_64;
            v195 = f32_to_i32_trunc(f32_fma(v156, 70.528076f, 0.5f));
            v196 = (int32_t)v195 >> 1;
            if (((v194 == 0) | (a1->f0x4bc_32 != (uint32_t)v196)) == 1) {
                if (v194 != 0) {
                    sub_144d9c130(v194);
                }
                if (v195 >= 2) {
                    v197 = (uint64_t)(uint32_t)v196 << 4;
                    v198 = sub_144f97130(v196 > -1 ? v197 : 0xffffffffffffffff);
                    a1->f0x4b0_64 = v198;
                    if (v198 == 0) goto L_b83;
                    if (v196 >= 1) {
                        v199 = 0;
                        do {
                            *(uint128_t *)(a1->f0x4b0_64 + v199) = 0;
                            v199 = v199 + 16;
                        } while (v197 != v199);
                    }
                }
                a1->f0x4bc_32 = v196;
                a1->f0x4b8_32 = 0;
            }
        }
    L_b83:
        v200 = v_shuffle32x4((uint128_t)as_u32(v145), (uint128_t)as_u32(v145), 0, 0, 0, 0);
        v201 = rcpps(v200);
        v202 = v155 + v156;
        *(uint128_t *)(((char *)((void *)a1)) + 1024) = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v201, v200, u128(0xbf800000bf800000, 0xbf800000bf800000)), v201, v_fneg32x4(v201)), v157);
        v203 = v_shuffle32x4((uint128_t)as_u32(v146), (uint128_t)as_u32(v146), 0, 0, 0, 0);
        v204 = rcpps(v203);
        *(uint128_t *)(((char *)((void *)a1)) + 1056) = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v204, v203, u128(0xbf800000bf800000, 0xbf800000bf800000))), v204, v204), v158);
        v205 = v_shuffle32x4((uint128_t)as_u32(v150), (uint128_t)as_u32(v150), 0, 0, 0, 0);
        v206 = rcpps(v205);
        *(uint128_t *)(((char *)((void *)a1)) + 1088) = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v206, v205, u128(0xbf800000bf800000, 0xbf800000bf800000))), v206, v206), v159);
        v207 = v_shuffle32x4((uint128_t)as_u32(v151), (uint128_t)as_u32(v151), 0, 0, 0, 0);
        v208 = rcpps(v207);
        *(uint128_t *)(((char *)((void *)a1)) + 1120) = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v208, v207, u128(0xbf800000bf800000, 0xbf800000bf800000)), v208, v_fneg32x4(v208)), v160);
        v209 = v_shuffle32x4((uint128_t)as_u32(v155), (uint128_t)as_u32(v155), 0, 0, 0, 0);
        v210 = rcpps(v209);
        *(uint128_t *)(((char *)((void *)a1)) + 1152) = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v210, v209, u128(0xbf800000bf800000, 0xbf800000bf800000))), v210, v210), v161);
        v211 = v_shuffle32x4((uint128_t)as_u32(v156), (uint128_t)as_u32(v156), 0, 0, 0, 0);
        v212 = rcpps(v211);
        *(uint128_t *)(((char *)((void *)a1)) + 1184) = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v212, v211, u128(0xbf800000bf800000, 0xbf800000bf800000)), v212, v_fneg32x4(v212)), v162);
        v213 = v146 + v145;
        v214 = v151 + v150;
        if (!v163) {
            v215 = a1->f0x4d0_64;
            v216 = f32_to_i32_trunc(f32_fma(70.528076f, v213, 0.5f));
            v217 = (int32_t)v216 >> 1;
            if (((v215 == 0) | (a1->f0x4dc_32 != (uint32_t)v217)) == 1) {
                if (v215 != 0) {
                    sub_144d9c130(v215);
                }
                if (v216 >= 2) {
                    v218 = (uint64_t)(uint32_t)v217 << 4;
                    v219 = sub_144f97130(v217 > -1 ? v218 : 0xffffffffffffffff);
                    a1->f0x4d0_64 = v219;
                    if (v219 == 0) goto L_b92;
                    if (v217 >= 1) {
                        v220 = 0;
                        do {
                            *(uint128_t *)(a1->f0x4d0_64 + v220) = 0;
                            v220 = v220 + 16;
                        } while (v218 != v220);
                    }
                }
                a1->f0x4dc_32 = v217;
                a1->f0x4d8_32 = 0;
            }
        L_b92:
            v221 = a1->f0x4f0_64;
            if (((v221 == 0) | (a1->f0x4fc_32 != (uint32_t)v217)) == 1) {
                if (v221 != 0) {
                    sub_144d9c130(v221);
                }
                if (v216 >= 2) {
                    v222 = (uint64_t)(uint32_t)v217 << 4;
                    v223 = sub_144f97130(v217 > -1 ? v222 : 0xffffffffffffffff);
                    a1->f0x4f0_64 = v223;
                    if (v223 == 0) goto L_b100;
                    if (v217 >= 1) {
                        v224 = 0;
                        do {
                            *(uint128_t *)(a1->f0x4f0_64 + v224) = 0;
                            v224 = v224 + 16;
                        } while (v222 != v224);
                    }
                }
                a1->f0x4fc_32 = v217;
                a1->f0x4f8_32 = 0;
            }
        L_b100:
            v225 = a1->f0x510_64;
            v226 = f32_to_i32_trunc(f32_fma(70.528076f, v214, 0.5f));
            v227 = (int32_t)v226 >> 1;
            if (((v225 == 0) | (a1->f0x51c_32 != (uint32_t)v227)) == 1) {
                if (v225 != 0) {
                    sub_144d9c130(v225);
                }
                if (v226 >= 2) {
                    v228 = (uint64_t)(uint32_t)v227 << 4;
                    v229 = sub_144f97130(v227 > -1 ? v228 : 0xffffffffffffffff);
                    a1->f0x510_64 = v229;
                    if (v229 == 0) goto L_b108;
                    if (v227 >= 1) {
                        v230 = 0;
                        do {
                            *(uint128_t *)(a1->f0x510_64 + v230) = 0;
                            v230 = v230 + 16;
                        } while (v228 != v230);
                    }
                }
                a1->f0x51c_32 = v227;
                a1->f0x518_32 = 0;
            }
        L_b108:
            v231 = a1->f0x530_64;
            if (((v231 == 0) | (a1->f0x53c_32 != (uint32_t)v227)) == 1) {
                if (v231 != 0) {
                    sub_144d9c130(v231);
                }
                if (v226 >= 2) {
                    v232 = (uint64_t)(uint32_t)v227 << 4;
                    v233 = sub_144f97130(v227 > -1 ? v232 : 0xffffffffffffffff);
                    a1->f0x530_64 = v233;
                    if (v233 == 0) goto L_b116;
                    if (v227 >= 1) {
                        v234 = 0;
                        do {
                            *(uint128_t *)(a1->f0x530_64 + v234) = 0;
                            v234 = v234 + 16;
                        } while (v232 != v234);
                    }
                }
                a1->f0x53c_32 = v227;
                a1->f0x538_32 = 0;
            }
        L_b116:
            v235 = a1->f0x550_64;
            v236 = f32_to_i32_trunc(f32_fma(v202, 70.528076f, 0.5f));
            v237 = (int32_t)v236 >> 1;
            if (((v235 == 0) | (a1->f0x55c_32 != (uint32_t)v237)) == 1) {
                if (v235 != 0) {
                    sub_144d9c130(v235);
                }
                if (v236 >= 2) {
                    v238 = (uint64_t)(uint32_t)v237 << 4;
                    v239 = sub_144f97130(v237 > -1 ? v238 : 0xffffffffffffffff);
                    a1->f0x550_64 = v239;
                    if (v239 == 0) goto L_b124;
                    if (v237 >= 1) {
                        v240 = 0;
                        do {
                            *(uint128_t *)(a1->f0x550_64 + v240) = 0;
                            v240 = v240 + 16;
                        } while (v238 != v240);
                    }
                }
                a1->f0x55c_32 = v237;
                a1->f0x558_32 = 0;
            }
        L_b124:
            v241 = a1->f0x570_64;
            if (((v241 == 0) | (a1->f0x57c_32 != (uint32_t)v237)) == 1) {
                if (v241 != 0) {
                    sub_144d9c130(v241);
                }
                if (v236 >= 2) {
                    v242 = (uint64_t)(uint32_t)v237 << 4;
                    v243 = sub_144f97130(v237 > -1 ? v242 : 0xffffffffffffffff);
                    a1->f0x570_64 = v243;
                    if (v243 == 0) goto L_b132;
                    if (v237 >= 1) {
                        v244 = 0;
                        do {
                            *(uint128_t *)(a1->f0x570_64 + v244) = 0;
                            v244 = v244 + 16;
                        } while (v242 != v244);
                    }
                }
                a1->f0x57c_32 = v237;
                a1->f0x578_32 = 0;
            }
        }
    L_b132:
        v245 = f32_fma(v150, 2.0f, v151);
        v246 = f32_fma(2.0f, v151, v150);
        v247 = f32_fma(v145, 2.0f, v146);
        v248 = f32_fma(2.0f, v146, v145);
        v249 = v161 ^ u128(0x8000000080000000, 0x8000000080000000);
        v250 = f32_fma(v155, 2.0f, v156);
        v251 = f32_fma(v156, 2.0f, v155);
        v252 = v_shuffle32x4((uint128_t)as_u32(v213), (uint128_t)as_u32(v213), 0, 0, 0, 0);
        v253 = v160 ^ u128(0x8000000080000000, 0x8000000080000000);
        v254 = rcpps(v252);
        v255 = v_fmuladd32x4(v_fmuladd32x4(v254, v252, u128(0xbf800000bf800000, 0xbf800000bf800000)), v254, v_fneg32x4(v254));
        *(uint128_t *)(((char *)((void *)a1)) + 1216) = v_fmul32x4(v255, v157);
        *(uint128_t *)(((char *)((void *)a1)) + 1248) = v_fmul32x4(v255, v158);
        v256 = v_shuffle32x4((uint128_t)as_u32(v214), (uint128_t)as_u32(v214), 0, 0, 0, 0);
        v257 = rcpps(v256);
        v258 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v257, v256, u128(0xbf800000bf800000, 0xbf800000bf800000))), v257, v257);
        *(uint128_t *)(((char *)((void *)a1)) + 1280) = v_fmul32x4(v258, v159);
        *(uint128_t *)(((char *)((void *)a1)) + 1312) = v_fmul32x4(v258, v160);
        v259 = v_shuffle32x4((uint128_t)as_u32(v202), (uint128_t)as_u32(v202), 0, 0, 0, 0);
        v260 = rcpps(v259);
        v261 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v260, v259, u128(0xbf800000bf800000, 0xbf800000bf800000))), v260, v260);
        *(uint128_t *)(((char *)((void *)a1)) + 1344) = v_fmul32x4(v261, v249);
        *(uint128_t *)(((char *)((void *)a1)) + 1376) = v_fmul32x4(v261, v162);
        if (!v163) {
            v262 = a1->f0x590_64;
            v263 = f32_to_i32_trunc(f32_fma(v247, 70.528076f, 0.5f));
            v264 = (int32_t)v263 >> 1;
            if (((v262 == 0) | (a1->f0x59c_32 != (uint32_t)v264)) == 1) {
                if (v262 != 0) {
                    sub_144d9c130(v262);
                }
                if (v263 >= 2) {
                    v265 = (uint64_t)(uint32_t)v264 << 4;
                    v266 = sub_144f97130(v264 > -1 ? v265 : 0xffffffffffffffff);
                    a1->f0x590_64 = v266;
                    if (v266 == 0) goto L_b141;
                    if (v264 >= 1) {
                        v267 = 0;
                        do {
                            *(uint128_t *)(a1->f0x590_64 + v267) = 0;
                            v267 = v267 + 16;
                        } while (v265 != v267);
                    }
                }
                a1->f0x59c_32 = v264;
                a1->f0x598_32 = 0;
            }
        L_b141:
            v268 = a1->f0x5b0_64;
            v269 = f32_to_i32_trunc(f32_fma(v248, 70.528076f, 0.5f));
            v270 = (int32_t)v269 >> 1;
            if (((v268 == 0) | (a1->f0x5bc_32 != (uint32_t)v270)) == 1) {
                if (v268 != 0) {
                    sub_144d9c130(v268);
                }
                if (v269 >= 2) {
                    v271 = (uint64_t)(uint32_t)v270 << 4;
                    v272 = sub_144f97130(v270 > -1 ? v271 : 0xffffffffffffffff);
                    a1->f0x5b0_64 = v272;
                    if (v272 == 0) goto L_b149;
                    if (v270 >= 1) {
                        v273 = 0;
                        do {
                            *(uint128_t *)(a1->f0x5b0_64 + v273) = 0;
                            v273 = v273 + 16;
                        } while (v271 != v273);
                    }
                }
                a1->f0x5bc_32 = v270;
                a1->f0x5b8_32 = 0;
            }
        L_b149:
            v274 = a1->f0x5d0_64;
            v275 = f32_to_i32_trunc(f32_fma(v245, 70.528076f, 0.5f));
            v276 = (int32_t)v275 >> 1;
            if (((v274 == 0) | (a1->f0x5dc_32 != (uint32_t)v276)) == 1) {
                if (v274 != 0) {
                    sub_144d9c130(v274);
                }
                if (v275 >= 2) {
                    v277 = (uint64_t)(uint32_t)v276 << 4;
                    v278 = sub_144f97130(v276 > -1 ? v277 : 0xffffffffffffffff);
                    a1->f0x5d0_64 = v278;
                    if (v278 == 0) goto L_b157;
                    if (v276 >= 1) {
                        v279 = 0;
                        do {
                            *(uint128_t *)(a1->f0x5d0_64 + v279) = 0;
                            v279 = v279 + 16;
                        } while (v277 != v279);
                    }
                }
                a1->f0x5dc_32 = v276;
                a1->f0x5d8_32 = 0;
            }
        L_b157:
            v280 = a1->f0x5f0_64;
            v281 = f32_to_i32_trunc(f32_fma(v246, 70.528076f, 0.5f));
            v282 = (int32_t)v281 >> 1;
            if (((v280 == 0) | (a1->f0x5fc_32 != (uint32_t)v282)) == 1) {
                if (v280 != 0) {
                    sub_144d9c130(v280);
                }
                if (v281 >= 2) {
                    v283 = (uint64_t)(uint32_t)v282 << 4;
                    v284 = sub_144f97130(v282 > -1 ? v283 : 0xffffffffffffffff);
                    a1->f0x5f0_64 = v284;
                    if (v284 == 0) goto L_b165;
                    if (v282 >= 1) {
                        v285 = 0;
                        do {
                            *(uint128_t *)(a1->f0x5f0_64 + v285) = 0;
                            v285 = v285 + 16;
                        } while (v283 != v285);
                    }
                }
                a1->f0x5fc_32 = v282;
                a1->f0x5f8_32 = 0;
            }
        L_b165:
            v286 = a1->f0x610_64;
            v287 = f32_to_i32_trunc(f32_fma(v250, 70.528076f, 0.5f));
            v288 = (int32_t)v287 >> 1;
            if (((v286 == 0) | (a1->f0x61c_32 != (uint32_t)v288)) == 1) {
                if (v286 != 0) {
                    sub_144d9c130(v286);
                }
                if (v287 >= 2) {
                    v289 = (uint64_t)(uint32_t)v288 << 4;
                    v290 = sub_144f97130(v288 > -1 ? v289 : 0xffffffffffffffff);
                    a1->f0x610_64 = v290;
                    if (v290 == 0) goto L_b173;
                    if (v288 >= 1) {
                        v291 = 0;
                        do {
                            *(uint128_t *)(a1->f0x610_64 + v291) = 0;
                            v291 = v291 + 16;
                        } while (v289 != v291);
                    }
                }
                a1->f0x61c_32 = v288;
                a1->f0x618_32 = 0;
            }
        L_b173:
            v292 = a1->f0x630_64;
            v293 = f32_to_i32_trunc(f32_fma(v251, 70.528076f, 0.5f));
            v294 = (int32_t)v293 >> 1;
            if (((v292 == 0) | (a1->f0x63c_32 != (uint32_t)v294)) == 1) {
                if (v292 != 0) {
                    sub_144d9c130(v292);
                }
                if (v293 >= 2) {
                    v295 = (uint64_t)(uint32_t)v294 << 4;
                    v296 = sub_144f97130(v294 > -1 ? v295 : 0xffffffffffffffff);
                    a1->f0x630_64 = v296;
                    if (v296 == 0) goto L_b181;
                    if (v294 >= 1) {
                        v297 = 0;
                        do {
                            *(uint128_t *)(a1->f0x630_64 + v297) = 0;
                            v297 = v297 + 16;
                        } while (v295 != v297);
                    }
                }
                a1->f0x63c_32 = v294;
                a1->f0x638_32 = 0;
            }
        }
    L_b181:
        v298 = v_shuffle32x4((uint128_t)as_u32(v247), (uint128_t)as_u32(v247), 0, 0, 0, 0);
        v299 = rcpps(v298);
        *(uint128_t *)(((char *)((void *)a1)) + 1408) = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v299, v298, u128(0xbf800000bf800000, 0xbf800000bf800000))), v299, v299), v157);
        v300 = v_shuffle32x4((uint128_t)as_u32(v248), (uint128_t)as_u32(v248), 0, 0, 0, 0);
        v301 = rcpps(v300);
        *(uint128_t *)(((char *)((void *)a1)) + 1440) = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v301, v300, u128(0xbf800000bf800000, 0xbf800000bf800000)), v301, v_fneg32x4(v301)), v158);
        v302 = v_shuffle32x4((uint128_t)as_u32(v245), (uint128_t)as_u32(v245), 0, 0, 0, 0);
        v303 = rcpps(v302);
        *(uint128_t *)(((char *)((void *)a1)) + 1472) = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v303, v302, u128(0xbf800000bf800000, 0xbf800000bf800000))), v303, v303), v159);
        v304 = v_shuffle32x4((uint128_t)as_u32(v246), (uint128_t)as_u32(v246), 0, 0, 0, 0);
        v305 = rcpps(v304);
        *(uint128_t *)(((char *)((void *)a1)) + 1504) = v_fmul32x4(v253, v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v305, v304, u128(0xbf800000bf800000, 0xbf800000bf800000))), v305, v305));
        v306 = v_shuffle32x4((uint128_t)as_u32(v250), (uint128_t)as_u32(v250), 0, 0, 0, 0);
        v307 = rcpps(v306);
        *(uint128_t *)(((char *)((void *)a1)) + 1536) = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v307, v306, u128(0xbf800000bf800000, 0xbf800000bf800000))), v307, v307), v249);
        v308 = v_shuffle32x4((uint128_t)as_u32(v251), (uint128_t)as_u32(v251), 0, 0, 0, 0);
        v309 = rcpps(v308);
        *(uint128_t *)(((char *)((void *)a1)) + 1568) = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v309, v308, u128(0xbf800000bf800000, 0xbf800000bf800000))), v309, v309), v162);
        a1->f0x790_64 = (uint64_t)a2;
        a1->f0x79c_32 = a2->f0x8_32;
    }
    return;
}
