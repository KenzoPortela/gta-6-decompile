#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1413aa220.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/peds/peds_1400f18a0.h"
#include "americas/src/sub_story/game/peds/peds_140bb2440.h"
#include "americas/src/sub_story/game/audio/audio_144d9fa40.h"
#include "americas/src/sub_story/game/animation/animation_144e4cd10.h"
#include "americas/src/sub_story/game/camera/camera_144e74500.h"
#include "americas/src/sub_story/game/peds/peds_144faf080.h"
#include "americas/src/sub_story/game/renderer/renderer_144faf320.h"
#include "americas/src/sub_story/game/peds/peds_144fe4690.h"
#include "americas/src/sub_story/game/physics/physics_1453c3aa0.h"

void sub_1413aa220(struct s_1413aa220_0 *a1, void *a2, void *a3, uint8_t a4)
{
    void *v1, *v206;
    uint128_t v2, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v34, v36,
        v37, v39, v40, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57,
        v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v71, v72, v73, v74, v75, v76, v77,
        v78, v79, v80, v81, v82, v83, v84, v85, v86, v87, v88, v89, v90, v91, v92, v93, v94, v95, v96,
        v97, v98, v99, v100, v101, v102, v103, v104, v105, v106, v107, v108, v109, v110, v111, v112, v113,
        v114, v115, v116, v117, v119, v120, v121, v122, v123, v125, v126, v127, v128, v129, v130, v131,
        v132, v133, v134, v135, v136, v137, v138, v139, v140, v141, v142, v143, v144, v145, v146, v147,
        v148, v149, v150, v151, v152, v153, v154, v155, v156, v157, v158, v159, v160, v161, v162, v163,
        v164, v165, v166, v167, v168, v169, v170, v171, v172, v173, v174, v175, v176, v177, v178, v179,
        v180, v181, v182, v183, v185, v186, v187, v189, v190, v191, v192, v193, v194, v195, v196, v197,
        v198, v199, v200, v201, v202, v203, v204;
    uint32_t v3, v7, v8, v9, v10, v11, v29, v32;
    uint64_t v4, v6, v41, v70, v118, v124, v184, v188, v205;
    struct s_1413aa220_32 *v5;
    uint8_t v12, v13, v207, v209, v211, v212;
    float v30, v31, v38;
    bool v33;
    struct s_1413aa220_33 *v35;
    struct s_1413ab170_0 *v208;
    struct s_1413ab170_0 *v210;
    uint128_t local_378;
    uint128_t local_368;
    uint128_t local_358;
    uint128_t local_348;
    uint128_t local_338;
    uint8_t local_328[224];
    uint8_t local_248[48];
    uint128_t local_218;
    uint128_t local_208;
    uint128_t local_1f8;
    uint128_t local_1e8;
    uint128_t local_1d8;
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
    uint128_t local_e8;

    v1 = a2 + 16;
    v2 = *(uint128_t *)v1;
    *(v256_u *)local_328 = v256(0, 0, 0, 0);
    *(uint32_u *)&local_328[12] = 0x3f800000;
    *(uint64_u *)&local_328[32] = 0x3f8000003f800000;
    *(uint64_u *)&local_328[40] = 0x3f8000003f800000;
    v3 = a1->f0x50_32;
    v4 = (uint64_t)v3 & 0x1ffff;
    if (v4 != 0x1ffff) {
        v5 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v3 >> 17) & 0x1f) << 3));
        if (v5 == NULL) {
            v6 = 0;
        } else {
            v7 = v5->f0x30_32;
            v8 = *(uint32_u *)(v5->f0x28_64 + (v4 << 2));
            v6 = (((v3 >> 22) ^ ((v8 >> 17) & 0x3ff)) | ((v8 & v7) ^ v7)) == 0 ? v5->f0x8_32 * (uint32_t)v4 + v5->f0x0_64 : 0;
        }
    } else {
        v6 = 0;
    }
    v9 = a1->f0x1c0_32;
    v10 = a1->f0x18c_32;
    v11 = *(uint32_u *)&g_14abbef44;
    if (a4 != 0) {
        if (((v9 != 0) & (v10 == v11)) != 1) {
            return;
        }
        if (v9 == 1) {
            v12 = 0;
            v13 = 1;
            v14 = 0;
            v15 = 0;
            v16 = *(uint128_t *)((void *)a1 + 432);
            v17 = *(uint128_t *)((void *)a1 + 416);
        } else {
            if (v9 != 3) {
                return;
            }
            v18 = *(uint128_t *)((void *)a1 + 416);
            v19 = *(uint128_t *)&a1->f0x60_32;
            v20 = a1->f0x6c_32;
            v21 = v_shuffle32x4(v20, v20, 0, 0, 0, 0);
            v22 = *(uint128_t *)((void *)a1 + 432);
            v23 = v_shuffle32x4(v19, v19, 1, 2, 4, 7);
            v24 = v_fneg32x4(v_shuffle32x4(v19, v19, 2, 0, 5, 7));
            v25 = v_fmuladd32x4(v24, v_shuffle32x4(v18, v18, 1, 2, 4, 7), v_fmul32x4(v23, v_shuffle32x4(v18, v18, 2, 0, 5, 7)));
            v26 = v_fadd32x4(v25, v25);
            v27 = v_fmuladd32x4(v24, v_shuffle32x4(v22, v22, 1, 2, 4, 7), v_fmul32x4(v23, v_shuffle32x4(v22, v22, 2, 0, 5, 7)));
            v28 = v_fadd32x4(v27, v27);
            v13 = 0;
            v14 = 0;
            v15 = 0;
            v16 = v_fadd32x4(v_fmuladd32x4(v28, v21, v22), v_fmuladd32x4(v24, v_shuffle32x4(v28, v28, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v28, v28, 2, 0, 5, 7), v23)));
            v17 = v_fadd32x4(v_fmuladd32x4(v21, v26, v18), v_fmuladd32x4(v24, v_shuffle32x4(v26, v26, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v26, v26, 2, 0, 5, 7), v23)));
            v12 = 0;
        }
    } else {
        v29 = v10 ^ v11;
        if (((v9 ^ 1) | v29) == 0) {
            v12 = 0;
            v13 = 1;
            v14 = 0;
            v15 = 0;
            v16 = *(uint128_t *)((void *)a1 + 432);
            v17 = *(uint128_t *)((void *)a1 + 416);
        } else {
            v30 = a1->f0x48_f32;
            v31 = *(float_u *)&g_14abbef4c;
            v32 = (v9 ^ 2) | v29;
            v33 = v32 == 0;
            v34 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v30), (uint128_t)as_u32(v30), (uint128_t)as_u32(v31));
            if (v6 != 0) {
                sub_140bb2440(v6, 0, local_328);
                v35 = (struct s_1413aa220_33 *)sub_144faf160(*(uint32_u *)(v6 + 156));
                if (v35 != NULL) {
                    if ((uint8_t)sub_1453c3aa0(v35->f0x188_32) != 0) {
                        sub_144faf320(v35, local_248);
                        v36 = *(uint128_t *)local_248;
                        v37 = *(uint128_t *)&local_248[16];
                        local_368 = *(uint128_t *)&local_248[32];
                        v38 = v35->f0x48_f32;
                        v31 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v38), (uint128_t)as_u32(v38), (uint128_t)as_u32(v31)));
                        v6 = (uint64_t)local_248;
                        goto L_b30;
                    }
                }
                v39 = *(uint128_t *)(v6 + 96);
                v40 = *(uint128_t *)(v6 + 112);
                v41 = v6 + 64;
                v42 = *(uint128_t *)v41;
                v43 = *(uint128_t *)(v6 + 80);
                v44 = *(uint32_u *)(v6 + 104);
                v45 = v_shuffle32x4(v44, v44, 0, 0, 0, 0);
                v46 = v_shuffle32x4(v_shuffle32x4(v42, v43, 4, 5, 2, 3), v39, 0, 5, 2, 3);
                v47 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v40, v40, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v48 = v_shuffle32x4(v46, v46, 1, 2, 0, 0);
                v49 = v_fmuladd32x4(v_shuffle64x2(v47, v47, 1, 3), 0x4200000042000000, v40);
                v50 = v_shuffle32x4(v39, v_shuffle32x4(v42, v43, 0, 5, 2, 3), 4, 5, 2, 3);
                v51 = v_fadd32x4(v_shuffle32x4(v50, v50, 2, 0, 1, 2), v_shuffle32x4(v50, v50, 1, 2, 0, 1));
                v52 = v_fadd32x4(v51, v_shuffle32x4(v50, v50, 0, 1, 2, 0));
                v53 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v50, v51), v52, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v54 = rsqrtps(v53);
                v55 = v_shuffle32x4(v_shuffle32x4(v43, v39, 4, 5, 2, 3), v42, 2, 0, 5, 4);
                v56 = v_fadd32x4(v55, v48);
                v57 = v_fsub32x4(v55, v48);
                v58 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v53, v_fmul32x4(v54, v54)), u128(0x3f0000003f000000, 0x3f0000003f000000)), v54, v54), u128(0x3f0000003f000000, 0x3f0000003f000000));
                v59 = v_shuffle32x4(v56, v57, 4, 1, 2, 3);
                v60 = v_shuffle32x4(v56, v57, 0, 5, 2, 3);
                v61 = (uint32_t)v58;
                v62 = v_fmuladd32x4(v39, v39, v_fmuladd32x4(v43, v43, v_fmul32x4(v42, v42)));
                v63 = *(uint32_u *)v41;
                v64 = v_shuffle32x4(v63, v63, 0, 0, 0, 0);
                v65 = *(uint32_u *)(v6 + 84);
                v66 = v_shuffle32x4(v65, v65, 0, 0, 0, 0);
                v67 = (uint32_t)v_fcmp_olt32x4(0, v52);
                v68 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
                v69 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v68), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v68, v68), v49));
                v70 = v_truncsats32to16x4(v_ftosi_rtz32x4(v69));
                v71 = rsqrtps(v62);
                local_368 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v62) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v71, v71), v62), u128(0x3f0000003f000000, 0x3f0000003f000000)), v71, v71), v62);
                v37 = v_shuffle32x4(v_shuffle32x4(v49, v_fmuladd32x4(v_fneg32x4(v69), u128(0x4200000042000000, 0x4200000042000000), v49), 4, 5, 2, 3), ((uint128_t)v70 << 64) | v70, 0, 1, 2, 4);
                v36 = v_select32x4(v_shuffle32x4(v67, v67, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v58, v58, 3, 3, 7, 7), v_shuffle32x4(v57, v53, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v64, v45) & v_fcmp_olt32x4(v66, v45), v_fmul32x4(v_shuffle32x4(v58, v58, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v56, v57, 1, 0, 6, 6), v53, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v64, v66), v_fmul32x4(v_shuffle32x4(v58, v58, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v60, v60, 1, 2), v53, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v61, v61, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v59, v59, 0, 2, 5, 4), v53, 4, 1, 2, 3)))));
            L_b30:
                v72 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v37, v37, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, v_fmuladd32x4(v_shuffle64x2(v72, v72, 1, 3), 0x4200000042000000, v37))) & 7) == 0) {
                    v14 = 0;
                    v15 = 0;
                    v16 = 0;
                    v17 = 0;
                } else {
                    v73 = *(uint128_t *)&local_328[16];
                    v74 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v73, v73, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, v_fmuladd32x4(v_shuffle64x2(v74, v74, 1, 3), 0x4200000042000000, v73))) & 7) != 0) {
                        v75 = v_shuffle32x4((uint128_t)as_u32(v31), (uint128_t)as_u32(v31), 0, 0, 0, 0);
                        v76 = *(uint128_t *)local_328;
                        v77 = *(uint32_u *)&local_328[12];
                        v78 = v_shuffle32x4(v77, v77, 0, 0, 0, 0);
                        v79 = rcpps(v75);
                        local_358 = u128(0x8000000080000000, 0x8000000080000000);
                        v80 = *(uint32_u *)&local_328[4];
                        v81 = *(uint32_u *)local_328;
                        v82 = v_fcmp_une32x4(v75, v75 ^ u128(0x8000000080000000, 0x8000000080000000)) & v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v75, v79, u128(0xbf800000bf800000, 0xbf800000bf800000))), v79, v79);
                        local_338 = v_shuffle32x4(v80, v80, 0, 0, 0, 0);
                        local_348 = v_shuffle32x4(v81, v81, 0, 0, 0, 0);
                        v83 = *(uint32_u *)&local_328[8];
                        local_378 = v_shuffle32x4(v83, v83, 0, 0, 0, 0);
                        local_178 = v36;
                        local_168 = v76;
                        local_188 = v82;
                        sub_144e74500(local_248, &local_168, &local_178, &local_188);
                        v14 = *(uint128_t *)local_248;
                        *(uint128_t *)&local_328[208] = v_sub16x8(v37, v73);
                        *(uint128_t *)&local_328[48] = v_shuffle32x4(v_fsub32x4(v37, v73), *(uint128_u *)&local_328[208], 0, 1, 2, 7);
                        v84 = *(uint128_t *)v1;
                        *(uint128_t *)&local_328[192] = v_sub16x8(v84, v73);
                        v85 = v_shuffle32x4(v_fsub32x4(v84, v73), *(uint128_u *)&local_328[192], 0, 1, 2, 7);
                        v86 = local_358;
                        *(uint128_t *)&local_328[64] = v76;
                        *(uint128_t *)&local_328[80] = v78;
                        v87 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v85, v85, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                        v88 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v87, v87, 1, 3), v85);
                        v89 = v_shuffle32x4(v76 ^ v86, v76, 0, 1, 2, 7);
                        v90 = v_shuffle32x4(v89, v89, 1, 2, 4, 7);
                        v91 = v_shuffle32x4(v89, v89, 2, 0, 5, 7);
                        v92 = v_fmuladd32x4(v_fneg32x4(v91), v_shuffle32x4(v88, v88, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v88, v88, 2, 0, 5, 7), v90));
                        v93 = v_fadd32x4(v92, v92);
                        v94 = *(uint128_t *)&local_328[32];
                        v95 = rcpps(v94);
                        v96 = v_fmul32x4(v_fadd32x4(v_fmuladd32x4(v91, v_shuffle32x4(v93, v93, 1, 2, 4, 7), v_fneg32x4(v_fmul32x4(v_shuffle32x4(v93, v93, 2, 0, 5, 7), v90))), v_fmuladd32x4(v_fneg32x4(v78), v93, v_fneg32x4(v88))), v_fmuladd32x4(v_fmuladd32x4(v95, v94, u128(0xbf800000bf800000, 0xbf800000bf800000)), v95, v_fneg32x4(v95)));
                        v97 = *(uint128_t *)a2;
                        v98 = v86 ^ v97;
                        v99 = v_shuffle32x4(v98, v97, 0, 5, 2, 7);
                        v100 = v_shuffle32x4(v98, v97, 4, 1, 2, 7);
                        v101 = *(uint128_t *)(a3 + 16);
                        local_378 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v100, v100, 1, 0, 7, 6)), local_378, v_fneg32x4(v_fmuladd32x4(v_shuffle64x2(v97, v98, 1, 2), local_338, v_fmuladd32x4(v_shuffle32x4(v99, v99, 3, 2, 5, 4), local_348, v_fneg32x4(v_fmul32x4(v78, v97))))));
                        *(uint128_t *)&local_328[176] = v_sub16x8(v101, v37);
                        v102 = v_shuffle32x4(v_fsub32x4(v101, v37), *(uint128_u *)&local_328[176], 0, 1, 2, 7);
                        v103 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v102, v102, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                        v104 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v103, v103, 1, 3), v102);
                        v105 = v_shuffle32x4(v36 ^ v86, v36, 0, 1, 2, 7);
                        v106 = v_shuffle32x4(v105, v105, 1, 2, 4, 7);
                        v107 = v_shuffle32x4(v105, v105, 2, 0, 5, 7);
                        v108 = v_fmuladd32x4(v_fneg32x4(v107), v_shuffle32x4(v104, v104, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v104, v104, 2, 0, 5, 7), v106));
                        v109 = v_fadd32x4(v108, v108);
                        v110 = *(uint128_t *)a3;
                        v111 = v_shuffle32x4(v36, v36, 3, 3, 7, 7);
                        v112 = (uint32_t)v36;
                        v113 = v110 ^ v86;
                        v114 = v_shuffle32x4(v113, v110, 0, 5, 2, 7);
                        v115 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
                        v116 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v115), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v115, v115);
                        v117 = v_fround_rtz32x4(v_fmul32x4(v96, v116));
                        v118 = v_truncsats32to16x4(v_ftosi_rtz32x4(v117));
                        v119 = v_shuffle32x4(v_shuffle32x4(v96, v_fmuladd32x4(v_fneg32x4(v117), u128(0x4200000042000000, 0x4200000042000000), v96), 4, 5, 2, 3), ((uint128_t)v118 << 64) | v118, 0, 1, 2, 4);
                        v120 = local_368;
                        v121 = rcpps(v120);
                        v122 = v_fmul32x4(v_fadd32x4(v_fmuladd32x4(v107, v_shuffle32x4(v109, v109, 1, 2, 4, 7), v_fneg32x4(v_fmul32x4(v_shuffle32x4(v109, v109, 2, 0, 5, 7), v106))), v_fmuladd32x4(v_fneg32x4(v111), v109, v_fneg32x4(v104))), v_fmuladd32x4(v_fmuladd32x4(v121, v120, u128(0xbf800000bf800000, 0xbf800000bf800000)), v121, v_fneg32x4(v121)));
                        v123 = v_fround_rtz32x4(v_fmul32x4(v116, v122));
                        v124 = v_truncsats32to16x4(v_ftosi_rtz32x4(v123));
                        v125 = v_shuffle32x4(v_shuffle32x4(v122, v_fmuladd32x4(v_fneg32x4(v123), u128(0x4200000042000000, 0x4200000042000000), v122), 4, 5, 2, 3), ((uint128_t)v124 << 64) | v124, 0, 1, 2, 4);
                        v126 = v_shuffle32x4(v113, v110, 4, 1, 2, 7);
                        v127 = (uint32_t)v34;
                        v128 = v_shuffle32x4(v127, v127, 0, 0, 0, 0);
                        v129 = rcpps(v128);
                        v130 = v_fcmp_une32x4(v128, v128 ^ local_358) & v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v128, v129, u128(0xbf800000bf800000, 0xbf800000bf800000))), v129, v129);
                        local_198 = local_378;
                        local_1b8 = v130;
                        local_1a8 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v36, v36, 2, 2, 6, 6)), v_shuffle32x4(v126, v126, 1, 0, 7, 6), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v36, v36, 1, 1, 5, 5), v_shuffle64x2(v110, v113, 1, 2), v_fmuladd32x4(v_shuffle32x4(v112, v112, 0, 0, 0, 0), v_shuffle32x4(v114, v114, 3, 2, 5, 4), v_fneg32x4(v_fmul32x4(v111, v110))))));
                        sub_144e74500(local_248, &local_198, &local_1a8, &local_1b8);
                        v16 = *(uint128_t *)local_248;
                        *(uint128_t *)&local_328[160] = v_sub16x8(v125, v119);
                        v131 = v_shuffle32x4(v_fsub32x4(v125, v119), *(uint128_u *)&local_328[160], 0, 1, 2, 7);
                        v132 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v131, v131, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                        v17 = v_fmul32x4(v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v132, v132, 1, 3), v131), v130);
                        if (v32 == 0) {
                            v14 = *(uint128_t *)((void *)a1 + 432);
                            v15 = *(uint128_t *)((void *)a1 + 416);
                            v13 = 1;
                            v12 = 0;
                            goto L_b7;
                        }
                        v133 = *(uint128_t *)&local_328[48];
                        v134 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v133, v133, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                        v135 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v119, v119, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                        v136 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v135, v135, 1, 3), v119);
                        v137 = *(uint128_t *)&local_328[64];
                        v138 = v_shuffle32x4(v137, v137, 1, 2, 4, 7);
                        v139 = v_fneg32x4(v_shuffle32x4(v137, v137, 2, 0, 5, 7));
                        v140 = v_fmuladd32x4(v139, v_shuffle32x4(v136, v136, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v136, v136, 2, 0, 5, 7), v138));
                        v141 = v_fadd32x4(v140, v140);
                        v142 = v_fadd32x4(v_fmuladd32x4(v141, *(uint128_t *)&local_328[80], v136), v_fmuladd32x4(v139, v_shuffle32x4(v141, v141, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v141, v141, 2, 0, 5, 7), v138)));
                        v6 = (uint64_t)local_248;
                        v15 = v_fmuladd32x4(v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v134, v134, 1, 3), v133), v82, v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v14, v14, 2, 0, 5, 7)), v_shuffle32x4(v142, v142, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v142, v142, 2, 0, 5, 7), v_shuffle32x4(v14, v14, 1, 2, 4, 7))));
                    } else {
                        v14 = 0;
                        v15 = 0;
                        v16 = 0;
                        v17 = 0;
                    }
                }
                v13 = 1;
                if (as_f32((uint32_t)(insert128(v34, as_u32(as_f32((uint32_t)v34) - v31), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) > 1e-6f) {
                    v12 = 0;
                } else {
                    v12 = 1;
                }
            } else if (v33) {
                v143 = *(uint128_t *)((void *)a1 + 112);
                v15 = *(uint128_t *)((void *)a1 + 416);
                v14 = *(uint128_t *)((void *)a1 + 432);
                *(uint128_t *)&local_328[128] = v_sub16x8(v2, v143);
                v144 = v_shuffle32x4(v_fsub32x4(v2, v143), *(uint128_u *)&local_328[128], 0, 1, 2, 7);
                v145 = *(uint128_t *)a2;
                v146 = *(uint128_t *)((void *)a1 + 128);
                v147 = a1->f0x6c_32;
                v148 = v_shuffle32x4(v147, v147, 0, 0, 0, 0);
                v149 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v144, v144, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v150 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v149, v149, 1, 3), v144);
                v151 = *(uint128_t *)&a1->f0x60_32;
                local_368 = u128(0x8000000080000000, 0x8000000080000000);
                v152 = v_shuffle32x4(v151 ^ u128(0x8000000080000000, 0x8000000080000000), v151, 0, 1, 2, 7);
                v153 = v_shuffle32x4(v152, v152, 1, 2, 4, 7);
                v154 = v_fneg32x4(v_shuffle32x4(v152, v152, 2, 0, 5, 7));
                v155 = v_fmuladd32x4(v154, v_shuffle32x4(v150, v150, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v150, v150, 2, 0, 5, 7), v153));
                v156 = v_fadd32x4(v155, v155);
                v157 = a1->f0x60_32;
                v158 = v_shuffle32x4(v157, v157, 0, 0, 0, 0);
                local_358 = v_fmuladd32x4(v154, v_shuffle32x4(v156, v156, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v156, v156, 2, 0, 5, 7), v153));
                v159 = *(uint128_t *)(a3 + 16);
                v160 = a1->f0x64_32;
                local_348 = v_shuffle32x4(v160, v160, 0, 0, 0, 0);
                v161 = a1->f0x68_32;
                local_378 = v_shuffle32x4(v161, v161, 0, 0, 0, 0);
                *(uint128_t *)&local_328[112] = v_sub16x8(v159, v143);
                v162 = v_shuffle32x4(v_fsub32x4(v159, v143), *(uint128_u *)&local_328[112], 0, 1, 2, 7);
                v163 = v_fadd32x4(v_fmuladd32x4(v148, v156, v150), local_358);
                v164 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v162, v162, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v165 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v164, v164, 1, 3), v162);
                v166 = v_fmuladd32x4(v154, v_shuffle32x4(v165, v165, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v165, v165, 2, 0, 5, 7), v153));
                v167 = v_fadd32x4(v166, v166);
                v168 = *(uint128_t *)a3;
                local_338 = v_fmuladd32x4(v154, v_shuffle32x4(v167, v167, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v167, v167, 2, 0, 5, 7), v153));
                v169 = local_368;
                v170 = v145 ^ v169;
                v171 = v168 ^ v169;
                v172 = local_348;
                v173 = v_shuffle32x4(v170, v145, 0, 5, 2, 7);
                v174 = v_shuffle32x4(v171, v168, 0, 5, 2, 7);
                v175 = v_shuffle32x4(v171, v168, 4, 1, 2, 7);
                v176 = rcpps(v146);
                v177 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
                v178 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v176, v146, u128(0xbf800000bf800000, 0xbf800000bf800000))), v176, v176);
                v179 = v_fmul32x4(v163, v178);
                v180 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v177), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v177, v177);
                v181 = v_shuffle32x4(v170, v145, 4, 1, 2, 7);
                v182 = v_fneg32x4(local_378);
                v183 = v_fround_rtz32x4(v_fmul32x4(v179, v180));
                v184 = v_truncsats32to16x4(v_ftosi_rtz32x4(v183));
                v185 = v_shuffle32x4(v_shuffle32x4(v179, v_fmuladd32x4(v_fneg32x4(v183), u128(0x4200000042000000, 0x4200000042000000), v179), 4, 5, 2, 3), ((uint128_t)v184 << 64) | v184, 0, 1, 2, 4);
                v186 = v_fmul32x4(v178, v_fadd32x4(v_fmuladd32x4(v148, v167, v165), local_338));
                v187 = v_fround_rtz32x4(v_fmul32x4(v186, v180));
                v188 = v_truncsats32to16x4(v_ftosi_rtz32x4(v187));
                v189 = v_shuffle32x4(v_shuffle32x4(v186, v_fmuladd32x4(v_fneg32x4(v187), u128(0x4200000042000000, 0x4200000042000000), v186), 4, 5, 2, 3), ((uint128_t)v188 << 64) | v188, 0, 1, 2, 4);
                v190 = (uint32_t)v34;
                v191 = v_shuffle32x4(v190, v190, 0, 0, 0, 0);
                v192 = v191 ^ local_368;
                local_1f8 = v_fmuladd32x4(v182, v_shuffle32x4(v181, v181, 1, 0, 7, 6), v_fneg32x4(v_fmuladd32x4(v172, v_shuffle64x2(v145, v170, 1, 2), v_fmuladd32x4(v158, v_shuffle32x4(v173, v173, 3, 2, 5, 4), v_fneg32x4(v_fmul32x4(v145, v148))))));
                v193 = rcpps(v191);
                v194 = v_fcmp_une32x4(v191, v192) & v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v191, v193, u128(0xbf800000bf800000, 0xbf800000bf800000))), v193, v193);
                local_218 = v194;
                local_208 = v_fmuladd32x4(v182, v_shuffle32x4(v175, v175, 1, 0, 7, 6), v_fneg32x4(v_fmuladd32x4(v172, v_shuffle64x2(v168, v171, 1, 2), v_fmuladd32x4(v158, v_shuffle32x4(v174, v174, 3, 2, 5, 4), v_fneg32x4(v_fmul32x4(v168, v148))))));
                sub_144e74500(local_248, &local_1f8, &local_208, &local_218);
                v16 = *(uint128_t *)local_248;
                *(uint128_t *)&local_328[96] = v_sub16x8(v189, v185);
                v195 = v_shuffle32x4(v_fsub32x4(v189, v185), *(uint128_u *)&local_328[96], 0, 1, 2, 7);
                v196 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v195, v195, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v17 = v_fmul32x4(v_fmuladd32x4(v_shuffle64x2(v196, v196, 1, 3), 0x4200000042000000, v195), v194);
                v13 = 1;
                v12 = 0;
            } else {
                v197 = (uint32_t)v34;
                v198 = v_shuffle32x4(v197, v197, 0, 0, 0, 0);
                v199 = *(uint128_t *)a2;
                v200 = rcpps(v198);
                local_1d8 = *(uint128_t *)a3;
                local_1c8 = v199;
                v201 = v_fcmp_une32x4(v198, v198 ^ u128(0x8000000080000000, 0x8000000080000000)) & v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v198, v200, u128(0xbf800000bf800000, 0xbf800000bf800000))), v200, v200);
                local_1e8 = v201;
                sub_144e74500(local_248, &local_1c8, &local_1d8, &local_1e8);
                v202 = *(uint128_t *)(a3 + 16);
                v16 = *(uint128_t *)local_248;
                *(uint128_t *)&local_328[144] = v_sub16x8(v202, v2);
                v203 = v_shuffle32x4(v_fsub32x4(v202, v2), *(uint128_u *)&local_328[144], 0, 1, 2, 7);
                v204 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v203, v203, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v12 = 1;
                v13 = 0;
                v14 = 0;
                v15 = 0;
                v17 = v_fmul32x4(v_fmuladd32x4(v_shuffle64x2(v204, v204, 1, 3), 0x4200000042000000, v203), v201);
            }
        }
    }
