#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14536d5f0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/scene/scene_140039c50.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/audio/audio_140048420.h"
#include "americas/src/sub_story/game/scene/scene_1400715f0.h"
#include "americas/src/sub_story/game/audio/audio_140073030.h"
#include "americas/src/sub_story/game/audio/audio_1400751c0.h"
#include "americas/src/sub_story/game/audio/audio_140075230.h"
#include "americas/src/sub_story/game/audio/audio_14007a160.h"
#include "americas/src/sub_story/game/audio/audio_14007a180.h"
#include "americas/src/sub_story/game/scene/scene_1400ff240.h"
#include "americas/src/sub_story/game/renderer/renderer_140180d00.h"
#include "americas/src/sub_story/game/peds/peds_1401a7a70.h"
#include "americas/src/sub_story/game/streaming/streaming_1401ccf30.h"
#include "americas/src/sub_story/game/audio/audio_140291a00.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/task/ai_1406a8720.h"
#include "americas/src/sub_story/game/task/ai_1406a87c0.h"
#include "americas/src/sub_story/game/task/ai_1406a8870.h"
#include "americas/src/sub_story/game/network/network_1416ef290.h"
#include "americas/src/sub_story/game/renderer/renderer_143253de0.h"
#include "americas/src/sub_story/game/renderer/renderer_143258110.h"
#include "americas/src/sub_story/game/renderer/renderer_1435a1af0.h"
#include "americas/src/sub_story/game/camera/camera_143d75240.h"
#include "americas/src/sub_story/game/renderer/renderer_1440564d0.h"
#include "americas/src/sub_story/game/system/system_1443c5570.h"
#include "americas/src/sub_story/game/task/ai_144d9d730.h"
#include "americas/src/sub_story/game/frontend/frontend_144d9db40.h"
#include "americas/src/sub_story/game/system/system_144de6360.h"
#include "americas/src/sub_story/game/system/system_144e2f530.h"
#include "americas/src/sub_story/game/audio/audio_144e4c850.h"
#include "americas/src/sub_story/game/renderer/renderer_144e51210.h"
#include "americas/src/sub_story/game/renderer/renderer_144e89c50.h"
#include "americas/src/sub_story/game/audio/audio_144e929d0.h"
#include "americas/src/sub_story/game/audio/audio_144e93bd0.h"
#include "americas/src/sub_story/game/frontend/frontend_144ecb050.h"
#include "americas/src/sub_story/game/audio/audio_144ee01b0.h"
#include "americas/src/sub_story/game/audio/audio_144ee01d0.h"
#include "americas/src/sub_story/game/audio/audio_144ee02d0.h"
#include "americas/src/sub_story/game/audio/audio_144ee03d0.h"
#include "americas/src/sub_story/game/audio/audio_144ee0430.h"
#include "americas/src/sub_story/game/audio/audio_144ee0570.h"
#include "americas/src/sub_story/game/audio/audio_144ee12f0.h"
#include "americas/src/sub_story/game/audio/audio_144ee1950.h"
#include "americas/src/sub_story/game/audio/audio_14515f6e0.h"
#include "americas/src/sub_story/game/renderer/renderer_145232960.h"
#include "americas/src/sub_story/game/camera/camera_1454a45b0.h"

