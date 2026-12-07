#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/zlib/zlib_145535300.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_140079270.h"
#include "americas/src/sub_story/game/renderer/renderer_140448850.h"
#include "americas/src/sub_story/game/weapons/weapons_1407558c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140acfe80.h"
#include "americas/src/sub_story/game/text/text_1418aa540.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/system/system_144de6230.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/peds/peds_144edc710.h"
#include "americas/src/sub_story/game/scene/scene_144eea5f0.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/audio/audio_144f20050.h"
#include "americas/src/sub_story/game/physics/physics_145454950.h"

void *sub_145535300(struct class_1462f70a0 *a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9, uint64_t a10, uint64_t a11, uint64_t a12)
{
    struct s_145535300_32 *v1;
    uint32_t v2, v21, v24, v25, v44, v50, v69, v75, v78, v118, v121, v122, v127, v129, v158;
    struct s_145454950_0 *v3;
    struct s_145535300_33 *v4;
    void *v5, *v6, *v10, *v26, *v34, *v58, *v93, *v106, *v131, *v136, *v137, *v140, *v141, *v148, *v164,
        *v206, *v209;
    struct s_145535300_34 *v7;
    struct s_145535300_35 *v8;
    uint128_t v9, v14, v15, v16, v17, v18, v19, v20, v27, v31, v37, v39, v40, v41, v43, v46, v49, v57,
        v59, v60, v61, v62, v63, v64, v65, v71, v79, v80, v81, v82, v83, v84, v85, v86, v87, v88, v89,
        v90, v95, v96, v97, v98, v99, v100, v101, v102, v103, v104, v105, v107, v108, v109, v110, v111,
        v114, v135, v139, v146, v147, v149, v150, v151, v152, v155, v157, v159, v165, v166, v167, v168,
        v169, v170, v171, v173, v174, v179, v180, v181, v182, v183, v184, v185, v186, v189, v190, v191,
        v192, v193, v194, v197, v201, v203, v204, v205;
    struct s_145535300_36 *v11;
    float v12, v13, v35, v36, v38, v42, v45, v48, v56, v66, v67, v68, v72, v73, v74, v91, v92, v94, v133,
        v153, v154, v156, v161, v172, v175, v176, v177, v187, v188, v195, v196, v198, v199, v200, v202,
        v210, v214;
    uint64_t v22, v29, v33, v52, v76, v113, v119, v123, v143, v144, v215;
    struct s_145535300_37 *v23;
    struct class_1462f70a0 *v28;
    struct s_145535300_38 *v30, *v115;
    uint8_t v32, v51, v70, v116, v117, v124, v126, v128, v130, v132, v145, v162, v163, v178, v208;
    bool v47, v53, v54, v112, v134, v138;
    struct s_145535300_40 *v55;
    struct s_140079270_0 *v77;
    struct s_145535300_41 *v120;
    struct s_145535300_42 *v125;
    struct s_1418aa540_0 *v142;
    struct class_1462f70a0 *v160;
    struct class_1462f70a0 *v207;
    struct s_144e258f0_0 *v211, *v212;
    struct s_145535300_43 *v213;
    uint8_t local_269;
    uint8_t local_268[8];
    uint64_t local_260;
    uint32_t local_258;
    uint32_t local_254;
    uint32_t local_250;
    uint32_t local_24c;
    uint64_t local_248;
    uint64_t local_240;
    uint64_t local_238;
    uint32_t local_22c;
    uint32_t local_228;
    uint32_t local_224;
    uint64_t local_220;
    uint128_t local_218;
    uint32_t local_1fc;
    uint8_t local_1f8[16];
    uint8_t local_1e8[16];
    uint128_t local_1d8;
    uint8_t local_1c8[32];
    uint128_t local_1a8;
    uint128_t local_198;
    uint8_t local_180[56];
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;

    v1 = (struct s_145535300_32 *)a1->f0xb0_64;
    local_260 = (uint64_t)a1;
    local_240 = a3;
    *(uint64_u *)&local_1c8[16] = a2;
    v2 = v1->f0x9c_32;
    v3 = (struct s_145454950_0 *)sub_144f20050(v2);
    v4 = (struct s_145535300_33 *)sub_144d9f7c0(v2);
    if (v3 == NULL) {
        return NULL;
    }
    *(uint64_u *)&local_1c8[24] = a4;
    if (v4 == NULL) {
        return NULL;
    }
    sub_145454950(v3, local_180);
    v5 = *(ptr_u *)&local_180[16];
    v6 = *(ptr_u *)&local_180[8];
    if ((uint32_t)(((uint64_t)v5 - (uint64_t)v6) >> 2) == 0) {
        return NULL;
    }
    v7 = *(ptr_u *)(local_260 + 176);
    v8 = (struct s_145535300_35 *)sub_144e63d10(v7->f0x9c_32);
    if (v8 == NULL) {
        v9 = 0x3e800000;
    } else {
        v9 = v8->f0xa48_32;
    }
    *(uint128_t *)local_1e8 = v9;
    v10 = (void *)local_240;
    v11 = (struct s_145535300_36 *)a10;
    *(uint32_u *)v10 = 0x7f7fffff;
    *(uint64_u *)local_1c8 = 0x7f8000007f800000;
    *(uint64_u *)&local_1c8[8] = 0x7f8000007f800000;
    local_1d8 = u128(0x7f8000007f800000, 0x7f8000007f800000);
    local_f8 = *(uint128_t *)((void *)v7 + 112);
    sub_144dc3790(&local_f8, &local_198);
    v12 = as_f32((uint32_t)sub_144e2d5a0(sub_144edcaf0(v4), v7, &local_1a8, 2, 0));
    local_1fc = as_u32(v12);
    v13 = v12 - v4->f0x63b8_f32;
    local_218 = u128(0x8000000080000000, 0x8000000080000000);
    local_224 = 0;
    v14 = (uint128_t)as_u32(f32_max_x86(0.0f, v13));
    *(uint128_t *)local_1f8 = v14;
    if (v6 != v5) {
        v15 = *(uint128_t *)v11;
        v16 = v_fmul32x4(v_shuffle32x4(v14, v14, 0, 0, 0, 0), v15);
        *(uint128_t *)&local_180[40] = v16;
        v17 = v_shuffle32x4(v_fmul32x4(v16, v16), 0, 0, 1, 2, 7);
        v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
        v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
        v20 = rsqrtps(v19);
        *(uint128_t *)&local_180[24] = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v19), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v20, v20), v19), u128(0x3f0000003f000000, 0x3f0000003f000000)), v20, v20), v16), v15);
        do {
            v21 = *(uint32_u *)v6;
            v22 = (uint64_t)v21 & 0x1ffff;
            if (v22 == 0x1ffff) goto continue_145536156;
            v23 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v21 >> 17) & 0x1f) << 3));
            if (v23 == NULL) goto continue_145536156;
            v24 = *(uint32_u *)(v23->f0x28_64 + (v22 << 2));
            if (((v24 >> 17) & 0x3ff) != v21 >> 22) goto continue_145536156;
            v25 = v23->f0x30_32;
            if ((v24 & v25) != v25) goto continue_145536156;
            v26 = (void *)v23->f0x0_64;
            if (v26 == NULL) goto continue_145536156;
            *(ptr_u *)local_180 = v6;
            v27 = local_198;
            v28 = (struct class_1462f70a0 *)local_260;
            local_269 = 1;
            local_220 = 0;
            *(uint64_u *)local_268 = 0;
            local_248 = (uint64_t)v5;
            v29 = (uint32_t)v22 * v23->f0x8_32;
            local_238 = 0;
            local_24c = 0x7f7fffff;
            local_250 = 0x7f7fffff;
            local_254 = 0x3e800000;
            local_258 = 0x3e800000;
            local_22c = 0x3e800000;
            local_228 = 0x3e800000;
            local_224 = 0;
            v30 = v26 + v29;
            v31 = u128(0x8000000080000000, 0x8000000080000000);
            v32 = 0;
            do {
                if ((v30->f0x34_8 & 1) != 0) {
                    if ((uint8_t)sub_144ead9e0(*(uint32_u *)(v30->f0x20_64 + 612)) != 0) {
                        v33 = sub_144de6230(v30->f0x9c_32);
                        if (v33 != v28->f0xb0_64) {
                            v34 = (void *)v30 + 112;
                            local_138 = *(uint128_t *)v34;
                            sub_144dc3790(&local_138, &local_1a8);
                            v35 = v11->f0x4_f32;
                            v36 = v11->f0x0_f32;
                            v37 = v_fsub32x4(local_1a8, v27);
                            v38 = as_f32((uint32_t)v_shuffle32x4(v37, v37, 1, 1, 3, 3));
                            if (!(-0.2f >= f32_fma(as_f32((uint32_t)v37), v36, v35 * v38))) {
                                v39 = v_fmul32x4(v37, v37);
                                v40 = (uint32_t)v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7));
                                v41 = v_shuffle32x4(v40, v40, 0, 0, 0, 0);
                                if (!(as_f32((uint32_t)v41) > 100.0f) && (v42 = as_f32((uint32_t)v_shuffle64x2(v37, v37, 1, 2)), !(f32_max_x86(as_f32((uint32_t)v31 ^ as_u32(v42)), v42) > 0.5f))) {
                                    v43 = rsqrtps(v41);
                                    v44 = v32;
                                    v45 = f32_fma(as_f32((uint32_t)v37), v35, -(v38 * v36));
                                    v46 = (uint128_t)as_u32(v45) ^ v31;
                                    v47 = v45 > as_f32((uint32_t)v46);
                                    v48 = f32_max_x86(as_f32((uint32_t)v46), v45);
                                    v49 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v41) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v43, v43), v41), u128(0x3f0000003f000000, 0x3f0000003f000000)), v43, v43), v41);
                                    v50 = (uint32_t)v_fcmp_ole32x4(insert128(v46, as_u32(v48), 0, 32), 0x3f400000) & (uint32_t)v_fcmp_ole32x4(v49, 0x3fc00000);
                                    v32 = ((uint8_t)v50 & 1) == 0 ? v44 : (v47 ? v44 : 1);
                                    v51 = ((uint8_t)v50 & v47) | *(uint8_t *)local_268;
                                    v52 = ((uint64_t)v50 & 0xffffffffffffff00) | v51;
                                    v53 = as_f32((uint32_t)v49) > as_f32(local_24c);
                                    v54 = !(as_f32((uint32_t)v49) > as_f32(local_250));
                                    if (0.1f > as_f32((uint32_t)v49) || (v53 & v47) != 0 || (v54 | v47) == 0) {
                                        v11 = (struct s_145535300_36 *)a10;
                                        v5 = (void *)local_248;
                                        *(uint64_u *)local_268 = v52;
                                    } else {
                                        v55 = (struct s_145535300_40 *)sub_144e63d10(v30->f0x9c_32);
                                        if (v55 == NULL) {
                                            v56 = 0.25f;
                                            v57 = 0;
                                        } else {
                                            v56 = f32_max_x86(0.25f, v55->f0xa48_f32);
                                            sub_144e40a00(v55, &local_118);
                                            v57 = local_118;
                                        }
                                        if (!(v48 > v56 + *(float_u *)local_1e8)) {
                                            v58 = (void *)a10;
                                            v59 = v_fsub32x4(*(uint128_t *)&local_180[40], v57);
                                            v60 = v_fmul32x4(v59, v59);
                                            v61 = v_shuffle32x4(v60, 0, 0, 1, 2, 7);
                                            v62 = v_fadd32x4(v_shuffle32x4(v61, v61, 0, 2, 4, 6), v_shuffle32x4(v61, v61, 1, 3, 5, 7));
                                            v63 = v_fadd32x4(v_shuffle32x4(v62, v62, 0, 2, 4, 6), v_shuffle32x4(v62, v62, 1, 3, 5, 7));
                                            v64 = rsqrtps(v63);
                                            v65 = v_fmul32x4(v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v63), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v64, v64), v63), u128(0x3f0000003f000000, 0x3f0000003f000000)), v64, v64), v59), *(uint128_t *)v58), *(uint128_u *)&local_180[24]);
                                            v66 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v65, v65, 0, 2, 4, 6), v_shuffle32x4(v65, v65, 1, 3, 5, 7))) * as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v60, v60, 0, 2, 4, 6), v_shuffle32x4(v60, v60, 1, 3, 5, 7)));
                                            v67 = as_f32(local_1fc);
                                            v68 = f32_fma(-v67, v67, v66);
                                            v69 = local_218;
                                            if (!(0.01f >= f32_max_x86(as_f32(as_u32(v68) ^ v69), v68))) {
                                                v70 = 0;
                                            } else {
                                                v71 = v_fmul32x4(v57, v57);
                                                v72 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v71, v71, 0, 2, 4, 6), v_shuffle32x4(v71, v71, 1, 3, 5, 7)));
                                                v70 = 0.01f >= f32_max_x86(as_f32(as_u32(v72) ^ v69), v72);
                                            }
                                            v73 = -2.0f + *(float_u *)local_1f8;
                                            v74 = v73 * 0.33333334f;
                                            if (!(as_f32((uint32_t)v_select32x4(insert128(0xc0000000, (uint32_t)-(int32_t)(v73 != 0.0f), 0, 32), v_select32x4(insert128(0xc0000000, (uint32_t)-(int32_t)(v74 < 0.0f), 0, 32), 0x3f333333, insert128(0x3f800000, as_u32(f32_fma(0.7f, f32_min_x86(1.0f, v74), 0.7f)), 0, 32)), 0x3f333333)) > v66) || v70 != 0) {
                                                v75 = v30->f0x9c_32;
                                                v76 = sub_144ef6280(v75);
                                                v77 = (struct s_140079270_0 *)sub_144d9f7c0(v75);
                                                if (v76 == 0 || v77 == NULL) {
                                                    v78 = v75;
                                                } else if ((*(uint8_t *)(v76 + 151) & 0x20) != 0 || (*(uint8_t *)(v76 + 291) & 0x20) != 0) {
                                                    if ((uint8_t)sub_144eea730(v77, 1, 2) == 0) {
                                                        v28 = (struct class_1462f70a0 *)local_260;
                                                        v10 = (void *)local_240;
                                                        goto L_b97;
                                                    }
                                                    v78 = v30->f0x9c_32;
                                                } else {
                                                    v78 = v75;
                                                }
                                                if (sub_144dd7510(v78) == 0) {
                                                    v28 = (struct class_1462f70a0 *)local_260;
                                                    v79 = local_218;
                                                    v10 = (void *)local_240;
                                                    v80 = *(uint128_t *)(v28->f0xb0_64 + 80);
                                                    v81 = v_shuffle32x4(v_fmul32x4(v80, v80), 0, 0, 1, 2, 7);
                                                    v82 = v_fadd32x4(v_shuffle32x4(v81, v81, 0, 2, 4, 6), v_shuffle32x4(v81, v81, 1, 3, 5, 7));
                                                    v83 = v_fadd32x4(v_shuffle32x4(v82, v82, 0, 2, 4, 6), v_shuffle32x4(v82, v82, 1, 3, 5, 7));
                                                    v84 = rsqrtps(v83);
                                                    v85 = *(uint128_t *)((void *)v30 + 80);
                                                    v86 = v_shuffle32x4(v_fmul32x4(v85, v85), 0, 0, 1, 2, 7);
                                                    v87 = v_fadd32x4(v_shuffle32x4(v86, v86, 0, 2, 4, 6), v_shuffle32x4(v86, v86, 1, 3, 5, 7));
                                                    v88 = v_fadd32x4(v_shuffle32x4(v87, v87, 0, 2, 4, 6), v_shuffle32x4(v87, v87, 1, 3, 5, 7));
                                                    v89 = rsqrtps(v88);
                                                    v90 = v_fmul32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v89, v89), v88), u128(0x3f0000003f000000, 0x3f0000003f000000)), v89, v89), v85), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v84, v84), v83), u128(0x3f0000003f000000, 0x3f0000003f000000)), v84, v84), v80));
                                                    v91 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v90, v90, 0, 2, 4, 6), v_shuffle32x4(v90, v90, 1, 3, 5, 7)));
                                                    v92 = f32_fma(f32_max_x86(as_f32(as_u32(v91) ^ (uint32_t)v79), v91), 0.1f, v56);
                                                    if (*(float_u *)v10 > as_f32((uint32_t)v49)) {
                                                        local_224 = as_u32(v66);
                                                        v93 = (void *)a10;
                                                        *(uint32_u *)v10 = v49;
                                                        v94 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v45 * 1.5707964f), 0x3f800000, 0xbf800000));
                                                        v95 = (uint128_t)as_u32(v94 * 0.63661975f);
                                                        v96 = v_shuffle32x4(v95, v95, 0, 0, 0, 0);
                                                        v97 = v_ftosi_rtz32x4(v_fadd32x4(v96, (v96 & v79) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
                                                        v98 = v_sitof32x4(v97);
                                                        v99 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v98, v_fmuladd32x4(v98, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v94), (uint128_t)as_u32(v94), 0, 0, 0, 0)));
                                                        v100 = v_fmul32x4(v99, v99);
                                                        v101 = v_fmuladd32x4(v100, v_fmuladd32x4(v100, v_fmuladd32x4(v100, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                                                        v102 = v_fmuladd32x4(v_fmul32x4(v100, v99), v_fmuladd32x4(v100, v_fmuladd32x4(v100, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v99);
                                                        v103 = v97 & u128(0x100000001, 0x100000001);
                                                        v104 = v_select32x4(v_eq32x4(v103, 0), v102, v101);
                                                        v105 = v_select32x4(v_sub32x4(0, v103), v102, v101);
                                                        v106 = *(ptr_u *)&local_1c8[16];
                                                        *(uint128_t *)v106 = *(uint128_t *)v93;
                                                        local_269 = v47;
                                                        v107 = *(uint128_t *)v106;
                                                        v108 = v_fmul32x4(v_select32x4(v_eq32x4(v_sub32x4(v97, u128(0xffffffffffffffff, 0xffffffffffffffff)) & u128(0x200000002, 0x200000002), 0), v105, v105 ^ v79), v107);
                                                        v109 = v_fmul32x4(v_select32x4(v_eq32x4(v97 & u128(0x200000002, 0x200000002), 0), v104, v104 ^ v79), v107);
                                                        v110 = v_shuffle32x4(v108, v108, 1, 0, 7, 7);
                                                        v111 = v_fadd32x4(v109, v110);
                                                        *(uint128_t *)v106 = v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v110, v109), v111, 0, 4, 1, 5), v_shuffle32x4(v107, v111, 2, 1, 5, 7), 2, 1, 4, 6);
                                                    }
                                                    v112 = v45 > 0.0f;
                                                    v113 = v112 ? (uint64_t)local_1c8 : (uint64_t)&local_1d8;
                                                    if (v112) {
                                                        local_22c = as_u32(v56);
                                                    } else {
                                                        local_228 = as_u32(v56);
                                                    }
                                                    v5 = (void *)local_248;
                                                    *(uint64_u *)local_268 = v112 ? (uint32_t)v51 : (uint32_t)(uint8_t)*(uint64_u *)local_268;
                                                    if (v112) {
                                                        local_254 = as_u32(v92);
                                                        local_24c = v49;
                                                    } else {
                                                        local_258 = as_u32(v92);
                                                        local_250 = v49;
                                                    }
                                                    v114 = *(uint128_t *)v34;
                                                    v11 = (struct s_145535300_36 *)a10;
                                                    v115 = (struct s_145535300_38 *)(!(v45 > 0.0f) ? (uint64_t)v30 : local_238);
                                                    local_220 = v112 ? (uint64_t)v30 : local_220;
                                                    local_238 = (uint64_t)v115;
                                                    local_148 = v114;
                                                    sub_144dc3790(&local_148, v113);
                                                    v31 = local_218;
                                                    goto L_b27;
                                                }
                                                v28 = (struct class_1462f70a0 *)local_260;
                                                v10 = (void *)local_240;
                                            L_b97:
                                                *(uint64_u *)local_268 = v52;
                                                v5 = (void *)local_248;
                                                v11 = (struct s_145535300_36 *)a10;
                                            } else {
                                                v10 = (void *)local_240;
                                                *(uint64_u *)local_268 = v52;
                                                v5 = (void *)local_248;
                                                v11 = (struct s_145535300_36 *)a10;
                                            }
                                        } else {
                                            *(uint64_u *)local_268 = v52;
                                            v5 = (void *)local_248;
                                            v11 = (struct s_145535300_36 *)a10;
                                        }
                                        v31 = local_218;
                                    }
                                }
                            }
                        }
                    }
                }
            L_b27:
                v6 = v6 + 4;
                for (;;) {
                    if (v6 == v5) {
                        v116 = *(uint64_u *)local_268;
                        *(ptr_u *)local_180 = v6;
                        v117 = v116 & v32 & 1;
                        goto L_b61;
                    }
                    v118 = *(uint32_u *)v6;
                    v119 = (uint64_t)v118 & 0x1ffff;
                    if (v119 != 0x1ffff) {
                        v120 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v118 >> 17) & 0x1f) << 3));
                        if (v120 != NULL) {
                            v121 = *(uint32_u *)(v120->f0x28_64 + (v119 << 2));
                            if (((v121 >> 17) & 0x3ff) == v118 >> 22) {
                                v122 = v120->f0x30_32;
                                if ((v121 & v122) != v122) {
                                    v123 = 0;
                                    goto continue_b34;
                                }
                                v123 = v120->f0x8_32 * (uint32_t)v119 + v120->f0x0_64;
                                goto continue_b34;
                            }
                        }
                    }
                    v123 = 0;
                continue_b34:
                    if (v123 == 0) {
                        v6 = v6 + 4;
                    } else {
                        break;
                    }
                }
                if ((uint32_t)v119 == 0x1ffff) {
                    v124 = *(uint64_u *)local_268;
                    *(ptr_u *)local_180 = v6;
                    v117 = v124 & v32 & 1;
                    goto L_b61;
                }
                v125 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v118 >> 17) & 0x1f) << 3));
                if (v125 == NULL) {
                    v126 = *(uint64_u *)local_268;
                    *(ptr_u *)local_180 = v6;
                    v117 = v126 & v32 & 1;
                    goto L_b61;
                }
                v127 = *(uint32_u *)(v125->f0x28_64 + (v119 << 2));
                if (((v127 >> 17) & 0x3ff) != v118 >> 22) {
                    v128 = *(uint64_u *)local_268;
                    *(ptr_u *)local_180 = v6;
                    v117 = v128 & v32 & 1;
                    goto L_b61;
                }
                v129 = v125->f0x30_32;
                if ((v127 & v129) != v129) {
                    v130 = *(uint64_u *)local_268;
                    *(ptr_u *)local_180 = v6;
                    v117 = v130 & v32 & 1;
                    goto L_b61;
                }
                v131 = (void *)v125->f0x0_64;
                v30 = v131 + v125->f0x8_32 * (uint32_t)v119;
            } while (v131 != NULL);
            v132 = *(uint64_u *)local_268;
            *(ptr_u *)local_180 = v6;
            v117 = v132 & v32 & 1;
            goto L_b61;
        continue_145536156:
            v6 = v6 + 4;
        } while (v6 != v5);
    }
    *(ptr_u *)local_180 = v6;
    local_269 = 1;
    local_238 = 0;
    local_220 = 0;
    local_22c = 0x3e800000;
    local_258 = 0x3e800000;
    local_228 = 0x3e800000;
    local_254 = 0x3e800000;
    local_250 = 0x7f7fffff;
    local_24c = 0x7f7fffff;
    v117 = 0;
