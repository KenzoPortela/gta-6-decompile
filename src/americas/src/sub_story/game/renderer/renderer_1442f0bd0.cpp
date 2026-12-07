#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1442f0bd0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/network/network_14003bd80.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_1400746e0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/peds/peds_1401bcf70.h"
#include "americas/src/sub_story/game/physics/physics_140295220.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/camera/camera_140b952b0.h"
#include "americas/src/sub_story/game/network/network_140d61170.h"
#include "americas/src/sub_story/game/control/control_140dcdec0.h"
#include "americas/src/sub_story/game/renderer/renderer_1413f8920.h"
#include "americas/src/sub_story/game/peds/peds_142bf2400.h"
#include "americas/src/sub_story/game/streaming/streaming_142bf4660.h"
#include "americas/src/sub_story/game/streaming/streaming_142bf46e0.h"
#include "americas/src/sub_story/game/streaming/streaming_142bf7360.h"
#include "americas/src/sub_story/game/peds/peds_143a402d0.h"
#include "americas/src/sub_story/game/system/system_1442c1270.h"
#include "americas/src/sub_story/game/system/system_1442c12d0.h"
#include "americas/src/sub_story/game/peds/peds_1442c1320.h"
#include "americas/src/sub_story/game/text/text_1442cc2c0.h"
#include "americas/src/sub_story/game/camera/camera_1442d7cd0.h"
#include "americas/src/sub_story/game/animation/animation_1442d9130.h"
#include "americas/src/sub_story/game/streaming/streaming_1442f0ba0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3fde0.h"
#include "americas/src/sub_story/game/system/system_1452290f0.h"
#include "americas/src/sub_story/game/task/ai_145362750.h"

int8_t class_1465ca980::vf1(uint64_t a2, struct s_1442f0bd0_2 *a3, void *a4)
{
    struct s_1442f0bd0_32 *v1, *v66, *v97, *v135;
    struct s_1442f0bd0_35 *v2, *v98;
    struct s_1442f0bd0_36 *v3, *v100;
    uint32_t v4, v10, v92, v99, v101, v107, v113, v198;
    void *v5, *v11, *v15, *v17, *v19, *v83, *v102, *v108;
    uint64_t v6, v7, v12, v13, v59, v62, v95, v103, v104, v109, v110, v114, v123, v126, v128, v131, v132,
        v185, v186, v187, v188, v228;
    struct s_1442f0bd0_34 *v8;
    struct s_1442f0bd0_33 *v9, *v106;
    struct s_1442f0bd0_37 *v14;
    uint128_t v16, v18, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35,
        v36, v38, v39, v40, v41, v50, v51, v52, v53, v54, v55, v56, v57, v58, v63, v68, v69, v71, v73,
        v79, v81, v82, v84, v87, v91, v93, v94, v115, v116, v117, v118, v119, v121, v129, v130, v134,
        v136, v137, v138, v139, v140, v141, v142, v143, v144, v145, v146, v147, v148, v149, v150, v151,
        v152, v153, v154, v155, v156, v157, v159, v160, v167, v171, v172, v173, v174, v175, v176, v177,
        v184, v189, v190, v191, v192, v196, v197, v199, v200, v201, v202, v203, v204, v207, v208, v209,
        v210, v211, v212, v213, v214, v215, v216, v217, v218, v219, v220, v221, v222, v223, v224, v225,
        v226, v227, v229, v230, v231;
    uint8_t v37, v61, v77, v120, v124;
    float v42, v43, v44, v45, v46, v47, v48, v49, v60, v64, v65, v70, v72, v74, v75, v76, v78, v80, v85,
        v88, v89, v90, v96, v112, v122, v125, v127, v133, v158, v161, v162, v163, v164, v165, v166, v168,
        v169, v170, v178, v179, v180, v181, v193, v194, v195;
    struct s_1442d8610_0 *v67;
    struct s_1442f0bd0_38 *v86;
    struct s_1442f0bd0_39 *v105, *v111;
    int32_t v182, v183;
    struct s_1452290f0_2 *v205;
    struct s_1413f8920_0 *v206;
    uint8_t local_2b8[16];
    uint8_t local_290[24];
    uint8_t local_278[12];
    uint8_t local_268[64];
    uint32_t local_224;
    uint8_t local_220[24];
    uint8_t local_208[96];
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
    uint8_t local_f8[16];

    v1 = (struct s_1442f0bd0_32 *)a3->f0x40_64;
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = (struct s_1442f0bd0_35 *)a3->f0x38_64;
        if (__builtin_expect(!!(v2 == NULL), 1)) {
            return 0;
        }
        v3 = (struct s_1442f0bd0_36 *)v2->f0x20_64;
        *(uint64_u *)&local_268[24] = a2;
        for (;;) {
            v4 = v3->f0xc_32;
            if (v4 != 0) {
                v5 = (void *)v3->f0x10_64;
                v6 = (uint64_t)v4 << 3;
                v7 = 0;
                do {
                    v8 = ((struct s_1442c1270_0 *)(*(ptr_u *)(((char *)(v5)) + v7)));
                    if (v8 != NULL) {
                        if (((uint8_t (*)(FD_ANYARGS))VCALL(v8, 0))(v8, 0x29432610)   != 0) goto break_b20;
                    }
                    v7 = v7 + 8;
                } while (v6 != v7);
            }
            v3 = (struct s_1442f0bd0_36 *)v3->f0x28_64;
            if (v3 == NULL) {
                return 0;
            }
        }
    } else {
        v9 = (struct s_1442f0bd0_33 *)v1->f0x20_64;
        *(uint64_u *)&local_268[24] = a2;
        for (;;) {
            v10 = v9->f0xc_32;
            if (__builtin_expect(!!(v10 != 0), 0)) {
                v11 = (void *)v9->f0x10_64;
                v12 = (uint64_t)v10 << 3;
                v13 = 0;
                do {
                    v8 = ((struct s_1442c1270_0 *)(*(ptr_u *)(((char *)(v11)) + v13)));
                    if (__builtin_expect(!!(v8 != NULL), 1)) {
                        if (((uint8_t (*)(FD_ANYARGS))VCALL(v8, 0))(v8, 0x29432610)   != 0) goto break_b20;
                    }
                    v13 = v13 + 8;
                } while (v12 != v13);
            }
            v9 = (struct s_1442f0bd0_33 *)v9->f0x28_64;
            if (v9 == NULL) {
                return 0;
            }
        }
    }
