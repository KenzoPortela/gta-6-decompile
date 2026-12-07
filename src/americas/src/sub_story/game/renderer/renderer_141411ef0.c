#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141411ef0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/streaming/streaming_140006b10.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/renderer/renderer_140031a00.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/renderer/renderer_140037a50.h"
#include "americas/src/sub_story/game/renderer/renderer_140056cb0.h"
#include "americas/src/sub_story/game/physics/physics_140064f50.h"
#include "americas/src/sub_story/game/scene/scene_1400715f0.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/renderer/renderer_140c8f730.h"
#include "americas/src/sub_story/game/renderer/renderer_140fbc780.h"
#include "americas/src/sub_story/game/script/script_1414a06c0.h"
#include "americas/src/sub_story/game/streaming/letterSpacing.h"
#include "americas/src/sub_story/game/renderer/renderer_144d9dcb0.h"
#include "americas/src/sub_story/game/renderer/renderer_144da8bc0.h"
#include "americas/src/sub_story/game/renderer/renderer_144dbce00.h"
#include "americas/src/sub_story/game/renderer/renderer_144e3cdd0.h"
#include "americas/src/sub_story/game/system/system_144e523e0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e7f410.h"
#include "americas/src/sub_story/game/renderer/renderer_144f54050.h"
#include "americas/src/sub_story/game/renderer/renderer_14513f9b0.h"
#include "americas/src/sub_story/game/renderer/renderer_145178b90.h"
#include "americas/src/sub_story/game/renderer/renderer_1454793f0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_141411ef0(void *a1, struct s_141411ef0_1 *a2, struct s_141411ef0_2 *a3, struct s_141411ef0_3 *a4, uint8_t a5, uint64_t a6, uint32_t a7)
{
    int32_t v1, v8;
    struct s_141411ef0_34 *v2;
    struct s_141411ef0_35 *v3, *v251;
    void *v4, *v9, *v11, *v19, *v21, *v24, *v25, *v161, *v200, *v250;
    uint128_t v5, v10, v12, v13, v34, v38, v39, v40, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51,
        v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70,
        v71, v72, v73, v74, v75, v77, v80, v82, v84, v85, v86, v87, v88, v89, v90, v91, v92, v93, v94,
        v95, v96, v97, v98, v99, v100, v101, v102, v103, v104, v105, v106, v107, v108, v109, v110, v111,
        v112, v113, v114, v115, v116, v117, v118, v119, v121, v123, v124, v125, v126, v127, v128, v129,
        v130, v131, v132, v133, v134, v135, v136, v137, v138, v139, v140, v141, v142, v143, v144, v145,
        v146, v147, v148, v149, v150, v151, v152, v153, v154, v155, v156, v157, v158, v159, v160, v162,
        v163, v165, v166, v167, v168, v169, v170, v171, v172, v173, v174, v175, v176, v177, v178, v179,
        v180, v181, v182, v183, v184, v185, v186, v187, v188, v189, v190, v191, v192, v193, v194, v198,
        v199;
    uint64_t v6, v15, v22, v23, v29, v31, v32, v204, v206, v207, v211, v212, v215, v216, v221, v223, v224,
        v228, v230, v231, v234, v241, v242, v244, v245, v247, v248;
    int64_t v7;
    uint8_t v14, v36, v208, v239, v240;
    uint32_t v16, v18, v20, v27, v37, v202, v213, v217, v232, v246;
    struct s_141411ef0_55 *v17;
    struct s_141411ef0_56 *v26;
    uint16_t v28, v205, v209, v214, v220, v227, v233, v243, v249;
    struct s_141411ef0_58 *v30;
    float v33, v35, v76, v78, v79, v81, v164, v195, v196, v197;
    struct s_141411ef0_64 *v41;
    bool v83;
    struct s_14513fa50_0 *v120;
    struct s_141411ef0_37 *v122;
    struct s_141411ef0_38 *v201;
    struct s_141411ef0_40 *v203;
    struct s_141411ef0_42 *v210;
    struct s_141411ef0_46 *v218, *v225;
    struct s_141411ef0_60 *v219;
    struct s_141411ef0_62 *v222;
    struct s_141411ef0_47 *v226;
    struct s_141411ef0_49 *v229;
    struct s_140006b10_0 *v235;
    struct s_1454793f0_0 *v236;
    struct s_141411ef0_53 *v237;
    struct s_141411ef0_54 *v238;
    uint8_t local_259;
    uint64_t local_258;
    uint32_t local_24c;
    uint64_t local_248;
    uint8_t local_240[24];
    uint8_t local_228[272];
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;

    local_248 = (uint64_t)a1;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = a2->f0x280_32;
    v2 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
    if (v1 >= 1) {
        v3 = (struct s_141411ef0_35 *)v2->f0x12b8_64;
        v4 = (void *)*(uint64_t __seg_gs *)0x58;
        *(uint64_u *)&local_228[224] = a2->f0x284_64;
        *(uint64_u *)&local_228[232] = 0;
        *(uint64_u *)&local_228[144] = a2->f0x290_64;
        *(uint64_u *)&local_228[152] = 0;
        v5 = v3->f0xf8_32;
        v6 = *(uint64_u *)v4;
        *(ptr_u *)&local_228[104] = v3;
        *(ptr_u *)&local_228[120] = a4;
        *(ptr_u *)&local_228[112] = v2;
        local_258 = v6 + 4776;
        *(ptr_u *)&local_228[96] = (void *)a4 + 168;
        *(uint128_t *)&local_228[208] = v5;
        *(ptr_u *)&local_228[88] = (void *)a4 + 160;
        *(uint128_t *)&local_228[176] = insert128(0x40800000, as_u32(f32_min_x86(4.0f, as_f32(a7))), 0, 32);
        *(uint64_u *)&local_228[192] = 0x3f80000000000000;
        *(uint64_u *)&local_228[200] = 0;
        v7 = 0;
        v8 = v1;
        for (;;) {
            local_24c = a2->f0x2b0_8;
            v9 = (void *)a2 + v7 * 40;
            v10 = *(uint64_u *)v9;
            v11 = v9 + 12;
            v12 = *(uint64_u *)v11;
            v13 = *(uint32_u *)v11;
            v14 = *(uint8_t *)(v9 + 36);
            *(uint128_t *)&local_228[256] = *(uint32_u *)(v9 + 16);
            v15 = sub_1414133f0(v14);
            v16 = *(uint32_u *)(v9 + 28);
            local_259 = v15;
            a3->f0x100_32 = 0;
            if (v14 == 4) {
                v17 = (struct s_141411ef0_55 *)local_248;
                v18 = v17->f0x198c4_32;
                if (v18 == 0) goto L_b49;
                v19 = (void *)v17->f0x198c8_64;
                v20 = *(uint32_u *)(v9 + 32);
                v21 = v19;
                v22 = (uint64_t)v18 << 5;
                while (*(uint32_u *)v21 != v16 || *(uint32_u *)(v21 + 4) != v20) {
                    if (v22 == 32) goto L_b49;
                    v21 = v21 + 32;
                    v22 = v22 - 32;
                }
                v23 = (uint64_t)v21 - (uint64_t)v19;
                if ((v23 >> 36) & 1) goto L_b49;
                v24 = v19 + (v23 & 0xfffffffe0);
                v25 = v24 + 16;
                v26 = *(ptr_u *)v25;
                if (v26 == NULL) goto L_b49;
                v27 = *(uint16_u *)(v24 + 24);
                local_259 = *(uint8_t *)(v9 + 37);
                a3->f0x100_32 = v27;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                    v26 = *(ptr_u *)v25;
                }
                v28 = *(uint16_u *)&g_147bc681e;
                if (v28 != 0) {
                    v29 = (uint32_t)v28 >> 2;
                    v30 = *(ptr_u *)local_258;
                    v31 = v26->f0x28_64;
                    v32 = (uint64_t)v30 + (v29 << 3) + 64;
                    if (*(uint64_u *)v32 != v31) {
                        *(uint64_u *)v32 = v31;
                        v30->f0x20_64 = v30->f0x20_64 | ((uint64_t)1 << ((uint8_t)v28 & 3));
                        sub_144d9dcb0(v30, v28, 0);
                        *(uint16_u *)((void *)v30 + (v29 << 1) + 0x6200) = 0;
                    }
                }
            }
            v33 = *(float_u *)(v9 + 20);
            v34 = *(uint32_u *)(v9 + 8);
            if (!(v33 >= 1000.0f)) {
                v35 = a2->f0x28c_f32;
            } else {
                v35 = 0.0f;
            }
            v36 = local_259;
            v37 = -(int32_t)!(1000.0f <= v33);
            v38 = v_shuffle32x4(v12, v13, 0, 1, 4, 4);
            *(uint128_t *)&local_228[64] = v13;
            *(uint128_t *)&local_228[128] = v12;
            *(uint128_t *)&local_228[160] = v38;
            *(uint128_t *)&local_240[8] = insert128(0x447a0000, v37, 0, 32) & v34;
            *(v256_u *)local_228 = v256(0, 0, 0, 0);
            *(v256_u *)&local_228[32] = v256(0, 0, 0, 0);
            *(uint32_u *)local_228 = 0x3f800000;
            *(uint32_u *)&local_228[20] = 0x3f800000;
            *(uint32_u *)&local_228[40] = 0x3f800000;
            if (v36 == 0) {
                v39 = *(uint32_u *)(v9 + 24);
                v40 = v_shuffle32x4(v39, v39, 0, 0, 0, 0);
                v41 = (struct s_141411ef0_64 *)local_248;
                v42 = (uint128_t)as_u32(as_f32((uint32_t)v40) * 0.63661975f);
                v43 = v_shuffle32x4(v42, v42, 0, 0, 0, 0);
                v44 = v_ftosi_rtz32x4(v_fadd32x4(v43, (v43 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
                v45 = v_sitof32x4(v44);
                v46 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v45, v_fmuladd32x4(v45, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v40));
                v47 = v_fmul32x4(v46, v46);
                v48 = v_fmuladd32x4(v47, v_fmuladd32x4(v47, v_fmuladd32x4(v47, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v49 = v_fmuladd32x4(v_fmul32x4(v47, v46), v_fmuladd32x4(v47, v_fmuladd32x4(v47, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v46);
                v50 = v44 & u128(0x100000001, 0x100000001);
                v51 = v_select32x4(v_eq32x4(v50, 0), v49, v48);
                v52 = v_select32x4(v_sub32x4(0, v50), v49, v48);
                v53 = v51 ^ u128(0x8000000080000000, 0x8000000080000000);
                v54 = v_select32x4(v_eq32x4(v44 & u128(0x200000002, 0x200000002), 0), v51, v53);
                v55 = a4->f0x84_32;
                v56 = v_select32x4(v_eq32x4(v_sub32x4(v44, v_eq32x4(v53, v53)) & u128(0x200000002, 0x200000002), 0), v52, v52 ^ u128(0x8000000080000000, 0x8000000080000000));
                v57 = v_shuffle32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmul32x4(v_shuffle32x4(v55, v55, 0, 0, 0, 0), *(uint128_u *)&local_228[144]), 4, 5, 2, 3);
                v58 = v_fmul32x4(v57, *(uint128_u *)local_228);
                v59 = v_fmul32x4(v57, *(uint128_u *)&local_228[16]);
                v60 = v_fmul32x4(v58, v56);
                v61 = v_fmul32x4(v58, v54);
                v62 = v_shuffle32x4(v60, v60, 1, 0, 7, 7);
                v63 = v_fadd32x4(v61, v62);
                v64 = v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v62, v61), v63, 0, 4, 1, 5), v_shuffle32x4(v58, v63, 2, 1, 5, 7), 2, 1, 4, 6);
                v65 = v_fmul32x4(v56, v59);
                v66 = v_fmul32x4(v54, v59);
                v67 = v_shuffle32x4(v65, v65, 1, 0, 7, 7);
                v68 = v_fadd32x4(v66, v67);
                v69 = v_fmul32x4(v57, *(uint128_u *)&local_228[32]);
                *(uint128_t *)local_228 = v64;
                v70 = v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v67, v66), v68, 0, 4, 1, 5), v_shuffle32x4(v59, v68, 2, 1, 5, 7), 2, 1, 4, 6);
                *(uint128_t *)&local_228[16] = v70;
                v71 = v_fmul32x4(v56, v69);
                v72 = v_fmul32x4(v54, v69);
                v73 = v_shuffle32x4(v71, v71, 1, 0, 7, 7);
                v74 = v_fadd32x4(v72, v73);
                v75 = v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v73, v72), v74, 0, 4, 1, 5), v_shuffle32x4(v69, v74, 2, 1, 5, 7), 2, 1, 4, 6);
                *(uint128_t *)&local_228[32] = v75;
                v76 = v41->f0x1989c_f32;
                v77 = *(uint128_t *)&local_240[8];
                *(uint128_t *)&local_240[8] = insert128(v77, as_u32(f32_fma(v76, v35, as_f32((uint32_t)v77))), 0, 32);
            } else {
                v78 = *(float_u *)(local_248 + 0x1989c);
                v79 = v78 * as_f32(v37 & as_u32(v33));
                v80 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v79 != 0.0f), (uint128_t)as_u32(v79), *(uint128_t *)&local_228[208]);
                v81 = 1000.0f - v35;
                if (v14 == 3) {
                    v82 = insert128(0x447a0000, as_u32(v81), 0, 32);
                } else {
                    v82 = insert128(0x447a0000, as_u32(v81 + v81), 0, 32);
                    v80 = insert128(v80, as_u32(as_f32((uint32_t)v80) + as_f32((uint32_t)v80)), 0, 32);
                }
                v83 = f32_unordered(v79, 0.0f);
                v84 = a4->f0x84_32;
                v85 = *(uint32_u *)(v9 + 24);
                v86 = v_shuffle32x4(v85, v85, 0, 0, 0, 0);
                v87 = v_shuffle32x4(v_fmul32x4(v_shuffle32x4(v84, v84, 0, 0, 0, 0), v38), v_select32x4(insert128(v80, (uint32_t)-(int32_t)(as_f32((uint32_t)v80) < 1.0f), 0, 32), 0x3f800000, insert128(v82, as_u32(f32_min_x86(as_f32((uint32_t)v82), as_f32((uint32_t)v80))), 0, 32)), 0, 1, 4, 4);
                v88 = (uint128_t)as_u32(as_f32((uint32_t)v86) * 0.63661975f);
                v89 = v_shuffle32x4(v88, v88, 0, 0, 0, 0);
                v90 = v_ftosi_rtz32x4(v_fadd32x4(v89, (v89 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
                v91 = v_sitof32x4(v90);
                v92 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v91, v_fmuladd32x4(v91, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v86));
                v93 = v_fmul32x4(v92, v92);
                v94 = v_fmuladd32x4(v93, v_fmuladd32x4(v93, v_fmuladd32x4(v93, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v95 = v_fmul32x4(v87, *(uint128_u *)&local_228[16]);
                v96 = v_fmuladd32x4(v_fmul32x4(v93, v92), v_fmuladd32x4(v93, v_fmuladd32x4(v93, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v92);
                v97 = v90 & u128(0x100000001, 0x100000001);
                v98 = v_select32x4(v_eq32x4(v97, 0), v96, v94);
                v99 = v_select32x4(v_sub32x4(0, v97), v96, v94);
                v100 = v_select32x4(v_eq32x4(v90 & u128(0x200000002, 0x200000002), 0), v98, v98 ^ u128(0x8000000080000000, 0x8000000080000000));
                v101 = v_fmul32x4(v87, *(uint128_u *)local_228);
                v102 = v_fmul32x4(v87, *(uint128_u *)&local_228[32]);
                v103 = v_select32x4(v_eq32x4(v_sub32x4(v90, u128(0xffffffffffffffff, 0xffffffffffffffff)) & u128(0x200000002, 0x200000002), 0), v99, v99 ^ u128(0x8000000080000000, 0x8000000080000000));
                v104 = v_fmul32x4(v101, v100);
                v105 = v_fmul32x4(v101, v103);
                v106 = v_shuffle32x4(v105, v105, 1, 0, 7, 7);
                v107 = v_fadd32x4(v104, v106);
                v64 = v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v106, v104), v107, 0, 4, 1, 5), v_shuffle32x4(v101, v107, 2, 1, 5, 7), 2, 1, 4, 6);
                v108 = v_fmul32x4(v103, v95);
                v109 = v_fmul32x4(v100, v95);
                v110 = v_fmul32x4(v103, v102);
                *(uint128_t *)local_228 = v64;
                v111 = v_shuffle32x4(v108, v108, 1, 0, 7, 7);
                v112 = v_shuffle32x4(v110, v110, 1, 0, 7, 7);
                v113 = v_fadd32x4(v109, v111);
                v70 = v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v111, v109), v113, 0, 4, 1, 5), v_shuffle32x4(v95, v113, 2, 1, 5, 7), 2, 1, 4, 6);
                v114 = v_fmul32x4(v100, v102);
                *(uint128_t *)&local_228[16] = v70;
                v115 = v_fadd32x4(v114, v112);
                v75 = v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v112, v114), v115, 0, 4, 1, 5), v_shuffle32x4(v102, v115, 2, 1, 5, 7), 2, 1, 4, 6);
                *(uint128_t *)&local_228[32] = v75;
                if (f32_lessgreater(v79, 0.0f)) {
                    v116 = *(uint128_t *)&local_240[8];
                    *(uint128_t *)&local_240[8] = insert128(v116, as_u32(f32_fma(v78, v35, as_f32((uint32_t)v116))), 0, 32);
                } else if (v83) {
                    v117 = *(uint128_t *)&local_240[8];
                    *(uint128_t *)&local_240[8] = insert128(v117, as_u32(f32_fma(v78, v35, as_f32((uint32_t)v117))), 0, 32);
                }
            }
            v118 = v_fadd32x4(v10, *(uint128_u *)&local_228[224]);
            v119 = *(uint32_u *)&local_240[8];
            v120 = *(ptr_u *)&local_228[104];
            v121 = v_shuffle32x4(v_shuffle32x4(v119, v119, 0, 0, 0, 0), v118, 4, 5, 2, 3);
            *(uint128_t *)&local_228[240] = v118;
            *(uint128_t *)&local_228[48] = v121;
            sub_14513f9b0(v120, local_228);
            v122 = (struct s_141411ef0_37 *)local_248;
            if (local_259 != 0) {
                v123 = *(uint128_t *)&local_228[192];
                v124 = v_shuffle32x4(v64, v70, 0, 2, 4, 6);
                v125 = v_shuffle32x4(v75, v121, 0, 2, 4, 6);
                v126 = v_shuffle32x4(v64, v70, 1, 3, 5, 7);
                v127 = v_shuffle32x4(v75, v121, 1, 3, 5, 7);
                v128 = v_shuffle32x4(v124, v125, 1, 3, 5, 7);
                v129 = v_shuffle32x4(v127, v126, 0, 2, 4, 6);
                v130 = v_shuffle32x4(v124, v125, 0, 2, 4, 6);
                v131 = v_fmul32x4(v123, v128);
                v132 = v_shuffle32x4(v131, v131, 1, 0, 7, 6);
                v133 = v_shuffle64x2(v132, v132, 1, 2);
                v134 = v_fmuladd32x4(v130, v133, v_fneg32x4(v_fmul32x4(v130, v132)));
                v135 = v_fneg32x4(v129);
                v136 = v_fmul32x4(v128, v129);
                v137 = v_shuffle64x2(v128, v128, 1, 2);
                v138 = v_shuffle32x4(v136, v136, 1, 0, 7, 6);
                v139 = v_fneg32x4(v123);
                v140 = v_shuffle64x2(v138, v138, 1, 2);
                v141 = v_fneg32x4(v130);
                v142 = v_fmuladd32x4(v141, v140, v_fmul32x4(v138, v130));
                v143 = v_fmul32x4(0x3f800000, v_shuffle32x4(v126, v127, 2, 0, 6, 4));
                v144 = v_shuffle64x2(v143, v143, 1, 2);
                v145 = v_fmuladd32x4(v141, v144, v_fmul32x4(v143, v130));
                v146 = v_fmuladd32x4(v_fneg32x4(v144), v137, v_fneg32x4(v_fmuladd32x4(v_fneg32x4(v137), v143, v_fmuladd32x4(v140, v123, v_fmuladd32x4(v139, v138, v_fmuladd32x4(v135, v133, v_fmul32x4(v129, v132)))))));
                v147 = v_fmul32x4(v129, v130);
                v148 = v_shuffle32x4(v147, v147, 1, 0, 7, 6);
                v149 = v_shuffle64x2(v148, v148, 1, 2);
                v150 = v_fmul32x4(v_shuffle32x4(v124, v125, 2, 0, 6, 4), v_shuffle32x4(v125, v124, 3, 1, 7, 5));
                v151 = v_fmul32x4(v123, v130);
                v152 = v_fmul32x4(v146, v130);
                v153 = v_shuffle32x4(v151, v151, 1, 0, 7, 6);
                v154 = v_shuffle64x2(v153, v153, 1, 2);
                v155 = v_shuffle64x2(v150, v150, 1, 2);
                v156 = (uint32_t)v_fadd32x4(v_shuffle32x4(v152, v152, 0, 2, 4, 6), v_shuffle32x4(v152, v152, 1, 3, 5, 7));
                v157 = v_fadd32x4(v_shuffle32x4(v156, v156, 0, 0, 0, 0), v_fadd32x4(v_shuffle32x4(v152, v152, 3, 3, 7, 7), v_shuffle32x4(v152, v152, 2, 2, 6, 6)));
                v158 = rcpps(v157);
                v159 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v158, v157, u128(0xbf800000bf800000, 0xbf800000bf800000))), v158, v158);
                *(uint128_t *)((void *)a3 + 144) = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v155), v123, v_fneg32x4(v_fmuladd32x4(v139, v150, v_fmuladd32x4(v_fneg32x4(v154), v137, v_fmuladd32x4(v153, v137, v_fneg32x4(v_shuffle64x2(v134, v134, 1, 2))))))), v159);
                *(uint128_t *)((void *)a3 + 128) = v_fmul32x4(v159, v146);
                *(uint128_t *)((void *)a3 + 176) = v_fmul32x4(v159, v_fmuladd32x4(v129, v155, v_fneg32x4(v_fmuladd32x4(v150, v129, v_fmuladd32x4(v137, v149, v_fneg32x4(v_fmuladd32x4(v137, v148, v_shuffle64x2(v142, v142, 1, 2))))))));
                *(uint128_t *)((void *)a3 + 160) = v_fmul32x4(v_fmuladd32x4(v135, v154, v_fneg32x4(v_fmuladd32x4(v_fneg32x4(v153), v129, v_fmuladd32x4(v139, v149, v_fmuladd32x4(v148, v123, v_fneg32x4(v_shuffle64x2(v145, v145, 1, 2))))))), v159);
            }
            v160 = *(uint128_u *)&local_228[128];
            v161 = (void *)a6;
            v162 = (uint32_t)*(uint128_t *)&local_228[64];
            v163 = v_shuffle32x4(v162, v162, 0, 0, 0, 0);
            v164 = as_f32((uint32_t)*(uint128_t *)&local_228[256]);
            v165 = v_shuffle32x4((uint128_t)as_u32(v164), (uint128_t)as_u32(v164), 0, 0, 0, 0);
            v166 = v_fmuladd32x4(v_fneg32x4(v163), v64, v121);
            v167 = v_fmuladd32x4(v64, v163, v121);
            v168 = *(uint128_t *)v161;
            v169 = (uint64_t)v_fmuladd32x4(v75, 0, v_fneg32x4(v_fmuladd32x4(v70, v163, v_fneg32x4(v166))));
            v170 = v_shuffle64x2(v169, v169, 0, 0);
            v171 = (uint64_t)v_fmuladd32x4(0, v75, v_fmuladd32x4(v165, v70, v166));
            v172 = v_shuffle64x2(v171, v171, 0, 0);
            v173 = v_select32x4(v_shuffle32x4(v_fcmp_olt32x4(v170, v168), v_fcmp_olt32x4(v168, v170), 4, 5, 2, 3), v168, v170);
            v174 = (uint64_t)v_fmuladd32x4(v75, 0, v_fneg32x4(v_fmuladd32x4(v165, v70, v_fneg32x4(v167))));
            v175 = v_shuffle64x2(v174, v174, 0, 0);
            v176 = v_select32x4(v_shuffle32x4(v_fcmp_olt32x4(v175, v173), v_fcmp_olt32x4(v173, v175), 4, 5, 2, 3), v173, v175);
            v177 = (uint64_t)v_fmuladd32x4(v75, 0, v_fmuladd32x4(v70, v_shuffle32x4(v160, v160, 1, 1, 1, 1), v167));
            v178 = v_shuffle64x2(v177, v177, 0, 0);
            v179 = v_select32x4(v_shuffle32x4(v_fcmp_olt32x4(v178, v176), v_fcmp_olt32x4(v176, v178), 4, 5, 2, 3), v176, v178);
            *(uint128_t *)v161 = v_select32x4(v_shuffle32x4(v_fcmp_olt32x4(v172, v179), v_fcmp_olt32x4(v179, v172), 4, 5, 2, 3), v179, v172);
            v180 = (uint64_t)(int32_t)a2->f0x2a8_32;
            v181 = v_shuffle64x2(v180, v180, 0, 0);
            v182 = v_lshr32x4(v181, 11) ^ v181;
            v183 = (v_shl32x4(v182, 13) ^ v182) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
            v184 = v_lshr32x4(v183, 20) ^ v183;
            v185 = v_fmuladd32x4(u128(0x40c90fdb40c90fdb, 0x40c90fdb40c90fdb), v_lshr32x4(v184, 8) | u128(0x3f8000003f800000, 0x3f8000003f800000), u128(0xc0c90fdbc0c90fdb, 0xc0c90fdbc0c90fdb));
            v186 = v_fmul32x4(v185, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983));
            v187 = v_fround_rdn32x4(v186);
            v188 = v_fround_rne32x4(v186);
            v189 = v_fmuladd32x4(u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v_fadd32x4(v187, u128(0x3f0000003f000000, 0x3f0000003f000000)), v185);
            v190 = v_fmuladd32x4(v188, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v185);
            v191 = v_fmul32x4(v189, v189);
            v192 = v_fmuladd32x4(v191, v_fmuladd32x4(v191, v_fmuladd32x4(v191, v_fmuladd32x4(v191, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), u128(0xb9500d01b9500d01, 0xb9500d01b9500d01)), u128(0x3c0888893c088889, 0x3c0888893c088889)), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v193 = v_fmul32x4(v190, v190);
            v194 = v_fmuladd32x4(v193, v_fmuladd32x4(v193, v_fmuladd32x4(v193, v_fmuladd32x4(v193, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), u128(0xb9500d01b9500d01, 0xb9500d01b9500d01)), u128(0x3c0888893c088889, 0x3c0888893c088889)), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            *(uint128_t *)a3 = v_fmul32x4(v_sitof32x4(v_zext8to32x4(a2->f0x298_32)), u128(0x3b8080813b808081, 0x3b8080813b808081));
            a3->f0x10_64 = *(uint128_t *)&local_228[240];
            a3->f0x18_32 = *(uint128_t *)&local_240[8];
            v195 = as_f32(a7);
            local_118 = v184;
            *(uint128_t *)((void *)a3 + 64) = v_select32x4(v_eq32x4(v_ftosi_rtz32x4(v188) & u128(0x100000001, 0x100000001), 0), v_fmul32x4(v194, v190), v_fmuladd32x4(v_fneg32x4(v190), v194, u128(0x8000000080000000, 0x8000000080000000)));
            *(uint128_t *)((void *)a3 + 48) = v_select32x4(v_eq32x4(v_ftosi_rtz32x4(v187) & u128(0x100000001, 0x100000001), 0), v_fmuladd32x4(v_fneg32x4(v189), v192, u128(0x8000000080000000, 0x8000000080000000)), v_fmul32x4(v192, v189));
            if (a4->f0x89_8 == 1) {
                v196 = a4->f0x7c_f32;
                if (a4->f0x8a_8 == 1) {
                    v196 = v196 * as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v195 < 0.1f), u128(0x3dcccccd3dcccccd, 0x3dcccccd3dcccccd), *(uint128_t *)&local_228[176])) * *(float_u *)((void *)a4 + ((uint64_t)((uint32_t)v122->f0x1988d_8 ^ 1) << 2) + 140);
                }
                v197 = 1.0f - a4->f0x74_f32;
                v198 = insert128(0x42c80000, as_u32(100.0f / (f32_max_x86(as_f32((uint32_t)*(uint128_t *)&local_228[64]), v164) * a4->f0x84_f32 * f32_max_x86(v195, v196))), 0, 32);
                v199 = v_fmul32x4(v_shuffle32x4(insert128(0x3f800000, as_u32(v197), 0, 32), v198, 0, 4, 2, 3), v_shuffle32x4(v198, insert128(0x3f800000, as_u32(v197 + f32_max_x86(1.1920929e-7f, a4->f0x78_f32)), 0, 32), 0, 4, 2, 3));
                a3->f0x58_64 = v_fcmp_uge32x4(v199, 0) & v_fmin_x86_32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v199);
            }
            if ((v14 & 0xfd) == 0) {
                v200 = *(ptr_u *)&local_228[96];
            } else {
                v200 = *(ptr_u *)&local_228[88];
            }
            v201 = *(ptr_u *)v200;
            v202 = local_24c;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v203 = *(ptr_u *)local_258;
            if (v201 == NULL) {
                v204 = 0;
            } else {
                v204 = v201->f0x28_64;
            }
            v205 = *(uint16_u *)&g_147bc681a;
            if (v205 != 0) {
                v206 = (uint32_t)v205 >> 2;
                v207 = (uint64_t)v203 + (v206 << 3) + 64;
                if (*(uint64_u *)v207 != v204) {
                    *(uint64_u *)v207 = v204;
                    v203->f0x20_64 = v203->f0x20_64 | ((uint64_t)1 << ((uint8_t)v205 & 3));
                    sub_144d9dcb0(v203, v205, 0);
                    *(uint16_u *)((void *)v203 + (v206 << 1) + 0x6200) = 0;
                }
            }
            v208 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
            if (v202 != 0) {
                if (v208 == 0) {
                    sub_1455db994();
                }
                v209 = *(uint16_u *)&g_147bc6814;
                v210 = *(ptr_u *)local_258;
                if (v210->f0x1236e_16 != v209) {
                    v210->f0x1236e_16 = v209;
                    v211 = v210->f0x12520_64;
                    if (v210->f0x123ee_16 != v209) {
                        v212 = v211 | 0x100000;
                    } else {
                        v212 = v211 & 0xffffffffffefffff;
                    }
                    v210->f0x12520_64 = v212;
                }
                v213 = local_24c;
                v122 = (struct s_141411ef0_37 *)local_248;
            } else {
                if (v208 == 0) {
                    sub_1455db994();
                }
                v214 = *(uint16_u *)&g_147bc6812;
                v210 = *(ptr_u *)local_258;
                if (v210->f0x1236e_16 == v214) {
                    v213 = v202;
                } else {
                    v210->f0x1236e_16 = v214;
                    v215 = v210->f0x12520_64;
                    if (v210->f0x123ee_16 == v214) {
                        v216 = v215 & 0xffffffffffefffff;
                    } else {
                        v216 = v215 | 0x100000;
                    }
                    v210->f0x12520_64 = v216;
                    v213 = v202;
                }
            }
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v210 = *(ptr_u *)local_258;
            }
            if (v210->f0x12368_32 != v213) {
                v210->f0x12368_32 = v213;
                v210->f0x12520_64 = ((uint32_t)(v210->f0x123e8_32 != v213) << 25) | (v210->f0x12520_64 & 0xfffffffffdffffff);
            }
            if ((uint32_t)((uint64_t)v14 - 2) > 1) {
                if (v14 != 4) {
                    v217 = 0;
                } else {
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    v218 = *(ptr_u *)(v122->f0x198b0_64 + 8);
                    if ((uint16_t)(v218->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                        v219 = *(ptr_u *)local_258;
                        v219->f0x121a4_8 = 1;
                        *(uint32_u *)local_240 = 0xffffffff;
                        *(uint16_u *)&local_240[4] = 0xffff;
                        sub_144dbce00(v219, 0, v218, local_240, 259);
                    }
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    v220 = *(uint16_u *)&g_147bc681c;
                    if (v220 != 0) {
                        v221 = (uint32_t)v220 >> 2;
                        v222 = *(ptr_u *)local_258;
                        v223 = *(uint64_u *)(*(uint64_u *)(v122->f0x198b0_64 + 8) + 40);
                        v224 = (uint64_t)v222 + (v221 << 3) + 64;
                        if (*(uint64_u *)v224 != v223) {
                            *(uint64_u *)v224 = v223;
                            v222->f0x20_64 = v222->f0x20_64 | ((uint64_t)1 << ((uint8_t)v220 & 3));
                            sub_144d9dcb0(v222, v220, 0);
                            *(uint16_u *)((void *)v222 + (v221 << 1) + 0x6200) = 0;
                        }
                    }
                    v217 = (uint32_t)local_259 + 3;
                }
            } else {
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                v225 = *(ptr_u *)(v122->f0x198b0_64 + 8);
                if ((uint16_t)(v225->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                    v226 = *(ptr_u *)local_258;
                    v226->f0x121a4_8 = 1;
                    *(uint32_u *)local_240 = 0xffffffff;
                    *(uint16_u *)&local_240[4] = 0xffff;
                    sub_144dbce00(v226, 0, v225, local_240, 259);
                }
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                v227 = *(uint16_u *)&g_147bc681c;
                if (v227 != 0) {
                    v228 = (uint32_t)v227 >> 2;
                    v229 = *(ptr_u *)local_258;
                    v230 = *(uint64_u *)(*(uint64_u *)(v122->f0x198b0_64 + 8) + 40);
                    v231 = (uint64_t)v229 + (v228 << 3) + 64;
                    if (*(uint64_u *)v231 != v230) {
                        *(uint64_u *)v231 = v230;
                        v229->f0x20_64 = v229->f0x20_64 | ((uint64_t)1 << ((uint8_t)v227 & 3));
                        sub_144d9dcb0(v229, v227, 0);
                        *(uint16_u *)((void *)v229 + (v228 << 1) + 0x6200) = 0;
                    }
                }
                v217 = (uint32_t)(v14 != 2) + 1;
            }
            v232 = a3->f0x100_32;
            a3->f0x100_32 = v232 > 1023 ? 1024 : v232;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v233 = *(uint16_u *)&g_147bc6820;
            if (v233 != 0) {
                v234 = (uint32_t)v233 >> 2;
                v235 = *(ptr_u *)local_258;
                sub_144da8e20(v235, v233, sub_144e3d460(v235, v233, a3, 272));
                *(uint16_u *)((void *)v235 + (v234 << 1) + 0x70c0) = 0;
            }
            v236 = *(ptr_u *)&g_147bc67f8;
            a4 = *(ptr_u *)&local_228[120];
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            sub_1454793f0(v236, *(uint64_u *)local_258, a5, v217);
            sub_144e523e0(local_240, a2->f0x2a8_32);
            if (v14 != 3) {
                if (v14 <= 4) {
                    switch ((uint64_t)v14) {
                    case 0: case 2: case 4:
                        if (local_259 == 0) {
                            local_108 = *(uint128_t *)&local_228[160];
                            sub_142a68390(a4, &local_108, local_240, &local_118);
                        } else {
                            ((void (*)(FD_ANYARGS))sub_141413400)(144);
                        }
                        break;
                    case 1:
                        local_f8 = *(uint128_t *)&local_228[128];
                        sub_142a68610(&local_f8);
                        break;
                    case 3:
                        break;
                    default:
                        __unreachable();
                    }
                }
            } else {
                sub_1414136b0();
            }
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v237 = *(ptr_u *)local_258;
            v238 = (struct s_141411ef0_54 *)v237->f0x12748_64;
            if (v238 == NULL) {
                v237->f0x12748_64 = 0;
                v8 = a2->f0x280_32;
            } else {
                v239 = v238->f0xa_8;
                if ((v239 & 0xf) != 0) {
                    if ((v239 & 1) != 0) {
                        v240 = v237->f0x12750_8;
                        if (v237->f0x1236c_8 != v240) {
                            v237->f0x1236c_8 = v240;
                            v241 = v237->f0x12520_64;
                            if (v237->f0x123ec_8 == v240) {
                                v242 = v241 & 0xfffffffffff7ffff;
                            } else {
                                v242 = v241 | 0x80000;
                            }
                            v237->f0x12520_64 = v242;
                        }
                    }
                    if ((v239 & 2) != 0) {
                        v243 = v237->f0x12752_16;
                        if (v237->f0x1236e_16 != v243) {
                            v237->f0x1236e_16 = v243;
                            v244 = v237->f0x12520_64;
                            if (v237->f0x123ee_16 == v243) {
                                v245 = v244 & 0xffffffffffefffff;
                            } else {
                                v245 = v244 | 0x100000;
                            }
                            v237->f0x12520_64 = v245;
                        }
                    }
                    if ((v239 & 8) != 0) {
                        v246 = v237->f0x12758_32;
                        if (v237->f0x12368_32 != v246) {
                            v237->f0x12368_32 = v246;
                            v247 = v237->f0x12520_64;
                            if (v237->f0x123e8_32 == v246) {
                                v248 = v247 & 0xfffffffffdffffff;
                            } else {
                                v248 = v247 | 0x2000000;
                            }
                            v237->f0x12520_64 = v248;
                        }
                    }
                    if ((v239 & 4) == 0) {
                        v237->f0x12748_64 = 0;
                        v8 = a2->f0x280_32;
                    } else {
                        v249 = v237->f0x12754_16;
                        if (v237->f0x12378_16 == v249) {
                            v237->f0x12748_64 = 0;
                            v8 = a2->f0x280_32;
                        } else {
                            v237->f0x12378_16 = v249;
                            v237->f0x12522_8 = v237->f0x12522_8 | 0x20;
                            v237->f0x12748_64 = 0;
                            v8 = a2->f0x280_32;
                        }
                    }
                } else {
                    v237->f0x12748_64 = 0;
                    v8 = a2->f0x280_32;
                }
            }
        L_b49:
            v7 = v7 + 1;
            if (v7 >= v8) {
                v2 = *(ptr_u *)&local_228[112];
                break;
            }
        }
    }
    v250 = (void *)v2 + 4792;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v251 = *(ptr_u *)v250;
    if (v251->f0x715_8 == 0) {
        *(uint64_u *)local_228 = 0x3f800000;
        *(uint64_u *)&local_228[8] = 0;
        *(uint64_u *)&local_228[16] = 0x3f80000000000000;
        *(uint64_u *)&local_228[24] = 0;
        *(uint64_u *)&local_228[32] = 0;
        *(uint64_u *)&local_228[40] = 0x3f800000;
        *(uint128_t *)&local_228[48] = 0;
        sub_144e3d5c0(v251, local_228, 0);
    }
    v251->f0x715_8 = 1;
    return;
}