L_b61:
    v133 = *(float_u *)v10;
    v134 = f32_unordered(v133, 3.4028235e38f);
    if (!f32_lessgreater(v133, 3.4028235e38f) && !v134) {
        return NULL;
    }
    v135 = local_254;
    v136 = (void *)a9;
    v137 = (void *)a7;
    v138 = (local_269 & 1) != 0;
    local_128 = *(uint128_t *)v11;
    v139 = *(uint128_t *)(v138 ? (uint64_t)local_1c8 : (uint64_t)&local_1d8);
    if (!v138) {
        v135 = local_258;
    }
    v140 = (void *)a8;
    v141 = (void *)a5;
    v142 = *(ptr_u *)(local_260 + 176);
    local_108 = v139;
    v143 = sub_1418aa540(v142, v133, v135, &local_108, &local_128, v136);
    v144 = local_220;
    *(uint8_t *)v137 = 0;
    v145 = (local_238 != 0) & (v144 != 0);
    if (v145 == 1) {
        v146 = *(uint128_t *)local_1c8;
        v147 = local_1d8;
        v148 = (void *)a12;
        v149 = *(uint128_t *)a10;
        v150 = v_fmul32x4(v_fadd32x4(v147, v146), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v151 = v_fsub32x4(v150, local_198);
        v152 = v_fmul32x4(v151, v151);
        v153 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v152, v152, 0, 2, 4, 6), v_shuffle32x4(v152, v152, 1, 3, 5, 7)));
        v154 = as_f32(rsqrtss(as_u32(v153)));
        v155 = *(uint128_t *)v148;
        v156 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v153) & as_u32(f32_fma(f32_fma(v154 * v154 * v153, -0.5f, 0.5f), v154, v154) * v153)) / *(float_u *)local_1f8;
        if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v155 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0) {
            v157 = v_fsub32x4(v155, v150);
            v158 = *(uint32_u *)&g_14abbef40;
            v159 = v_fmul32x4(v157, v157);
            if (0.64000005f >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v159, v159, 0, 2, 4, 6), v_shuffle32x4(v159, v159, 1, 3, 5, 7)))) {
                v160 = (struct class_1462f70a0 *)local_260;
                v161 = as_f32((uint32_t)*(uint128_t *)local_1f8);
                *(uint128_t *)((void *)v160 + 544) = *(uint128_t *)v148;
                v160->f0x124_32 = v158 + 1000;
                if (!(v161 > 0.0f) || !(1.0f >= v156)) goto L_b72;
                v162 = *(uint8_t *)v137 != 0;
                goto L_b95;
            }
            if (*(uint32_u *)(local_260 + 292) <= v158) {
                v163 = 0;
            } else {
                v164 = (void *)local_260;
                v165 = v_fsub32x4(*(uint128_t *)(v164 + 544), v150);
                v166 = v_fmul32x4(v165, v165);
                v163 = 0.64000005f >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v166, v166, 0, 2, 4, 6), v_shuffle32x4(v166, v166, 1, 3, 5, 7)));
            }
        } else {
            v163 = 0;
        }
        if (!(as_f32((uint32_t)*(uint128_t *)local_1f8) > 0.0f)) goto L_b72;
        if (!(1.0f >= v156)) goto L_b72;
        if (v163 == 0) {
            v167 = v_fsub32x4(v146, v147);
            v168 = v_shuffle32x4(v_fmul32x4(v167, v167), 0, 0, 1, 2, 7);
            v169 = v_fadd32x4(v_shuffle32x4(v168, v168, 0, 2, 4, 6), v_shuffle32x4(v168, v168, 1, 3, 5, 7));
            v170 = v_fadd32x4(v_shuffle32x4(v169, v169, 0, 2, 4, 6), v_shuffle32x4(v169, v169, 1, 3, 5, 7));
            v171 = rsqrtps(v170);
            v172 = as_f32(local_258);
            v173 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v170), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v171, v171), v170), u128(0x3f0000003f000000, 0x3f0000003f000000)), v171, v171), v167), v149);
            v174 = v_fmul32x4(v_shuffle32x4(v173, v173, 1, 0, 6, 7), v149);
            v175 = as_f32((uint32_t)v_fsub32x4(v_shuffle32x4(v174, v174, 0, 2, 4, 6), v_shuffle32x4(v174, v174, 1, 3, 5, 7)));
            v176 = f32_max_x86(as_f32(as_u32(v175) ^ (uint32_t)local_218), v175);
            v177 = v172 / (v172 + as_f32(local_254));
            v178 = v176 >= 0.7f;
            v179 = (uint128_t)as_u32(1.0f - v177);
            v180 = (uint128_t)as_u32(1.0f - v176);
            *(uint128_t *)v136 = v_fmuladd32x4(v_shuffle32x4(v180, v180, 0, 0, 0, 0), *(uint128_u *)v136, v_fmul32x4(v_shuffle32x4((uint128_t)as_u32(v176), (uint128_t)as_u32(v176), 0, 0, 0, 0), v_fmuladd32x4(v147, v_shuffle32x4(v179, v179, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4((uint128_t)as_u32(v177), (uint128_t)as_u32(v177), 0, 0, 0, 0), v146))));
            *(uint8_t *)v137 = v178;
            v162 = v178;
        } else {
            v162 = 0;
        }
    L_b95:
        v181 = v_fsub32x4(v146, v147);
        v182 = local_218;
        v10 = (void *)local_240;
        v183 = v_shuffle32x4(v152, 0, 0, 1, 2, 7);
        v184 = v_fadd32x4(v_shuffle32x4(v183, v183, 0, 2, 4, 6), v_shuffle32x4(v183, v183, 1, 3, 5, 7));
        v185 = v_fmul32x4(v181, v181);
        v186 = v_fadd32x4(v_shuffle32x4(v184, v184, 0, 2, 4, 6), v_shuffle32x4(v184, v184, 1, 3, 5, 7));
        v187 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v185, v185, 0, 2, 4, 6), v_shuffle32x4(v185, v185, 1, 3, 5, 7)));
        v188 = as_f32(rsqrtss(as_u32(v187)));
        v189 = rsqrtps(v186);
        v190 = *(uint128_t *)(local_238 + 80);
        v191 = v_shuffle32x4(v_fmul32x4(v190, v190), 0, 0, 1, 2, 7);
        v192 = v_fadd32x4(v_shuffle32x4(v191, v191, 0, 2, 4, 6), v_shuffle32x4(v191, v191, 1, 3, 5, 7));
        v193 = v_fadd32x4(v_shuffle32x4(v192, v192, 0, 2, 4, 6), v_shuffle32x4(v192, v192, 1, 3, 5, 7));
        v194 = rsqrtps(v193);
        v195 = as_f32(local_22c);
        v196 = as_f32(local_228);
        v197 = v_fmul32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v194, v194), v193), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v194, v194), v190), v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v186), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v_fmul32x4(v_fmul32x4(v189, v189), v186)), u128(0x3f0000003f000000, 0x3f0000003f000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v189, v189), v151), v149));
        v198 = (v196 + v195) * 0.5f;
        v199 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v197, v197, 0, 2, 4, 6), v_shuffle32x4(v197, v197, 1, 3, 5, 7)));
        v200 = f32_fma(v198, f32_min_x86(v199, as_f32((uint32_t)v182 ^ as_u32(v199))), as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v187) & as_u32(f32_fma(f32_fma(v188 * v188 * v187, -0.5f, 0.5f), v188, v188) * v187)) - v198);
        v201 = *(uint128_t *)local_1e8;
        v202 = as_f32((uint32_t)v201) * 1.2f;
        v203 = v182 ^ v201;
        v204 = insert128(v203, as_u32(as_f32((uint32_t)v203) - v195 + as_f32(local_24c)), 0, 32);
        v205 = insert128(v203, as_u32(as_f32((uint32_t)v203) - v196 + as_f32(local_250)), 0, 32);
        v206 = (void *)a6;
        *(uint8_t *)v137 = !(v202 > v200) & v162;
        *(uint8_t *)v206 = (uint8_t)((uint32_t)v_fcmp_olt32x4(v204, 0x3dcccccd) & (uint32_t)v_fcmp_olt32x4(v205, 0x3dcccccd)) & (v202 > v200);
    }
L_b72:
    v207 = (struct class_1462f70a0 *)local_260;
    v208 = local_269 & 1;
    v209 = (void *)a11;
    v210 = *(float_u *)v10 - as_f32((uint32_t)v135);
    *(float_u *)v10 = v210;
    v211 = (struct s_144e258f0_0 *)(v208 != 0 ? local_220 : local_238);
    v212 = (struct s_144e258f0_0 *)(v145 != 0 ? (uint64_t)v211 : ((uint8_t)v143 != 0 ? (uint64_t)v211 : 0));
    *(float_u *)v10 = f32_max_x86(v210 - v207->f0x138_f32, 0.0f);
    *(float_u *)v141 = f32_sqrt(as_f32(local_224));
    *(uint8_t *)v140 = v117;
    if (v212 != NULL) {
        v213 = (struct s_145535300_43 *)sub_144e258f0(v212);
        if (v213 != NULL) {
            v214 = v213->f0xa8_f32;
            *(float_u *)*(uint64_u *)&local_1c8[24] = v214 + v214;
        }
    }
    v215 = local_220;
    *(uint64_u *)v209 = (uint64_t)v212 != v215 ? v215 : local_238;
    return (void *)v212;
}