break_b20:
    if (sub_140b961d0(v8->f0x20_32) == 0) {
        return 0;
    }
    if ((int32_t)v8->f0x24_32 < 0) {
        return 0;
    }
    v14 = (struct s_1442f0bd0_37 *)sub_144e6ea00(((struct s_14004dc20_0 *)(a3->f0x20_64)), 0);
    v15 = ((char *)((void *)v8)) + 160;
    v16 = *(uint128_t *)v15;
    v17 = ((char *)((void *)v8)) + 144;
    v18 = *(uint128_t *)v17;
    v19 = ((char *)((void *)v8)) + 128;
    v20 = *(uint128_t *)v19;
    v21 = v_shuffle32x4(v_fmul32x4(v16, v16), 0, 0, 1, 2, 7);
    v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
    v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
    v24 = rsqrtps(v23);
    v25 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v24, v24), v23), u128(0x3f0000003f000000, 0x3f0000003f000000)), v24, v24), v16);
    v26 = v_shuffle32x4(v_fmul32x4(v18, v18), 0, 0, 1, 2, 7);
    v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
    v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
    v29 = rsqrtps(v28);
    v30 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v29, v29), v28), u128(0x3f0000003f000000, 0x3f0000003f000000)), v29, v29), v18);
    v31 = v_shuffle32x4(v_fmul32x4(v20, v20), 0, 0, 1, 2, 7);
    v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
    v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
    v34 = rsqrtps(v33);
    v35 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v34, v34), v33), u128(0x3f0000003f000000, 0x3f0000003f000000)), v34, v34), v20);
    if (this->f0x11_8 != 1) {
        v36 = 0;
        v37 = 0;
    } else if ((uint8_t)sub_142bf7360(((struct s_140e77940_0 *)(((char *)((void *)v8)) + 32))) == 0) {
        v36 = 0;
        v37 = 0;
    } else {
        v36 = insert128(0x3c8efa35, as_u32(f32_fma(*(float_u *)&g_1491ad5e8, 0.017453292f, -1.5707964f)), 0, 32);
        v37 = 1;
    }
    v38 = v_shuffle32x4(v35, v35, 1, 1, 3, 3);
    v39 = v_shuffle64x2(v35, v35, 1, 2);
    v40 = cosf(v36);
    v41 = sinf(v36);
    v42 = 1.0f - as_f32((uint32_t)v40);
    v43 = as_f32((uint32_t)v35) * v42;
    v44 = as_f32((uint32_t)v39) * as_f32((uint32_t)v41);
    v45 = as_f32((uint32_t)v38) * v43;
    v46 = as_f32((uint32_t)v39) * v43;
    v47 = as_f32((uint32_t)v39) * (as_f32((uint32_t)v38) * v42);
    v48 = as_f32((uint32_t)v38) * as_f32((uint32_t)v41);
    v49 = as_f32((uint32_t)v35) * as_f32((uint32_t)v41);
    v50 = v_shuffle32x4(v_shuffle32x4(insert128(v35, as_u32(f32_fma(v42, as_f32((uint32_t)v35) * as_f32((uint32_t)v35), as_f32((uint32_t)v40))), 0, 32), insert128(v38, as_u32(v45 + v44), 0, 32), 0, 4, 2, 3), insert128(v39, as_u32(v46 - v48), 0, 32), 0, 1, 4, 3);
    v51 = v_shuffle32x4(v_shuffle32x4(insert128(v38, as_u32(v45 - v44), 0, 32), insert128(v38, as_u32(f32_fma(v42, as_f32((uint32_t)v38) * as_f32((uint32_t)v38), as_f32((uint32_t)v40))), 0, 32), 0, 4, 2, 3), insert128(v39, as_u32(v47 + v49), 0, 32), 0, 1, 4, 3);
    v52 = v_shuffle32x4(v_shuffle32x4(insert128(v39, as_u32(v46 + v48), 0, 32), insert128(v39, as_u32(v47 - v49), 0, 32), 0, 4, 2, 3), insert128(v39, as_u32(f32_fma(v42, as_f32((uint32_t)v39) * as_f32((uint32_t)v39), as_f32((uint32_t)v40))), 0, 32), 0, 1, 4, 3);
    v53 = (uint32_t)v35;
    *(uint128_t *)&local_268[32] = v_shuffle32x4(v30, v30, 2, 2, 6, 6);
    v54 = (uint32_t)v25;
    v55 = (uint32_t)v30;
    local_148 = *(uint128_t *)(((char *)((void *)v14)) + 112);
    sub_144dc3790(&local_148, local_268);
    if (v37 != 0) {
        v56 = (uint128_t)as_u32(*(float_u *)&g_1491ad5e8 * 0.017453292f);
    } else {
        v56 = 0x3fc90fdb;
    }
    v57 = v_fmuladd32x4(v52, v_shuffle32x4(v35, v35, 2, 2, 6, 6), v_fmuladd32x4(v51, v_shuffle32x4(v35, v35, 1, 1, 5, 5), v_fmul32x4(v50, v_shuffle32x4(v53, v53, 0, 0, 0, 0))));
    *(uint128_t *)&local_268[32] = v_fmuladd32x4(v52, *(uint128_t *)&local_268[32], v_fmuladd32x4(v51, v_shuffle32x4(v30, v30, 1, 1, 5, 5), v_fmul32x4(v50, v_shuffle32x4(v55, v55, 0, 0, 0, 0))));
    *(uint128_t *)&local_208[80] = v_shuffle32x4(v25, v25, 2, 2, 6, 6);
    *(uint64_u *)&local_220[8] = 0x8000000080000000;
    *(uint64_u *)&local_220[16] = 0x8000000080000000;
    v58 = sinf(v56);
    if (this->f0x8_8 != 1) {
        v59 = sub_142bf46e0(((struct s_140e77940_0 *)(((char *)((void *)v8)) + 32)));
        v60 = *(float_u *)&local_268[8];
        v61 = (uint8_t)v59 ^ 1;
        v62 = (uint32_t)((v59 & 0xffffffffffffff00) | v61);
        local_158 = *(uint128_t *)local_268;
        ((void (*)(FD_ANYARGS))sub_1442c1270)(v8, &local_158, v61,   &v63);
        if (a4 == NULL) {
            v64 = as_f32((uint32_t)v63);
            v65 = as_f32((uint32_t)v63);
        } else if (this->f0x10_8 == 0) {
            v64 = as_f32((uint32_t)v63);
            v65 = as_f32((uint32_t)v63);
        } else if (((uint32_t (*)(FD_ANYARGS))VCALL(a4, 2))(a4, &local_158, v62)   != 2) {
            VCALL(a4, 2)(a4);
            v64 = as_f32((uint32_t)v63);
            v65 = as_f32((uint32_t)v63);
        } else {
            v66 = (struct s_1442f0bd0_32 *)a3->f0x40_64;
            if (v66 == NULL) {
                v64 = as_f32((uint32_t)v63);
                v65 = as_f32((uint32_t)v63);
            } else if (((uint8_t (*)(FD_ANYARGS))VCALL(v66, 0))(v66, 0xa2e57123)   == 0) {
                v64 = as_f32((uint32_t)v63);
                v65 = as_f32((uint32_t)v63);
            } else {
                *(v256_u *)&local_208[32] = v256(0, 0, 0, 0);
                *(v256_u *)local_208 = v256(0, 0, 0, 0);
                v67 = (struct s_1442d8610_0 *)sub_1442d8b30(((struct s_140054850_0 *)(local_208)), v66);
                sub_1442d9960(local_278, ((struct class_1462e6510 *)(v14)), ((struct s_140c7e5c0_0 *)(local_208)), v67, 0);
                sub_1442d9960(local_f8, ((struct class_1462e6510 *)(v14)), ((struct s_140c7e5c0_0 *)(local_208)), v67, 0x3f800000);
                v68 = cosf(v56);
                v69 = *(uint128_u *)local_f8;
                v70 = *(float_u *)&local_f8[8];
                local_178 = v_shuffle32x4(v_shuffle32x4(v68, v58, 0, 4, 2, 3), v68, 0, 1, 4, 4);
                local_168 = v_shuffle32x4(v69, v69, 1, 2, 1, 2);
                sub_1442f1bc0(&local_108, &local_168, &local_178);
                v71 = local_108;
                v72 = v70 - *(float_u *)&local_278[8];
                v73 = v_fmul32x4(v71, v71);
                v74 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v73, v73, 0, 2, 4, 6), v_shuffle32x4(v73, v73, 1, 3, 5, 7)));
                v75 = as_f32(rsqrtss(as_u32(v74)));
                v76 = f32_fma(f32_fma(v75 * v75 * v74, -0.5f, 0.5f), v75, v75);
                v77 = (uint8_t)sub_140dcf180(v14->f0x9c_32);
                *(uint8_t *)&local_290[8] = v77;
                *(uint32_u *)local_290 = 0;
                if (v77 == 0) {
                    v78 = 0.0f;
                } else {
                    sub_145362750(local_220);
                    local_118 = *(uint128_t *)local_268;
                    *(uint128_u *)local_2b8 = 0;
                    if ((uint32_t)sub_144f413e0(&local_118, local_290, 1, 0, *(uint64_u *)local_2b8, *(uint64_u *)&local_2b8[8], 1, ((uint64_t)(local_220)), 0) != 0) {
                        *(float_u *)&local_268[8] = f32_max_x86(*(float_u *)local_290, v60);
                    }
                    v78 = v8->f0xdc_f32 * -2.0f;
                }
                v79 = insert128(0xbf000000, as_u32(v76 * v74), 0, 32);
                v80 = v72 / as_f32((uint32_t)v58);
                v81 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v74), 0, 32);
                v82 = *(uint128_t *)v15;
                local_138 = *(uint128_t *)local_268;
                v83 = ((char *)((void *)v8)) + 176;
                local_198 = *(uint128_t *)v83;
                local_188 = v82;
                sub_142bf30f0(&local_188, &local_198, &local_128, &local_138);
                local_1a8 = local_128;
                ((void (*)(FD_ANYARGS))sub_1442c1270)(v8, &local_1a8, 0,   &v84);
                v85 = f32_max_x86(0.0f, v78 + as_f32((uint32_t)v84));
                v86 = (struct s_1442f0bd0_38 *)sub_140d61400(v14);
                if (__builtin_expect(!!(v86 == NULL), 0)) {
                    v87 = 0x3f000000;
                } else {
                    v87 = v86->f0x28_32;
                }
                v88 = v85 + v80;
                v89 = as_f32((uint32_t)(v79 & v81));
                if (*(uint8_t *)&local_290[8] != 0) {
                    v90 = 0.5f;
                } else {
                    v90 = 1.0f;
                }
                v91 = v8->f0x38_32;
                v92 = v8->f0xdc_32;
                ((float (*)(FD_ANYARGS))sub_1442c12d0)(v91, v92, insert128(v87, as_u32(as_f32((uint32_t)v87) * v90), 0, 32), 0,   &v93);
                ((float (*)(FD_ANYARGS))sub_1442c12d0)(v91, v92, insert128(v93, as_u32(f32_max_x86(as_f32((uint32_t)v93), v88)), 0, 32), 0,   &v94);
                *(uint32_u *)local_220 = 0;
                local_224 = 0;
                v95 = sub_1442d8610(v67, ((struct s_140c7e5c0_0 *)(local_208)), ((struct class_1462e6510 *)(v14)), &local_224, 0x3f800000, ((uint64_t)(local_220)));
                v96 = v8->f0xdc_f32;
                *(uint8_t *)&local_268[48] = v95;
                v97 = (struct s_1442f0bd0_32 *)a3->f0x40_64;
                if (__builtin_expect(!!(v97 == NULL), 0)) {
                    v98 = (struct s_1442f0bd0_35 *)a3->f0x38_64;
                    if (v98 == NULL) {
                        v99 = 0;
                    } else {
                        v100 = (struct s_1442f0bd0_36 *)v98->f0x20_64;
                        for (;;) {
                            v101 = v100->f0xc_32;
                            if (v101 == 0) goto continue_b78;
                            v102 = (void *)v100->f0x10_64;
                            v103 = (uint64_t)v101 << 3;
                            v104 = 0;
                            do {
                                v105 = ((struct s_140295220_33 *)(*(ptr_u *)(((char *)(v102)) + v104)));
                                if (v105 == NULL) goto continue_b77;
                                if (((uint8_t (*)(FD_ANYARGS))VCALL(v105, 0))(v105, 0x8d3c5cab)   != 0) {
                                    v99 = (uint8_t)sub_1442f1bf0(((void *)(v105->f0x20_64)), *(uint8_t *)&local_268[48]);
                                    goto break_b79;
                                }
                            continue_b77:
                                v104 = v104 + 8;
                            } while (v103 != v104);
                        continue_b78:
                            v100 = (struct s_1442f0bd0_36 *)v100->f0x28_64;
                            if (v100 == NULL) {
                                v99 = 0;
                                break;
                            }
                        }
                    }
                } else {
                    v106 = (struct s_1442f0bd0_33 *)v97->f0x20_64;
                    for (;;) {
                        v107 = v106->f0xc_32;
                        if (__builtin_expect(!!(v107 != 0), 0)) {
                            v108 = (void *)v106->f0x10_64;
                            v109 = (uint64_t)v107 << 3;
                            v110 = 0;
                            do {
                                v111 = ((struct s_140295220_33 *)(*(ptr_u *)(((char *)(v108)) + v110)));
                                if (v111 == NULL) goto continue_b54;
                                if (((uint8_t (*)(FD_ANYARGS))VCALL(v111, 0))(v111, 0x8d3c5cab)   != 0) {
                                    v99 = (uint8_t)sub_1442f1bf0(((void *)(v111->f0x20_64)), *(uint8_t *)&local_268[48]);
                                    goto break_b79;
                                }
                            continue_b54:
                                v110 = v110 + 8;
                            } while (v109 != v110);
                        }
                        v106 = (struct s_1442f0bd0_33 *)v106->f0x28_64;
                        if (v106 == NULL) {
                            v99 = 0;
                            break;
                        }
                    }
                }
            break_b79:
                v112 = v89 + as_f32((uint32_t)v94);
                v113 = (uint32_t)sub_1442c1320(v8->f0x38_32, v8->f0xdc_32, v94) & 1;
                v114 = sub_142bf46e0(((struct s_140e77940_0 *)(((char *)((void *)v8)) + 32)));
                v115 = *(uint128_t *)v83;
                v116 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v115, v115, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v117 = v_fmuladd32x4(v_shuffle64x2(v116, v116, 1, 3), 0x4200000042000000, v115);
                v118 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v_shuffle32x4(v117, (uint128_t)*(uint32_u *)local_290, 0, 1, 4, 3), v117), *(uint128_u *)v15), 0, 0, 1, 2, 7);
                v119 = v_fadd32x4(v_shuffle32x4(v118, v118, 0, 2, 4, 6), v_shuffle32x4(v118, v118, 1, 3, 5, 7));
                v120 = (*(uint8_t *)&local_290[8] ^ 1) | (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v119, v119, 0, 2, 4, 6), v_shuffle32x4(v119, v119, 1, 3, 5, 7))) - as_f32((uint32_t)v94) > v96 * 0.5f);
                if (v99 != v113) {
                    if (v120 != 0) {
                        v121 = (uint128_t)as_u32(v96) ^ *(uint128_u *)&local_220[8];
                    } else {
                        v121 = (uint128_t)as_u32(v96);
                    }
                    v94 = insert128(v121, as_u32(as_f32((uint32_t)v121) + as_f32((uint32_t)v94)), 0, 32);
                    v112 = v112 + as_f32((uint32_t)v121);
                }
                v122 = v8->f0x38_f32;
                v123 = sub_1442cc2c0(v122, v8->f0xdc_32, v94);
                v124 = *(uint8_t *)&local_290[8] | ((v120 & ((uint8_t)v114 & ((int32_t)v123 > 5))) ^ 1);
                *(uint8_t *)&local_290[8] = v124;
                if (v124 == 0) {
                    v125 = v96 + v96;
                    v112 = v112 - v125;
                    v94 = insert128(v94, as_u32(as_f32((uint32_t)v94) - v125), 0, 32);
                }
                v126 = *(uint64_u *)&local_208[56];
                v127 = v122 - v112;
                if (v126 != 0) {
                    sub_144d9c130(v126);
                }
                v128 = *(uint64_u *)&local_208[40];
                v129 = (uint128_t)as_u32(v127 + as_f32((uint32_t)v94));
                v130 = (uint32_t)-(int32_t)(v122 < v112);
                if (v128 != 0) {
                    sub_144d9c130(v128);
                }
                v131 = *(uint64_u *)&local_208[24];
                if (v131 != 0) {
                    sub_144d9c130(v131);
                }
                v132 = *(uint64_u *)&local_208[8];
                if (v132 != 0) {
                    sub_144d9c130(v132);
                }
                v64 = f32_min_x86(v122, v112);
                v65 = as_f32((uint32_t)v_select32x4(v130, v129, v94));
            }
        }
    } else {
        v133 = v8->f0x38_f32;
        ((float (*)(FD_ANYARGS))sub_1442c12d0)(v133, v8->f0xdc_32, v133 + this->f0xc_f32, 0,   &v134);
        if (a4 == NULL) {
            v64 = as_f32((uint32_t)v134);
            v65 = 0.0f;
        } else {
            v135 = (struct s_1442f0bd0_32 *)a3->f0x40_64;
            if (v135 == NULL) {
                v64 = as_f32((uint32_t)v134);
                v65 = 0.0f;
            } else if (((uint8_t (*)(FD_ANYARGS))VCALL(v135, 0))(v135, 0xa2e57123, __noarg, 0)   == 0) {
                v64 = as_f32((uint32_t)v134);
                v65 = 0.0f;
            } else {
                *(v256_u *)&local_208[32] = v256(0, 0, 0, 0);
                *(v256_u *)local_208 = v256(0, 0, 0, 0);
                sub_1442d9960(local_278, ((struct class_1462e6510 *)(v14)), ((struct s_140c7e5c0_0 *)(local_208)), ((struct class_14667eb80 *)(sub_1442d8b30(((struct s_140054850_0 *)(local_208)), v135))), 0x3f800000);
                if (v37 == 0) {
                    v136 = *(uint32_u *)&local_278[8];
                } else {
                    v137 = *(uint128_t *)v17;
                    v138 = *(uint128_t *)v19;
                    v139 = *(uint128_t *)(((char *)((void *)v8)) + 112);
                    v140 = *(uint32_u *)local_278;
                    *(uint128_t *)&local_268[48] = v139;
                    v141 = v_shuffle32x4(v_fmul32x4(v137, v137), 0, 0, 1, 2, 7);
                    v142 = v_fadd32x4(v_shuffle32x4(v141, v141, 0, 2, 4, 6), v_shuffle32x4(v141, v141, 1, 3, 5, 7));
                    v143 = v_fadd32x4(v_shuffle32x4(v142, v142, 0, 2, 4, 6), v_shuffle32x4(v142, v142, 1, 3, 5, 7));
                    v144 = rsqrtps(v143);
                    v145 = (uint64_t)v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v144, v144), v143), u128(0x3f0000003f000000, 0x3f0000003f000000)), v144, v144), v137);
                    v146 = v_shuffle32x4(v_fmul32x4(v145, v145), 0, 0, 1, 2, 7);
                    v147 = v_fadd32x4(v_shuffle32x4(v146, v146, 0, 2, 4, 6), v_shuffle32x4(v146, v146, 1, 3, 5, 7));
                    v148 = v_fadd32x4(v_shuffle32x4(v147, v147, 0, 2, 4, 6), v_shuffle32x4(v147, v147, 1, 3, 5, 7));
                    v149 = rsqrtps(v148);
                    v150 = v_shuffle32x4(v_fmul32x4(v138, v138), 0, 0, 1, 2, 7);
                    v151 = v_fadd32x4(v_shuffle32x4(v150, v150, 0, 2, 4, 6), v_shuffle32x4(v150, v150, 1, 3, 5, 7));
                    v152 = v_fadd32x4(v_shuffle32x4(v151, v151, 0, 2, 4, 6), v_shuffle32x4(v151, v151, 1, 3, 5, 7));
                    v153 = rsqrtps(v152);
                    v154 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v153, v153), v152), u128(0x3f0000003f000000, 0x3f0000003f000000)), v153, v153), v138);
                    v155 = *(uint32_u *)&local_278[4];
                    v156 = *(uint32_u *)&local_278[8];
                    v157 = v_shuffle64x2(v154, v154, 1, 2);
                    v158 = 1.5707964f - as_f32((uint32_t)v56);
                    *(uint128_t *)&local_290[8] = v_shuffle32x4(v154, v154, 1, 1, 3, 3);
                    v159 = cosf(v158);
                    *(uint32_u *)&local_290[4] = (uint32_t)as_u128(sinf(v158));
                    v160 = *(uint128_t *)&local_290[8];
                    v161 = 1.0f - as_f32((uint32_t)v159);
                    v162 = as_f32((uint32_t)v154) * v161;
                    v163 = v162 * as_f32((uint32_t)v160);
                    v164 = *(float_u *)&local_290[4];
                    *(uint128_t *)&local_208[64] = insert128(v157, as_u32(f32_fma(v161, as_f32((uint32_t)v157) * as_f32((uint32_t)v157), as_f32((uint32_t)v159))), 0, 32);
                    v165 = v162 * as_f32((uint32_t)v157);
                    v166 = as_f32((uint32_t)v157) * v164;
                    v167 = *(uint128_t *)&local_290[8];
                    v168 = as_f32((uint32_t)v167) * v164;
                    v169 = as_f32((uint32_t)v154) * v164;
                    v170 = as_f32((uint32_t)v167) * v161 * as_f32((uint32_t)v157);
                    v171 = v_fmuladd32x4(0, v_shuffle32x4(v_shuffle32x4(insert128(v154, as_u32(v163 - v166), 0, 32), insert128(v160, as_u32(f32_fma(v161, as_f32((uint32_t)v160) * as_f32((uint32_t)v160), as_f32((uint32_t)v159))), 0, 32), 0, 4, 2, 3), insert128(v167, as_u32(v170 + v169), 0, 32), 0, 1, 4, 3), v_fmuladd32x4(0, v_shuffle32x4(v_shuffle32x4(insert128(v154, as_u32(f32_fma(v161, as_f32((uint32_t)v154) * as_f32((uint32_t)v154), as_f32((uint32_t)v159))), 0, 32), insert128(v157, as_u32(v166 + v163), 0, 32), 0, 4, 2, 3), insert128(v154, as_u32(v165 - v168), 0, 32), 0, 1, 4, 3), v_shuffle32x4(v_shuffle32x4(insert128(v154, as_u32(v165 + v168), 0, 32), insert128(v167, as_u32(v170 - v169), 0, 32), 0, 4, 2, 3), (uint128_t)*(uint32_u *)&local_208[64], 0, 1, 4, 3)));
                    v172 = v_fmul32x4(v171, v_fsub32x4(v_fmuladd32x4(v_shuffle32x4(v156, v156, 0, 0, 0, 0), u128(0x3f800000, 0x0), v_fneg32x4(v_fmuladd32x4(v_fneg32x4(v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v148), v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v149, v149), v148), u128(0x3f0000003f000000, 0x3f0000003f000000))), v149, v_fneg32x4(v149)), v145), u128(0x8000000080000000, 0x8000000080000000))), v_shuffle32x4(v155, v155, 0, 0, 0, 0), v_fmuladd32x4(v154, v_shuffle32x4(v140, v140, 0, 0, 0, 0), v_fneg32x4(v139))))), *(uint128_u *)&local_268[48]));
                    v173 = v_shuffle32x4(v172, 0, 0, 1, 2, 7);
                    v174 = v_fadd32x4(v_shuffle32x4(v173, v173, 0, 2, 4, 6), v_shuffle32x4(v173, v173, 1, 3, 5, 7));
                    v175 = v_fmul32x4(v171, v_fadd32x4(v_shuffle32x4(v174, v174, 0, 2, 4, 6), v_shuffle32x4(v174, v174, 1, 3, 5, 7)));
                    v176 = v_shuffle32x4(v_fmul32x4(v175, v175), 0, 0, 1, 2, 7);
                    v177 = v_fadd32x4(v_shuffle32x4(v176, v176, 0, 2, 4, 6), v_shuffle32x4(v176, v176, 1, 3, 5, 7));
                    v178 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v177, v177, 0, 2, 4, 6), v_shuffle32x4(v177, v177, 1, 3, 5, 7)));
                    v179 = as_f32(rsqrtss(as_u32(v178)));
                    v136 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v178), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v179 * v179 * v178, -0.5f, 0.5f), v179, v179) * v178), 0, 32);
                }
                v180 = as_f32((uint32_t)v136) * 4.0f;
                v181 = v8->f0xdc_f32;
                v182 = f32_to_i32_trunc(as_f32((uint32_t)v_select32x4(insert128(v136, (uint32_t)-(int32_t)(v180 < 0.0f), 0, 32), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000))) + v180);
                v183 = -v182;
                ((float (*)(FD_ANYARGS))sub_1442c12d0)(v8->f0x38_32, v181, insert128(u128(0xbf000000bf000000, 0xbf000000bf000000), as_u32(f32_fma(-v181, (float)(v183 < 0 ? v182 : v183), as_f32((uint32_t)v134))), 0, 32), 0,   &v184);
                v185 = *(uint64_u *)&local_208[56];
                if (v185 != 0) {
                    sub_144d9c130(v185);
                }
                v186 = *(uint64_u *)&local_208[40];
                if (v186 != 0) {
                    sub_144d9c130(v186);
                }
                v187 = *(uint64_u *)&local_208[24];
                if (v187 != 0) {
                    sub_144d9c130(v187);
                }
                v188 = *(uint64_u *)&local_208[8];
                if (v188 == 0) {
                    v64 = as_f32((uint32_t)v134);
                    v65 = as_f32((uint32_t)v184);
                } else {
                    sub_144d9c130(v188);
                    v64 = as_f32((uint32_t)v134);
                    v65 = as_f32((uint32_t)v184);
                }
            }
        }
    }
    v189 = v_fmuladd32x4(v52, *(uint128_u *)&local_208[80], v_fmuladd32x4(v_shuffle32x4(v25, v25, 1, 1, 5, 5), v51, v_fmul32x4(v50, v_shuffle32x4(v54, v54, 0, 0, 0, 0))));
    v190 = *(uint128_t *)&local_220[8];
    v192 = v57 ^ v190;
    v191 = v190 ^ *(uint128_u *)&local_268[32];
    v193 = 1.34f - as_f32((uint32_t)sub_1442f1c20(((struct class_146699e40 *)(class_1462e6510__vf21((struct class_1462e6510 *)v14)))));
    v194 = v193 + v64;
    v195 = v65 + v193;
    v8->f0xe0_f32 = v195;
    if ((uint8_t)sub_144e2c670(0xe5d684a4) != 0) {
        v8->f0xe8_f32 = v195;
    }
    v196 = *(uint128_t *)v15;
    v197 = *(uint128_t *)(((char *)((void *)v8)) + 176);
    v198 = v8->f0x34_32;
    v199 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v197, v197, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v200 = v_shuffle32x4(v_fmul32x4(v196, v196), 0, 0, 1, 2, 7);
    v201 = v_fadd32x4(v_shuffle32x4(v200, v200, 0, 2, 4, 6), v_shuffle32x4(v200, v200, 1, 3, 5, 7));
    v202 = v_fadd32x4(v_shuffle32x4(v201, v201, 0, 2, 4, 6), v_shuffle32x4(v201, v201, 1, 3, 5, 7));
    v203 = rsqrtps(v202);
    v204 = v_fmuladd32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v203, v203), v202), u128(0x3f0000003f000000, 0x3f0000003f000000)), v203, v203), v_fmul32x4(v196, v_shuffle32x4((uint128_t)as_u32(v194), (uint128_t)as_u32(v194), 0, 0, 0, 0)), v_fmuladd32x4(v_shuffle64x2(v199, v199, 1, 3), 0x4200000042000000, v197));
    v205 = (struct s_1452290f0_2 *)sub_140b961d0(v8->f0x20_32);
    v206 = ((struct s_1402da0c0_46 *)(*(ptr_u *)&local_268[24]));
    sub_1413f8920(v206, v205, v198);
    v207 = v_shuffle32x4(v189, v_shuffle32x4(v192, v191, 0, 5, 2, 3), 4, 5, 2, 3);
    v208 = v_shuffle32x4(v_shuffle32x4(v192, v191, 4, 5, 2, 3), v189, 0, 5, 2, 3);
    v209 = v_shuffle32x4(v208, v208, 1, 2, 4, 4);
    v210 = v_fadd32x4(v_shuffle32x4(v207, v207, 2, 0, 5, 6), v_shuffle32x4(v207, v207, 1, 2, 4, 5));
    v211 = v_fadd32x4(v210, v_shuffle32x4(v207, v207, 0, 1, 6, 4));
    v212 = (uint32_t)v_fcmp_olt32x4(0, v211);
    v213 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v207, v210), v211, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v214 = rsqrtps(v213);
    v215 = v_shuffle32x4(v_shuffle32x4(v191, v189, 4, 5, 2, 3), v192, 2, 0, 5, 4);
    v216 = v_fadd32x4(v215, v209);
    v217 = v_fsub32x4(v215, v209);
    v218 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v214, v214), v213), u128(0x3f0000003f000000, 0x3f0000003f000000)), v214, v214), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v219 = v_shuffle32x4(v216, v217, 4, 1, 2, 3);
    v220 = v_shuffle32x4(v216, v217, 0, 5, 2, 3);
    v221 = (uint32_t)v218;
    v222 = (uint32_t)v192;
    v223 = v_shuffle32x4(v222, v222, 0, 0, 0, 0);
    v224 = v_shuffle32x4(v191, v191, 1, 1, 5, 5);
    v225 = v_shuffle32x4(v189, v189, 2, 2, 6, 6);
    *(uint128_t *)local_208 = v_select32x4(v_shuffle32x4(v212, v212, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v218, v218, 3, 3, 7, 7), v_shuffle32x4(v217, v213, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v223, v225) & v_fcmp_olt32x4(v224, v225), v_fmul32x4(v_shuffle32x4(v218, v218, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v216, v217, 1, 0, 6, 6), v213, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v223, v224), v_fmul32x4(v_shuffle32x4(v_shuffle64x2(v220, v220, 1, 2), v213, 0, 5, 2, 3), v_shuffle32x4(v218, v218, 1, 1, 5, 5)), v_fmul32x4(v_shuffle32x4(v221, v221, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v219, v219, 0, 2, 5, 4), v213, 4, 1, 2, 3)))));
    v226 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v227 = v_fround_rtz32x4(v_fmul32x4(v204, v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v226), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v226, v226)));
    v228 = v_truncsats32to16x4(v_ftosi_rtz32x4(v227));
    *(uint128_t *)&local_208[16] = v_shuffle32x4(v_shuffle32x4(v204, v_fmuladd32x4(v_fneg32x4(v227), u128(0x4200000042000000, 0x4200000042000000), v204), 4, 5, 2, 3), ((uint128_t)v228 << 64) | v228, 0, 1, 2, 4);
    v229 = *(uint128_t *)&local_268[32];
    v230 = v_fmuladd32x4(v189, v189, v_fmuladd32x4(v57, v57, v_fmul32x4(v229, v229)));
    v231 = rsqrtps(v230);
    *(uint128_t *)&local_208[32] = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v230) & v_fmul32x4(v230, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v230, v_fmul32x4(v231, v231)), u128(0x3f0000003f000000, 0x3f0000003f000000)), v231, v231));
    sub_140382c60(((struct s_140380920_0 *)(v206)), local_208);
    return 1;
}