int32_t sub_14536d5f0(void *a1, struct s_14536d5f0_1 *a2, uint32_t a3, uint64_t a4, uint32_t a5, uint8_t a6, uint8_t a7, uint8_t a8)
{
    uint64_t r15;
    uint64_t r12;
    struct s_14536d5f0_32 *v1;
    uint64_t v2, v4, v6, v7, v8, v9, v12, v13, v18, v30, v45, v51, v61, v72, v73, v77, v78, v80, v81,
        v95, v96, v97, v103, v104, v109, v110, v112, v113, v118, v122, v131, v137, v138, v141, v153, v156,
        v157, v165, v170, v172, v184, v192, v195, v198, v200, v202, v206, v217, v220, v221, v223, v224,
        v229, v236, v240, v241, v242;
    uint32_t v3, v10, v11, v14, v16, v17, v20, v22, v23, v24, v25, v27, v68, v71, v75, v76, v79, v83,
        v84, v86, v90, v91, v92, v106, v108, v114, v125, v127, v135, v136, v149, v150, v155, v158, v159,
        v160, v161, v162, v163, v164, v168, v169, v178, v181, v190, v194, v196, v197, v201, v203, v211,
        v212, v215, v216, v219, v226, v228, v231, v234, v235, v238, v246, v249, v252, v253;
    void *v5, *v21, *v29, *v102, *v107, *v115, *v128, *v146, *v147, *v177, *v179, *v189, *v193, *v222,
        *v225, *v239, *v243, *v245;
    uint128_t v15, v19, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v46, v48,
        v49, v52, v53, v54, v55, v56, v57, v58, v59, v60, v62, v63, v87, v88;
    struct s_14536d5f0_33 *v26;
    struct s_14536d5f0_34 *v28, *v66;
    v256_t v47, v142, v143, v144, v145, v173, v174, v175, v176, v185, v186, v187, v188, v199;
    uint8_t v50, v89, v94, v99, v100, v111, v124, v139, v151, v171, v191, v204, v213, v214, v218, v227,
        v247, v248, v250, v251;
    struct s_14536d5f0_61 *v64;
    struct s_14536d5f0_62 *v65;
    uint16_t v67, v117, v119, v130, v148;
    float v69, v85;
    struct s_14536d5f0_68 *v70;
    uint16_t v74;
    struct s_14536d5f0_35 *v82;
    struct s_14536d5f0_53 *v93;
    struct s_14536d5f0_59 *v98;
    struct s_14536d5f0_60 *v101;
    struct s_14536d5f0_36 *v105;
    struct s_14536d5f0_38 *v116;
    struct s_14536d5f0_40 *v120;
    struct s_14536d5f0_41 *v121;
    bool v123, v180, v230;
    struct s_14536f500_0 *v126;
    struct s_14536d5f0_74 *v129, *v140;
    struct s_14536d5f0_75 *v132;
    struct s_14536d5f0_76 *v133;
    struct s_14536d5f0_77 *v134;
    struct s_14536d5f0_44 *v152, *v154;
    struct s_14536d5f0_45 *v166;
    struct s_14536d5f0_46 *v167;
    struct s_14536d5f0_63 *v182;
    struct s_14536d5f0_64 *v183;
    struct s_14536d5f0_72 *v205;
    struct s_14536d5f0_73 *v207;
    struct s_14536d5f0_83 *v208;
    struct s_14536d5f0_51 *v209;
    struct s_14536d5f0_52 *v210;
    struct s_14536d5f0_54 *v232, *v237;
    struct s_14536d5f0_55 *v233;
    struct s_14536d5f0_56 *v244;
    uint8_t local_358[8];
    uint8_t local_350[8];
    uint8_t local_348[8];
    uint32_t local_340;
    uint64_t local_338;
    uint8_t local_330;
    uint8_t local_328;
    uint8_t local_320;
    uint8_t local_318;
    uint8_t local_303;
    uint8_t local_302;
    uint8_t local_301[9];
    uint8_t local_2f4[16];
    uint8_t local_2e4[28];
    uint8_t local_2c8[72];
    uint8_t local_280[24];
    uint8_t local_268[116];
    uint8_t local_1e8[88];
    uint32_t local_18c;
    uint8_t local_188[64];
    uint8_t local_140[200];

    v1 = (struct s_14536d5f0_32 *)a2->f0x0_64;
    *(uint32_u *)&local_2f4[12] = a3;
    *(ptr_u *)&local_2f4[4] = a1;
    if (v1->f0x138_8 != 16) {
        v2 = (uint32_t)a4;
        v3 = a2->f0x10_32;
        v4 = v2 * 640 + (uint64_t)v1;
        *(uint64_u *)local_280 = v4;
        if ((int16_t)v1->f0x14_16 < 0 && (v1->f0x33d_8 & 4) != 0) {
            v5 = (void *)(((uint64_t)a5 << 6) + v1->f0x298_64);
            v6 = (uint32_t)sub_144de6360((uint64_t)1 << ((uint8_t)a4 & 0x3f));
            v7 = ((sub_145232960(v5, 48) + 0x651e95c4d06fbfb1) ^ v6) * 0x9ddfea08eb382d69;
            v8 = ((v7 >> 47) ^ (v6 ^ v7)) * 0x9ddfea08eb382d69;
            v4 = ((v8 >> 47) ^ v8) * 0x9ddfea08eb382d69;
            *(uint64_u *)local_280 = v4;
            a4 = v2;
        }
        v9 = (uint64_t)*(uint32_u *)&g_14840d8a8 << 4;
        v10 = *(uint32_u *)(g_14840d870 + v9);
        if (v10 != 0) {
            v11 = v10 - 1;
            v9 = *(uint64_u *)(g_14840d878 + v9);
            v12 = ((v4 >> 33) ^ v4) * 0xff51afd7ed558ccd;
            v13 = ((v12 >> 33) ^ v12) * 0xc4ceb9fe1a85ec53;
            v14 = (v13 >> 33) ^ v13;
            v15 = (uint8_t)v14 & 0x7f;
            v16 = v14 >> 7;
            for (;;) {
                v17 = v16 & v11;
                v18 = v9 + (uint64_t)v17 * 1936;
                v19 = *(uint128_t *)v18;
                v20 = movemask8x16(v_eq8x16(v19, v_shuffle8x16(v15, v15, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v20 != 0) {
                    v21 = (void *)(v18 + 16);
                    v22 = (uint16_t)v20;
                    do {
                        v23 = ctz32(v22);
                        if (*(uint64_u *)(v21 + (uint64_t)v23 * 120) != v4) goto continue_14536ee1d;
                        v24 = (v17 << 4) | v23;
                        if (v24 == -1) goto break_b8;
                        v9 = v9 + (uint64_t)(v24 >> 4) * 1936;
                        v25 = 0;
                        v26 = (struct s_14536d5f0_33 *)((uint64_t)(v23 & 0xf) * 120 + v9 + 16);
                        goto L_b10;
                    continue_14536ee1d:
                        v27 = (v22 - 1) & v22;
                        v22 = v27;
                    } while (v22 != 0);
                }
                if (movemask8x16(v_select8x16(v19, v_neg8x16(v19), v19) & v_ne8x16(v19, 0)) != 0) break;
                v16 = v17 + 1;
            }
        }
    break_b8:
        if (__builtin_expect(!!(*(uint32_u *)&g_14840d8ec >= (*(uint8_t *)&g_1484207d8 != 0 ? (uint32_t)1024 : 384)), 0)) {
            return 0xffffffff;
        }
        v25 = (r15 & 0xffffffffffffff00) | 1;
        v26 = NULL;
    L_b10:
        v28 = (struct s_14536d5f0_34 *)v1->f0x8_64;
        if (v28 == NULL) {
            return 0xffffffff;
        }
        v29 = (void *)v1->f0x0_64;
        *(uint32_u *)&local_2c8[36] = v3;
        v30 = *(uint64_u *)(v29 + 176);
        if (v30 != (uint64_t)sub_1454a45b0 && v30 != (uint64_t)sub_1435a65c0) {
            ((fn_t)v30)(v1, local_188, v9);
            v31 = *(uint128_t *)&local_188[32];
            v32 = *(uint128_t *)&local_188[16];
            v33 = *(uint128_t *)&local_188[48];
            a4 = (uint32_t)a4;
        } else {
            v34 = *(uint128_t *)((void *)v1 + 80);
            v35 = *(uint128_t *)((void *)v1 + 96);
            v36 = v_fadd32x4(v_shuffle32x4(v34, v_shuffle32x4(v35, v34, 3, 0, 7, 4), 3, 3, 4, 6), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v31 = v_shuffle32x4(v_fmul32x4(v36, v35), 0, 0, 1, 2, 7);
            *(uint128_t *)local_188 = v_fmul32x4(v36, *(uint128_u *)((void *)v1 + 64));
            v32 = v_shuffle32x4(v_fmul32x4(v36, v34), 0, 0, 1, 2, 7);
            *(uint128_t *)&local_188[16] = v32;
            *(uint128_t *)&local_188[32] = v31;
            v33 = *(uint128_t *)((void *)v1 + 112);
            *(uint128_t *)&local_188[48] = v33;
        }
        v37 = *(uint128_t *)&g_14840d8c0;
        v38 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v39 = v_fadd32x4(v_shuffle32x4(v32, v_shuffle32x4(v31, v32, 3, 0, 7, 4), 3, 3, 4, 6), u128(0x3f8000003f800000, 0x3f8000003f800000));
        *(uint128_t *)&local_140[184] = v_sub16x8(v33, v37);
        v40 = v_shuffle32x4(v_fsub32x4(v33, v37), *(uint128_u *)&local_140[184], 0, 1, 2, 7);
        v41 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v40, v40, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v42 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v41, v41, 1, 3), v40);
        v43 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v38), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v38, v38);
        v44 = v_fround_rtz32x4(v_fmul32x4(v42, v43));
        v45 = v_truncsats32to16x4(v_ftosi_rtz32x4(v44));
        v46 = v_shuffle32x4(v_shuffle32x4(v42, v_fmuladd32x4(v_fneg32x4(v44), u128(0x4200000042000000, 0x4200000042000000), v42), 4, 5, 2, 3), ((uint128_t)v45 << 64) | v45, 0, 1, 2, 4);
        *(uint128_t *)&local_188[48] = v46;
        v47 = *(v256_u *)&local_188[16];
        *(v256_u *)local_1e8 = *(v256_u *)local_188;
        *(v256_u *)&local_1e8[16] = v47;
        v48 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v46, v46, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v49 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v48, v48, 1, 3), v46);
        *(uint128_t *)&local_1e8[48] = v49;
        *(uint128_t *)local_1e8 = v_fmul32x4(v39, *(uint128_u *)local_1e8);
        *(uint128_t *)&local_1e8[16] = v_fmul32x4(v39, *(uint128_u *)&local_1e8[16]);
        *(uint128_t *)&local_1e8[32] = v_fmul32x4(v39, *(uint128_u *)&local_1e8[32]);
        v50 = v1->f0x138_8;
        if (__builtin_expect(!!(v50 <= 17 && ((uint32_t)0x38410 >> ((uint32_t)v50 & 0x1f)) & 1), 0)) {
            v51 = (v1->f0x1a0_8 & 1) == 0 ? (uint64_t)v1 + 64 : (uint64_t)v1 + 336;
            v52 = *(uint128_t *)(v51 + 48);
            v53 = *(uint128_t *)(v51 + 16);
            v54 = *(uint128_t *)(v51 + 32);
            v55 = v_fadd32x4(v_shuffle32x4(v53, v_shuffle32x4(v54, v53, 3, 0, 7, 4), 3, 3, 4, 6), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v56 = v_fmul32x4(v55, *(uint128_u *)v51);
            *(uint128_t *)&local_140[168] = v_sub16x8(v52, v37);
            v57 = v_shuffle32x4(v_fsub32x4(v52, v37), *(uint128_u *)&local_140[168], 0, 1, 2, 7);
            v58 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v57, v57, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v59 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v58, v58, 1, 3), v57);
            *(uint128_t *)local_1e8 = v56;
            v60 = v_fround_rtz32x4(v_fmul32x4(v59, v43));
            v61 = v_truncsats32to16x4(v_ftosi_rtz32x4(v60));
            v62 = v_shuffle32x4(v_shuffle32x4(v59, v_fmuladd32x4(v60, u128(0xc2000000c2000000, 0xc2000000c2000000), v59), 4, 5, 2, 3), ((uint128_t)v61 << 64) | v61, 0, 1, 2, 4);
            v63 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v62, v62, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v49 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v63, v63, 1, 3), v62);
            *(uint128_t *)&local_1e8[16] = v_fmul32x4(v55, v53);
            *(uint128_t *)&local_1e8[32] = v_fmul32x4(v55, v54);
            *(uint128_t *)&local_1e8[48] = v49;
            if (v1->f0x220_32 == 0 && v1->f0x224_32 == 0 && v1->f0x228_32 == 0 && v1->f0x22c_32 == 0 && v1->f0x230_32 == 0 && v1->f0x234_32 == 0 && v1->f0x238_32 == 0 && v1->f0x23c_32 == 0) {
                if (v1->f0x240_32 == 0 && v1->f0x244_32 == 0 && v1->f0x248_32 == 0 && v1->f0x24c_32 == 0 && v1->f0x250_32 == 0 && v1->f0x254_32 == 0 && v1->f0x258_32 == 0 && v1->f0x25c_32 == 0 && v1->f0x260_32 == 0 && v1->f0x264_32 == 0 && v1->f0x268_32 == 0 && v1->f0x26c_32 == 0 && v1->f0x270_32 == 0 && v1->f0x274_32 == 0 && v1->f0x278_32 == 0 && v1->f0x27c_32 == 0 && v1->f0x280_32 == 0 && v1->f0x284_32 == 0 && v1->f0x288_32 == 0 && v1->f0x28c_32 == 0 && v1->f0x290_32 == 0 && v1->f0x294_32 == 0 && v1->f0x298_32 == 0 && v1->f0x29c_32 == 0) {
                    if ((v1->f0x37d_8 & 8) == 0) goto L_b48;
                    if (v1->f0x2a0_32 == 0 && v1->f0x2a4_32 == 0 && v1->f0x2a8_32 == 0 && v1->f0x2ac_32 == 0 && v1->f0x2b0_32 == 0 && v1->f0x2b4_32 == 0 && v1->f0x2b8_32 == 0 && v1->f0x2bc_32 == 0) {
                        if (v1->f0x2c0_32 == 0 && v1->f0x2c4_32 == 0 && v1->f0x2c8_32 == 0 && v1->f0x2cc_32 == 0 && v1->f0x2d0_32 == 0 && v1->f0x2d4_32 == 0 && v1->f0x2d8_32 == 0 && v1->f0x2dc_32 == 0 && v1->f0x2e0_32 == 0 && v1->f0x2e4_32 == 0 && v1->f0x2e8_32 == 0 && v1->f0x2ec_32 == 0 && v1->f0x2f0_32 == 0 && v1->f0x2f4_32 == 0 && v1->f0x2f8_32 == 0 && v1->f0x2fc_32 == 0 && v1->f0x300_32 == 0 && v1->f0x304_32 == 0 && v1->f0x308_32 == 0 && v1->f0x30c_32 == 0 && v1->f0x310_32 == 0 && v1->f0x314_32 == 0 && v1->f0x318_32 == 0 && v1->f0x31c_32 == 0) goto L_b48;
                    }
                }
            }
            VCALL(v1, 11)(v1, &local_18c, v63, v53);
            v64 = (struct s_14536d5f0_61 *)sub_144e929d0(local_18c);
            v65 = (struct s_14536d5f0_62 *)sub_144e4c850(v64->f0x58_32, v64->f0x84_8);
            if (v65 == NULL) {
                v66 = NULL;
            } else {
                v67 = v65->f0xd8_16;
                v66 = (struct s_14536d5f0_34 *)(v67 != 0xffff ? (uint64_t)v67 * 272 + v65->f0x18_64 : 0);
            }
            a4 = (uint32_t)a4;
            v28 = v66 != NULL ? v66 : v28;
            v68 = ((uint64_t)v66 & 0xffffffffffffff00) | 1;
            goto L_b49;
        }
    L_b48:
        if (__builtin_expect(!!((uint32_t)a4 == 0), 0)) {
            v69 = v28->f0x70_f32;
            if (f32_lessgreater(v69, 0.0f)) {
                a4 = 0;
                v68 = 0;
            } else {
                if (!f32_unordered(v69, 0.0f)) {
                    v70 = (struct s_14536d5f0_68 *)v28->f0x58_64;
                    if (v70 == NULL || v70->f0x8_16 == 0) {
                        a4 = 0;
                        v71 = 0;
                    } else {
                        a4 = 1;
                        v71 = (r12 & 0xffffffffffffff00) | (uint8_t)(((*(uint32_u *)(*(uint64_u *)&local_2f4[4] + 240) >> 8) & *(uint8_t *)(*(uint64_u *)v70->f0x0_64 + 52)) == 0);
                    }
                    v68 = 0;
                    goto L_b51;
                }
                a4 = 0;
                v68 = 0;
            }
        } else {
            v68 = 0;
        }
    L_b49:
        if ((uint32_t)a4 > 3) {
            return 0xffffffff;
        }
        v71 = 0;
    L_b51:
        v72 = (uint32_t)a4;
        v73 = *(uint64_u *)((void *)v28 + (v72 << 3) + 80);
        *(uint64_u *)&local_2e4[4] = v72;
        if (v73 == 0) {
            return 0xffffffff;
        }
        v74 = v1->f0x14_16;
        *(ptr_u *)&local_301[1] = v1;
        *(ptr_u *)&local_2c8[56] = a2;
        *(uint32_u *)&local_280[20] = v68;
        if (v74 < 0) {
            if ((v1->f0x33d_8 & 4) == 0) {
                return 0xffffffff;
            }
            v75 = v1->f0x228_32;
            v76 = a5;
            v77 = sub_14536f4e0(v75, v1->f0x310_64, v76);
            v78 = sub_14536f4e0(v75, *(uint64_u *)(*(uint64_u *)&local_301[1] + 792), v76);
            v1 = *(ptr_u *)&local_301[1];
            *(uint32_u *)&local_2e4[20] = v78;
            sub_144d9d730(((uint64_t)v76 << 6) + v1->f0x298_64, local_1e8);
            v49 = v_fsub32x4(*(uint128_t *)&local_1e8[48], *(uint128_u *)&g_14840d8d0);
            *(uint128_t *)&local_1e8[48] = v49;
            v79 = v77;
            a2 = *(ptr_u *)&local_2c8[56];
            v80 = v76;
            v25 = v25;
            v71 = v71;
        } else {
            if (__builtin_expect(!!((uint8_t)v68 != 0), 0)) {
                if (VCALL(v1, 33)(v1)   == 0) {
                    v81 = 248;
                } else if (*(uint32_u *)(VCALL(v1, 33)(v1)   + 8) == 0) {
                    v81 = 248;
                } else {
                    v81 = 264;
                }
            } else {
                v81 = 248;
            }
            v82 = (struct s_14536d5f0_35 *)((fn_t)*(uint64_u *)(v1->f0x0_64 + v81))(v1);
            if (v82 == NULL) {
                return 0xffffffff;
            }
            v83 = v82->f0xc_32;
            if (v82->f0x10_64 == 0 || v82->f0x18_32 == 0) {
                *(uint32_u *)&local_2e4[20] = v83;
                v79 = v83;
                v80 = __clobbered_r8;
            } else {
                *(uint32_u *)&local_2e4[20] = *(uint32_u *)((v82->f0x1c_32 == -1 ? (uint64_t)v82 : (uint64_t)&v82->f0x10_64) + 12);
                v79 = v83;
                v80 = __clobbered_r8;
            }
        }
        if (v79 == -1) {
            return 0xffffffff;
        }
        v84 = (uint32_t)*(uint8_t *)(a2->f0x0_64 + 300) & 1;
        *(uint32_u *)&local_2c8[4] = v84;
        if (__builtin_expect(!!(v84 != 0), 1)) {
            v85 = *(float_u *)(*(uint64_u *)&local_2f4[4] + 1044);
            if (__builtin_expect(!!(!(v85 > 0.0f)), 1)) {
                v86 = 0;
            } else {
                v87 = v_shuffle32x4(v_fmul32x4(v49, v49), 0, 0, 1, 2, 7);
                v88 = v_fadd32x4(v_shuffle32x4(v87, v87, 0, 2, 4, 6), v_shuffle32x4(v87, v87, 1, 3, 5, 7));
                v86 = (v80 & 0xffffffffffffff00) | (uint8_t)(v85 * v85 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v88, v88, 0, 2, 4, 6), v_shuffle32x4(v88, v88, 1, 3, 5, 7))));
            }
        } else {
            v86 = 0;
        }
        v89 = a8;
        v90 = a2->f0x8_64;
        v91 = (v90 & 0x3fc0) != 0 ? v90 >> 6 : 96;
        if ((uint8_t)v25 == 0) {
            v92 = v26->f0x8_32;
            *(uint8_t *)local_348 = v91;
            local_320 = v89;
            local_328 = v86;
            local_338 = 0;
            local_318 = 0;
            local_330 = 0;
            local_340 = a5;
            *(uint32_u *)local_358 = v92 >> 16;
            *(uint8_t *)local_350 = (uint8_t)(v92 >> 12) & 0xf;
            v93 = (void *)v26 + 8;
        } else {
            v94 = v1->f0x138_8;
            *(uint32_u *)&local_2e4[16] = 0xffffffff;
            *(uint32_u *)&local_280[16] = v86;
            *(uint32_u *)&local_280[12] = v91;
            if (v94 > 19) {
                v95 = *(uint64_u *)&local_2e4[4];
                v96 = 0;
            } else {
                v95 = *(uint64_u *)&local_2e4[4];
                if (!(((uint32_t)0x38410 >> ((uint32_t)v94 & 0x1f)) & 1)) {
                    if (v94 == 19) {
                        v97 = v1->f0x380_64;
                        v98 = (struct s_14536d5f0_59 *)v1->f0x920_64;
                        v99 = *(uint8_t *)(*(uint64_u *)&local_2f4[4] + 233);
                        *(uint64_u *)&local_2c8[48] = v97;
                        if (v99 == 1) {
                            v97 = sub_1406a8720(v1, v1->f0x660_64, v1->f0x908_32);
                            if ((uint8_t)v97 == 0) {
                                return 0xffffffff;
                            }
                        }
                    } else {
                        if (v94 != 18) {
                            v96 = 0;
                            goto L_b69;
                        }
                        v97 = v1->f0x1e0_64;
                        v98 = (struct s_14536d5f0_59 *)v1->f0x780_64;
                        v100 = *(uint8_t *)(*(uint64_u *)&local_2f4[4] + 233);
                        *(uint64_u *)&local_2c8[48] = v97;
                        if (v100 == 1) {
                            v101 = *(ptr_u *)&local_301[1];
                            v97 = sub_1406a8720(v101, v101->f0x4c0_64, v101->f0x768_32);
                            if ((uint8_t)v97 == 0) {
                                return 0xffffffff;
                            }
                        }
                    }
                    *(uint32_u *)&local_2e4[16] = 0xffffffff;
                    *(uint32_u *)&local_2c8[32] = (v97 & 0xffffffffffffff00) | (uint8_t)(v98 != NULL);
                    if (__builtin_expect(!!(v98 == NULL), 1)) {
                        v95 = *(uint64_u *)&local_2e4[4];
                    } else {
                        v102 = (void *)v98->f0x20_64;
                        v103 = sub_145160d10(v98->f0x1c_32, v102, 0);
                        v95 = *(uint64_u *)&local_2e4[4];
                        if ((uint8_t)v103 != 0) {
                            *(uint32_u *)&local_2f4[12] = *(uint32_u *)&local_2f4[12] | 2;
                            ((void (*)(FD_ANYARGS))sub_144e2f880)(v102, 0, 0);
                            *(uint32_u *)&local_2e4[16] = (uint32_t)sub_145160df0(v98->f0x1c_32, v98->f0x20_64, 0) & 0xffffff;
                        }
                    }
                    v104 = *(uint64_u *)&local_2c8[48];
                    v79 = v79;
                    *(uint32_u *)&local_2e4[24] = *(uint16_u *)&g_14840d918;
                    if (v104 != 0) {
                        v96 = 0;
                        goto L_b71;
                    }
                    v96 = 0;
                    *(uint64_u *)&local_2c8[48] = v28->f0x10_64;
                    goto L_b71;
                }
                v105 = (struct s_14536d5f0_36 *)v1->f0x320_64;
                if (__builtin_expect(!!(v95 == 0), 0)) {
                    v106 = (uint32_t)sub_144e51b80(v1);
                } else {
                    v106 = 0;
                }
                if (v105 != NULL) {
                    v107 = (void *)v105->f0x20_64;
                    if ((uint8_t)sub_145160d10(v105->f0x1c_32, v107, 0) != 0) {
                        *(uint32_u *)&local_2f4[12] = *(uint32_u *)&local_2f4[12] | 2;
                        ((void (*)(FD_ANYARGS))sub_144e89f90)(v107, 0, 0);
                        *(uint32_u *)&local_2e4[16] = (uint32_t)sub_145160df0(v105->f0x1c_32, v105->f0x20_64, 0) & 0xffffff;
                    }
                    v95 = *(uint64_u *)&local_2e4[4];
                    v79 = v79;
                    v96 = v106;
                } else {
                    v96 = v106;
                }
            }
        L_b69:
            v108 = *(uint16_u *)&g_14840d918;
            *(uint32_u *)&local_2c8[32] = 0;
            *(uint32_u *)&local_2e4[24] = v108;
            *(uint64_u *)&local_2c8[48] = v28->f0x10_64;
        L_b71:
            v109 = *(uint64_u *)((void *)v28 + (v95 << 3) + 80);
            *(uint32_u *)&local_280[8] = v79;
            if (*(uint16_u *)(v109 + 8) == 0) {
                return 0xffffffff;
            }
            v110 = (v96 & 0xffffffffffffff00) | ((uint8_t)v96 | (uint8_t)v71);
            v111 = *(uint8_t *)&local_2c8[4];
            *(uint64_u *)&local_2c8[24] = 0;
            *(uint64_u *)&local_1e8[72] = v109;
            *(uint32_u *)local_2e4 = 0;
            *(uint32_u *)&g_14840dcd4 = 0;
            *(uint32_u *)&g_14840f4dc = 0;
            *(uint32_u *)&g_14840f8e4 = 0;
            *(uint32_u *)&g_14840fcec = 0;
            *(uint32_u *)&g_14840fef4 = 0;
            *(uint32_u *)&g_1484100fc = 0;
            *(uint32_u *)&g_148410504 = 0;
            *(uint32_u *)&g_148410914 = 0;
            *(uint32_u *)&g_148416924 = 0;
            *(uint32_u *)&g_148416d2c = 0;
            *(uint32_u *)&g_148416e34 = 0;
            *(uint32_u *)&local_2e4[12] = v110;
            *(uint32_u *)local_2f4 = 0;
            *(uint32_u *)local_2c8 = 0;
            *(uint32_u *)&local_2c8[44] = v111 == 0 ? (uint32_t)0 : 0x30000;
            v112 = 0;
            v113 = 0;
            do {
                if (((uint8_t)v110 & 1) != 0) {
                    v114 = (uint32_t)*(uint8_t *)&g_14840dc5c << 8;
                } else {
                    v114 = *(uint32_u *)(*(uint64_u *)&local_2f4[4] + 240);
                }
                v115 = *(ptr_u *)v109;
                *(uint64_u *)&local_1e8[80] = v112;
                v116 = *(ptr_u *)(v115 + (v112 << 3));
                if (((v114 >> 8) & v116->f0x34_8) == 0) goto continue_b103;
                v117 = v116->f0x36_16;
                if (v117 == 0) goto continue_b103;
                *(ptr_u *)&local_2c8[8] = v116;
                v118 = 0;
                v119 = v117;
                do {
                    v120 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)&local_2c8[48] + 16) + ((uint64_t)*(uint16_u *)(v116->f0x20_64 + (v118 << 1)) << 3));
                    v121 = *(ptr_u *)&local_301[1];
                    *(uint8_t *)local_301 = 1;
                    local_302 = 0;
                    local_303 = 0;
                    if ((v121->f0x126_8 & 8) != 0) {
                        if ((uint8_t)sub_144ecb050(v120, *(uint8_t *)(*(uint64_u *)&local_2f4[4] + 1039)) != 0) {
                            v122 = (v110 & 0xffffffffffffff00) | 1;
                            goto L_b84;
                        }
                    }
                    v123 = ((uint8_t)v110 & 1) == 0;
                    if ((uint8_t)sub_144ee01d0(*(uint64_u *)&local_2f4[4], v120->f0x3c_32, local_301, &local_302, &local_303, v123 ? 0 : ((*(uint8_t *)&g_14840dc5c & 1) != 0 ? (uint32_t)257 : 0), v123 ? 0 : ((*(uint8_t *)&g_14840dc60 & 1) != 0 ? (uint32_t)264 : 0)) == 0 || local_302 != 0 || local_303 != 0) goto continue_b99;
                    v122 = 0;
                L_b84:
                    v116 = *(ptr_u *)(v116->f0x8_64 + (v118 << 3));
                    if (((uint8_t)v113 & 1) == 0) {
                        v113 = v116->f0x31_8;
                    }
                    v124 = (uint8_t)v122 | *(uint8_t *)local_301;
                    v125 = (v122 & 0xffffffffffffff00) | v124;
                    v126 = *(ptr_u *)&local_301[1];
                    *(uint64_u *)&local_2c8[16] = v113;
                    v127 = *(uint32_u *)&g_14840dcd4;
                    if ((uint8_t)sub_14536f500(v126, v116, v120, local_2e4, local_2f4, local_2c8, v124, (uint32_t)v118, (uint32_t)v95) != 0) {
                        if (v127 >= *(uint32_u *)&g_14840dcd4) {
                            v116 = *(ptr_u *)&local_2c8[8];
                            v110 = *(uint32_u *)&local_2e4[12];
                            v95 = *(uint64_u *)&local_2e4[4];
                        } else {
                            v128 = *(ptr_u *)&local_301[1];
                            v129 = v128 + 1200;
                            *(ptr_u *)&local_2c8[64] = v128 + 1616;
                            v130 = *(uint16_u *)&g_14840d918;
                            v131 = v127;
                            do {
                                if ((uint32_t)sub_144ee01b0() <= v130) {
                                    return 0xffffffff;
                                }
                                *(ptr_u *)local_140 = v120;
                                v132 = *(ptr_u *)&local_301[1];
                                v133 = *(ptr_u *)&g_148406390;
                                v134 = *(ptr_u *)&local_2f4[4];
                                *(v256_u *)&local_140[96] = v256(0, 0, 0, 0);
                                *(v256_u *)&local_140[80] = v256(0, 0, 0, 0);
                                *(v256_u *)&local_140[48] = v256(0, 0, 0, 0);
                                *(v256_u *)&local_140[16] = v256(0, 0, 0, 0);
                                v135 = *(uint32_u *)&local_2c8[44];
                                *(ptr_u *)&local_140[128] = v116;
                                *(v256_u *)&local_268[84] = v256(0, 0, 0, 0);
                                *(v256_u *)&local_268[64] = v256(0, 0, 0, 0);
                                *(v256_u *)&local_268[32] = v256(0, 0, 0, 0);
                                *(v256_u *)local_268 = v256(0, 0, 0, 0);
                                *(uint32_u *)&local_140[136] = v135;
                                *(uint32_u *)&local_140[140] = *(uint32_u *)&local_2f4[12];
                                v136 = *(uint32_u *)&local_2e4[16];
                                *(uint32_u *)&local_140[144] = 0xffff;
                                *(uint32_u *)&local_140[148] = v136;
                                *(uint16_u *)&local_140[152] = 0;
                                *(uint32_u *)&local_140[160] = 0;
                                *(ptr_u *)&local_140[8] = v132;
                                sub_144ee0570(local_140, local_268, v134->f0xfc_32, v134->f0xf8_32, (uint32_t)((*(uint64_u *)(v133->f0x28_64 + 24) - *(uint64_u *)&g_14a943aa0) >> 5), v134->f0xe9_8 ^ 1);
                                v137 = *(uint64_u *)&g_14a943aa0;
                                v138 = v131 << 3;
                                *(uint32_u *)&local_268[16] = (uint32_t)((*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(g_14840f4e0 + v138) + 40) + 24) - v137) >> 5);
                                *(uint32_u *)&local_268[12] = (uint32_t)((*(uint64_u *)(*(uint64_u *)(*(uint64_u *)*(uint64_u *)(g_14840f8e8 + v138) + 40) + 24) - v137) >> 5);
                                *(uint32_u *)&local_268[24] = 0x80000000;
                                v139 = v132->f0x138_8;
                                if (v139 == 18) {
                                    v140 = v129;
                                } else {
                                    if (v139 != 19) goto continue_14536f2f0;
                                    v140 = *(ptr_u *)&local_2c8[64];
                                }
                                sub_1406a87c0(local_268, v140->f0x10_64, v140->f0x2b8_32, 0);
                            continue_14536f2f0:
                                v141 = *(uint16_u *)&g_14840d918;
                                v142 = *(v256_u *)local_268;
                                v143 = *(v256_u *)&local_268[32];
                                v144 = *(v256_u *)&local_268[64];
                                v145 = *(v256_u *)&local_268[84];
                                v146 = *(ptr_u *)&g_1484063d8;
                                v131 = v131 + 1;
                                v130 = v141 + 1;
                                *(uint16_u *)&g_14840d918 = v130;
                                v147 = v146 + v141 * 116;
                                *(v256_u *)(v147 + 84) = v145;
                                *(v256_u *)(v147 + 64) = v144;
                                *(v256_u *)(v147 + 32) = v143;
                                *(v256_u *)v147 = v142;
                            } while (v131 < *(uint32_u *)&g_14840dcd4);
                            v116 = *(ptr_u *)&local_2c8[8];
                            v110 = *(uint32_u *)&local_2e4[12];
                            v95 = *(uint64_u *)&local_2e4[4];
                        }
                    } else {
                        v148 = *(uint16_u *)&g_14840d918;
                        if ((uint32_t)sub_144ee01b0() <= v148) {
                            return 0xffffffff;
                        }
                        v149 = *(uint32_u *)&g_14840f8e4;
                        if (v149 == *(uint32_u *)&g_14840f8e0) {
                            v110 = *(uint32_u *)&local_2e4[12];
                            v113 = *(uint64_u *)&local_2c8[16];
                            v95 = *(uint64_u *)&local_2e4[4];
                            goto continue_b103;
                        }
                        v150 = (*(uint32_u *)(*(uint64_u *)(v116->f0x8_64 + 64) + 312) >> 10) + *(uint32_u *)local_2e4;
                        *(uint32_u *)local_2e4 = v150;
                        if ((v116->f0x31_8 & 1) != 0) {
                            v151 = 0;
                        } else if ((uint8_t)sub_14536f4c0(*(uint16_u *)(v120->f0x0_64 + 3348)) != 0) {
                            v151 = (uint8_t)sub_144d9db40(v116->f0x40_64);
                        } else {
                            v151 = 0;
                        }
                        v152 = (struct s_14536d5f0_44 *)v116->f0x40_64;
                        v153 = sub_144d9db40(v152);
                        *(uint32_u *)&local_2c8[64] = v125;
                        if (!((uint8_t)v153 == 0)) {
                            v156 = v152->f0x8_64;
                            v157 = *(uint64_u *)&local_2c8[24];
                            v158 = *(uint32_u *)local_2f4;
                            v159 = *(uint32_u *)local_2c8;
                            v160 = v149 + 1;
                            *(uint64_u *)&local_2c8[24] = (v157 & 0xffffffffffffff00) | ((uint8_t)v157 | (uint8_t)(v156 >> 39));
                            *(uint32_u *)&g_14840f8e4 = v160;
                            v161 = ((uint32_t)(v156 >> 16) & 0x7fffff) * 3;
                            *(ptr_u *)(g_14840f8e8 + ((uint64_t)v149 << 3)) = v152;
                            v162 = v158 + v161;
                            v163 = v159 + v161;
                            *(uint32_u *)local_2f4 = v162;
                            *(uint32_u *)local_2c8 = v163;
                            if (v151 != 0) {
                                v164 = *(uint32_u *)(*(uint64_u *)(v116->f0x8_64 + 64) + 312);
                                *(uint32_u *)local_2f4 = v162 + v161;
                                *(uint32_u *)local_2c8 = v163 + v161;
                                *(uint32_u *)local_2e4 = (v164 >> 10) + v150;
                                v165 = v116->f0x40_64;
                                *(uint32_u *)&g_14840f8e4 = v149 + 2;
                                *(uint64_u *)(g_14840f8e8 + ((uint64_t)v160 << 3)) = v165;
                                *(uint64_u *)&local_2c8[16] = (v165 & 0xffffffffffffff00) | 1;
                            }
                        } else {
                            *(uint32_u *)&g_14840f8e4 = v149 + 1;
                            *(uint64_u *)(g_14840f8e8 + ((uint64_t)v149 << 3)) = 0;
                            v154 = (struct s_14536d5f0_44 *)v116->f0x40_64;
                            if (v154 == NULL) {
                                v155 = *(uint32_u *)(v116->f0x10_64 + 8);
                            } else {
                                v155 = (v154->f0xa_32 & 0x7fffff) * 3;
                            }
                            *(uint32_u *)local_2f4 = *(uint32_u *)local_2f4 + v155;
                        }
                        *(ptr_u *)local_140 = v120;
                        v166 = *(ptr_u *)&g_148406390;
                        v167 = *(ptr_u *)&local_2f4[4];
                        *(v256_u *)&local_140[96] = v256(0, 0, 0, 0);
                        *(v256_u *)&local_140[80] = v256(0, 0, 0, 0);
                        *(v256_u *)&local_140[48] = v256(0, 0, 0, 0);
                        *(v256_u *)&local_140[16] = v256(0, 0, 0, 0);
                        v168 = *(uint32_u *)&local_2c8[44];
                        *(ptr_u *)&local_140[128] = v116;
                        *(uint32_u *)&local_140[136] = v168;
                        *(uint32_u *)&local_140[140] = *(uint32_u *)&local_2f4[12];
                        v169 = *(uint32_u *)&local_2e4[16];
                        *(uint32_u *)&local_140[144] = 0xffff;
                        *(uint32_u *)&local_140[148] = v169;
                        v170 = *(uint64_u *)&local_301[1];
                        *(uint8_t *)&local_140[152] = 0;
                        *(uint32_u *)&local_140[160] = 0;
                        *(uint64_u *)&local_140[8] = v170;
                        v171 = *(uint8_t *)(*(uint64_u *)&local_2c8[56] + 15);
                        *(v256_u *)&local_268[84] = v256(0, 0, 0, 0);
                        *(v256_u *)&local_268[64] = v256(0, 0, 0, 0);
                        *(v256_u *)&local_268[32] = v256(0, 0, 0, 0);
                        *(v256_u *)local_268 = v256(0, 0, 0, 0);
                        *(uint8_t *)&local_140[153] = v171 & 1;
                        sub_144ee0570(local_140, local_268, v167->f0xfc_32, v167->f0xf8_32, (uint32_t)((*(uint64_u *)(v166->f0x28_64 + 24) - *(uint64_u *)&g_14a943aa0) >> 5), v167->f0xe9_8 ^ 1);
                        v172 = *(uint16_u *)&g_14840d918;
                        v173 = *(v256_u *)local_268;
                        v174 = *(v256_u *)&local_268[32];
                        v175 = *(v256_u *)&local_268[64];
                        v176 = *(v256_u *)&local_268[84];
                        v177 = *(ptr_u *)&g_1484063d8;
                        v178 = v172 + 1;
                        *(uint16_u *)&g_14840d918 = v178;
                        v179 = v177 + v172 * 116;
                        *(v256_u *)(v179 + 84) = v176;
                        *(v256_u *)(v179 + 64) = v175;
                        *(v256_u *)(v179 + 32) = v174;
                        *(v256_u *)v179 = v173;
                        v180 = v151 != 0;
                        if (v180) {
                            v181 = *(uint32_u *)&local_2f4[12];
                            v182 = *(ptr_u *)&g_148406390;
                            v183 = *(ptr_u *)&local_2f4[4];
                            *(v256_u *)&local_268[84] = v256(0, 0, 0, 0);
                            *(v256_u *)&local_268[64] = v256(0, 0, 0, 0);
                            *(v256_u *)&local_268[32] = v256(0, 0, 0, 0);
                            *(v256_u *)local_268 = v256(0, 0, 0, 0);
                            *(uint32_u *)&local_140[140] = v181 | 0x40;
                            sub_144ee0570(local_140, local_268, v183->f0xfc_32, v183->f0xf8_32, (uint32_t)((*(uint64_u *)(v182->f0x28_64 + 24) - *(uint64_u *)&g_14a943aa0) >> 5), v183->f0xe9_8 ^ 1);
                            v184 = *(uint16_u *)&g_14840d918;
                            v185 = *(v256_u *)local_268;
                            v186 = *(v256_u *)&local_268[32];
                            v187 = *(v256_u *)&local_268[64];
                            v188 = *(v256_u *)&local_268[84];
                            v177 = *(ptr_u *)&g_1484063d8;
                            v178 = v184 + 1;
                            *(uint16_u *)&g_14840d918 = v178;
                            v189 = v177 + v184 * 116;
                            *(v256_u *)(v189 + 84) = v188;
                            *(v256_u *)(v189 + 64) = v187;
                            *(v256_u *)(v189 + 32) = v186;
                            *(v256_u *)v189 = v185;
                        }
                        v190 = *(uint32_u *)&g_14840dcd4;
                        *(uint32_u *)&local_2c8[40] = v178;
                        v191 = *(uint32_u *)&local_2c8[64];
                        v192 = (uint64_t)v190 * 48;
                        *(uint32_u *)&g_14840dcd4 = v190 + 1;
                        v193 = (void *)g_14840dcd8 + v192;
                        sub_144ee0430(v193, v116, v191, 0);
                        v194 = *(uint32_u *)&g_14840f4dc;
                        v195 = v116->f0x8_64;
                        *(uint32_u *)&g_14840f4dc = v194 + 1;
                        *(uint64_u *)(g_14840f4e0 + ((uint64_t)v194 << 3)) = v195;
                        v196 = *(uint32_u *)&g_1484100fc;
                        *(uint32_u *)&g_1484100fc = v196 + 1;
                        *(ptr_u *)(g_148410100 + ((uint64_t)v196 << 3)) = v120;
                        v95 = *(uint64_u *)&local_2e4[4];
                        *(uint8_t *)(g_14840dcd9 + v192) = v118;
                        *(uint8_t *)(g_14840dcdb + v192) = v95;
                        if (v180) {
                            v197 = *(uint32_u *)&g_14840dcd4;
                            *(uint32_u *)&g_14840dcd4 = v197 + 1;
                            v198 = (uint64_t)v197 * 48;
                            v199 = *(v256_u *)(g_14840dce8 + v192);
                            v200 = v198 + (uint64_t)g_14840dcd8;
                            *(v256_u *)v200 = *(v256_u *)v193;
                            *(uint8_t *)v200 = *(uint8_t *)v200 | 4;
                            *(v256_u *)(g_14840dce8 + v198) = v199;
                            v201 = *(uint32_u *)&g_14840f4dc;
                            v202 = v116->f0x8_64;
                            *(uint32_u *)&g_14840f4dc = v201 + 1;
                            *(uint64_u *)(g_14840f4e0 + ((uint64_t)v201 << 3)) = v202;
                            v203 = *(uint32_u *)&g_1484100fc;
                            *(uint32_u *)&g_1484100fc = v203 + 1;
                            *(ptr_u *)(g_148410100 + ((uint64_t)v203 << 3)) = v120;
                        }
                        v110 = *(uint32_u *)&local_2e4[12];
                        v204 = *(uint8_t *)(*(uint64_u *)&local_301[1] + 312);
                        if (__builtin_expect(!!(v204 == 19), 0)) {
                            v205 = *(ptr_u *)&local_301[1];
                            v206 = ~(uint32_t)v151 + *(uint16_u *)&local_2c8[40];
                            sub_1406a87c0(v177 + v206 * 116, v205->f0x660_64, v205->f0x908_32, 0);
                            if (v151 == 0) {
                                v116 = *(ptr_u *)&local_2c8[8];
                                v119 = v116->f0x36_16;
                                v113 = *(uint64_u *)&local_2c8[16];
                                goto continue_b99;
                            }
                            v207 = (struct s_14536d5f0_73 *)(*(uint64_u *)&local_301[1] + 1616);
                        } else {
                            v116 = *(ptr_u *)&local_2c8[8];
                            if (v204 != 18) {
                                v119 = v116->f0x36_16;
                                v113 = *(uint64_u *)&local_2c8[16];
                                goto continue_b99;
                            }
                            v208 = *(ptr_u *)&local_301[1];
                            v206 = ~(uint32_t)v151 + *(uint16_u *)&local_2c8[40];
                            sub_1406a87c0(v177 + v206 * 116, v208->f0x4c0_64, v208->f0x768_32, 0);
                            if (v151 == 0) {
                                v119 = v116->f0x36_16;
                                v113 = *(uint64_u *)&local_2c8[16];
                                goto continue_b99;
                            }
                            v207 = (struct s_14536d5f0_73 *)(*(uint64_u *)&local_301[1] + 1200);
                        }
                        sub_1406a87c0(v177 + (uint64_t)((uint32_t)v206 + 1) * 116, v207->f0x10_64, v207->f0x2b8_32, 0);
                        v116 = *(ptr_u *)&local_2c8[8];
                        v110 = *(uint32_u *)&local_2e4[12];
                        v95 = *(uint64_u *)&local_2e4[4];
                    }
                    v119 = v116->f0x36_16;
                    v113 = *(uint64_u *)&local_2c8[16];
                continue_b99:
                    v118 = v118 + 1;
                } while (v118 < v119);
            continue_b103:
                v109 = *(uint64_u *)&local_1e8[72];
                v209 = *(ptr_u *)&local_2c8[56];
                v210 = *(ptr_u *)&local_301[1];
                v112 = *(uint64_u *)&local_1e8[80] + 1;
            } while (v112 < *(uint16_u *)(v109 + 8));
            v211 = *(uint32_u *)&g_14840dcd4;
            if (v211 == 0) {
                return 0xffffffff;
            }
            v212 = *(uint32_u *)local_2e4;
            if ((uint8_t)sub_1400751c0(v212, v211) == 0) {
                return 0xffffffff;
            }
            v213 = a6;
            if (v213 == 0 || (((uint8_t)*(uint32_u *)&local_2c8[32] | (uint8_t)v113) & 1) != 0) {
                v214 = (v210->f0x125_8 >> 5) & 4;
            } else {
                v214 = 4;
            }
            v215 = v210->f0xf0_32;
            v216 = *(uint32_u *)&local_2c8[36];
            v217 = *(uint64_u *)local_280;
            v218 = (v216 >> 21) & 1;
            v93 = (struct s_14536d5f0_53 *)sub_144ee1950(v217, v212, *(uint32_u *)local_2f4, g_14840dcd8, *(uint32_u *)&g_14840dcd4, v215, v218);
            if (v93 == NULL) {
                sub_140180d00(g_14840d870 + ((uint64_t)*(uint32_u *)&g_14840d8a8 << 4), local_140, local_280);
                v219 = *(uint32_u *)&local_140[12];
                if (*(uint8_t *)&local_140[16] == 0) {
                    v220 = v219 >> 4;
                    v221 = v219 & 0xf;
                    v222 = *(ptr_u *)local_140;
                    v223 = __clobbered_r9;
                } else {
                    v221 = v219 & 0xf;
                    v222 = *(ptr_u *)local_140;
                    v220 = v219 >> 4;
                    v223 = v221 * 120;
                    v224 = v223 + (v220 * 1936 + (uint64_t)v222);
                    *(uint64_u *)(v224 + 16) = v217;
                    *(v256_u *)(v224 + 32) = v256(0, 0, 0, 0);
                    *(v256_u *)(v224 + 48) = v256(0, 0, 0, 0);
                    *(uint64_u *)(v224 + 80) = 0xffff000000000000;
                    v225 = (void *)(v224 + 24);
                    v226 = *(uint32_u *)v225 & 0x180;
                    *(v256_u *)(v224 + 88) = v256(0, 0, 0, 0);
                    *(v256_u *)(v224 + 104) = v256(0, 0, 0, 0);
                    *(uint32_u *)v225 = v226 | 0xffff0000;
                }
                v93 = v222 + v220 * 1936 + v221 * 120 + 24;
            } else {
                v223 = __clobbered_r9;
            }
            v93->f0x8_64 = v217;
            v93->f0x0_32 = (*(uint32_u *)&local_2e4[24] << 16) | ((v93->f0x0_32 & 0xfff) | ((uint32_t)v214 << 12));
            if (v93->f0x34_32 == 0) {
                v227 = 0;
            } else {
                v227 = (v93->f0x20_64 | v93->f0x18_64) != 0;
            }
            if ((v216 >> 21) & 1) {
                v228 = *(uint32_u *)&g_14840d8fc;
                if (!(v228 > 11)) {
                    v230 = *(uint32_u *)&g_14840d904 - v93->f0x4c_32 < 8;
                    *(uint32_u *)&g_14840d8fc = v228 + 1 - v230;
                    if (v230) {
                        v229 = (uint32_t)sub_144ee03d0((void *)v93 + 48, v215, v218);
                    } else {
                        v229 = (v223 & 0xffffffffffffff00) | 1;
                    }
                } else {
                    v229 = (uint32_t)sub_144ee03d0((void *)v93 + 48, v215, v218);
                }
            } else {
                v229 = (uint32_t)sub_144ee03d0((void *)v93 + 48, v215, v218);
            }
            *(uint8_t *)&local_2c8[16] = v214;
            if (v227 == 0) {
                v93->f0x60_64 = 0;
                v93->f0x54_32 = v215;
            } else if (((uint8_t)*(uint32_u *)&local_280[20] | (a7 | v213 | *(uint8_t *)&local_2c8[4]) | ((v209->f0xa_8 & 1) == 0)) == 0) {
                v229 = (uint8_t)v229 != 2 ? (uint32_t)(uint8_t)v229 : 3;
            }
            sub_144ee12f0(v93, g_14840dcd8, *(uint32_u *)&g_14840dcd4, v229, *(uint32_u *)local_2e4, *(uint32_u *)local_2f4, v218, 0);
            if ((v93->f0x20_64 | v93->f0x18_64) != 0) {
                v231 = *(uint32_u *)&g_14840dc54;
                v232 = (struct s_14536d5f0_54 *)((uint64_t)v231 * 72 + *(uint64_u *)&g_14840dc70);
                v93->f0x58_64 = (uint64_t)v232;
                *(uint32_u *)&g_14840dc54 = *(uint32_u *)&g_14840dcd4 + v231;
                v93->f0x0_8 = v93->f0x0_8 & 0xf0;
                if (*(uint32_u *)&g_14840dcd4 != 0) {
                    v233 = *(ptr_u *)&local_301[1];
                    v234 = ((uint32_t)*(uint8_t *)&local_2c8[24] << 31) | (*(uint32_u *)&local_2c8[4] << 30);
                    v235 = (uint32_t)(uint16_t)a5 << 8;
                    v236 = (uint64_t)*(uint32_u *)&local_2e4[24] * 116;
                    sub_144ee02d0(v232, 0, &g_14840dcd0, *(uint64_u *)g_148410100, 1, *(uint64_u *)&g_1484063d8 + v236, v233, 0);
                    v237 = (struct s_14536d5f0_54 *)v93->f0x58_64;
                    v237->f0x10_32 = *(uint32_u *)&local_280[8];
                    v237->f0x14_32 = *(uint32_u *)&local_2e4[20];
                    v237->f0x30_32 = ((uint32_t)*(uint8_t *)g_14840dcd9 << 24) | (v233->f0xc0_32 & 0xffffff);
                    v237->f0x34_32 = *(uint8_t *)g_14840dcdb | v235;
                    v237->f0x38_32 = v234;
                    if (*(uint32_u *)&g_14840dcd4 >= 2) {
                        *(uint32_u *)&local_2c8[24] = v234;
                        v238 = v235;
                        v239 = (void *)&g_148410108;
                        v240 = 72;
                        v241 = 1;
                        v242 = v236 + 116;
                        v243 = (void *)&g_14840dd0b;
                        do {
                            v244 = *(ptr_u *)&local_301[1];
                            sub_144ee02d0((void *)v237 + v240, (uint32_t)v241, &g_14840dcd0, *(uint64_u *)v239, 1, *(uint64_u *)&g_1484063d8 + v242, v244, 0);
                            v237 = (struct s_14536d5f0_54 *)v93->f0x58_64;
                            v241 = v241 + 1;
                            v245 = (void *)v237 + v240;
                            *(uint64_u *)(v245 + 16) = 0xffffffffffffffff;
                            v246 = *(uint32_u *)&local_2c8[24];
                            *(uint32_u *)(v245 + 48) = ((uint32_t)*(uint8_t *)(v243 - 2) << 24) | (v244->f0xc0_32 & 0xffffff);
                            *(uint32_u *)(v245 + 52) = *(uint8_t *)v243 | v238;
                            *(uint32_u *)(v245 + 56) = v246;
                            v238 = v238;
                            v239 = v239 + 8;
                            v240 = v240 + 72;
                            v242 = v242 + 116;
                            v243 = v243 + 48;
                        } while (v241 < *(uint32_u *)&g_14840dcd4);
                    }
                }
            }
            v247 = a8;
            v248 = *(uint8_t *)&local_2c8[16];
            local_338 = 0;
            local_318 = 0;
            local_330 = 0;
            v249 = a5;
            local_320 = v247;
            v250 = *(uint32_u *)&local_280[16];
            *(uint8_t *)local_350 = v248;
            a2 = *(ptr_u *)&local_2c8[56];
            local_340 = v249;
            v251 = *(uint32_u *)&local_280[12];
            local_328 = v250;
            v252 = *(uint32_u *)&local_2e4[24];
            *(uint8_t *)local_348 = v251;
            *(uint32_u *)local_358 = v252;
        }
        v253 = (uint32_t)sub_144e93bd0(*(uint64_u *)&local_2f4[4], a2, v93, local_1e8, *(uint64_u *)local_358, *(uint64_u *)local_350, *(uint64_u *)local_348, local_340, local_338, local_330, local_328, local_320, local_318);
        return v253;
    }
    sub_1406a8870(*(uint64_u *)&local_2f4[4], a2, *(uint32_u *)&local_2f4[12], a4, 0);
    return 0xffffffff;
}