L_b7:
    v205 = sub_144d9fa40(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156));
    if (v205 == 0) {
        return;
    }
    v206 = (void *)(v205 + (uint64_t)((uint32_t)*(uint8_t *)&g_14abbe908 << 1) * 3);
    v207 = *(uint8_t *)(v206 + 28);
    if (v207 != 30) {
        v208 = *(ptr_u *)(v205 + ((uint64_t)v207 << 3) + 160);
    } else {
        v208 = NULL;
    }
    v209 = *(uint8_t *)(v206 + 29);
    if (v209 != 30) {
        v210 = *(ptr_u *)(v205 + ((uint64_t)v209 << 3) + 160);
    } else {
        v210 = NULL;
    }
    v211 = a1->f0xcc_8;
    local_e8 = v14;
    local_f8 = v15;
    local_108 = v16;
    local_118 = v17;
    sub_1413ab170(v208, &local_118, &local_108, &local_f8, &local_e8, v13, v12, v211 ^ 1);
    v212 = a1->f0xcc_8;
    local_128 = v14;
    local_138 = v15;
    local_148 = v16;
    local_158 = v17;
    sub_1413ab170(v210, &local_158, &local_148, &local_138, &local_128, v13, v12, v212 ^ 1);
    return;
}

void sub_1413ab170(struct s_1413ab170_0 *a1, void *a2, void *a3, void *a4, uint64_t a5, uint8_t a6, uint8_t a7, uint8_t a8)
{
    struct s_1413ab170_32 *v1, *v6, *v7, *v8, *v9;
    uint8_t v2, v3, v4;
    void *v5;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    if (a1 == NULL) {
        return;
    }
    v1 = (struct s_1413ab170_32 *)a1->f0x18_64;
    v2 = a8;
    v3 = a7;
    v4 = a6;
    v5 = (void *)a5;
    local_48 = *(uint128_t *)a2;
    sub_144fe4690((void *)v1 + (uint64_t)v1->f0x10_32 * 48 + 24, 0xbdfd0119, &local_48);
    v6 = (struct s_1413ab170_32 *)a1->f0x18_64;
    local_58 = *(uint128_t *)a3;
    sub_144fe4690((void *)v6 + (uint64_t)v6->f0x10_32 * 48 + 24, 0x885a1808, &local_58);
    if (v4 != 0) {
        v7 = (struct s_1413ab170_32 *)a1->f0x18_64;
        local_68 = *(uint128_t *)a4;
        sub_144fe4690((void *)v7 + (uint64_t)v7->f0x10_32 * 48 + 24, 0x3f2d802b, &local_68);
        v8 = (struct s_1413ab170_32 *)a1->f0x18_64;
        local_78 = *(uint128_t *)v5;
        sub_144fe4690((void *)v8 + (uint64_t)v8->f0x10_32 * 48 + 24, 0x54a5d6e8, &local_78);
    }
    if (v2 != 0) {
        v9 = (struct s_1413ab170_32 *)a1->f0x18_64;
        sub_144e4e150((void *)v9 + (uint64_t)v9->f0x10_32 * 48 + 24, 0x578b165d, v3); return;
    }
    return;
}
