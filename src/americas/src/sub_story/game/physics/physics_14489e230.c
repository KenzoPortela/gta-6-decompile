#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14489e230.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/system/system_14005b720.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/network/network_1403dc2f0.h"
#include "americas/src/sub_story/game/physics/physics_140831c50.h"
#include "americas/src/sub_story/game/audio/audio_1409b3860.h"
#include "americas/src/sub_story/game/scene/scene_145022fb0.h"

void sub_14489e230(struct s_14489e230_0 *a1, struct s_14489e230_1 *a2, uint64_t a3, uint64_t a4, uint8_t a5)
{
    struct s_14489e230_32 *v1;
    float v2, v4, v13, v136, v162, v165;
    uint32_t v3, v128;
    struct s_14489e230_33 *v5;
    struct s_14489e230_34 *v6;
    uint64_t v7, v10, v14, v27, v35;
    uint8_t v8, v9, v129, v169;
    void *v11, *v79, *v85, *v130, *v138, *v139, *v148, *v160, *v161, *v170, *v177;
    uint128_t v12, v15, v16, v17, v18, v22, v23, v24, v25, v28, v29, v30, v31, v32, v33, v34, v36, v37,
        v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56,
        v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75,
        v76, v77, v78, v80, v81, v82, v83, v84, v86, v87, v88, v89, v90, v91, v92, v93, v94, v95, v96,
        v97, v98, v99, v100, v101, v102, v103, v104, v105, v106, v107, v108, v109, v110, v111, v112, v113,
        v114, v115, v116, v117, v118, v119, v120, v121, v122, v123, v124, v125, v126, v127, v131, v132,
        v133, v134, v135, v137, v140, v141, v142, v143, v144, v145, v146, v149, v150, v151, v152, v153,
        v154, v155, v156, v157, v158, v159, v163, v164, v166, v167, v168, v171, v172, v173, v174, v175,
        v178, v179, v180, v181, v182, v183, v184;
    struct s_14489e230_36 *v19;
    struct s_14489e230_37 *v20;
    struct s_14489e230_38 *v21;
    uint16_t v26;
    struct s_14489e230_0 *v147, *v176;
    uint32_t local_2ac;
    uint64_t local_2a8;
    uint64_t local_2a0;
    uint8_t local_298[48];
    uint8_t local_268[48];
    uint8_t local_238[48];
    uint8_t local_208[9];
    uint8_t local_1f8[9];
    uint8_t local_1e8[9];
    uint8_t local_1d8[9];
    uint128_t local_1c8;
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;

    v1 = (struct s_14489e230_32 *)a2->f0x20_64;
    a1->f0x0_32 = 0;
    local_2a8 = a4;
    local_2a0 = a3;
    v2 = v1->f0x110_f32;
    if (0.01f > f32_max_x86(as_f32(as_u32(v2) ^ 0x80000000), v2)) {
        v3 = 1;
    } else {
        a1->f0x0_32 = 2;
        v3 = 3;
    }
    v4 = v1->f0x118_f32;
    if (!(0.01f > f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v4) ^ u128(0x8000000080000000, 0x8000000080000000))), v4))) {
        a1->f0x0_32 = v3;
    }
    v5 = (struct s_14489e230_33 *)a2->f0x0_64;
    if (v5 == NULL) {
        v6 = NULL;
    } else {
        v6 = (struct s_14489e230_34 *)v5->f0x20_64;
    }
    v7 = v1->f0x18_64;
    v8 = a5;
    if ((v6->f0x26e_8 & 2) == 0) {
        v9 = 255;
    } else {
        v9 = (uint8_t)sub_145022fb0(v6, v7);
    }
    if (v8 == 0) {
        v10 = a2->f0x54_32;
        v11 = (void *)v1->f0x0_64;
        __unknown("unlifted vcvtps2ph",   -1.0f,   &v12);
        VTCALL(v11, 1)(v1, v10, (uint32_t)(uint16_t)v12 | 0x10000);
    }
    v13 = v1->f0x110_f32;
    v14 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v7 << 4);
    if (*(uint16_u *)(v14 + 8) != (uint16_t)(v7 >> 16)) {
        v15 = 0;
        v16 = 0x3f800000;
        v17 = 0x3f80000000000000;
        v18 = u128(0x3f800000, 0x0);
    } else {
        v19 = *(ptr_u *)v14;
        if (v19 == NULL) {
            v15 = 0;
            v16 = 0x3f800000;
            v17 = 0x3f80000000000000;
            v18 = u128(0x3f800000, 0x0);
        } else {
            v20 = (struct s_14489e230_37 *)v19->f0x8_64;
            local_2ac = as_u32(v13);
            v21 = (struct s_14489e230_38 *)v20->f0x20_64;
            if (v21 == NULL) {
                v22 = 0x3f800000;
                v23 = 0x3f80000000000000;
                v24 = u128(0x3f800000, 0x0);
                v25 = 0;
            } else if (v21->f0x10_8 != 6 || (uint16_t)(v7 >> 32) == 0xfffe) {
                v22 = 0x3f800000;
                v23 = 0x3f80000000000000;
                v24 = u128(0x3f800000, 0x0);
                v25 = 0;
            } else {
                v26 = (uint16_t)sub_1403dc2f0(v19, (uint16_t)(uint32_t)(v7 >> 32));
                if (v26 == 0xffff || v26 >= v21->f0x9a_16) {
                    v22 = 0x3f800000;
                    v23 = 0x3f80000000000000;
                    v24 = u128(0x3f800000, 0x0);
                    v25 = 0;
                } else {
                    v27 = v21->f0x78_64 + ((uint32_t)v26 << 6);
                    v22 = *(uint128_t *)v27;
                    v23 = *(uint128_t *)(v27 + 16);
                    v24 = *(uint128_t *)(v27 + 32);
                    v25 = *(uint128_t *)(v27 + 48);
                }
            }
            v28 = *(uint128_t *)((void *)v19 + 128);
            v29 = *(uint128_t *)((void *)v19 + 80);
            v30 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v28, v28, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v31 = v_fmuladd32x4(v_shuffle64x2(v30, v30, 1, 3), 0x4200000042000000, v28);
            v32 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
            v33 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v32), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v32, v32);
            v34 = v_fround_rtz32x4(v_fmul32x4(v31, v33));
            v35 = v_truncsats32to16x4(v_ftosi_rtz32x4(v34));
            v36 = ((uint128_t)v35 << 64) | v35;
            v37 = v_shuffle32x4(v_shuffle32x4(v31, v_fmuladd32x4(v_fneg32x4(v34), u128(0x4200000042000000, 0x4200000042000000), v31), 4, 5, 2, 3), v36, 0, 1, 2, 4);
            v38 = v_shuffle32x4(v_fmul32x4(v22, v22), 0, 0, 1, 2, 7);
            v39 = v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7));
            v40 = v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7));
            v41 = rsqrtps(v40);
            v42 = v_shuffle32x4(0, *(uint128_u *)((void *)v19 + 96), 4, 5, 6, 3);
            v43 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v41, v41), v40), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v41, v41), v40) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v40);
            v44 = rcpps(v43);
            v45 = v_select32x4(v_fcmp_oeq32x4(v43 ^ u128(0x8000000080000000, 0x8000000080000000), v43), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v43, v44, u128(0xbf800000bf800000, 0xbf800000bf800000))), v44, v44));
            v46 = v_fmul32x4(v22, v45);
            v47 = v_fmul32x4(v23, v45);
            v48 = v_fmul32x4(v24, v45);
            v49 = (uint32_t)v46;
            v50 = (uint32_t)v47;
            v51 = (uint32_t)v48;
            v52 = (uint32_t)v25;
            v53 = v_shuffle32x4(0, *(uint128_u *)((void *)v19 + 112), 4, 5, 6, 3);
            v54 = v_fmuladd32x4(v53, v_shuffle32x4(v25, v25, 2, 2, 6, 6), v_fmuladd32x4(v42, v_shuffle32x4(v25, v25, 1, 1, 5, 5), v_fmuladd32x4(v29, v_shuffle32x4(v52, v52, 0, 0, 0, 0), v37)));
            v55 = v_shuffle32x4(v54, v36, 0, 1, 2, 4);
            v56 = v_fround_rtz32x4(v_fmul32x4(v55, v33));
            v57 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v56));
            v15 = v_shuffle32x4(v_shuffle32x4(v54, v_fmuladd32x4(v_fneg32x4(v56), u128(0x4200000042000000, 0x4200000042000000), v55), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v57, v57, 0, 0, 0, 0), v37), 0, 1, 2, 7);
            v16 = v_fmuladd32x4(v53, v_shuffle32x4(v46, v46, 2, 2, 6, 6), v_fmuladd32x4(v42, v_shuffle32x4(v46, v46, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v49, v49, 0, 0, 0, 0), v29)));
            v17 = v_shuffle32x4(v_fmuladd32x4(v53, v_shuffle32x4(v47, v47, 2, 2, 6, 6), v_fmuladd32x4(v42, v_shuffle32x4(v47, v47, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v50, v50, 0, 0, 0, 0), v29))), 0, 0, 1, 2, 7);
            v18 = v_shuffle32x4(v_fmuladd32x4(v53, v_shuffle32x4(v48, v48, 2, 2, 6, 6), v_fmuladd32x4(v42, v_shuffle32x4(v48, v48, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v51, v51, 0, 0, 0, 0), v29))), 0, 0, 1, 2, 7);
            v13 = as_f32(local_2ac);
        }
    }
    v58 = v_shuffle32x4(v_shuffle32x4(v16, v17, 4, 5, 2, 3), v18, 0, 5, 2, 3);
    v59 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v15, v15, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v60 = v_shuffle32x4(v58, v58, 1, 2, 4, 4);
    v61 = v_shuffle32x4(v18, v_shuffle32x4(v16, v17, 0, 5, 2, 3), 4, 5, 2, 3);
    v62 = v_fadd32x4(v_shuffle32x4(v61, v61, 2, 0, 5, 6), v_shuffle32x4(v61, v61, 1, 2, 4, 5));
    v63 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v59, v59, 1, 3)), 0x4200000042000000, v_fneg32x4(v15)), *(uint128_u *)((void *)v1 + 144));
    v64 = v_fadd32x4(v62, v_shuffle32x4(v61, v61, 0, 1, 6, 4));
    v65 = v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v_fsub32x4(v61, v62), v64, 0, 1, 2, 7));
    v66 = rsqrtps(v65);
    v67 = v_shuffle32x4(v17, v17, 1, 1, 5, 5);
    v68 = v_shuffle32x4(v18, v18, 2, 2, 6, 6);
    v69 = v_shuffle32x4(v_shuffle32x4(v17, v18, 4, 5, 2, 3), v16, 2, 0, 5, 4);
    v70 = (uint32_t)v16;
    v71 = v_shuffle32x4(v70, v70, 0, 0, 0, 0);
    v72 = v_fadd32x4(v60, v69);
    v73 = v_fsub32x4(v69, v60);
    v74 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v66, v66), v65), u128(0x3f0000003f000000, 0x3f0000003f000000)), v66, v66), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v75 = v_shuffle32x4(v72, v73, 4, 1, 2, 3);
    v76 = v_shuffle32x4(v72, v73, 0, 5, 2, 3);
    v77 = (uint32_t)v74;
    v78 = *(uint128_t *)&v1->f0x60_32;
    v79 = (void *)v1 + 112;
    v80 = *(uint128_t *)v79;
    v81 = (uint32_t)v_fcmp_olt32x4(0, v64);
    v82 = v1->f0x88_32;
    v83 = v_shuffle32x4(v82, v82, 0, 0, 0, 0);
    v84 = v_select32x4(v_shuffle32x4(v81, v81, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v74, v74, 3, 3, 7, 7), v_shuffle32x4(v73, v65, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v71, v68) & v_fcmp_olt32x4(v67, v68), v_fmul32x4(v_shuffle32x4(v74, v74, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v72, v73, 1, 0, 6, 6), v65, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v71, v67), v_fmul32x4(v_shuffle32x4(v74, v74, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v76, v76, 1, 2), v65, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v75, v75, 0, 2, 5, 4), v65, 4, 1, 2, 3), v_shuffle32x4(v77, v77, 0, 0, 0, 0)))));
    v85 = (void *)v1 + 128;
    v86 = *(uint128_t *)v85;
    v87 = v_shuffle32x4(v86, v_shuffle32x4(v78, v80, 0, 5, 2, 3), 4, 5, 2, 3);
    v88 = v_fadd32x4(v_shuffle32x4(v87, v87, 2, 0, 5, 6), v_shuffle32x4(v87, v87, 1, 2, 4, 5));
    v89 = v_fadd32x4(v88, v_shuffle32x4(v87, v87, 0, 1, 6, 4));
    v90 = v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v_fsub32x4(v87, v88), v89, 0, 1, 2, 7));
    v91 = (uint32_t)v_fcmp_olt32x4(0, v89);
    v92 = rsqrtps(v90);
    v93 = v_shuffle32x4(v_shuffle32x4(v80, v86, 4, 5, 2, 3), v78, 2, 0, 5, 4);
    v94 = v_shuffle32x4(v_shuffle32x4(v78, v80, 4, 5, 2, 3), v86, 0, 5, 2, 3);
    v95 = v_shuffle32x4(v94, v94, 1, 2, 4, 4);
    v96 = v_fadd32x4(v93, v95);
    v97 = v_fsub32x4(v93, v95);
    v98 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v92, v92), v90), u128(0x3f0000003f000000, 0x3f0000003f000000)), v92, v92), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v99 = v_shuffle32x4(v96, v97, 4, 1, 2, 3);
    v100 = v_shuffle32x4(v96, v97, 0, 5, 2, 3);
    v101 = (uint32_t)v98;
    v102 = v1->f0x60_32;
    v103 = v_shuffle32x4(v102, v102, 0, 0, 0, 0);
    v104 = v1->f0x74_32;
    v105 = v_shuffle32x4(v104, v104, 0, 0, 0, 0);
    v106 = v_select32x4(v_shuffle32x4(v91, v91, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v98, v98, 3, 3, 7, 7), v_shuffle32x4(v97, v90, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v105, v83) & v_fcmp_olt32x4(v103, v83), v_fmul32x4(v_shuffle32x4(v98, v98, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v96, v97, 1, 0, 6, 6), v90, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v103, v105), v_fmul32x4(v_shuffle32x4(v98, v98, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v100, v100, 1, 2), v90, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v99, v99, 0, 2, 5, 4), v90, 4, 1, 2, 3), v_shuffle32x4(v101, v101, 0, 0, 0, 0)))));
    v107 = v84 ^ u128(0x8000000080000000, 0x8000000080000000);
    v108 = v_shuffle32x4(v107, v84, 0, 5, 2, 7);
    v109 = (uint32_t)v106;
    v110 = v_shuffle32x4(v107, v84, 4, 1, 2, 7);
    v111 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v106, v106, 2, 2, 6, 6)), v_shuffle32x4(v110, v110, 1, 0, 7, 6), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v106, v106, 1, 1, 5, 5), v_shuffle64x2(v84, v107, 1, 2), v_fmuladd32x4(v_shuffle32x4(v109, v109, 0, 0, 0, 0), v_shuffle32x4(v108, v108, 3, 2, 5, 4), v_fneg32x4(v_fmul32x4(v_shuffle32x4(v106, v106, 3, 3, 7, 7), v84))))));
    v112 = v_shuffle32x4(v_fmul32x4(v111, v111), 0, 0, 1, 2, 7);
    v113 = v_fadd32x4(v_shuffle32x4(v112, v112, 0, 2, 4, 6), v_shuffle32x4(v112, v112, 1, 3, 5, 7));
    v114 = v_fadd32x4(v_shuffle32x4(v113, v113, 0, 2, 4, 6), v_shuffle32x4(v113, v113, 1, 3, 5, 7));
    v115 = rsqrtps(v114);
    v116 = v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v114) & v_fmul32x4(v111, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v115, v115), v114), u128(0x3f0000003f000000, 0x3f0000003f000000)), v115, v115));
    v117 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v111, v111, 3, 3, 7, 7), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v118 = v117 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v119 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v118);
    v120 = rsqrtps(v119);
    v121 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v119) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v120, v120), v119), u128(0x3f0000003f000000, 0x3f0000003f000000)), v120, v120), v119);
    v122 = v_fmul32x4(v117, v117);
    v123 = v_fmuladd32x4(v_fmul32x4(v122, v122), v_fmuladd32x4(v118, v_fmuladd32x4(v118, v_fmuladd32x4(v118, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v118, v_fmuladd32x4(v118, v_fmuladd32x4(v118, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
    v124 = v_select32x4(v117, v_fmuladd32x4(v_fneg32x4(v123), v121, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v123, v121));
    v125 = v_fadd32x4(v124, v124);
    v126 = v_fcmp_olt32x4(v125, 0);
    v127 = v_fmuladd32x4(v_fround_rtz32x4(v_fmuladd32x4(v_fsub32x4(v125, v_select32x4(v126, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), u128(0x3e22f9833e22f983, 0x3e22f9833e22f983), v_select32x4(v126, u128(0xbf800000bf800000, 0xbf800000bf800000), u128(0x3f8000003f800000, 0x3f8000003f800000)))), u128(0xc0c90fdbc0c90fdb, 0xc0c90fdbc0c90fdb), v125);
    *(v256_u *)&local_298[16] = v256(0, 0, 0, 0);
    *(v256_u *)local_298 = v256(0, 0, 0, 0);
    v128 = a1->f0x0_32;
    if (v8 == 0) {
        if (((uint8_t)v128 & 1) == 0) {
            v129 = v128;
        } else {
            v130 = (void *)a1 + 16;
            *(v256_u *)local_238 = v256(0, 0, 0, 0);
            *(v256_u *)&local_238[16] = v256(0, 0, 0, 0);
            *(uint32_u *)local_238 = 0x3f800000;
            *(uint32_u *)&local_238[20] = 0x3f800000;
            *(uint32_u *)&local_238[40] = 0x3f800000;
            sub_1409bde70(v130, 0, v6, v9, local_238, local_298);
            v131 = *(uint128_u *)&local_238[32] ^ u128(0x8000000080000000, 0x8000000080000000);
            v132 = *(uint128_u *)&local_238[16] ^ u128(0x8000000080000000, 0x8000000080000000);
            *(uint128_t *)local_268 = *(uint128_u *)local_238 ^ u128(0x8000000080000000, 0x8000000080000000);
            *(uint128_t *)&local_268[16] = v132;
            *(uint128_t *)&local_268[32] = v131;
            sub_1409bde70(v130, 1, 0, v9, local_268, local_298);
            v133 = v_shuffle32x4(v_fmul32x4(v63, v63), 0, 0, 1, 2, 7);
            v134 = v_fadd32x4(v_shuffle32x4(v133, v133, 0, 2, 4, 6), v_shuffle32x4(v133, v133, 1, 3, 5, 7));
            v135 = v_fadd32x4(v_shuffle32x4(v134, v134, 0, 2, 4, 6), v_shuffle32x4(v134, v134, 1, 3, 5, 7));
            v136 = v1->f0x118_f32;
            if (as_f32((uint32_t)v135) > v136 * v136) {
                v137 = rsqrtps(v135);
                v63 = v_fmul32x4(v_fcmp_olt32x4(0, v135) & v_fmul32x4(v63, v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v137, v137), v135), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v137, v137)), v_shuffle32x4((uint128_t)as_u32(v136), (uint128_t)as_u32(v136), 0, 0, 0, 0));
            }
            a1->f0x252_8 = a1->f0x252_8 | 1;
            v138 = (void *)local_2a8;
            v139 = (void *)local_2a0;
            v140 = v1->f0xdc_32;
            v141 = v_shuffle32x4(v140, v140, 0, 0, 0, 0);
            *(uint128_t *)((void *)a1 + 560) = v141 ^ u128(0x8000000080000000, 0x8000000080000000);
            *(uint128_t *)((void *)a1 + 576) = v141;
            local_f8 = *(uint128_t *)v138;
            local_108 = *(uint128_t *)v139;
            v142 = v1->f0xc8_32;
            local_118 = v_shuffle32x4(v142, v142, 0, 0, 0, 0);
            v143 = v1->f0xc4_32;
            local_128 = v_shuffle32x4(v143, v143, 0, 0, 0, 0);
            v144 = *(uint128_u *)((void *)v1 + 160) ^ u128(0x8000000080000000, 0x8000000080000000);
            *(uint64_u *)local_1d8 = 0x3f8000003f800000;
            local_148 = v63;
            *(uint8_t *)&local_1d8[8] = 0;
            local_138 = v144;
            sub_1409bf290(v130, local_1d8, &local_148, &local_138, &local_128, &local_118, &local_108, &local_f8, (void *)v1 + 240);
            v129 = a1->f0x0_32;
        }
        if ((v129 & 2) != 0) {
            v145 = *(uint128_t *)v79;
            v146 = *(uint128_t *)v85;
            v147 = (struct s_14489e230_0 *)((v129 & 1) == 0 ? (uint64_t)a1 : (uint64_t)a1 + 592);
            v148 = (void *)v147 + 16;
            v149 = v_shuffle32x4(v145, 0, 0, 4, 1, 5);
            v150 = (uint128_t)as_u32(v13 * 0.017453292f);
            v151 = v_shuffle32x4(v150, v150, 0, 0, 0, 0);
            v152 = *(uint128_t *)&v1->f0x60_32;
            v153 = v_shuffle32x4(v152, v146, 0, 4, 1, 5);
            v154 = v_shuffle32x4(v_shuffle32x4(v152, v146, 2, 6, 3, 7), v_shuffle32x4(v145, 0, 2, 6, 3, 7), 0, 4, 1, 5);
            v155 = v_shuffle32x4(v153, v149, 0, 4, 1, 5);
            v156 = v_shuffle32x4(v153, v149, 2, 6, 3, 7);
            *(uint128_t *)local_238 = v155;
            *(uint128_t *)&local_238[16] = v156;
            *(uint128_t *)&local_238[32] = v154;
            *(uint128_t *)local_268 = v155 ^ u128(0x8000000080000000, 0x8000000080000000);
            *(uint128_t *)&local_268[16] = v156 ^ u128(0x8000000080000000, 0x8000000080000000);
            *(uint128_t *)&local_268[32] = v154 ^ u128(0x8000000080000000, 0x8000000080000000);
            sub_1409bde70(v148, 0, v6, v9, local_298, local_268);
            sub_1409bde70(v148, 1, 0, v9, local_298, local_238);
            v157 = v1->f0xb0_32;
            v158 = v1->f0xb4_32;
            v159 = v1->f0xb8_32;
            v160 = (void *)local_2a8;
            v161 = (void *)local_2a0;
            v162 = 1.0f / v6->f0x30_f32;
            v163 = v_fdiv32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4((uint128_t)v6->f0x44_32, (uint128_t)v6->f0x58_32, 0, 4, 2, 3));
            v164 = v_fmul32x4(v163, v163);
            v165 = f32_sqrt(f32_fma(v162, v162, as_f32((uint32_t)v164)) + as_f32((uint32_t)v_shuffle32x4(v164, v164, 1, 1, 3, 3))) * v1->f0xe0_f32;
            v147->f0x252_8 = v147->f0x252_8 | 1;
            v166 = v_shuffle32x4((uint128_t)as_u32(v165), (uint128_t)as_u32(v165), 0, 0, 0, 0);
            *(uint128_t *)((void *)v147 + 560) = v166 ^ u128(0x8000000080000000, 0x8000000080000000);
            *(uint128_t *)((void *)v147 + 576) = v166;
            local_158 = *(uint128_t *)v160;
            local_168 = *(uint128_t *)v161;
            v167 = v1->f0xd0_32;
            local_178 = v_shuffle32x4(v167, v167, 0, 0, 0, 0);
            v168 = v1->f0xcc_32;
            *(uint64_u *)local_1e8 = 0x3f8000003f800000;
            local_198 = v_fmuladd32x4(v154, v_shuffle32x4(v159, v159, 0, 0, 0, 0), v_fmuladd32x4(v156, v_shuffle32x4(v158, v158, 0, 0, 0, 0), v_fmul32x4(v155, v_shuffle32x4(v157, v157, 0, 0, 0, 0))));
            local_1a8 = v_fmul32x4(v116, v_fmin_x86_32x4(v_fmax_x86_32x4(v127, v151 ^ u128(0x8000000080000000, 0x8000000080000000)), v151));
            *(uint8_t *)&local_1e8[8] = 0;
            local_188 = v_shuffle32x4(v168, v168, 0, 0, 0, 0);
            sub_1409bf290(v148, local_1e8, &local_1a8, &local_198, &local_188, &local_178, &local_168, &local_158, (void *)v1 + 256);
        }
    } else {
        if (((uint8_t)v128 & 1) == 0) {
            v169 = v128;
        } else {
            v170 = (void *)a1 + 16;
            *(v256_u *)local_238 = v256(0, 0, 0, 0);
            *(v256_u *)&local_238[16] = v256(0, 0, 0, 0);
            *(uint32_u *)local_238 = 0x3f800000;
            *(uint32_u *)&local_238[20] = 0x3f800000;
            *(uint32_u *)&local_238[40] = 0x3f800000;
            sub_1409bde70(v170, 0, v6, v9, local_238, local_298);
            v171 = *(uint128_u *)&local_238[32] ^ u128(0x8000000080000000, 0x8000000080000000);
            v172 = *(uint128_u *)&local_238[16] ^ u128(0x8000000080000000, 0x8000000080000000);
            *(uint128_t *)local_268 = *(uint128_u *)local_238 ^ u128(0x8000000080000000, 0x8000000080000000);
            *(uint128_t *)&local_268[16] = v172;
            *(uint128_t *)&local_268[32] = v171;
            sub_1409bde70(v170, 1, 0, v9, local_268, local_298);
            local_1b8 = v63;
            sub_1409bc790(v170, &local_1b8);
            a1->f0x252_8 = a1->f0x252_8 & 0xfe;
            *(uint64_u *)local_1f8 = 0x3f8000003f800000;
            *(uint8_t *)&local_1f8[8] = 0;
            sub_1409bc7a0(v170, local_1f8, 0, 1);
            v169 = a1->f0x0_32;
        }
        if ((v169 & 2) != 0) {
            v173 = *(uint128_t *)&v1->f0x60_32;
            v174 = *(uint128_t *)v85;
            v175 = *(uint128_t *)v79;
            v176 = (struct s_14489e230_0 *)((v169 & 1) == 0 ? (uint64_t)a1 : (uint64_t)a1 + 592);
            v177 = (void *)v176 + 16;
            v178 = v_shuffle32x4(v173, v174, 0, 4, 1, 5);
            v179 = v_shuffle32x4(v175, 0, 0, 4, 1, 5);
            v180 = v_shuffle32x4(v_shuffle32x4(v173, v174, 2, 6, 3, 7), v_shuffle32x4(v175, 0, 2, 6, 3, 7), 0, 4, 1, 5);
            v181 = v_shuffle32x4(v178, v179, 0, 4, 1, 5);
            v182 = v_shuffle32x4(v178, v179, 2, 6, 3, 7);
            *(uint128_t *)local_238 = v181;
            *(uint128_t *)&local_238[16] = v182;
            *(uint128_t *)&local_238[32] = v180;
            *(uint128_t *)local_268 = v181 ^ u128(0x8000000080000000, 0x8000000080000000);
            *(uint128_t *)&local_268[16] = v182 ^ u128(0x8000000080000000, 0x8000000080000000);
            *(uint128_t *)&local_268[32] = v180 ^ u128(0x8000000080000000, 0x8000000080000000);
            sub_1409bde70(v177, 0, v6, v9, local_298, local_268);
            sub_1409bde70(v177, 1, 0, v9, local_298, local_238);
            v183 = (uint128_t)as_u32(v1->f0x114_f32 * 0.017453292f);
            v184 = v_shuffle32x4(v183, v183, 0, 0, 0, 0);
            local_1c8 = v_fmul32x4(v116, v_fmin_x86_32x4(v_fmax_x86_32x4(v127, v184 ^ u128(0x8000000080000000, 0x8000000080000000)), v184));
            sub_1409bc790(v177, &local_1c8);
            v176->f0x252_8 = v176->f0x252_8 & 0xfe;
            *(uint64_u *)local_208 = 0x3f8000003f800000;
            *(uint8_t *)&local_208[8] = 0;
            sub_1409bc7a0(v177, local_208, 0, 1);
        }
    }
    return;
}

void sub_14489f0a0(struct s_14489e230_0 *a1, struct s_14489e230_1 *a2, void *a3, void *a4)
{
    uint128_t local_28;
    uint128_t local_18;

    local_18 = *(uint128_t *)a4;
    local_28 = *(uint128_t *)a3;
    sub_14489e230(a1, a2, &local_28, &local_18, 0);
    return;
}

void sub_14489f0e0(struct s_14489e230_0 *a1, struct s_14489e230_1 *a2)
{
    uint128_t local_28;
    uint128_t local_18;

    local_18 = 0;
    local_28 = 0;
    sub_14489e230(a1, a2, &local_28, &local_18, 1);
    return;
}