int8_t sub_14536f4c0(uint16_t a1)
{
    return (*(uint8_t *)(*(uint64_u *)&g_148420a48 + ((uint32_t)((uint64_t)a1 * 3) << 4) + 1) & 8) >> 3;
}

int32_t sub_14536f4e0(uint32_t a1, void *a2, uint32_t a3)
{
    if (__builtin_expect(!!(a1 <= a3), 0)) {
        return 0xffffffff;
    }
    return *(uint32_u *)(a2 + ((uint64_t)a3 << 2));
}

int32_t sub_14536f500(struct s_14536f500_0 *a1, struct s_14536f500_1 *a2, void *a3, uint64_t a4, uint64_t a5, uint64_t a6, uint8_t a7, uint32_t a8, uint32_t a9)
{
    struct s_14536f500_32 *v1;
    uint64_t v2, v5, v9, v12, v25;
    uint8_t v3, v18;
    uint32_t v4, v8, v10, v20, v23, v24, v26, v27;
    void *v6, *v7, *v17, *v19, *v21, *v22;
    int16_t v11, v13, v15;
    struct s_14536f500_34 *v14;
    struct s_14536f500_33 *v16;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint8_t local_58[16];

    v1 = (struct s_14536f500_32 *)a2->f0x38_64;
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    if (__builtin_expect(!!((*(uint8_t *)&g_149c4e210 & 1) == 0), 0)) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v3 = a1->f0x125_8 & 0x20;
    local_68 = (uint64_t)a3;
    local_70 = a4;
    if (v3 == 0 || (a1->f0x129_8 & 0x10) == 0) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    if ((uint8_t)sub_14326cc50(a1->f0x30_32, a1->f0x38_64, v1) == 0) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    local_60 = (uint64_t)v1;
    sub_14326cd90((void *)a1 + 48, local_58, &local_60);
    v4 = *(uint32_u *)&local_58[12];
    v5 = (v4 & 0xf) * 48 + ((uint64_t)(v4 >> 4) * 784 + *(uint64_u *)local_58);
    v6 = (void *)(v5 + 56);
    if (*(uint64_u *)v6 == 0) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v7 = (void *)(v5 + 28);
    v8 = *(uint32_u *)v7;
    if (v8 == 0) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v9 = 0;
    v2 = 0;
    v10 = v8;
    do {
        v11 = *(uint16_u *)(*(uint64_u *)(v5 + 32) + (v9 << 1));
        v12 = v1->f0x20_64 + ((uint64_t)v11 << 3);
        v13 = *(uint16_u *)(v12 + 4);
        if (v13 == 0xffff) {
            v14 = (struct s_14536f500_34 *)a2->f0x8_64;
        } else {
            v15 = *(uint16_u *)(v12 + 6);
            v16 = (struct s_14536f500_33 *)sub_1443c5cf0(*(uint64_u *)(*(uint64_u *)*(uint64_u *)v6 + ((uint64_t)v13 << 3)));
            if (v16 == NULL || v1->f0x28_16 <= v11 || v16->f0x18_16 <= v15) goto continue_b18;
            v14 = *(ptr_u *)(v16->f0x10_64 + ((uint64_t)v15 << 3));
        }
        if (v14 == NULL) goto continue_b18;
        if (__builtin_expect(!!(*(uint32_u *)&g_14840f8e4 != *(uint32_u *)&g_14840f8e0), 0)) {
            v17 = (void *)a5;
            v18 = a7;
            v19 = (void *)(v1->f0x10_64 + ((uint32_t)v11 << 5));
            v20 = (*(uint32_u *)(v19 + 10) & 0x7fffff) * 3;
            v21 = (void *)local_70;
            *(uint32_u *)v21 = *(uint32_u *)v21 + (*(uint32_u *)(v14->f0x40_64 + 312) >> 10);
            v22 = (void *)a6;
            *(uint32_u *)v17 = *(uint32_u *)v17 + v20;
            *(uint32_u *)v22 = *(uint32_u *)v22 + v20;
            v23 = *(uint32_u *)&g_14840f8e4;
            *(uint32_u *)&g_14840f8e4 = v23 + 1;
            *(ptr_u *)(g_14840f8e8 + ((uint64_t)v23 << 3)) = v19;
            v24 = *(uint32_u *)&g_14840dcd4;
            v25 = (uint64_t)v24 * 48;
            *(uint32_u *)&g_14840dcd4 = v24 + 1;
            sub_14326cde0((void *)&g_14840dcd8 + v25, v19, v14, v18);
            v26 = *(uint32_u *)&g_14840f4dc;
            *(uint32_u *)&g_14840f4dc = v26 + 1;
            *(ptr_u *)(g_14840f4e0 + ((uint64_t)v26 << 3)) = v14;
            v27 = *(uint32_u *)&g_1484100fc;
            *(uint32_u *)&g_1484100fc = v27 + 1;
            *(uint64_u *)(g_148410100 + ((uint64_t)v27 << 3)) = local_68;
            *(uint8_t *)(g_14840dcd9 + v25) = a8;
            *(uint8_t *)(g_14840dcdb + v25) = a9;
            *(uint8_t *)(g_14840dcdc + v25) = 0;
            *(uint64_u *)(g_14840dd00 + v25) = 0;
            v10 = *(uint32_u *)v7;
            v2 = ((uint8_t)v2 & 1) == 0 ? 1 : (uint32_t)(uint8_t)v2;
        }
    continue_b18:
        v9 = v9 + 1;
    } while (v9 < v10);
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}