void sub_1442f1bc0(void *a1, void *a2, void *a3)
{
    uint128_t v1, v2, v3, v4, v5, v6;

    v1 = *(uint128_t *)a3;
    v2 = *(uint64_u *)a2;
    v3 = (uint64_t)v1;
    v4 = v_fmul32x4(v_shuffle64x2(v2, v2, 0, 0), v_shuffle64x2(v3, v3, 0, 0));
    v5 = v_fmul32x4(v1, v1);
    v6 = (uint128_t)as_u32(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7))) / as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7))));
    *(uint128_t *)a1 = v_fmul32x4(v_shuffle32x4(v6, v6, 0, 0, 0, 0), v1);
    return;
}

int8_t sub_1442f1bf0(void *a1, uint8_t a2)
{
    uint8_t v1;
    uint64_t v2, v3;

    if (a1 == NULL) {
        v1 = 0;
    } else {
        v2 = sub_142bf4660(((struct s_140e77940_0 *)(((char *)(a1)) + 32)));
        v3 = ((uint64_t)(sub_143a471f0((uint8_t)v2)));
        v1 = *(uint8_t *)(v3 + ((uint64_t)a2 << 2)) & 1;
    }
    return v1;
}

float sub_1442f1c20(struct s_1442f1c20_0 *a1)
{
    uint32_t v1, v2, v10, v11, v19, v20, v28, v29, v38, v39;
    uint64_t v3, v4, v12, v21, v30, v53;
    uint128_t v5, v6, v7, v8, v9, v13, v14, v15, v16, v17, v18, v22, v23, v24, v25, v26, v27, v31, v32,
        v33, v34, v35, v36, v37, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v54,
        v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73;
    float v74, v75, v76, v77, v78, v79, v80;
    uint8_t local_1ac[228];

    sub_1400746e0(a1, 0xb35aba83, local_1ac);
    v1 = *(uint32_u *)local_1ac;
    v2 = a1->f0x1d0_32;
    v3 = (uint64_t)a1 + 416;
    v4 = *(uint64_u *)(v2 <= v1 ? v3 : a1->f0x18_64 + 48) + ((int64_t)(v1 - (v2 > v1 ? 0 : v2)) << 6);
    v5 = *(uint128_t *)(v4 + 32);
    v6 = *(uint128_t *)v4;
    *(uint128_t *)&local_1ac[148] = *(uint128_t *)(v4 + 16);
    v7 = *(uint32_u *)(v4 + 56);
    *(uint128_t *)&local_1ac[132] = v5;
    v8 = *(uint32_u *)(v4 + 52);
    *(uint128_t *)&local_1ac[164] = v6;
    *(uint128_t *)&local_1ac[212] = v_shuffle32x4(v7, v7, 0, 0, 0, 0);
    v9 = *(uint32_u *)(v4 + 48);
    *(uint128_t *)&local_1ac[196] = v_shuffle32x4(v8, v8, 0, 0, 0, 0);
    *(uint128_t *)&local_1ac[180] = v_shuffle32x4(v9, v9, 0, 0, 0, 0);
    sub_1400746e0(a1, 0xb13045dc, local_1ac);
    v10 = *(uint32_u *)local_1ac;
    v11 = a1->f0x1d0_32;
    v12 = *(uint64_u *)(v11 <= v10 ? v3 : a1->f0x18_64 + 48) + ((int64_t)(v10 - (v11 > v10 ? 0 : v11)) << 6);
    v13 = *(uint32_u *)(v12 + 56);
    v14 = *(uint32_u *)(v12 + 52);
    v15 = *(uint32_u *)(v12 + 48);
    v16 = *(uint128_t *)v12;
    v17 = *(uint128_t *)(v12 + 16);
    v18 = *(uint128_t *)(v12 + 32);
    *(uint128_t *)&local_1ac[116] = v_shuffle32x4(v13, v13, 0, 0, 0, 0);
    *(uint128_t *)&local_1ac[100] = v_shuffle32x4(v14, v14, 0, 0, 0, 0);
    *(uint128_t *)&local_1ac[68] = v_shuffle32x4(v15, v15, 0, 0, 0, 0);
    sub_1400746e0(a1, 0x295d8f8, local_1ac);
    v19 = *(uint32_u *)local_1ac;
    v20 = a1->f0x1d0_32;
    v21 = *(uint64_u *)(v20 <= v19 ? v3 : a1->f0x18_64 + 48) + ((int64_t)(v19 - (v20 > v19 ? 0 : v20)) << 6);
    v22 = *(uint32_u *)(v21 + 56);
    v23 = *(uint32_u *)(v21 + 52);
    v24 = *(uint32_u *)(v21 + 48);
    v25 = *(uint128_t *)v21;
    v26 = *(uint128_t *)(v21 + 16);
    v27 = *(uint128_t *)(v21 + 32);
    *(uint128_t *)&local_1ac[36] = v_shuffle32x4(v22, v22, 0, 0, 0, 0);
    *(uint128_t *)&local_1ac[20] = v_shuffle32x4(v23, v23, 0, 0, 0, 0);
    *(uint128_t *)&local_1ac[4] = v_shuffle32x4(v24, v24, 0, 0, 0, 0);
    sub_1400746e0(a1, 0xb409b89d, local_1ac);
    v28 = *(uint32_u *)local_1ac;
    v29 = a1->f0x1d0_32;
    v30 = *(uint64_u *)(v29 <= v28 ? v3 : a1->f0x18_64 + 48) + ((int64_t)(v28 - (v29 > v28 ? 0 : v29)) << 6);
    v31 = *(uint32_u *)(v30 + 56);
    v32 = *(uint32_u *)(v30 + 52);
    v33 = *(uint128_t *)v30;
    v34 = *(uint128_t *)(v30 + 16);
    v35 = *(uint128_t *)(v30 + 32);
    v36 = *(uint32_u *)(v30 + 48);
    *(uint128_t *)&local_1ac[84] = v_shuffle32x4(v31, v31, 0, 0, 0, 0);
    *(uint128_t *)&local_1ac[52] = v_shuffle32x4(v32, v32, 0, 0, 0, 0);
    sub_1400746e0(a1, 0x34c53e77, local_1ac);
    v37 = v_shuffle32x4(v16, v18, 0, 4, 1, 5);
    v38 = *(uint32_u *)local_1ac;
    v39 = a1->f0x1d0_32;
    v40 = v_shuffle32x4(v17, 0, 0, 4, 1, 5);
    v41 = v_shuffle32x4(v34, 0, 0, 4, 1, 5);
    v42 = v_shuffle32x4(v26, 0, 0, 4, 1, 5);
    v43 = v_shuffle32x4(v25, v27, 0, 4, 1, 5);
    v44 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v_shuffle32x4(v25, v27, 2, 6, 3, 7), v_shuffle32x4(v26, 0, 2, 6, 3, 7), 0, 4, 1, 5)), *(uint128_u *)&local_1ac[36], v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v43, v42, 2, 6, 3, 7), *(uint128_u *)&local_1ac[20], v_fmul32x4(v_shuffle32x4(v43, v42, 0, 4, 1, 5), *(uint128_u *)&local_1ac[4]))));
    v45 = v_shuffle32x4(v33, v35, 0, 4, 1, 5);
    v46 = *(uint128_t *)&local_1ac[132];
    v47 = *(uint128_t *)&local_1ac[148];
    v48 = *(uint128_t *)&local_1ac[164];
    v49 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v_shuffle32x4(v33, v35, 2, 6, 3, 7), v_shuffle32x4(v34, 0, 2, 6, 3, 7), 0, 4, 1, 5)), *(uint128_u *)&local_1ac[84], v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v45, v41, 2, 6, 3, 7), *(uint128_u *)&local_1ac[52], v_fmul32x4(v_shuffle32x4(v45, v41, 0, 4, 1, 5), v_shuffle32x4(v36, v36, 0, 0, 0, 0)))));
    v50 = v_shuffle32x4(v48, v46, 0, 4, 1, 5);
    v51 = v_shuffle32x4(v47, 0, 0, 4, 1, 5);
    v52 = v_fsub32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v_shuffle32x4(v16, v18, 2, 6, 3, 7), v_shuffle32x4(v17, 0, 2, 6, 3, 7), 0, 4, 1, 5)), *(uint128_u *)&local_1ac[116], v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v37, v40, 2, 6, 3, 7), *(uint128_u *)&local_1ac[100], v_fmul32x4(v_shuffle32x4(v37, v40, 0, 4, 1, 5), *(uint128_u *)&local_1ac[68])))), v44);
    v53 = *(uint64_u *)(v39 <= v38 ? v3 : a1->f0x18_64 + 48) + ((int64_t)(v38 - (v39 > v38 ? 0 : v39)) << 6);
    v54 = *(uint128_t *)(v53 + 32);
    v55 = v_shuffle32x4(v_fmul32x4(v52, v52), 0, 0, 1, 2, 7);
    v56 = v_fadd32x4(v_shuffle32x4(v55, v55, 0, 2, 4, 6), v_shuffle32x4(v55, v55, 1, 3, 5, 7));
    v57 = v_fsub32x4(v44, v49);
    v58 = *(uint128_t *)v53;
    v59 = v_shuffle32x4(v_fmul32x4(v57, v57), 0, 0, 1, 2, 7);
    v60 = v_fadd32x4(v_shuffle32x4(v59, v59, 0, 2, 4, 6), v_shuffle32x4(v59, v59, 1, 3, 5, 7));
    v61 = v_shuffle32x4(v58, v54, 0, 4, 1, 5);
    v62 = v_fsub32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v_shuffle32x4(v48, v46, 2, 6, 3, 7), v_shuffle32x4(v47, 0, 2, 6, 3, 7), 0, 4, 1, 5)), *(uint128_u *)&local_1ac[212], v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v50, v51, 2, 6, 3, 7), *(uint128_u *)&local_1ac[196], v_fmul32x4(v_shuffle32x4(v50, v51, 0, 4, 1, 5), *(uint128_u *)&local_1ac[180])))), v49);
    v63 = *(uint128_t *)(v53 + 16);
    v64 = v_fadd32x4(v_shuffle32x4(v60, v60, 0, 2, 4, 6), v_shuffle32x4(v60, v60, 1, 3, 5, 7));
    v65 = v_shuffle32x4(v_fmul32x4(v62, v62), 0, 0, 1, 2, 7);
    v66 = v_fadd32x4(v_shuffle32x4(v65, v65, 0, 2, 4, 6), v_shuffle32x4(v65, v65, 1, 3, 5, 7));
    v67 = v_shuffle32x4(v63, 0, 0, 4, 1, 5);
    v68 = *(uint32_u *)(v53 + 48);
    v69 = *(uint32_u *)(v53 + 52);
    v70 = *(uint32_u *)(v53 + 56);
    v71 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v_shuffle32x4(v58, v54, 2, 6, 3, 7), v_shuffle32x4(v63, 0, 2, 6, 3, 7), 0, 4, 1, 5)), v_shuffle32x4(v70, v70, 0, 0, 0, 0), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v61, v67, 2, 6, 3, 7), v_shuffle32x4(v69, v69, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v61, v67, 0, 4, 1, 5), v_shuffle32x4(v68, v68, 0, 0, 0, 0)))));
    v72 = v_shuffle32x4(v_fmul32x4(v71, v71), 0, 0, 1, 2, 7);
    v73 = v_fadd32x4(v_shuffle32x4(v72, v72, 0, 2, 4, 6), v_shuffle32x4(v72, v72, 1, 3, 5, 7));
    v74 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v56, v56, 0, 2, 4, 6), v_shuffle32x4(v56, v56, 1, 3, 5, 7)));
    v75 = as_f32(rsqrtss(as_u32(v74)));
    v76 = as_f32(rsqrtss((uint32_t)v64));
    v77 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v66, v66, 0, 2, 4, 6), v_shuffle32x4(v66, v66, 1, 3, 5, 7)));
    v78 = as_f32(rsqrtss(as_u32(v77)));
    v79 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v73, v73, 0, 2, 4, 6), v_shuffle32x4(v73, v73, 1, 3, 5, 7)));
    v80 = as_f32(rsqrtss(as_u32(v79)));
    return as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v64)), 0, 32) & insert128(v64, as_u32(f32_fma(f32_fma(-0.5f, v76 * v76 * as_f32((uint32_t)v64), 0.5f), v76, v76) * as_f32((uint32_t)v64)), 0, 32))) + as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v74) & as_u32(f32_fma(f32_fma(-0.5f, v75 * v75 * v74, 0.5f), v75, v75) * v74)) + as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v77) & as_u32(f32_fma(f32_fma(-0.5f, v78 * v78 * v77, 0.5f), v78, v78) * v77)) + as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v79) & as_u32(f32_fma(f32_fma(-0.5f, v80 * v80 * v79, 0.5f), v80, v80) * v79));
}
