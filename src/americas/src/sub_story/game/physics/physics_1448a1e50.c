#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1448a1e50.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/system/system_14005b720.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bb520.h"
#include "americas/src/sub_story/game/audio/audio_14017b1a0.h"
#include "americas/src/sub_story/game/peds/peds_140238170.h"
#include "americas/src/sub_story/game/streaming/streaming_140310f00.h"
#include "americas/src/sub_story/game/network/network_1403dc2f0.h"
#include "americas/src/sub_story/game/system/system_144ecd210.h"
#include "americas/src/sub_story/game/physics/physics_14518c6d0.h"
#include "americas/src/sub_story/game/scene/scene_1451f08b0.h"
#include "americas/src/sub_story/game/physics/physics_14527ebf0.h"
#include "americas/src/sub_story/game/frontend/frontend_145431f90.h"
#include "americas/src/sub_story/game/physics/physics_145439850.h"
#include "americas/src/sub_story/game/physics/physics_14543f820.h"
#include "americas/src/sub_story/game/physics/physics_14543f880.h"

void sub_1448a1e50(struct s_1448a1e50_0 *a1, uint64_t a2, void *a3, void *a4, uint64_t a5, uint8_t a6)
{
    uint64_t rbp;
    struct s_1448a1e50_32 *v1, *v25;
    uint8_t v2, v45;
    uint128_t v3, v4, v5, v6, v9, v10, v11, v12, v13, v14, v19, v20, v21, v22, v23, v24, v26, v27, v28,
        v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v50, v53, v56,
        v57, v58, v59, v60, v61, v62, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76,
        v77, v78, v79;
    uint64_t v7, v46, v48, v49, v54, v63;
    struct s_1448a1e50_33 *v8;
    uint32_t v15;
    void *v16, *v47, *v82;
    struct s_1448a2620_0 *v17;
    struct s_1448a1e50_34 *v18;
    struct s_1448a1e50_37 *v51;
    struct s_1448a1e50_39 *v52;
    uint16_t v55;
    v256_t v80, v81, v83, v84, v85, v86;
    uint8_t local_1c2[26];
    uint8_t local_1a8[16];
    uint8_t local_198[19];
    uint8_t local_178[9];
    uint128_t local_168;
    uint128_t local_158;
    uint8_t local_148[96];

    v1 = (struct s_1448a1e50_32 *)a1->f0x8_64;
    *(uint64_u *)&local_1c2[2] = a2;
    if ((v1->f0x26e_8 & 2) != 0) {
        v2 = v1->f0x30c_8;
        if (v2 == 0) {
            v3 = 0;
            v4 = 0;
        } else {
            v5 = *(uint128_t *)((void *)v1 + 192);
            v6 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v5, v5, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v7 = 0;
            v3 = 0;
            v4 = 0;
            do {
                v8 = *(ptr_u *)((void *)v1 + (v7 << 3) + 784);
                v7 = v7 + 1;
                v9 = v8->f0x11c_32;
                v10 = v_shuffle32x4(v9, v9, 0, 0, 0, 0);
                v3 = v_fadd32x4(v10, v3);
                v4 = v_fmuladd32x4(v10, v_fadd32x4(v_fmuladd32x4(v_shuffle64x2(v6, v6, 1, 3), 0x4200000042000000, v5), *(uint128_u *)((void *)v8 + 48)), v4);
            } while (v2 != v7);
        }
        v11 = rcpps(v3);
        v12 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v11, v3, u128(0xbf800000bf800000, 0xbf800000bf800000))), v11, v11), v4);
    } else {
        v13 = *(uint128_t *)((void *)v1 + 192);
        v14 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v13, v13, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v12 = v_fmuladd32x4(v_shuffle64x2(v14, v14, 1, 3), 0x4200000042000000, v13);
    }
    v15 = (rbp & 0xffffffffffffff00) | a6;
    v16 = (void *)a5;
    v17 = (struct s_1448a2620_0 *)sub_140310f00(a1);
    *(uint128_t *)((void *)v17 + 1056) = v12;
    v18 = (struct s_1448a1e50_34 *)a1->f0x0_64;
    if ((v18->f0x26e_8 & 2) != 0) {
        v19 = *(uint128_t *)((void *)v18 + 192);
        v20 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v19, v19, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v21 = v_fadd32x4(v_fmuladd32x4(v_shuffle64x2(v20, v20, 1, 3), 0x4200000042000000, v19), *(uint128_u *)(*(uint64_u *)((void *)v18 + ((uint64_t)a1->f0x90_8 << 3) + 784) + 48));
    } else {
        v22 = *(uint128_t *)((void *)v18 + 192);
        v23 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v22, v22, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v21 = v_fmuladd32x4(v_shuffle64x2(v23, v23, 1, 3), 0x4200000042000000, v22);
    }
    *(uint128_t *)&local_1c2[10] = v21;
    v24 = v_fsub32x4(v12, v21);
    v25 = (struct s_1448a1e50_32 *)a1->f0x8_64;
    v26 = v_shuffle32x4(v24, v24, 2, 0, 5, 7);
    v27 = v_shuffle32x4(v24, v24, 1, 2, 4, 7);
    v28 = v_fneg32x4(v27);
    v29 = v_fmuladd32x4(v28, 0x3f80000000000000, v_fmul32x4(v26, u128(0x3f800000, 0x0)));
    v30 = v_fmuladd32x4(v28, u128(0x3f800000, 0x0), v_fmul32x4(0x3f800000, v26));
    v31 = v_fmuladd32x4(u128(0x8000000080000000, 0x80000000bf800000), v27, v_fmul32x4(v26, 0x3f80000000000000));
    v32 = *(uint128_t *)((void *)v25 + 192);
    *(uint16_u *)&local_198[17] = 1;
    *(uint32_u *)&local_198[12] = 0x3f800000;
    v33 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v32, v32, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v34 = v_fadd32x4(v12, v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v33, v33, 1, 3)), 0x4200000042000000, v_fneg32x4(v32)));
    v35 = v_shuffle32x4(v34, v34, 1, 2, 4, 7);
    v36 = v_shuffle32x4(v34, v34, 2, 0, 5, 7);
    v37 = v_fneg32x4(v36);
    v38 = v_fmuladd32x4(v37, u128(0x3f800000, 0x0), v_fmul32x4(v35, 0x3f80000000000000));
    v39 = v_fmuladd32x4(u128(0x8000000080000000, 0xbf80000080000000), v36, v_fmul32x4(0x3f800000, v35));
    v40 = v_fmuladd32x4(v37, 0x3f800000, v_fmul32x4(v35, u128(0x3f800000, 0x0)));
    v41 = v_shuffle32x4(v29, v31, 0, 4, 1, 5);
    v42 = v_shuffle32x4(v30, 0, 0, 4, 1, 5);
    v43 = v_shuffle32x4(v38, v39, 0, 4, 1, 5);
    v44 = v_shuffle32x4(v40, 0, 0, 4, 1, 5);
    *(uint64_u *)local_178 = 0x3f8000003f800000;
    *(uint8_t *)&local_178[8] = 0;
    *(uint32_u *)local_198 = *(uint32_u *)v16;
    *(uint64_u *)&local_198[4] = 0x3f800000;
    *(uint8_t *)&local_198[16] = 1;
    v45 = *(uint8_t *)(a1->f0x70_64 + 24);
    *(uint8_t *)local_1c2 = v45 & 1;
    *(uint8_t *)&local_1c2[1] = (v45 >> 1) & 1;
    v46 = v25->f0x8_64;
    *(uint64_u *)local_1a8 = v18->f0x8_64;
    *(uint64_u *)&local_1a8[8] = v46;
    sub_14527ebf0(local_148, local_1a8, local_1c2, v15);
    sub_14543f880(local_178, local_198, local_148, (__clobbered_r9 & 0xffffffffffffff00) | a1->f0x90_8, 255);
    *(uint64_u *)v17 = 0x3f800000;
    *(uint64_u *)((void *)v17 + 8) = 0;
    *(uint64_u *)((void *)v17 + 16) = 0x3f80000000000000;
    *(uint64_u *)((void *)v17 + 24) = 0;
    *(uint64_u *)((void *)v17 + 32) = 0;
    *(uint64_u *)((void *)v17 + 40) = 0x3f800000;
    *(uint128_t *)((void *)v17 + 48) = v_shuffle32x4(v41, v42, 0, 4, 1, 5);
    *(uint128_t *)((void *)v17 + 64) = v_shuffle32x4(v41, v42, 2, 6, 3, 7);
    *(uint128_t *)((void *)v17 + 80) = v_shuffle32x4(v_shuffle32x4(v29, v31, 2, 6, 3, 7), v_shuffle32x4(v30, 0, 2, 6, 3, 7), 0, 4, 1, 5);
    *(uint64_u *)((void *)v17 + 192) = 0x80000000bf800000;
    *(uint64_u *)((void *)v17 + 200) = 0x8000000080000000;
    *(uint64_u *)((void *)v17 + 208) = 0xbf80000080000000;
    *(uint64_u *)((void *)v17 + 216) = 0x8000000080000000;
    *(uint64_u *)((void *)v17 + 224) = 0x8000000080000000;
    *(uint64_u *)((void *)v17 + 232) = 0x80000000bf800000;
    *(uint128_t *)((void *)v17 + 240) = v_shuffle32x4(v43, v44, 0, 4, 1, 5);
    *(uint128_t *)((void *)v17 + 256) = v_shuffle32x4(v43, v44, 2, 6, 3, 7);
    *(uint128_t *)((void *)v17 + 272) = v_shuffle32x4(v_shuffle32x4(v38, v39, 2, 6, 3, 7), v_shuffle32x4(v40, 0, 2, 6, 3, 7), 0, 4, 1, 5);
    local_158 = v12;
    sub_1448a2620(v17, a1->f0x0_64, (__clobbered_r8 & 0xffffffffffffff00) | a1->f0x90_8, a1->f0x8_64, &local_158, local_178);
    *(v256_u *)((void *)v17 + 448) = v256(0, 0, 0, 0);
    v47 = (void *)v17 + 432;
    *(v256_u *)v47 = v256(0, 0, 0, 0);
    *(uint64_u *)((void *)v17 + 480) = 0x80000000bf800000;
    *(uint64_u *)((void *)v17 + 488) = 0x8000000080000000;
    *(uint64_u *)((void *)v17 + 496) = 0xbf80000080000000;
    *(uint64_u *)((void *)v17 + 504) = 0x8000000080000000;
    *(uint64_u *)((void *)v17 + 512) = 0x8000000080000000;
    *(uint64_u *)((void *)v17 + 520) = 0x80000000bf800000;
    *(v256_u *)((void *)v17 + 624) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)v17 + 640) = v256(0, 0, 0, 0);
    *(uint64_u *)((void *)v17 + 672) = 0x3f800000;
    *(uint64_u *)((void *)v17 + 680) = 0;
    *(uint64_u *)((void *)v17 + 688) = 0x3f80000000000000;
    *(uint64_u *)((void *)v17 + 696) = 0;
    *(uint64_u *)((void *)v17 + 704) = 0;
    *(uint64_u *)((void *)v17 + 712) = 0x3f800000;
    local_168 = v12;
    sub_1448a2620(v47, a1->f0x0_64, (__clobbered_r8 & 0xffffffffffffff00) | a1->f0x90_8, a1->f0x8_64, &local_168, local_178);
    v48 = *(uint64_u *)sub_144ece020(a1->f0x8_64);
    v49 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v48 << 4);
    if (*(uint16_u *)(v49 + 8) != (uint16_t)(v48 >> 16)) {
        v50 = 0;
    } else {
        v51 = *(ptr_u *)v49;
        if (v51 == NULL) {
            v50 = 0;
        } else {
            v52 = *(ptr_u *)(v51->f0x8_64 + 32);
            if (v52 == NULL) {
                v53 = 0;
            } else {
                v54 = v48 >> 32;
                if ((uint16_t)(v48 >> 32) == 0xfffe) {
                    v53 = 0;
                } else if (v52->f0x10_8 != 6) {
                    v53 = 0;
                } else {
                    v55 = (uint16_t)sub_1403dc2f0(v51, v54);
                    if (v55 == 0xffff || v55 >= v52->f0x9a_16) {
                        v53 = 0;
                    } else {
                        v53 = *(uint128_t *)(v52->f0x78_64 + ((uint32_t)v55 << 6) + 48);
                    }
                }
            }
            v56 = *(uint128_t *)((void *)v51 + 128);
            v57 = (uint32_t)v53;
            v58 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v56, v56, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v59 = v_fmuladd32x4(v_shuffle64x2(v58, v58, 1, 3), 0x4200000042000000, v56);
            v60 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
            v61 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v60), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v60, v60);
            v62 = v_fround_rtz32x4(v_fmul32x4(v61, v59));
            v63 = v_truncsats32to16x4(v_ftosi_rtz32x4(v62));
            v64 = ((uint128_t)v63 << 64) | v63;
            v65 = v_shuffle32x4(v_shuffle32x4(v59, v_fmuladd32x4(v_fneg32x4(v62), u128(0x4200000042000000, 0x4200000042000000), v59), 4, 5, 2, 3), v64, 0, 1, 2, 4);
            v66 = v_fmuladd32x4(v_shuffle32x4(0, *(uint128_u *)((void *)v51 + 112), 4, 5, 6, 3), v_shuffle32x4(v53, v53, 2, 2, 2, 2), v_fmuladd32x4(v_shuffle32x4(0, *(uint128_u *)((void *)v51 + 96), 4, 5, 6, 3), v_shuffle32x4(v53, v53, 1, 1, 1, 1), v_fmuladd32x4(v_shuffle32x4(v57, v57, 0, 0, 0, 0), *(uint128_u *)((void *)v51 + 80), v65)));
            v67 = v_shuffle32x4(v66, v64, 0, 1, 2, 4);
            v68 = v_fround_rtz32x4(v_fmul32x4(v61, v67));
            v69 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v68));
            v50 = v_shuffle32x4(v_shuffle32x4(v66, v_fmuladd32x4(v_fneg32x4(v68), u128(0x4200000042000000, 0x4200000042000000), v67), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v69, v69, 0, 0, 0, 0), v65), 0, 1, 2, 7);
        }
    }
    v70 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v50, v50, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v71 = *(uint128_t *)(a1->f0x0_64 + 192);
    v72 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v71, v71, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v73 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v72, v72, 1, 3), v71);
    v74 = *(uint128_t *)(a4 + 80);
    v75 = v_fsub32x4(v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v70, v70, 1, 3), v50), v73);
    v76 = v_shuffle32x4(v74, v74, 1, 2, 4, 7);
    v77 = v_fmuladd32x4(v76, v_shuffle32x4(v75, v75, 2, 0, 5, 7), v_fneg32x4(*(uint128_u *)(a4 + 64)));
    *(uint128_t *)local_198 = v74;
    v78 = v_fneg32x4(v_shuffle32x4(v74, v74, 2, 0, 5, 7));
    v79 = v_fsub32x4(*(uint128_t *)&local_1c2[10], v73);
    *(uint128_t *)local_1a8 = v_fmuladd32x4(v78, v_shuffle32x4(v79, v79, 1, 2, 4, 7), v_fneg32x4(v_fmuladd32x4(v_fneg32x4(v76), v_shuffle32x4(v79, v79, 2, 0, 5, 7), v_fmuladd32x4(v78, v_shuffle32x4(v75, v75, 1, 2, 4, 7), v77))));
    *(uint64_u *)local_148 = 0x3f800000;
    *(uint64_u *)&local_148[8] = 0;
    *(uint64_u *)&local_148[16] = 0x3f80000000000000;
    *(uint64_u *)&local_148[24] = 0;
    *(uint64_u *)&local_148[32] = 0;
    *(uint64_u *)&local_148[40] = 0x3f800000;
    *(uint128_t *)&local_148[48] = 0;
    sub_145431f90(local_148, a3, local_1a8, local_198);
    v80 = *(v256_u *)local_148;
    v81 = *(v256_u *)&local_148[32];
    v82 = *(ptr_u *)&local_1c2[2];
    *(v256_u *)((void *)a1 + 80) = *(v256_u *)&local_148[64];
    *(v256_u *)((void *)a1 + 48) = v81;
    *(v256_u *)((void *)a1 + 16) = v80;
    v83 = *(v256_u *)local_148;
    v84 = *(v256_u *)&local_148[32];
    *(v256_u *)((void *)v17 + 928) = *(v256_u *)&local_148[64];
    *(v256_u *)((void *)v17 + 896) = v84;
    *(v256_u *)((void *)v17 + 864) = v83;
    v85 = *(v256_u *)&local_148[32];
    v86 = *(v256_u *)&local_148[64];
    *(v256_u *)((void *)v17 + 960) = *(v256_u *)local_148;
    *(v256_u *)((void *)v17 + 992) = v85;
    *(v256_u *)((void *)v17 + 1024) = v86;
    *(uint128_t *)((void *)v17 + 1072) = 0;
    *(uint128_t *)((void *)v17 + 1088) = v_fmul32x4(*(uint128_t *)v82, *(uint128_u *)&g_146dd5290);
    return;
}