int8_t sub_1414133f0(uint8_t a1)
{
    return a1 > 1;
}

void sub_141413400(void)
{
    uint64_t v1, v2, v4, v5, v6, v7, v9, v11, v13;
    struct s_141413400_35 *v3, *v10;
    uint32_t v8;
    struct s_141413400_37 *v12;
    void *v14;
    uint8_t local_108[160];

    *(uint64_u *)&local_108[32] = 0xbf000000bf000000;
    *(uint64_u *)&local_108[40] = 0xbf000000bf000000;
    *(uint64_u *)&local_108[48] = 0x3f000000bf000000;
    *(uint64_u *)&local_108[56] = 0xbf000000bf000000;
    *(uint64_u *)&local_108[64] = 0x3f0000003f000000;
    *(uint64_u *)&local_108[72] = 0x3f000000bf000000;
    *(uint64_u *)&local_108[80] = 0xbf0000003f000000;
    *(uint64_u *)&local_108[88] = 0x3f000000bf000000;
    *(uint64_u *)&local_108[96] = 0xbf000000bf000000;
    *(uint64_u *)&local_108[104] = 0xbf0000003f000000;
    *(uint64_u *)&local_108[112] = 0x3f000000bf000000;
    *(uint64_u *)&local_108[120] = 0xbf0000003f000000;
    *(uint64_u *)&local_108[128] = 0x3f0000003f000000;
    *(uint64_u *)&local_108[136] = 0x3f0000003f000000;
    *(uint64_u *)&local_108[144] = 0xbf0000003f000000;
    *(uint64_u *)&local_108[152] = 0x3f0000003f000000;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)&g_149dd6f38;
    v2 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
    v3 = *(ptr_u *)v2;
    if (v3->f0x12320_64 != v1) {
        v3->f0x12320_64 = v1;
        v3->f0x12522_8 = v3->f0x12522_8 | 0x80;
    }
    if (v3->f0x1237d_8 != 4) {
        v3->f0x1237d_8 = 4;
        v3->f0x12520_64 = ((uint32_t)(v3->f0x123fd_8 != 4) << 18) | (v3->f0x12520_64 & 0xfffffffffffbffff);
    }
    v4 = v3->f0x12190_32;
    v5 = v4 << 2;
    *(uint32_u *)(g_149ab3b80 + v5) = 1;
    *(uint32_u *)(g_149ab3be0 + v5) = 36;
    v3->f0x12530_32 = 1;
    *(uint64_u *)(g_149ab3c10 + (v4 << 3)) = sub_14517a290(v3, 36, 24, g_149ab3bb0 + v5);
    v6 = 0;
    do {
        v7 = (uint64_t)local_108 + ((uint32_t)*(uint16_u *)(g_14630ec00 + v6) << 4);
        v8 = *(uint32_u *)(v7 + 40);
        v9 = *(uint64_u *)(v7 + 32);
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v10 = *(ptr_u *)v2;
        v11 = ((uint64_t)v10->f0x12190_32 << 3) + (uint64_t)g_149ab3c10;
        v12 = *(ptr_u *)v11;
        *(ptr_u *)v11 = (void *)v12 + 24;
        v12->f0x0_64 = v9;
        v12->f0x8_32 = v8;
        v12->f0xc_32 = 0xffffffff;
        v12->f0x10_64 = 0;
        v6 = v6 + 2;
    } while (v6 != 72);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v10 = *(ptr_u *)v2;
    }
    v13 = (uint64_t)v10->f0x12190_32 << 2;
    sub_144f54050(v10, *(uint32_u *)(g_149ab3be0 + v13), *(uint32_u *)(g_149ab3b80 + v13), *(uint32_u *)(g_149ab3bb0 + v13));
    if ((*(uint32_u *)v10->f0x12198_64 & 0xc000000) != 0) {
        sub_14517a220(v10); return;
    }
    if ((uint8_t)sub_144e88f60(v10) == 0) {
        sub_14517a220(v10); return;
    }
    v14 = (void *)v10->f0x12198_64;
    while ((*(uint32_u *)v14 & 0xe000000) != 0x2000000) {
        sub_140037a50(v14, 0, 1);
    }
    sub_140056cb0(v10, __noarg, __noarg);
    sub_14517a220(v10); return;
}