void sub_1448a2620(struct s_1448a2620_0 *a1, struct s_1448a2620_1 *a2, uint32_t a3, struct s_1448a2620_3 *a4, uint64_t a5, uint64_t a6)
{
    struct s_1448a2620_32 *v1;
    uint128_t v2, v3, v5, v7, v9, v10, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24,
        v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43,
        v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v63,
        v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82,
        v83, v84, v85, v86, v88, v89, v90, v91, v92, v93, v94, v97, v98, v99, v100, v101, v102, v103,
        v104, v105, v106, v107, v108, v109, v110, v111, v112, v113, v114, v115, v116, v117, v118, v119,
        v120, v121, v122, v123, v124, v125, v126, v127, v128, v129, v130, v131, v132, v133, v134, v135,
        v136, v137, v138, v139, v140, v141, v142, v143, v144, v145, v146, v147, v148, v149, v150, v151,
        v152, v153, v154, v155, v156, v157, v158, v159, v160, v161, v162, v163, v164, v165, v166, v167,
        v168, v169, v170, v171, v172, v173, v174, v175, v176, v177, v178, v179, v180, v181, v182, v183,
        v184, v185;
    uint64_t v4, v95;
    void *v6, *v8, *v11, *v62;
    uint8_t v87;
    struct s_1448a2620_33 *v96;
    uint128_t local_298;
    uint128_t local_288;
    uint128_t local_278;
    uint128_t local_268;
    uint128_t local_258;
    uint128_t local_248;
    uint128_t local_238;
    uint128_t local_228;
    uint128_t local_218;
    uint8_t local_208[256];
    uint128_t local_108;
    uint8_t local_f8[12];

    v1 = (struct s_1448a2620_32 *)a6;
    v2 = v1->f0x0_32;
    v3 = v_shuffle32x4(v2, v2, 0, 0, 0, 0);
    if ((a2->f0x26e_8 & 2) != 0) {
        *(ptr_u *)local_208 = a2;
        *(ptr_u *)&local_208[8] = a4;
        v4 = sub_14543f820(local_208, v1, 0);
        v5 = *(uint128_t *)a1;
        v6 = (void *)a1 + 16;
        v7 = *(uint128_t *)v6;
        v8 = (void *)a1 + 32;
        v9 = *(uint128_t *)v8;
        v10 = *(uint128_t *)&a1->f0x30_32;
        v11 = *(ptr_u *)((void *)a2 + ((uint64_t)(uint8_t)a3 << 3) + 784);
        v12 = *(uint128_t *)(v11 + 64);
        v13 = *(uint128_t *)(v11 + 80);
        v14 = *(uint128_t *)(v11 + 96);
        v15 = *(uint128_t *)(v11 + 112);
        v16 = *(uint128_t *)(v11 + 128);
        v17 = *(uint128_t *)(v11 + 160);
        v18 = *(uint128_t *)(v11 + 176);
        local_288 = *(uint128_t *)&a1->f0x50_32;
        v19 = *(uint128_t *)(v11 + 192);
        local_298 = *(uint128_t *)&a1->f0x40_32;
        v20 = *(uint128_t *)(v11 + 144);
        if ((v_fcmp_une32x4(v3, u128(0x3f8000003f800000, 0x3f8000003f800000)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            local_258 = v14;
            local_268 = v13;
            local_278 = v12;
        } else {
            local_278 = v_fmul32x4(v12, v3);
            local_268 = v_fmul32x4(v13, v3);
            local_258 = v_fmul32x4(v14, v3);
            v15 = v_fmul32x4(v3, v15);
            v20 = v_fmul32x4(v3, v20);
            v17 = v_fmul32x4(v17, v3);
            v16 = v_fmul32x4(v3, v16);
            v18 = v_fmul32x4(v3, v18);
            v19 = v_fmul32x4(v3, v19);
        }
        v21 = (uint32_t)v5;
        v22 = v_shuffle32x4(v21, v21, 0, 0, 0, 0);
        v23 = v_shuffle32x4(v15, v20, 0, 4, 1, 5);
        local_218 = v5;
        local_228 = v7;
        local_238 = v9;
        local_248 = v10;
        *(uint128_t *)&local_208[224] = v22;
        v24 = v_shuffle32x4(v5, v5, 1, 1, 5, 5);
        v25 = v_shuffle32x4(v16, 0, 0, 4, 1, 5);
        v26 = v_shuffle32x4(v5, v5, 2, 2, 6, 6);
        v27 = v_shuffle32x4(v23, v25, 0, 4, 1, 5);
        v28 = v_shuffle32x4(v23, v25, 2, 6, 3, 7);
        v29 = (uint32_t)v7;
        v30 = v_shuffle32x4(v29, v29, 0, 0, 0, 0);
        *(uint128_t *)&local_208[160] = v26;
        *(uint128_t *)&local_208[192] = v24;
        v31 = v_shuffle32x4(v10, v10, 2, 2, 6, 6);
        *(uint128_t *)&local_208[240] = v30;
        v32 = v_shuffle32x4(v7, v7, 1, 1, 5, 5);
        *(uint128_t *)&local_208[208] = v32;
        v33 = v_shuffle32x4(v7, v7, 2, 2, 6, 6);
        v34 = v_shuffle32x4(v9, v9, 2, 2, 6, 6);
        v35 = local_298;
        *(uint128_t *)&local_208[176] = v33;
        v36 = (uint32_t)v9;
        v37 = v_shuffle32x4(v36, v36, 0, 0, 0, 0);
        v38 = v_shuffle32x4(v9, v9, 1, 1, 5, 5);
        *(uint128_t *)&local_208[144] = v37;
        v39 = (uint32_t)v10;
        v40 = v_shuffle32x4(v39, v39, 0, 0, 0, 0);
        v41 = v_shuffle32x4(v10, v10, 1, 1, 5, 5);
        v42 = (uint32_t)v35;
        v43 = v_shuffle32x4(v42, v42, 0, 0, 0, 0);
        v44 = v_shuffle32x4(v35, v35, 1, 1, 5, 5);
        v45 = v_shuffle32x4(v35, v35, 2, 2, 6, 6);
        v46 = local_278;
        v47 = local_268;
        v48 = local_288;
        v49 = local_258;
        v50 = v_shuffle32x4(v_shuffle32x4(v15, v20, 2, 6, 3, 7), v_shuffle32x4(v16, 0, 2, 6, 3, 7), 0, 4, 1, 5);
        v51 = (uint32_t)v48;
        v52 = v_shuffle32x4(v51, v51, 0, 0, 0, 0);
        v53 = v_shuffle32x4(v48, v48, 1, 1, 5, 5);
        v54 = v_shuffle32x4(v48, v48, 2, 2, 6, 6);
        v55 = v_fmuladd32x4(v52, v50, v_fmuladd32x4(v43, v28, v_fmuladd32x4(v27, v40, v_fmuladd32x4(v37, v19, v_fmuladd32x4(v30, v18, v_fmul32x4(v17, v22))))));
        v56 = v_fmuladd32x4(v53, v50, v_fmuladd32x4(v44, v28, v_fmuladd32x4(v27, v41, v_fmuladd32x4(v38, v19, v_fmuladd32x4(v32, v18, v_fmul32x4(v17, v24))))));
        v57 = v_fmuladd32x4(v54, v50, v_fmuladd32x4(v45, v28, v_fmuladd32x4(v31, v27, v_fmuladd32x4(v34, v19, v_fmuladd32x4(v33, v18, v_fmul32x4(v17, v26))))));
        v58 = v_fmuladd32x4(v20, *(uint128_u *)&local_208[144], v_fmuladd32x4(v16, *(uint128_u *)&local_208[240], v_fmuladd32x4(v15, *(uint128_u *)&local_208[224], v_fmuladd32x4(v49, v52, v_fmuladd32x4(v47, v43, v_fmul32x4(v46, v40))))));
        v59 = v_fmuladd32x4(v20, v38, v_fmuladd32x4(v16, *(uint128_u *)&local_208[208], v_fmuladd32x4(v15, *(uint128_u *)&local_208[192], v_fmuladd32x4(v49, v53, v_fmuladd32x4(v47, v44, v_fmul32x4(v46, v41))))));
        v60 = v_fmuladd32x4(v34, v20, v_fmuladd32x4(v16, *(uint128_u *)&local_208[176], v_fmuladd32x4(v15, *(uint128_u *)&local_208[160], v_fmuladd32x4(v54, v49, v_fmuladd32x4(v45, v47, v_fmul32x4(v46, v31))))));
        if ((uint8_t)v4 == 0) {
            v61 = local_248;
        } else {
            v62 = (void *)a2 + 768;
            *(uint128_t *)local_208 = v55;
            *(uint128_t *)&local_208[16] = v58;
            *(uint128_t *)&local_208[32] = v56;
            *(uint128_t *)&local_208[48] = v59;
            *(uint128_t *)&local_208[64] = v57;
            *(uint128_t *)&local_208[80] = v60;
            *(ptr_u *)local_f8 = local_208;
            *(uint32_u *)&local_f8[8] = 3;
            sub_14543ab80(v62, local_f8, (uint8_t)a3);
            v63 = *(uint128_t *)v8;
            v64 = *(uint128_t *)a1;
            v57 = *(uint128_t *)&local_208[64];
            v55 = *(uint128_t *)local_208;
            v58 = *(uint128_t *)&local_208[16];
            v56 = *(uint128_t *)&local_208[32];
            v59 = *(uint128_t *)&local_208[48];
            v60 = *(uint128_t *)&local_208[80];
            v61 = *(uint128_t *)&a1->f0x30_32;
            local_228 = *(uint128_t *)v6;
            local_238 = v63;
            v65 = *(uint128_t *)&a1->f0x50_32;
            v66 = *(uint128_t *)&a1->f0x40_32;
            local_218 = v64;
            local_288 = v65;
            local_298 = v66;
        }
        *(uint128_t *)((void *)a1 + 96) = v55;
        *(uint128_t *)((void *)a1 + 112) = v56;
        local_258 = v57;
        *(uint128_t *)((void *)a1 + 128) = v57;
    } else {
        sub_1451987d0(a2, local_208);
        v67 = *(uint128_t *)a1;
        v68 = *(uint128_t *)((void *)a1 + 32);
        v69 = *(uint128_t *)((void *)a1 + 16);
        v70 = v_fmul32x4(v3, *(uint128_u *)local_208);
        v61 = *(uint128_t *)&a1->f0x30_32;
        v71 = v_shuffle32x4(v69, 0, 0, 4, 1, 5);
        v72 = v_shuffle32x4(v67, v68, 0, 4, 1, 5);
        local_218 = v67;
        local_228 = v69;
        local_238 = v68;
        v73 = v_fmul32x4(v3, *(uint128_u *)&local_208[16]);
        local_288 = *(uint128_t *)&a1->f0x50_32;
        local_298 = *(uint128_t *)&a1->f0x40_32;
        v74 = (uint128_t)as_u32(as_f32((uint32_t)v3) * a2->f0x2c_f32);
        v75 = v_shuffle32x4(v74, v74, 0, 0, 0, 0);
        v76 = v_fmul32x4(v3, *(uint128_u *)&local_208[32]);
        v77 = v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v67, v68, 2, 6, 3, 7), v_shuffle32x4(v69, 0, 2, 6, 3, 7), 0, 4, 1, 5), v75);
        v55 = v_fmul32x4(v_shuffle32x4(v72, v71, 0, 4, 1, 5), v75);
        v56 = v_fmul32x4(v_shuffle32x4(v72, v71, 2, 6, 3, 7), v75);
        *(uint128_t *)((void *)a1 + 96) = v55;
        *(uint128_t *)((void *)a1 + 112) = v56;
        *(uint128_t *)((void *)a1 + 128) = v77;
        local_258 = v77;
        v78 = a1->f0x30_32;
        v79 = a1->f0x40_32;
        v80 = a1->f0x34_32;
        v81 = a1->f0x48_32;
        v82 = a1->f0x44_32;
        v83 = a1->f0x38_32;
        v84 = a1->f0x50_32;
        v85 = a1->f0x54_32;
        v86 = a1->f0x58_32;
        v58 = v_fmuladd32x4(v76, v_shuffle32x4(v84, v84, 0, 0, 0, 0), v_fmuladd32x4(v73, v_shuffle32x4(v79, v79, 0, 0, 0, 0), v_fmul32x4(v70, v_shuffle32x4(v78, v78, 0, 0, 0, 0))));
        v59 = v_fmuladd32x4(v76, v_shuffle32x4(v85, v85, 0, 0, 0, 0), v_fmuladd32x4(v73, v_shuffle32x4(v82, v82, 0, 0, 0, 0), v_fmul32x4(v70, v_shuffle32x4(v80, v80, 0, 0, 0, 0))));
        v60 = v_fmuladd32x4(v76, v_shuffle32x4(v86, v86, 0, 0, 0, 0), v_fmuladd32x4(v73, v_shuffle32x4(v81, v81, 0, 0, 0, 0), v_fmul32x4(v70, v_shuffle32x4(v83, v83, 0, 0, 0, 0))));
    }
    *(uint128_t *)((void *)a1 + 144) = v58;
    *(uint128_t *)((void *)a1 + 160) = v59;
    *(uint128_t *)((void *)a1 + 176) = v60;
    if ((a4->f0x26e_8 & 2) != 0) {
        v87 = a4->f0x30c_8;
        local_248 = v61;
        if (v87 == 0) {
            v88 = 0;
            v89 = 0;
            v90 = 0;
            v91 = 0;
        } else {
            v92 = *(uint128_t *)((void *)a4 + 192);
            v93 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v92, v92, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v94 = v_fadd32x4(v_fsub32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v93, v93, 1, 3)), 0x4200000042000000, v_fneg32x4(v92)), *(uint128_u *)(a4->f0x310_64 + 48)), *(uint128_u *)a5);
            v95 = 0;
            v90 = 0;
            v89 = 0;
            v91 = 0;
            v88 = 0;
            do {
                v96 = *(ptr_u *)((void *)a4 + (v95 << 3) + 784);
                local_108 = v94;
                sub_1451f08b0(v96, local_208, &local_108);
                v97 = v96->f0x11c_32;
                v90 = v_fadd32x4(v90, *(uint128_u *)&local_208[96]);
                v89 = v_fadd32x4(v89, *(uint128_u *)&local_208[112]);
                v91 = v_fadd32x4(v91, *(uint128_u *)&local_208[128]);
                v95 = v95 + 1;
                v88 = v_fadd32x4(v88, v_shuffle32x4(v97, v97, 0, 0, 0, 0));
            } while (v87 != v95);
        }
        v98 = rcpps(v88);
        v99 = v_shuffle32x4(v89, v89, 2, 0, 5, 7);
        v100 = v_shuffle32x4(v89, v89, 1, 2, 4, 7);
        v101 = v_shuffle32x4(v90, v90, 2, 0, 5, 7);
        v102 = v_shuffle32x4(v91, v91, 2, 0, 5, 7);
        v61 = local_248;
        v103 = v_shuffle32x4(v90, v90, 1, 2, 4, 7);
        v104 = v_shuffle32x4(v91, v91, 1, 2, 4, 7);
        v105 = v_fmuladd32x4(v_fneg32x4(v100), v101, v_fmul32x4(v99, v103));
        v106 = v_fmuladd32x4(v_fneg32x4(v104), v99, v_fmul32x4(v102, v100));
        v107 = v_fmuladd32x4(v_fneg32x4(v103), v102, v_fmul32x4(v104, v101));
        v108 = v_shuffle32x4(v_fmul32x4(v105, v91), 0, 0, 1, 2, 7);
        v109 = v_fadd32x4(v_shuffle32x4(v108, v108, 0, 2, 4, 6), v_shuffle32x4(v108, v108, 1, 3, 5, 7));
        v110 = v_fadd32x4(v_shuffle32x4(v109, v109, 0, 2, 4, 6), v_shuffle32x4(v109, v109, 1, 3, 5, 7));
        v111 = rcpps(v110);
        v112 = v_shuffle32x4(v106, v105, 0, 4, 1, 5);
        v113 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v111, v110, u128(0xbf800000bf800000, 0xbf800000bf800000))), v111, v111);
        v114 = v_shuffle32x4(v107, 0, 0, 4, 1, 5);
        local_278 = v_fmul32x4(v113, v_shuffle32x4(v112, v114, 0, 4, 1, 5));
        local_268 = v_fmul32x4(v113, v_shuffle32x4(v_shuffle32x4(v106, v105, 2, 6, 3, 7), v_shuffle32x4(v107, 0, 2, 6, 3, 7), 0, 4, 1, 5));
        v115 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v98, v88, u128(0xbf800000bf800000, 0xbf800000bf800000))), v98, v98);
        v116 = v_fmul32x4(v113, v_shuffle32x4(v112, v114, 2, 6, 3, 7));
    } else {
        v117 = a4->f0x2c_32;
        sub_1451987d0(a4, local_208);
        v116 = *(uint128_t *)&local_208[16];
        v118 = *(uint128_t *)&local_208[32];
        local_278 = *(uint128_t *)local_208;
        local_268 = v118;
        v115 = v_shuffle32x4(v117, v117, 0, 0, 0, 0);
    }
    v119 = local_218;
    v120 = local_228;
    v121 = (uint32_t)v55;
    v122 = local_238;
    v123 = (uint32_t)v58;
    v124 = local_288;
    v125 = local_258;
    v126 = local_298;
    v127 = (uint32_t)v56;
    v128 = (uint32_t)v59;
    v129 = *(uint128_t *)((void *)a1 + 224);
    v130 = (uint32_t)v125;
    v131 = v1->f0x4_32;
    v132 = v_shuffle32x4(v131, v131, 0, 0, 0, 0);
    v133 = (uint32_t)v60;
    v134 = *(uint128_t *)((void *)a1 + 192);
    v135 = v_fmul32x4(v115, v132);
    v136 = v_shuffle32x4(v134, v129, 0, 4, 1, 5);
    v137 = *(uint128_t *)((void *)a1 + 208);
    v138 = v_shuffle32x4(v137, 0, 0, 4, 1, 5);
    v139 = *(uint128_t *)&a1->f0x100_32;
    v140 = v_fmul32x4(v135, v_shuffle32x4(v136, v138, 2, 6, 3, 7));
    v141 = v_fmul32x4(v135, v_shuffle32x4(v_shuffle32x4(v134, v129, 2, 6, 3, 7), v_shuffle32x4(v137, 0, 2, 6, 3, 7), 0, 4, 1, 5));
    v142 = v_fmul32x4(v_shuffle32x4(v136, v138, 0, 4, 1, 5), v135);
    v143 = v_fmul32x4(v132, local_278);
    local_288 = *(uint128_t *)&a1->f0xf0_32;
    v144 = *(uint128_t *)&a1->f0x110_32;
    *(uint128_t *)((void *)a1 + 288) = v142;
    *(uint128_t *)((void *)a1 + 304) = v140;
    *(uint128_t *)((void *)a1 + 320) = v141;
    v145 = a1->f0x104_32;
    local_298 = v144;
    v146 = v_fmul32x4(v116, v132);
    v147 = a1->f0xf0_32;
    v148 = a1->f0x100_32;
    v149 = a1->f0xf4_32;
    v150 = a1->f0xf8_32;
    v151 = a1->f0x108_32;
    v152 = v_fmul32x4(v132, local_268);
    v153 = a1->f0x110_32;
    v154 = v_fmuladd32x4(v152, v_shuffle32x4(v153, v153, 0, 0, 0, 0), v_fmuladd32x4(v146, v_shuffle32x4(v148, v148, 0, 0, 0, 0), v_fmul32x4(v143, v_shuffle32x4(v147, v147, 0, 0, 0, 0))));
    v155 = a1->f0x114_32;
    v156 = v_fmuladd32x4(v152, v_shuffle32x4(v155, v155, 0, 0, 0, 0), v_fmuladd32x4(v146, v_shuffle32x4(v145, v145, 0, 0, 0, 0), v_fmul32x4(v143, v_shuffle32x4(v149, v149, 0, 0, 0, 0))));
    v157 = a1->f0x118_32;
    *(uint128_t *)((void *)a1 + 336) = v154;
    *(uint128_t *)((void *)a1 + 352) = v156;
    v158 = v_fmuladd32x4(v152, v_shuffle32x4(v157, v157, 0, 0, 0, 0), v_fmuladd32x4(v146, v_shuffle32x4(v151, v151, 0, 0, 0, 0), v_fmul32x4(v143, v_shuffle32x4(v150, v150, 0, 0, 0, 0))));
    v159 = (uint32_t)v142;
    v160 = (uint32_t)v140;
    v161 = (uint32_t)v141;
    v162 = local_298;
    *(uint128_t *)((void *)a1 + 368) = v158;
    v163 = local_288;
    v164 = (uint32_t)v154;
    v165 = v_fmuladd32x4(v162, v_shuffle32x4(v154, v154, 2, 2, 6, 6), v_fmuladd32x4(v139, v_shuffle32x4(v154, v154, 1, 1, 5, 5), v_fmuladd32x4(v163, v_shuffle32x4(v164, v164, 0, 0, 0, 0), v_fmuladd32x4(v129, v_shuffle32x4(v142, v142, 2, 2, 6, 6), v_fmuladd32x4(v137, v_shuffle32x4(v142, v142, 1, 1, 5, 5), v_fmuladd32x4(v134, v_shuffle32x4(v159, v159, 0, 0, 0, 0), v_fmuladd32x4(v124, v_shuffle32x4(v58, v58, 2, 2, 6, 6), v_fmuladd32x4(v126, v_shuffle32x4(v58, v58, 1, 1, 5, 5), v_fmuladd32x4(v61, v_shuffle32x4(v123, v123, 0, 0, 0, 0), v_fmuladd32x4(v122, v_shuffle32x4(v55, v55, 2, 2, 6, 6), v_fmuladd32x4(v120, v_shuffle32x4(v55, v55, 1, 1, 5, 5), v_fmul32x4(v119, v_shuffle32x4(v121, v121, 0, 0, 0, 0)))))))))))));
    v166 = (uint32_t)v156;
    v167 = v_fmuladd32x4(v162, v_shuffle32x4(v156, v156, 2, 2, 6, 6), v_fmuladd32x4(v139, v_shuffle32x4(v156, v156, 1, 1, 5, 5), v_fmuladd32x4(v163, v_shuffle32x4(v166, v166, 0, 0, 0, 0), v_fmuladd32x4(v129, v_shuffle32x4(v140, v140, 2, 2, 6, 6), v_fmuladd32x4(v137, v_shuffle32x4(v140, v140, 1, 1, 5, 5), v_fmuladd32x4(v134, v_shuffle32x4(v160, v160, 0, 0, 0, 0), v_fmuladd32x4(v124, v_shuffle32x4(v59, v59, 2, 2, 6, 6), v_fmuladd32x4(v126, v_shuffle32x4(v59, v59, 1, 1, 5, 5), v_fmuladd32x4(v61, v_shuffle32x4(v128, v128, 0, 0, 0, 0), v_fmuladd32x4(v122, v_shuffle32x4(v56, v56, 2, 2, 6, 6), v_fmuladd32x4(v120, v_shuffle32x4(v56, v56, 1, 1, 5, 5), v_fmul32x4(v119, v_shuffle32x4(v127, v127, 0, 0, 0, 0)))))))))))));
    v168 = (uint32_t)v158;
    v169 = v_shuffle32x4(v165, v165, 1, 2, 4, 7);
    v170 = v_shuffle32x4(v167, v167, 2, 0, 5, 7);
    v171 = v_shuffle32x4(v165, v165, 2, 0, 5, 7);
    v172 = v_shuffle32x4(v167, v167, 1, 2, 4, 7);
    v173 = v_fmuladd32x4(v162, v_shuffle32x4(v158, v158, 2, 2, 6, 6), v_fmuladd32x4(v139, v_shuffle32x4(v158, v158, 1, 1, 5, 5), v_fmuladd32x4(v163, v_shuffle32x4(v168, v168, 0, 0, 0, 0), v_fmuladd32x4(v129, v_shuffle32x4(v141, v141, 2, 2, 6, 6), v_fmuladd32x4(v137, v_shuffle32x4(v141, v141, 1, 1, 5, 5), v_fmuladd32x4(v134, v_shuffle32x4(v161, v161, 0, 0, 0, 0), v_fmuladd32x4(v124, v_shuffle32x4(v60, v60, 2, 2, 6, 6), v_fmuladd32x4(v126, v_shuffle32x4(v60, v60, 1, 1, 5, 5), v_fmuladd32x4(v61, v_shuffle32x4(v133, v133, 0, 0, 0, 0), v_fmuladd32x4(v122, v_shuffle32x4(v125, v125, 2, 2, 6, 6), v_fmuladd32x4(v120, v_shuffle32x4(v125, v125, 1, 1, 5, 5), v_fmul32x4(v119, v_shuffle32x4(v130, v130, 0, 0, 0, 0)))))))))))));
    v174 = v_fmuladd32x4(v_fneg32x4(v172), v171, v_fmul32x4(v169, v170));
    v175 = v_shuffle32x4(v173, v173, 1, 2, 4, 7);
    v176 = v_shuffle32x4(v173, v173, 2, 0, 5, 7);
    v177 = v_fmuladd32x4(v_fneg32x4(v169), v176, v_fmul32x4(v175, v171));
    v178 = v_shuffle32x4(v_fmul32x4(v174, v173), 0, 0, 1, 2, 7);
    v179 = v_fmuladd32x4(v_fneg32x4(v175), v170, v_fmul32x4(v172, v176));
    v180 = v_fadd32x4(v_shuffle32x4(v178, v178, 0, 2, 4, 6), v_shuffle32x4(v178, v178, 1, 3, 5, 7));
    v181 = v_fadd32x4(v_shuffle32x4(v180, v180, 0, 2, 4, 6), v_shuffle32x4(v180, v180, 1, 3, 5, 7));
    v182 = rcpps(v181);
    v183 = v_shuffle32x4(v179, v174, 0, 4, 1, 5);
    v184 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v182, v181, u128(0xbf800000bf800000, 0xbf800000bf800000))), v182, v182);
    v185 = v_shuffle32x4(v177, 0, 0, 4, 1, 5);
    *(uint128_t *)((void *)a1 + 384) = v_fmul32x4(v_shuffle32x4(v183, v185, 0, 4, 1, 5), v184);
    *(uint128_t *)((void *)a1 + 400) = v_fmul32x4(v_shuffle32x4(v183, v185, 2, 6, 3, 7), v184);
    *(uint128_t *)((void *)a1 + 416) = v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v179, v174, 2, 6, 3, 7), v_shuffle32x4(v177, 0, 2, 6, 3, 7), 0, 4, 1, 5), v184);
    return;
}