void sub_1414136b0(void)
{
    uint64_t v1, v2, v4, v5, v15, v17, v19, v21, v23, v25, v27, v29, v31, v33, v35, v37, v39;
    struct s_1414136b0_35 *v3, *v14;
    int32_t v6, v10;
    float v7, v11;
    uint128_t v8, v9, v12, v13;
    struct s_1414136b0_37 *v16;
    struct s_1414136b0_39 *v18;
    struct s_1414136b0_41 *v20;
    struct s_1414136b0_43 *v22;
    struct s_1414136b0_45 *v24;
    struct s_1414136b0_47 *v26;
    struct s_1414136b0_49 *v28;
    struct s_1414136b0_51 *v30;
    struct s_1414136b0_53 *v32;
    struct s_1414136b0_55 *v34;
    struct s_1414136b0_57 *v36;
    struct s_1414136b0_59 *v38;
    void *v40;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)&g_149dd6f38;
    v2 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
    v3 = *(ptr_u *)v2;
    if (v3->f0x12320_64 != v1) {
        v3->f0x12320_64 = v1;
        v3->f0x12522_8 = v3->f0x12522_8 | 0x80;
    }
    if (v3->f0x1237d_8 != 4) {
        v3->f0x1237d_8 = 4;
        v3->f0x12520_64 = ((uint32_t)(v3->f0x123fd_8 != 4) << 18) | (v3->f0x12520_64 & 0xfffffffffffbffff);
    }
    v4 = v3->f0x12190_32;
    v5 = v4 << 2;
    *(uint32_u *)(g_149ab3b80 + v5) = 1;
    *(uint32_u *)(g_149ab3be0 + v5) = 384;
    v3->f0x12530_32 = 1;
    *(uint64_u *)(g_149ab3c10 + (v4 << 3)) = sub_14517a290(v3, 384, 24, g_149ab3bb0 + v5);
    v6 = 0;
    for (;;) {
        v7 = 0.19634955f * (float)v6;
        v8 = cosf(v7);
        v9 = sinf(v7);
        v10 = v6 + 1;
        v11 = 0.19634955f * (float)v10;
        v12 = cosf(v11);
        v13 = sinf(v11);
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v14 = *(ptr_u *)v2;
        v15 = ((uint64_t)v14->f0x12190_32 << 3) + (uint64_t)g_149ab3c10;
        v16 = *(ptr_u *)v15;
        *(ptr_u *)v15 = (void *)v16 + 24;
        v16->f0x0_64 = 0;
        v16->f0x8_64 = 0xffffffff3f800000;
        v16->f0x10_64 = 0;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v14 = *(ptr_u *)v2;
        }
        v17 = ((uint64_t)v14->f0x12190_32 << 3) + (uint64_t)g_149ab3c10;
        v18 = *(ptr_u *)v17;
        *(ptr_u *)v17 = (void *)v18 + 24;
        v18->f0x0_32 = v12;
        v18->f0x4_32 = v13;
        v18->f0x8_64 = 0x3f800000;
        v18->f0x10_64 = 0;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v14 = *(ptr_u *)v2;
        }
        v19 = ((uint64_t)v14->f0x12190_32 << 3) + (uint64_t)g_149ab3c10;
        v20 = *(ptr_u *)v19;
        *(ptr_u *)v19 = (void *)v20 + 24;
        v20->f0x0_32 = v8;
        v20->f0x4_32 = v9;
        v20->f0x8_64 = 0x3f800000;
        v20->f0x10_64 = 0;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v14 = *(ptr_u *)v2;
        }
        v21 = ((uint64_t)v14->f0x12190_32 << 3) + (uint64_t)g_149ab3c10;
        v22 = *(ptr_u *)v21;
        *(ptr_u *)v21 = (void *)v22 + 24;
        v22->f0x0_64 = 0;
        v22->f0x8_64 = 0xffffffffbf800000;
        v22->f0x10_64 = 0;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v14 = *(ptr_u *)v2;
        }
        v23 = ((uint64_t)v14->f0x12190_32 << 3) + (uint64_t)g_149ab3c10;
        v24 = *(ptr_u *)v23;
        *(ptr_u *)v23 = (void *)v24 + 24;
        v24->f0x0_32 = v8;
        v24->f0x4_32 = v9;
        v24->f0x8_64 = 0xbf800000;
        v24->f0x10_64 = 0;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v14 = *(ptr_u *)v2;
        }
        v25 = ((uint64_t)v14->f0x12190_32 << 3) + (uint64_t)g_149ab3c10;
        v26 = *(ptr_u *)v25;
        *(ptr_u *)v25 = (void *)v26 + 24;
        v26->f0x0_32 = v12;
        v26->f0x4_32 = v13;
        v26->f0x8_64 = 0xbf800000;
        v26->f0x10_64 = 0;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v14 = *(ptr_u *)v2;
        }
        v27 = ((uint64_t)v14->f0x12190_32 << 3) + (uint64_t)g_149ab3c10;
        v28 = *(ptr_u *)v27;
        *(ptr_u *)v27 = (void *)v28 + 24;
        v28->f0x0_32 = v8;
        v28->f0x4_32 = v9;
        v28->f0x8_64 = 0x3f800000;
        v28->f0x10_64 = 0;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v14 = *(ptr_u *)v2;
        }
        v29 = ((uint64_t)v14->f0x12190_32 << 3) + (uint64_t)g_149ab3c10;
        v30 = *(ptr_u *)v29;
        *(ptr_u *)v29 = (void *)v30 + 24;
        v30->f0x0_32 = v12;
        v30->f0x4_32 = v13;
        v30->f0x8_64 = 0xbf800000;
        v30->f0x10_64 = 0;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v14 = *(ptr_u *)v2;
        }
        v31 = ((uint64_t)v14->f0x12190_32 << 3) + (uint64_t)g_149ab3c10;
        v32 = *(ptr_u *)v31;
        *(ptr_u *)v31 = (void *)v32 + 24;
        v32->f0x0_32 = v8;
        v32->f0x4_32 = v9;
        v32->f0x8_64 = 0xbf800000;
        v32->f0x10_64 = 0;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v14 = *(ptr_u *)v2;
        }
        v33 = ((uint64_t)v14->f0x12190_32 << 3) + (uint64_t)g_149ab3c10;
        v34 = *(ptr_u *)v33;
        *(ptr_u *)v33 = (void *)v34 + 24;
        v34->f0x0_32 = v12;
        v34->f0x4_32 = v13;
        v34->f0x8_64 = 0xbf800000;
        v34->f0x10_64 = 0;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v14 = *(ptr_u *)v2;
        }
        v35 = ((uint64_t)v14->f0x12190_32 << 3) + (uint64_t)g_149ab3c10;
        v36 = *(ptr_u *)v35;
        *(ptr_u *)v35 = (void *)v36 + 24;
        v36->f0x0_32 = v8;
        v36->f0x4_32 = v9;
        v36->f0x8_64 = 0x3f800000;
        v36->f0x10_64 = 0;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v14 = *(ptr_u *)v2;
        }
        v37 = ((uint64_t)v14->f0x12190_32 << 3) + (uint64_t)g_149ab3c10;
        v38 = *(ptr_u *)v37;
        *(ptr_u *)v37 = (void *)v38 + 24;
        v38->f0x0_32 = v12;
        v38->f0x4_32 = v13;
        v38->f0x8_64 = 0x3f800000;
        v38->f0x10_64 = 0;
        if (v6 != 31) {
            v6 = v10;
        } else {
            break;
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v14 = *(ptr_u *)v2;
    }
    v39 = (uint64_t)v14->f0x12190_32 << 2;
    sub_144f54050(v14, *(uint32_u *)(g_149ab3be0 + v39), *(uint32_u *)(g_149ab3b80 + v39), *(uint32_u *)(g_149ab3bb0 + v39));
    if ((*(uint32_u *)v14->f0x12198_64 & 0xc000000) != 0) {
        sub_14517a220(v14); return;
    }
    if ((uint8_t)sub_144e88f60(v14) == 0) {
        sub_14517a220(v14); return;
    }
    v40 = (void *)v14->f0x12198_64;
    while ((*(uint32_u *)v40 & 0xe000000) != 0x2000000) {
        sub_140037a50(v40, 0, 1);
    }
    sub_140056cb0(v14, __noarg, __noarg);
    sub_14517a220(v14); return;
}
