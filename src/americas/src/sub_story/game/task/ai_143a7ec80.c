#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143a7ec80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/audio/audio_140077680.h"
#include "americas/src/sub_story/game/camera/camera_1400bffd0.h"
#include "americas/src/sub_story/game/animation/animation_1407cca10.h"
#include "americas/src/sub_story/game/script/script_140844220.h"
#include "americas/src/sub_story/game/network/network_140e1d800.h"
#include "americas/src/sub_story/game/network/network_140e1daf0.h"
#include "americas/src/sub_story/game/task/ai_142070830.h"
#include "americas/src/sub_story/game/task/ai_143a73b30.h"
#include "americas/src/sub_story/game/task/ai_144f048e0.h"
#include "americas/src/sub_story/game/task/ai_144f54060.h"
#include "americas/src/sub_story/game/task/ai_145200f60.h"
#include "americas/src/sub_story/game/renderer/renderer_1452017b0.h"
#include "americas/src/sub_story/game/peds/peds_1452f0710.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

int32_t sub_143a7ec80(struct s_143a7ec80_0 *a1, void *a2)
{
    uint64_t r12;
    uint64_t rdi;
    uint8_t v1, v26, v27, v92, v163, v173, v208, v216, v260, v274, v277;
    float v2, v4, v10, v21, v66, v70, v71, v85, v87, v90, v91, v94, v95, v105, v106, v107, v118, v119,
        v128, v135, v207, v222, v223, v224, v225, v226, v227, v232, v257, v258;
    uint128_t v3, v12, v16, v17, v18, v19, v20, v22, v23, v24, v29, v35, v43, v44, v45, v46, v47, v54,
        v58, v61, v63, v75, v76, v78, v79, v80, v81, v82, v83, v86, v88, v93, v98, v100, v109, v113, v114,
        v116, v137, v138, v140, v143, v144, v145, v146, v147, v148, v149, v151, v152, v161, v172, v188,
        v190, v192, v193, v197, v198, v199, v200, v201, v205, v206, v210, v212, v213, v221, v229, v233,
        v238, v239, v240, v242, v245, v247, v248, v249, v250, v251, v252, v255, v256, v259, v266, v268,
        v269, v270, v271, v272, v276, v281, v282, v283, v284, v285, v286, v287, v288, v289;
    int64_t v5, v8, v129, v133, v134, v181, v234, v291, v292;
    uint64_t v6, v25, v31, v32, v33, v34, v37, v40, v41, v42, v48, v49, v50, v52, v53, v55, v56, v57,
        v59, v60, v65, v96, v97, v99, v108, v110, v111, v112, v115, v130, v139, v141, v142, v150, v153,
        v155, v156, v157, v158, v159, v160, v162, v164, v167, v169, v170, v176, v179, v180, v182, v183,
        v184, v185, v186, v187, v189, v195, v196, v202, v211, v214, v219, v220, v231, v235, v236, v241,
        v244, v246, v254, v290;
    uint32_t v7, v11, v13, v14, v28, v36, v51, v68, v69, v74, v84, v102, v122, v123, v124, v125, v127,
        v132, v154, v165, v168, v174, v178, v218, v243, v253, v275, v278, v280;
    bool v9, v103, v104, v117, v120, v121, v131, v203;
    void *v15, *v39, *v62, *v64, *v67, *v101, *v136, *v191, *v194, *v209, *v230, *v264, *v265, *v267;
    struct s_143a7ec80_40 *v30;
    struct s_143a7ec80_33 *v38;
    int32_t v72, v73, v77, v89, v126, v217, v228, v261, v262, v263, v273, v279;
    struct s_143a7ec80_39 *v166;
    struct s_143a7ec80_35 *v171;
    struct s_143a7ec80_38 *v175;
    struct s_143a7ec80_41 *v177;
    struct s_143a7ec80_36 *v204;
    struct s_143a7ec80_37 *v215;
    struct s_143a7ec80_32 *v237;
    uint8_t local_5958[96];
    uint8_t local_58f8[16];
    uint8_t local_58e8[64];
    uint8_t local_58a8[16];
    uint128_t local_5898;
    uint8_t local_5888[56];
    uint128_t local_5848;
    uint8_t local_5838[16];
    uint64_t local_5820;
    uint8_t local_5818[16];
    uint128_t local_5808;
    uint64_t local_57f0;
    uint8_t local_57e8[96];
    uint8_t local_5788[16];
    uint8_t local_5778[8224];
    uint8_t local_3758[96];
    uint8_t local_36f8[16];
    uint8_t local_36e8[40];
    uint8_t local_35c8[72];
    uint8_t local_3580[72];
    uint8_t local_3538[13392];

    __chkstk();
    *(ptr_u *)&local_5778[8216] = a2;
    *(uint16_u *)&local_5778[8208] = 0;
    *(uint32_u *)&local_5778[8192] = 0;
    *(uint8_t *)&local_5778[8210] = 0;
    *(uint64_u *)&local_3758[8] = 0;
    *(uint64_u *)&local_3758[14] = 0;
    *(uint64_u *)&local_3758[32] = 0x3f800000;
    *(uint64_u *)&local_3758[40] = 0;
    *(uint64_u *)&local_3758[48] = 0x3f80000000000000;
    *(uint64_u *)&local_3758[56] = 0;
    *(uint64_u *)&local_3758[64] = 0;
    *(uint64_u *)&local_3758[72] = 0x3f800000;
    *(uint128_t *)&local_3758[80] = 0;
    *(ptr_u *)local_3758 = a2;
    *(ptr_u *)local_5788 = a1;
    *(ptr_u *)&local_5788[8] = a2;
    if (a1->f0x611_8 == 1) {
        v1 = a1->f0x605_8;
        *(uint64_u *)&local_5958[80] = a1->f0x608_64;
        if (v1 == 1) {
            sub_143a73c80(*(uint64_u *)&g_14924f9a0);
            sub_1452f0710(*(uint64_u *)&g_14924f9a0, a2);
            *(uint64_u *)&local_5958[80] = *(uint64_u *)&local_5958[80] | 0x20;
        }
        a1->f0x610_8 = 1;
        a1->f0x613_8 = 0;
        v2 = a1->f0x2c_f32;
        if (v2 > 0.0f) {
            v3 = cosf(v2);
            *(uint64_u *)&local_5958[80] = *(uint64_u *)&local_5958[80] | 0x400;
            *(uint32_u *)((uint64_t)a2 + 0x1df118) = v3;
        }
        v4 = a1->f0x5f0_f32;
        v5 = f32_to_i64_trunc(f32_round_ceil(v4 * 0.4f));
        v6 = v5 << 1;
        v7 = v6 + 1;
        v8 = (uint32_t)v5 > 1 ? (uint32_t)v5 : 1;
        v9 = (uint32_t)v6 > 9;
        if (v9) {
            v10 = v4 * 0.33333334f;
        } else {
            v10 = v4 / (float)v8;
        }
        v11 = a1->f0x28_32;
        v12 = v_shuffle32x4((uint128_t)as_u32(v10), (uint128_t)as_u32(v10), 0, 0, 0, 0);
        v13 = v9 ? 9 : v7;
        v14 = v13 > 9 ? v13 : 9;
        *(uint32_u *)local_36f8 = v14;
        *(uint32_u *)local_57e8 = v14;
        *(uint32_u *)&local_36f8[4] = v13;
        *(uint32_u *)&local_57e8[4] = v13;
        *(uint32_u *)&local_58f8[8] = v11;
        v15 = (void *)a1 + 960;
        v16 = *(uint128_t *)v15;
        v17 = v_fsub32x4(*(uint128_t *)((void *)a1 + 976), v16);
        v18 = v_shuffle32x4(v_fmul32x4(v17, v17), 0, 0, 1, 2, 7);
        v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
        v20 = v_fmul32x4(rsqrtps(v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7))), v17);
        v21 = (float)(int64_t)(uint64_t)(v9 ? 3 : (uint32_t)v5);
        v22 = v_fmul32x4(v12, v_fmuladd32x4(u128(0x8000000080000000, 0xbf80000080000000), v_shuffle32x4(v20, v20, 2, 0, 5, 7), v_fmul32x4(0x3f800000, v_shuffle32x4(v20, v20, 1, 2, 4, 7))));
        v23 = v_shuffle32x4((uint128_t)as_u32(v21), (uint128_t)as_u32(v21), 0, 0, 0, 0);
        v24 = v_fmuladd32x4(v_fneg32x4(v22), v23, v16);
        if (a1->f0x5e4_32 != 0xffff) {
            v25 = 0;
            v26 = 0;
            v27 = 1;
            for (;;) {
                v28 = a1->f0x28_32;
                v29 = (uint128_t)as_u32((float)(int32_t)v25);
                local_5848 = v_fmuladd32x4(v22, v_shuffle32x4(v29, v29, 0, 0, 0, 0), v24);
                v30 = (struct s_143a7ec80_40 *)sub_140845bd0(&local_5848, (void *)a1 + 1504, v28);
                v31 = (uint64_t)local_5958 + (v25 << 3);
                *(ptr_u *)(v31 + 376) = v30;
                if (v30 == NULL) {
                    v25 = v25 + 1;
                    if (v25 == v13) {
                        *(uint64_u *)local_58f8 = *(uint64_u *)&local_5788[8];
                        goto L_b38;
                    }
                    v27 = 0;
                } else {
                    *(uint64_u *)(v31 + 8808) = sub_144f0eb80(v30->f0x0_32, a1->f0x28_32);
                    v25 = v25 + 1;
                    v26 = v26 | (v30->f0x8_8 >> 7);
                    if (v13 == v25) break;
                }
            }
            *(uint64_u *)local_58f8 = *(uint64_u *)&local_5788[8];
            if ((v27 & 1) != 0) {
                v32 = (uint64_t)&a1->f0x5e0_32;
                goto L_b41;
            }
        } else {
            *(ptr_u *)local_58f8 = a2;
            v26 = 0;
        }
    L_b38:
        v33 = (uint64_t)&local_36f8[8];
        v32 = (uint64_t)&local_57e8[8];
        v34 = 0;
        do {
            *(uint64_u *)local_5888 = 0;
            *(uint16_u *)&local_5888[16] = 0;
            *(uint32_u *)&local_5888[24] = 0;
            *(uint64_u *)&local_5888[32] = 0;
            *(uint32_u *)&local_5888[48] = 0;
            *(uint64_u *)&local_5888[41] = 0;
            *(uint32_u *)&local_5888[52] = 0xffffffff;
            *(uint64_u *)&local_5888[8] = a1->f0x5f4_64;
            *(uint32_u *)&local_5888[20] = a1->f0x600_32;
            *(uint32_u *)&local_5888[28] = a1->f0x5fc_32;
            v35 = (uint128_t)as_u32((float)(int32_t)v34);
            *(uint8_t *)&local_5888[40] = a1->f0x614_8;
            local_5898 = v_fmuladd32x4(v22, v_shuffle32x4(v35, v35, 0, 0, 0, 0), v24);
            v36 = (uint32_t)sub_14005c700(local_58f8, &local_5898, v33, v32, 0, local_5888);
            if (v36 != 0) {
                a1->f0x610_8 = 0;
                a1->f0x18_32 = v36;
                return 0;
            }
            v34 = v34 + 1;
            v32 = v32 + 8;
            v33 = v33 + 8;
        } while (v13 != v34);
    L_b41:
        if (a1->f0x606_8 == 1) {
            v32 = 0;
            do {
                v37 = (uint64_t)local_5958 + (v32 << 3);
                v38 = *(ptr_u *)(v37 + 376);
                if (v38 != NULL) {
                    *(uint64_u *)(v37 + 8808) = sub_144f0eb80(v38->f0x0_32, a1->f0x28_32);
                    v26 = v26 | (v38->f0x8_8 >> 7);
                }
                v32 = v32 + 1;
            } while (v13 != v32);
            if ((v26 & 1) == 0) {
                a1->f0x610_8 = 0;
                a1->f0x18_32 = 0;
                return 0;
            }
        }
        if ((int32_t)a1->f0x5ec_32 < 2) {
            return (v32 & 0xffffffffffffff00) | 1;
        }
        v39 = (void *)a1 + 1472;
        *(ptr_u *)&local_58e8[24] = (void *)a1 + 1568;
        *(ptr_u *)&local_5958[88] = v15;
        *(ptr_u *)&local_58e8[32] = v39;
        rdi = 1;
        v40 = v13;
        for (;;) {
            v41 = (rdi << 4) + (uint64_t)v15;
            if (rdi > 1) {
                v42 = rdi - 1;
                v43 = *(uint128_t *)(v15 + (v42 << 4));
                v44 = v_fsub32x4(*(uint128_t *)v41, v43);
                v45 = v_shuffle32x4(v_fmul32x4(v44, v44), 0, 0, 1, 2, 7);
                v46 = v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7));
                v47 = v_fmul32x4(v44, rsqrtps(v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7))));
                v22 = v_fmul32x4(v12, v_fmuladd32x4(u128(0x8000000080000000, 0xbf80000080000000), v_shuffle32x4(v47, v47, 2, 0, 5, 7), v_fmul32x4(0x3f800000, v_shuffle32x4(v47, v47, 1, 2, 4, 7))));
                v48 = v44;
                v24 = v_fmuladd32x4(v_fneg32x4(v22), v23, v43);
            } else {
                v42 = rdi - 1;
                v48 = v_fsub32x4(*(uint128_t *)v41, *(uint128_u *)(v15 + (v42 << 4)));
            }
            v49 = v42 + (uint64_t)v39;
            v50 = 0;
            do {
                v51 = *(uint32_u *)&local_58f8[8];
                v52 = *(uint64_u *)&local_5788[8] + 0x1ca060;
                *(uint32_u *)v52 = *(uint32_u *)v52 + 1;
                v53 = *(uint64_u *)&local_5958[80];
                *(uint64_u *)local_58e8 = v48;
                v54 = (uint128_t)as_u32((float)(int32_t)v50);
                v55 = (uint64_t)local_5958 + (v50 << 3);
                v56 = v55 + 376;
                v57 = *(uint64_u *)v56;
                v58 = v_fmuladd32x4(v22, v_shuffle32x4(v54, v54, 0, 0, 0, 0), v24);
                *(uint128_t *)local_58a8 = v58;
                v59 = sub_140e1daf0(local_5778, local_58a8, local_58e8, local_5888, v57, v53, 1, v51, local_5838);
                if (v59 != 0) {
                    v60 = sub_144f0eb80(*(uint32_u *)v59, v51);
                    if (v60 != 0) {
                        if (a1->f0x605_8 != 1) goto continue_b55;
                        *(uint64_u *)&local_58e8[56] = v40;
                        if (rdi == 1 && (a1->f0x60b_8 & 0x40) != 0) {
                            *(uint128_t *)local_58e8 = v58;
                            sub_144f54060(*(uint64_u *)&g_14924f9a0, *(uint64_u *)&local_5788[8], local_58e8, 30, a1->f0x28_32, 0);
                        }
                        v61 = *(uint128_t *)v41;
                        *(uint128_t *)local_5818 = v58;
                        local_5808 = v61;
                        if ((uint8_t)sub_145200f60(local_3758, local_5818, &local_5808, sub_1452017b0, 0, local_58e8, 0, 0x3e99999a) == 0) {
                            v62 = *(ptr_u *)&local_58e8[32];
                            *(uint128_t *)*(uint64_u *)&local_58e8[24] = *(uint128_t *)local_58e8;
                            v49 = (uint64_t)v62 + (int32_t)(rdi - 1);
                            goto L_b155;
                        }
                        v40 = *(uint64_u *)&local_58e8[56];
                        goto continue_b55;
                    }
                }
                v63 = *(uint128_t *)local_5888;
                v64 = *(ptr_u *)&local_58e8[24];
                *(uint64_u *)&local_58e8[56] = v40;
                *(uint128_t *)v64 = v63;
                goto L_b155;
            continue_b55:
                *(uint8_t *)v49 = 1;
                *(uint64_u *)v56 = v59;
                *(uint64_u *)(v55 + 8808) = v60;
                v50 = v50 + 1;
            } while (v40 != v50);
            v15 = *(ptr_u *)&local_5958[88];
            v39 = *(ptr_u *)&local_58e8[32];
            rdi = rdi + 1;
            if ((int64_t)rdi >= (int32_t)a1->f0x5ec_32) {
                return (rdi & 0xffffffffffffff00) | 1;
            }
        }
    }
    v65 = a1->f0x608_64;
    if (a1->f0x605_8 == 1) {
        sub_143a73c80(*(uint64_u *)&g_14924f9a0);
        sub_1452f0710(*(uint64_u *)&g_14924f9a0, a2);
        v65 = v65 | 0x20;
    }
    a1->f0x610_8 = 1;
    v66 = a1->f0x2c_f32;
    if (v66 > 0.0f) {
        *(uint32_u *)((uint64_t)a2 + 0x1df118) = (uint32_t)as_u128(cosf(v66));
        v65 = v65 | 0x400;
    }
    if (a1->f0x108_f32 > 0.0f) {
        a1->f0x610_8 = 1;
        a1->f0x613_8 = 0;
        a1->f0x130_16 = 0;
        if (a1->f0x5e0_32 == -1) {
            *(uint64_u *)&local_5958[80] = 0;
            v67 = NULL;
        } else {
            v68 = a1->f0x5e4_32;
            *(uint64_u *)&local_5958[80] = 0;
            if (v68 == 0xffff) {
                v67 = NULL;
            } else {
                v69 = a1->f0x28_32;
                *(uint128_t *)local_5888 = *(uint128_t *)((void *)a1 + 208);
                v67 = (void *)sub_140845bd0(local_5888, (void *)a1 + 1504, v69);
                if (v67 == NULL) {
                    *(uint64_u *)&local_5958[80] = 0;
                    v67 = NULL;
                } else {
                    *(uint64_u *)&local_5958[80] = sub_144f0eb80(*(uint32_u *)v67, a1->f0x28_32);
                }
            }
        }
        *(uint64_u *)local_58a8 = *(uint64_u *)&local_5788[8];
        v70 = a1->f0xfc_f32;
        v71 = (v70 + v70) / a1->f0x100_f32;
        v72 = f32_to_i32_trunc(as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v71 < 0.0f), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000))) + v71);
        v73 = v72 < 26 ? v72 : 26;
        if (v72 < -2) {
            v74 = 0;
        } else {
            v75 = a1->f0xf0_32;
            v76 = *(uint128_t *)&a1->f0xf0_32;
            v77 = v73 + 3;
            *(ptr_u *)&local_58f8[8] = (void *)a1 + 448;
            *(ptr_u *)&local_58e8[56] = (void *)a1 + 224;
            v78 = v_shuffle32x4(v76, v75, 0, 1, 5, 4);
            v79 = a1->f0xf8_32;
            v80 = v_fmul32x4(u128(0xb33bbd2eb33bbd2e, 0xb33bbd2eb33bbd2e), v78);
            v81 = v_fmul32x4(u128(0xbf800000bf800000, 0xbf800000bf800000), v78);
            v82 = v_shuffle32x4(v80, v80, 1, 0, 7, 7);
            v83 = v_fadd32x4(v81, v82);
            v84 = 0;
            v85 = 0.0f;
            v86 = v_shuffle32x4(v_shuffle32x4(v83, v83, 0, 0, 6, 5), v_fsub32x4(v82, v81), 5, 1, -1, 3);
            v87 = 0.0f;
            v88 = v_fmul32x4(v_shuffle32x4(v79, v79, 0, 0, 0, 0), v78);
            v89 = 0;
            v74 = 0;
            v90 = 0.0f;
            v91 = 0.0f;
            rdi = 0;
            v92 = 0;
            for (;;) {
                v93 = *(uint128_t *)((void *)a1 + 208);
                if (v84 == 1) {
                    v94 = v87 + a1->f0x100_f32;
                    v93 = v_fmuladd32x4(v86, v_shuffle32x4((uint128_t)as_u32(v94), (uint128_t)as_u32(v94), 0, 0, 0, 0), v93);
                    v87 = v94;
                } else if (v84 == -1) {
                    v95 = v85 + a1->f0x100_f32;
                    v93 = v_fmuladd32x4(v_fneg32x4(v86), v_shuffle32x4((uint128_t)as_u32(v95), (uint128_t)as_u32(v95), 0, 0, 0, 0), v93);
                    v85 = v95;
                }
                v96 = *(uint64_u *)&local_5958[80];
                v97 = *(uint64_u *)&local_5788[8];
                local_5848 = v93;
                local_5898 = v88;
                v98 = sub_140e1d800(local_5788, &local_5848, &local_5898, local_58a8, a1, v96, v67, v97);
                v99 = v89;
                v100 = (uint32_t)v98;
                v101 = *(ptr_u *)&local_58f8[8];
                v74 = v74 + 1;
                *(uint32_u *)((void *)a1 + (v99 << 2) + 308) = v98;
                v102 = v89 + 1;
                *(uint128_t *)(v101 + (v99 << 4)) = v_fmuladd32x4(v_shuffle32x4(*(uint128_t *)&a1->f0xf0_32, (uint128_t)a1->f0xf0_32, 0, 1, 5, 4), v_shuffle32x4(v100, v100, 0, 0, 0, 0), v93);
                v103 = v84 == 0;
                if (v103) {
                    *(uint128_t *)*(uint64_u *)&local_58e8[56] = local_5848;
                    v84 = 0;
                    v89 = v102;
                    v90 = as_f32((uint32_t)v98);
                    v91 = as_f32((uint32_t)v98);
                } else {
                    v104 = v103 | ((v84 >> 31) & 1);
                    if (v104) {
                        v105 = v91;
                    } else {
                        v105 = v90;
                    }
                    if (v104) {
                        v91 = as_f32((uint32_t)v98);
                    } else {
                        v90 = as_f32((uint32_t)v98);
                    }
                    v106 = v105 + a1->f0x108_f32;
                    if (as_f32((uint32_t)v98) >= v106) {
                        v107 = (float)(int32_t)v84 * a1->f0x100_f32;
                        v108 = *(uint64_u *)&local_5788[8];
                        *(ptr_u *)&local_5958[88] = v67;
                        *(uint128_t *)&local_58e8[32] = v88;
                        *(uint128_t *)&local_57e8[80] = v86;
                        *(uint64_u *)&local_58e8[24] = v108;
                        v109 = v_fmuladd32x4(v_fneg32x4(v86), v_shuffle32x4((uint128_t)as_u32(v107), (uint128_t)as_u32(v107), 0, 0, 0, 0), v93);
                        v110 = 0;
                        for (;;) {
                            v111 = *(uint64_u *)&local_58e8[24];
                            v112 = *(uint64_u *)&local_5958[88];
                            v113 = v_fmul32x4(v_fadd32x4(v109, v93), u128(0x3f0000003f000000, 0x3f0000003f000000));
                            v114 = *(uint128_t *)&local_58e8[32];
                            v115 = *(uint64_u *)&local_5958[80];
                            *(uint128_t *)local_36f8 = v113;
                            *(uint128_t *)local_57e8 = v114;
                            v116 = sub_140e1d800(local_5788, local_36f8, local_57e8, local_58a8, a1, v115, v112, v111);
                            v117 = !(v106 >= as_f32((uint32_t)v116));
                            if (v117) {
                                v93 = v113;
                            } else {
                                v105 = as_f32((uint32_t)v116);
                            }
                            v118 = *(float_u *)(*(uint64_u *)local_5788 + 264);
                            if (!v117) {
                                v109 = v113;
                            }
                            v98 = v_select32x4(insert128(v116, (uint32_t)-(int32_t)!(as_f32((uint32_t)v116) <= v106), 0, 32), v116, v98);
                            v119 = as_f32((uint32_t)v98) - v105;
                            if ((!(v118 > v119) & ((uint32_t)v110 < 2)) != 0) {
                                v110 = (uint32_t)(v110 + 1);
                            } else {
                                break;
                            }
                        }
                        v89 = v89 + 4;
                        if (!(v119 >= a1->f0x108_f32)) {
                            v86 = *(uint128_t *)&local_57e8[80];
                            v88 = *(uint128_t *)&local_58e8[32];
                            v67 = *(ptr_u *)&local_5958[88];
                        } else {
                            v88 = *(uint128_t *)&local_58e8[32];
                            v86 = *(uint128_t *)&local_57e8[80];
                            v67 = *(ptr_u *)&local_5958[88];
                            v120 = (int32_t)v84 > 0;
                            v121 = (int32_t)v84 < 1;
                            v122 = v120 ? 1 : (uint32_t)(uint8_t)rdi;
                            v123 = v121 ? 1 : (uint32_t)v92;
                            *(uint128_t *)((void *)a1 + ((uint32_t)v121 << 4) + 272) = v_fmuladd32x4(v_shuffle32x4(*(uint128_t *)&a1->f0xf0_32, (uint128_t)a1->f0xf0_32, 0, 1, 5, 4), v_shuffle32x4((uint128_t)as_u32(v105), (uint128_t)as_u32(v105), 0, 0, 0, 0), v93);
                            *(uint8_t *)((void *)a1 + ((uint64_t)v120 ^ 0x131)) = 1;
                            if (((uint8_t)v122 & 1) != 0 && ((uint8_t)v123 & 1) != 0) {
                                rdi = v122;
                                break;
                            }
                            rdi = v122;
                            v92 = v123;
                            v84 = -v84;
                        }
                    } else {
                        v89 = v102;
                    }
                }
                if (((uint8_t)rdi & 1) == 0 && (v92 & 1) == 0) {
                    v84 = v84 == 0 ? 1 : -v84;
                }
                if (v89 >= v77) break;
            }
        }
        a1->f0x5ec_32 = v74;
    } else {
        if (a1->f0x104_8 != 1) {
            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)((void *)a1 + 208))) & 7) != 0) {
                v124 = (uint32_t)sub_143a80a90(local_5788, a1);
                return v124;
            }
            v125 = a1->f0x28_32;
            *(ptr_u *)local_5818 = a2;
            *(uint32_u *)&local_5958[88] = v125;
            v126 = a1->f0x5ec_32;
            v127 = v126 - 1;
            *(uint32_u *)local_36f8 = v127 > 32 ? v127 : 32;
            *(uint32_u *)&local_36f8[4] = v127;
            v128 = a1->f0x5f0_f32;
            v129 = f32_to_i64_trunc(f32_round_ceil(v128 * 0.4f));
            v130 = v129 << 1;
            v131 = (uint32_t)v130 < 10;
            v132 = v131 ? (uint32_t)(v130 + 1) : 9;
            if (v126 >= 2) {
                v133 = (uint32_t)v129 + ((uint32_t)v129 == 0);
                v134 = v131 ? (uint32_t)v129 : 3;
                if ((uint32_t)v130 > 9) {
                    v135 = v128 * 0.33333334f;
                } else {
                    v135 = v128 / (float)v133;
                }
                v136 = (void *)a1 + 960;
                v137 = (uint128_t)as_u32((float)v134);
                v138 = v_shuffle32x4(v137, v137, 0, 0, 0, 0) | u128(0x8000000080000000, 0x8000000080000000);
                v139 = 0;
                v140 = *(uint128_t *)v136;
                v141 = (uint64_t)local_36e8;
                v142 = (uint64_t)local_3580;
                do {
                    v139 = v139 + 1;
                    v143 = *(uint128_t *)(v136 + (v139 << 4));
                    v144 = v_fsub32x4(v143, v140);
                    v145 = v_shuffle32x4(v_fmul32x4(v144, v144), 0, 0, 1, 2, 7);
                    v146 = v_fadd32x4(v_shuffle32x4(v145, v145, 0, 2, 4, 6), v_shuffle32x4(v145, v145, 1, 3, 5, 7));
                    v147 = v_fmul32x4(rsqrtps(v_fadd32x4(v_shuffle32x4(v146, v146, 0, 2, 4, 6), v_shuffle32x4(v146, v146, 1, 3, 5, 7))), v144);
                    v148 = v_fmul32x4(v_fmuladd32x4(u128(0x8000000080000000, 0xbf80000080000000), v_shuffle32x4(v147, v147, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v147, v147, 1, 2, 4, 7), 0x3f800000)), v_shuffle32x4((uint128_t)as_u32(v135), (uint128_t)as_u32(v135), 0, 0, 0, 0));
                    v149 = v_fmul32x4(v138, v148);
                    r12 = 0;
                    v150 = v141;
                    do {
                        v151 = (uint128_t)as_u32((float)(int32_t)r12);
                        v152 = v_fmul32x4(v_shuffle32x4(v151, v151, 0, 0, 0, 0), v148);
                        *(uint128_t *)v150 = v_fadd32x4(v152, v_fadd32x4(v149, v140));
                        *(uint128_t *)(v150 + 144) = v_fadd32x4(v_fadd32x4(v149, v143), v152);
                        v153 = v142 + (r12 << 3);
                        *(uint64_u *)(v153 - 72) = 0;
                        *(uint64_u *)v153 = 0;
                        r12 = r12 + 1;
                        v150 = v150 + 16;
                    } while (v132 != r12);
                    v140 = v143;
                    v141 = v141 + 432;
                    v142 = v142 + 432;
                } while (v139 != v127);
            }
            if (v132 != 1) {
                v154 = v126 - 2;
                if (v126 != 2) {
                    v155 = (uint64_t)v132 << 4;
                    v156 = (uint64_t)local_3538;
                    v157 = 0;
                    do {
                        v158 = 0;
                        do {
                            v159 = v156 + v158;
                            v160 = v159 - 288;
                            v161 = v_fmul32x4(v_fadd32x4(*(uint128_t *)v160, *(uint128_u *)v159), u128(0x3f0000003f000000, 0x3f0000003f000000));
                            *(uint128_t *)v160 = v161;
                            *(uint128_t *)v159 = v161;
                            v158 = v158 + 16;
                        } while (v155 != v158);
                        v157 = v157 + 1;
                        v156 = v156 + 432;
                    } while (v157 != v154);
                }
            }
            if (a1->f0x5e4_32 != 0xffff) {
                *(uint32_u *)&local_5958[80] = 0;
                v162 = 0;
                v163 = 1;
                for (;;) {
                    v164 = v162 << 3;
                    rdi = *(uint64_u *)local_5788;
                    for (;;) {
                        v165 = *(uint32_u *)(rdi + 40);
                        *(uint128_t *)local_5888 = *(uint128_t *)(local_3580 + (v164 << 1) - 360);
                        v166 = (struct s_143a7ec80_39 *)sub_140845bd0(local_5888, rdi + 1504, v165);
                        v167 = (uint64_t)local_5958 + (v162 << 3);
                        *(ptr_u *)(v167 + 9104) = v166;
                        if (v166 == NULL) break;
                        rdi = *(uint64_u *)local_5788;
                        *(uint64_u *)(v167 + 9176) = sub_144f0eb80(v166->f0x0_32, *(uint32_u *)(rdi + 40));
                        v168 = *(uint32_u *)&local_5958[80];
                        v162 = v162 + 1;
                        v164 = v164 + 8;
                        *(uint32_u *)&local_5958[80] = ((uint64_t)v168 & 0xffffffffffffff00) | ((uint8_t)v168 | (v166->f0x8_8 >> 7));
                        if (v132 == v162) {
                            if ((v163 & 1) != 0) goto L_b125;
                            goto break_143a7ff70;
                        }
                    }
                    v162 = v162 + 1;
                    if (v162 == v132) break;
                    v163 = 0;
                }
            } else {
                *(uint32_u *)&local_5958[80] = 0;
            }
        break_143a7ff70:
            v169 = (uint64_t)v132 << 3;
            v170 = 0;
            do {
                v171 = *(ptr_u *)local_5788;
                *(uint64_u *)local_57e8 = 0;
                *(uint16_u *)&local_57e8[16] = 0;
                *(uint32_u *)&local_57e8[24] = 0;
                *(uint64_u *)&local_57e8[32] = 0;
                *(uint32_u *)&local_57e8[48] = 0;
                *(uint64_u *)&local_57e8[41] = 0;
                *(uint32_u *)&local_57e8[52] = 0xffffffff;
                v172 = *(uint128_t *)(local_3580 + (v170 << 1) - 360);
                *(uint64_u *)&local_57e8[8] = v171->f0x5f4_64;
                *(uint32_u *)&local_57e8[20] = v171->f0x600_32;
                *(uint32_u *)&local_57e8[28] = v171->f0x5fc_32;
                v173 = v171->f0x614_8;
                local_5848 = v172;
                *(uint8_t *)&local_57e8[40] = v173;
                v174 = (uint32_t)sub_14005c700(local_5818, &local_5848, local_3580 + v170, local_35c8 + v170, 0, local_57e8);
                if (v174 != 0) {
                    v175 = *(ptr_u *)local_5788;
                    v175->f0x610_8 = 0;
                    v175->f0x18_32 = v174;
                    return 0;
                }
                v170 = v170 + 8;
            } while (v169 != v170);
            rdi = *(uint64_u *)local_5788;
            v164 = v132;
        L_b125:
            if (*(uint8_t *)(rdi + 1542) == 1) {
                v164 = 0;
                do {
                    v176 = (uint64_t)local_5958 + (v164 << 3);
                    v177 = *(ptr_u *)(v176 + 9104);
                    if (v177 != NULL) {
                        *(uint64_u *)(v176 + 9176) = sub_144f0eb80(v177->f0x0_32, *(uint32_u *)(*(uint64_u *)local_5788 + 40));
                        v178 = *(uint32_u *)&local_5958[80];
                        *(uint32_u *)&local_5958[80] = ((uint64_t)v178 & 0xffffffffffffff00) | ((uint8_t)v178 | (v177->f0x8_8 >> 7));
                    }
                    v164 = v164 + 1;
                } while (v132 != v164);
                rdi = *(uint64_u *)local_5788;
                if ((*(uint8_t *)&local_5958[80] & 1) == 0) {
                    *(uint8_t *)(rdi + 1552) = 0;
                    *(uint32_u *)(rdi + 24) = 0;
                    return 0;
                }
            }
            if (*(int32_u *)(rdi + 1516) < 2) {
                return (rdi & 0xffffffffffffff00) | 1;
            }
            rdi = *(uint32_u *)&local_5958[88];
            v179 = (uint64_t)v132 << 3;
            v180 = ((int64_t)(v65 << 37) >> 63) & v65;
            *(uint64_u *)&local_58f8[8] = *(uint32_u *)&local_36f8[4];
            v181 = 0;
            v182 = (uint64_t)local_36f8;
            v183 = v65 | 1;
            do {
                *(uint64_u *)&local_5958[80] = v181 + 1;
                v184 = 0;
                v185 = (v164 & 0xffffffffffffff00) | 1;
                for (;;) {
                    v186 = v182 + (v184 << 1);
                    v187 = v186 + 16;
                    v188 = *(uint128_t *)v187;
                    v189 = v186 + 160;
                    v190 = *(uint128_t *)v189;
                    v191 = *(ptr_u *)&local_5788[8];
                    *(uint128_t *)local_57e8 = 0;
                    v192 = v_fsub32x4(v190, v188);
                    v193 = v_shuffle32x4(v192, 0, 0, 1, 6, 3);
                    *(uint64_u *)local_5838 = v192;
                    v194 = (void *)((uint64_t)v191 + 0x1ca060);
                    *(uint32_u *)v194 = *(uint32_u *)v194 + 1;
                    v195 = v182 + v184;
                    v196 = *(uint64_u *)(v195 + 304);
                    v197 = v_shuffle32x4(v_fmul32x4(v193, v193), 0, 0, 1, 2, 7);
                    v198 = v_fadd32x4(v_shuffle32x4(v197, v197, 0, 2, 4, 6), v_shuffle32x4(v197, v197, 1, 3, 5, 7));
                    v199 = v_fadd32x4(v_shuffle32x4(v198, v198, 0, 2, 4, 6), v_shuffle32x4(v198, v198, 1, 3, 5, 7));
                    v200 = rsqrtps(v199);
                    v201 = v_fcmp_olt32x4(0, v199) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v200, v200), v199), u128(0x3f0000003f000000, 0x3f0000003f000000)), v200, v200), v193);
                    local_5898 = *(uint128_t *)v187;
                    v202 = sub_140e1daf0(local_5778, &local_5898, local_5838, local_57e8, v196, v183, 1, (uint32_t)rdi, local_58f8);
                    v203 = v202 == 0;
                    if (v203) {
                        v204 = *(ptr_u *)local_5788;
                        v205 = v_shuffle32x4(v_fmul32x4(v201, v_fsub32x4(*(uint128_t *)local_57e8, v188)), 0, 0, 1, 2, 7);
                        v206 = v_fadd32x4(v_shuffle32x4(v205, v205, 0, 2, 4, 6), v_shuffle32x4(v205, v205, 1, 3, 5, 7));
                        v207 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v206, v206, 0, 2, 4, 6), v_shuffle32x4(v206, v206, 1, 3, 5, 7)));
                        if (!(3.4028235e38f > v207)) {
                            v185 = 0;
                            v207 = 3.4028235e38f;
                        } else {
                            *(uint128_t *)((void *)v204 + 1568) = *(uint128_t *)local_57e8;
                            v185 = 0;
                        }
                    } else {
                        v204 = *(ptr_u *)local_5788;
                        v207 = 3.4028235e38f;
                    }
                    if (v204->f0x605_8 == 1) {
                        v208 = v204->f0x60b_8 & 0x40;
                        *(uint64_u *)&local_58e8[32] = v183;
                        if (v208 != 0) {
                            v209 = *(ptr_u *)&g_14924f9a0;
                            *(uint128_t *)local_58a8 = *(uint128_t *)v187;
                            sub_144f54060(v209, *(uint64_u *)&local_5788[8], local_58a8, 30, v204->f0x28_32, 0);
                        }
                        v210 = *(uint128_t *)v189;
                        local_5808 = *(uint128_t *)v187;
                        *(uint128_t *)local_58e8 = v210;
                        v211 = sub_145200f60(local_3758, &local_5808, local_58e8, sub_1452017b0, v180, local_58a8, 0, 0x3e99999a);
                        rdi = *(uint32_u *)&local_5958[88];
                        v183 = *(uint64_u *)&local_58e8[32];
                        if ((uint8_t)v211 == 0) {
                            v212 = v_shuffle32x4(v_fmul32x4(v201, v_fsub32x4(*(uint128_t *)local_57e8, v188)), 0, 0, 1, 2, 7);
                            v213 = v_fadd32x4(v_shuffle32x4(v212, v212, 0, 2, 4, 6), v_shuffle32x4(v212, v212, 1, 3, 5, 7));
                            if (v207 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v213, v213, 0, 2, 4, 6), v_shuffle32x4(v213, v213, 1, 3, 5, 7)))) {
                                *(uint128_t *)(*(uint64_u *)local_5788 + 1568) = *(uint128_t *)local_58a8;
                            }
                            v185 = 0;
                        }
                    }
                    if (*(uint64_u *)&local_5958[80] < *(uint64_u *)&local_58f8[8]) {
                        *(uint64_u *)(v195 + 736) = v202;
                        if (v203) {
                            v214 = 0;
                        } else {
                            v214 = sub_144f0eb80(*(uint32_u *)v202, (uint32_t)rdi);
                        }
                        *(uint64_u *)(v195 + 808) = v214;
                    }
                    v184 = v184 + 8;
                    if (v179 == v184) break;
                }
                v215 = *(ptr_u *)local_5788;
                v216 = (uint8_t)v185 & 1;
                v164 = (v185 & 0xffffffffffffff00) | v216;
                *(uint8_t *)((void *)v215 + v181 + 1472) = v216;
                if (v216 != 0) goto continue_143a80388;
                v215->f0x610_8 = 0;
                v124 = (rdi & 0xffffffffffffff00) | 1;
                v217 = v215->f0x5ec_32;
                if (v217 <= (int32_t)v181) {
                    return v124;
                }
                memset((void *)v215 + 1472 + v181, 0, (uint64_t)(v217 + ~(uint32_t)v181) + 1);
                return v124;
            continue_143a80388:
                v181 = *(uint64_u *)&local_5958[80];
                v182 = v182 + 432;
            } while (v181 < (int64_t)(int32_t)v215->f0x5ec_32 - 1);
            return (rdi & 0xffffffffffffff00) | 1;
        }
        a1->f0x610_8 = 1;
        a1->f0x613_8 = 0;
        *(uint32_u *)&local_5958[80] = a1->f0x28_32;
        *(uint64_u *)local_5838 = 0;
        *(uint64_u *)local_58f8 = 0;
        if (a1->f0x5e0_32 != -1 && a1->f0x5e4_32 != 0xffff) {
            v218 = *(uint32_u *)&local_5958[80];
            *(uint128_t *)local_57e8 = *(uint128_t *)((void *)a1 + 208);
            v219 = sub_140845bd0(local_57e8, (void *)a1 + 1504, v218);
            *(uint64_u *)local_58f8 = v219;
            if (v219 != 0) {
                *(uint64_u *)local_5838 = sub_144f0eb80(*(uint32_u *)v219, a1->f0x28_32);
            }
        }
        v220 = (uint64_t)a1 + 960;
        local_5820 = *(uint64_u *)&local_5788[8];
        v221 = *(uint128_t *)((void *)a1 + 208);
        *(uint128_t *)v220 = v221;
        v222 = a1->f0xf0_f32;
        v223 = a1->f0xf4_f32;
        v224 = a1->f0x100_f32;
        v225 = f32_fma(v222, -4.371139e-8f, -v223);
        v226 = f32_fma(v223, -4.371139e-8f, v222);
        v227 = a1->f0xfc_f32;
        v228 = 1;
        v229 = (uint128_t)as_u32(v224);
        v230 = (void *)a1 + 976;
        v231 = 1;
        do {
            v232 = as_f32((uint32_t)v229) * (float)v228;
            v233 = insert128(v229, as_u32(v232 * v225), 0, 32);
            *(uint128_t *)v230 = v_fadd32x4(v_shuffle32x4(v_shuffle32x4(v233, insert128(v229, as_u32(v232 * v226), 0, 32), 0, 4, -1, -1), v233, 0, 1, -1, 4), v221);
            if (v231 == 31) {
                v231 = 32;
                break;
            }
            if (v228 == -1) {
                v229 = insert128(v229, as_u32(as_f32((uint32_t)v229) + v224), 0, 32);
            }
            v231 = v231 + 1;
            v228 = -v228;
            v230 = v230 + 16;
        } while (!(as_f32((uint32_t)v229) > v227));
        a1->f0x5ec_32 = v231;
        *(ptr_u *)&local_58f8[8] = (void *)a1 + 224;
        v234 = 0;
        do {
            v235 = *(uint64_u *)&local_5788[8] + 0x1ca060;
            *(uint32_u *)v235 = *(uint32_u *)v235 + 1;
            *(uint64_u *)local_36f8 = 0;
            *(uint16_u *)local_36e8 = 0;
            *(uint32_u *)&local_36e8[8] = 0;
            *(uint64_u *)&local_36e8[16] = 0;
            *(uint32_u *)&local_36e8[32] = 0;
            *(uint64_u *)&local_36e8[25] = 0;
            *(uint128_t *)local_5888 = v221;
            *(uint32_u *)&local_36e8[36] = 0xffffffff;
            *(uint64_u *)&local_36f8[8] = a1->f0x5f4_64;
            *(uint32_u *)&local_36e8[4] = a1->f0x600_32;
            *(uint32_u *)&local_36e8[12] = a1->f0x5fc_32;
            *(uint8_t *)&local_36e8[24] = 1;
            local_5848 = *(uint128_t *)v220;
            v236 = sub_14005c700(&local_5820, &local_5848, local_5838, local_58f8, local_5888, local_36f8);
            if (v234 == 0) {
                *(uint128_t *)*(uint64_u *)&local_58f8[8] = *(uint128_t *)local_5888;
            }
            if ((uint32_t)v236 == 0) {
                v237 = *(ptr_u *)local_58f8;
                if (a1->f0x605_8 != 1 || (v237->f0x28_8 & 0x3e) == 0) {
                    v238 = a1->f0xf0_32;
                    v239 = *(uint128_t *)&a1->f0xf0_32;
                    v240 = a1->f0xf8_32;
                    local_5898 = 0;
                    v241 = a1->f0x608_64;
                    v242 = v_fmul32x4(v_shuffle32x4(v240, v240, 0, 0, 0, 0), v_shuffle32x4(v239, v238, 0, 1, 5, 4));
                    *(uint64_u *)local_58e8 = v242;
                    v243 = *(uint32_u *)&local_5958[80];
                    *(uint128_t *)local_58a8 = *(uint128_t *)v220;
                    v244 = sub_140e1daf0(local_5778, local_58a8, local_58e8, &local_5898, v237, v241, 1, v243, &local_57f0);
                    if (a1->f0x605_8 == 1) {
                        v245 = v_fadd32x4(u128(0x3e800000, 0x0), *(uint128_u *)v220);
                        *(uint128_t *)local_5818 = v245;
                        local_5808 = v_fadd32x4(v242, v245);
                        if ((uint8_t)sub_145200f60(local_3758, local_5818, &local_5808, sub_1452017b0, 0, local_58e8, 0, 0x3e99999a) == 0) {
                            if (v244 != 0) {
                                v246 = (uint64_t)local_58e8;
                            } else {
                                v247 = v_fsub32x4(v221, *(uint128_u *)local_58e8);
                                v248 = v_fsub32x4(v221, local_5898);
                                v249 = v_shuffle32x4(v_fmul32x4(v247, v247), 0, 0, 1, 2, 7);
                                v250 = v_shuffle32x4(v_fmul32x4(v248, v248), 0, 0, 1, 2, 7);
                                v251 = v_fadd32x4(v_shuffle32x4(v249, v249, 0, 2, 4, 6), v_shuffle32x4(v249, v249, 1, 3, 5, 7));
                                v252 = v_fadd32x4(v_shuffle32x4(v250, v250, 0, 2, 4, 6), v_shuffle32x4(v250, v250, 1, 3, 5, 7));
                                v246 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v252, v252, 0, 2, 4, 6), v_shuffle32x4(v252, v252, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v251, v251, 0, 2, 4, 6), v_shuffle32x4(v251, v251, 1, 3, 5, 7))) ? (uint64_t)local_58e8 : (uint64_t)&local_5898;
                            }
                            local_5898 = *(uint128_t *)v246;
                            goto L_143a7f1b3;
                        }
                    }
                    if (v244 != 0) {
                        v253 = 0x7f7fffff;
                        v254 = v220;
                    } else {
                    L_143a7f1b3:
                        v255 = v_fsub32x4(*(uint128_t *)v220, local_5898);
                        v256 = v_fmul32x4(v255, v255);
                        v257 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v256, v256, 0, 2, 4, 6), v_shuffle32x4(v256, v256, 1, 3, 5, 7)));
                        v258 = as_f32(rsqrtss(as_u32(v257)));
                        v253 = (uint32_t)-(int32_t)(1.1754944e-38f <= v257) & as_u32(f32_fma(f32_fma(-0.5f, v258 * v258 * v257, 0.5f), v258, v258) * v257);
                        v254 = (uint64_t)&local_5898;
                    }
                    *(uint32_u *)((void *)a1 + (v234 << 2) + 308) = v253;
                    v259 = *(uint128_t *)v254;
                    goto continue_b28;
                }
            }
            *(uint32_u *)((void *)a1 + (v234 << 2) + 308) = 0;
            v259 = *(uint128_t *)v220;
        continue_b28:
            *(uint128_t *)(v220 - 512) = v259;
            v234 = v234 + 1;
            v220 = v220 + 16;
        } while (v234 < (int32_t)a1->f0x5ec_32);
        rdi = (uint64_t)&local_5898;
    }
    a1->f0x18_32 = 0;
    return (rdi & 0xffffffffffffff00) | 1;
L_b155:
    *(uint8_t *)v49 = 0;
    v260 = a1->f0x610_8;
    a1->f0x610_8 = 0;
    v261 = a1->f0x5ec_32;
    v262 = v260 != 0 ? (uint32_t)rdi : 0xffffffff;
    if (v261 > (int32_t)rdi) {
        memset((void *)a1 + (uint32_t)rdi + 1472, 0, (uint64_t)(~(uint32_t)rdi + v261) + 1);
    }
    if (a1->f0x612_8 != 1 || v262 == -1) {
        return (rdi & 0xffffffffffffff00) | 1;
    }
    v263 = v262 + 1;
    if (v263 >= v261) {
        return (rdi & 0xffffffffffffff00) | 1;
    }
    *(uint64_u *)&local_5958[80] = v263;
    for (;;) {
        v264 = *(ptr_u *)&local_5958[88];
        v265 = v264 + (*(uint64_u *)&local_5958[80] << 4);
        v266 = *(uint128_t *)v265;
        *(ptr_u *)&local_58e8[32] = v265;
        v267 = v264 + ((int64_t)(int32_t)rdi << 4);
        v268 = *(uint128_t *)v267;
        *(ptr_u *)&local_58e8[24] = v267;
        v269 = v_fsub32x4(v266, v268);
        v270 = v_shuffle32x4(v_fmul32x4(v269, v269), 0, 0, 1, 2, 7);
        v271 = v_fadd32x4(v_shuffle32x4(v270, v270, 0, 2, 4, 6), v_shuffle32x4(v270, v270, 1, 3, 5, 7));
        v272 = v_fmul32x4(rsqrtps(v_fadd32x4(v_shuffle32x4(v271, v271, 0, 2, 4, 6), v_shuffle32x4(v271, v271, 1, 3, 5, 7))), v269);
        *(uint128_t *)local_58e8 = *(uint128_t *)v265;
        v273 = 0;
        v274 = 0;
        for (;;) {
            *(uint64_u *)local_5888 = 0;
            *(uint16_u *)&local_5888[16] = 0;
            *(uint32_u *)&local_5888[24] = 0;
            *(uint64_u *)&local_5888[32] = 0;
            *(uint8_t *)&local_5888[40] = 1;
            *(uint32_u *)&local_5888[48] = 0;
            *(uint64_u *)&local_5888[41] = 0;
            *(uint32_u *)&local_5888[52] = 0xffffffff;
            local_5820 = 0;
            local_57f0 = 0;
            *(uint64_u *)&local_5888[8] = 0x40400000;
            *(uint32_u *)&local_5888[20] = a1->f0x600_32;
            v275 = a1->f0x5fc_32;
            v276 = (uint128_t)as_u32(((float)v273 - v21) * v10);
            *(uint128_t *)local_5838 = v_fmuladd32x4(v_fmuladd32x4(u128(0x8000000080000000, 0xbf80000080000000), v_shuffle32x4(v272, v272, 2, 0, 5, 7), v_fmul32x4(0x3f800000, v_shuffle32x4(v272, v272, 1, 2, 4, 7))), v_shuffle32x4(v276, v276, 0, 0, 0, 0), v268);
            *(uint32_u *)&local_5888[28] = v275;
            if ((uint32_t)sub_14005c700(local_58f8, local_5838, &local_5820, &local_57f0, local_58e8, local_5888) != 0) break;
            v277 = v274 | a1->f0x605_8;
            v278 = v273 + 1;
            if (*(uint32_u *)&local_58e8[56] == v278) {
                *(uint128_t *)local_5888 = *(uint128_t *)local_58e8;
                if ((v277 & 1) != 0) {
                    if ((uint8_t)sub_144f54060(*(uint64_u *)&g_14924f9a0, *(uint64_u *)&local_5788[8], local_5888, 10, *(uint32_u *)&local_58f8[8], 0) == 0) {
                        return (rdi & 0xffffffffffffff00) | 1;
                    }
                }
                v279 = rdi + 2;
                *(uint128_t *)((void *)a1 + 1584) = *(uint128_t *)local_5888;
                a1->f0x613_8 = 1;
                if (v279 >= (int32_t)a1->f0x5ec_32) {
                    if ((int32_t)rdi < 0) {
                        v280 = 0xc479c000;
                        a1->f0x63c_32 = v280;
                        return (rdi & 0xffffffffffffff00) | 1;
                    }
                    v281 = v_fsub32x4(*(uint128_t *)*(uint64_u *)&local_58e8[32], *(uint128_u *)*(uint64_u *)&local_58e8[24]);
                    v282 = v_shuffle32x4(v_fmul32x4(v281, v281), 0, 0, 1, 2, 7);
                    v283 = v_fadd32x4(v_shuffle32x4(v282, v282, 0, 2, 4, 6), v_shuffle32x4(v282, v282, 1, 3, 5, 7));
                    v284 = v_fadd32x4(v_shuffle32x4(v283, v283, 0, 2, 4, 6), v_shuffle32x4(v283, v283, 1, 3, 5, 7));
                    if (!(as_f32((uint32_t)v284) > 1e-6f)) {
                        v280 = 0xc479c000;
                        a1->f0x63c_32 = v280;
                        return (rdi & 0xffffffffffffff00) | 1;
                    }
                } else {
                    v281 = v_fsub32x4(*(uint128_t *)(*(uint64_u *)&local_5958[88] + ((int64_t)v279 << 4)), *(uint128_u *)*(uint64_u *)&local_58e8[32]);
                    v285 = v_shuffle32x4(v_fmul32x4(v281, v281), 0, 0, 1, 2, 7);
                    v286 = v_fadd32x4(v_shuffle32x4(v285, v285, 0, 2, 4, 6), v_shuffle32x4(v285, v285, 1, 3, 5, 7));
                    v284 = v_fadd32x4(v_shuffle32x4(v286, v286, 0, 2, 4, 6), v_shuffle32x4(v286, v286, 1, 3, 5, 7));
                    if (!(as_f32((uint32_t)v284) > 1e-6f)) {
                        v280 = 0xc479c000;
                        a1->f0x63c_32 = v280;
                        return (rdi & 0xffffffffffffff00) | 1;
                    }
                }
                v287 = rsqrtps(v284);
                v288 = v_fcmp_olt32x4(0, v284) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v287, v287), v284), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v287, v287), v281);
                v289 = atan2f(v288 ^ u128(0x8000000080000000, 0x8000000080000000), v_shuffle32x4(v288, v288, 1, 1, 7, 7));
                v280 = v_select32x4(insert128(v289, (uint32_t)-(int32_t)(as_f32((uint32_t)v289) <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v289) + 3.1415927f), v289, insert128(v289, as_u32(as_f32((uint32_t)v289) + 6.2831855f), 0, 32)), insert128(v289, as_u32(as_f32((uint32_t)v289) + -6.2831855f), 0, 32));
                a1->f0x63c_32 = v280;
                return (rdi & 0xffffffffffffff00) | 1;
            }
            v273 = v278;
            v274 = v277;
        }
        v290 = *(uint64_u *)&local_5958[80];
        v291 = (int32_t)a1->f0x5ec_32;
        rdi = (uint32_t)v290;
        v292 = v290 + 1;
        *(uint64_u *)&local_5958[80] = v292;
        if (v292 >= v291) {
            return (rdi & 0xffffffffffffff00) | 1;
        }
    }
}

int8_t sub_143a80a90(struct s_143a80a90_0 *a1, struct s_143a80a90_1 *a2)
{
    uint32_t v1, v29, v40, v46;
    uint64_t v2, v4, v12, v18, v24, v26, v28, v30, v33, v41;
    void *v3, *v17, *v23;
    uint128_t v5, v6, v7, v8, v9, v20, v22, v27, v31, v34, v35, v36, v37, v38, v39, v42, v43;
    float v10, v11, v13, v14, v16, v19, v21, v44, v45;
    int32_t v15;
    int64_t v25;
    struct s_145200f60_0 *v32;
    uint8_t local_1bd[5];
    uint8_t local_1b8[16];
    uint128_t local_1a8;
    uint8_t local_198[16];
    uint8_t local_188[16];
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint64_t local_140;
    uint128_t local_138;
    uint128_t local_128;
    uint8_t local_110[56];

    a2->f0x610_8 = 1;
    a2->f0x613_8 = 0;
    *(uint32_u *)&local_1bd[1] = a2->f0x28_32;
    *(uint64_u *)local_198 = 0;
    *(uint64_u *)local_1b8 = 0;
    if (a2->f0x5e0_32 != -1 && a2->f0x5e4_32 != 0xffff) {
        v1 = *(uint32_u *)&local_1bd[1];
        local_128 = *(uint128_t *)((void *)a2 + 208);
        v2 = sub_140845bd0(&local_128, (void *)a2 + 1504, v1);
        *(uint64_u *)local_1b8 = v2;
        if (v2 != 0) {
            *(uint64_u *)local_198 = sub_144f0eb80(*(uint32_u *)v2, a2->f0x28_32);
        }
    }
    local_140 = a1->f0x8_64;
    *(uint64_u *)local_110 = 0;
    *(uint16_u *)&local_110[16] = 0;
    *(uint32_u *)&local_110[24] = 0;
    *(uint64_u *)&local_110[32] = 0;
    *(uint64_u *)&local_110[41] = 0;
    *(uint64_u *)&local_110[48] = 0xffffffff00000000;
    v3 = (void *)a2 + 224;
    *(uint64_u *)&local_110[8] = a2->f0x5f4_64;
    *(uint32_u *)&local_110[20] = 0x3f800000;
    *(uint32_u *)&local_110[28] = a2->f0x5fc_32;
    *(uint8_t *)&local_110[40] = 1;
    local_138 = *(uint128_t *)((void *)a2 + 208);
    v4 = sub_14005c700(&local_140, &local_138, local_198, local_1b8, v3, local_110);
    if ((uint32_t)v4 == 0) {
        v5 = a2->f0xf0_32;
        v6 = a2->f0xf0_64;
        v7 = *(uint128_t *)v3;
        v8 = a2->f0xf8_32;
        v9 = v_shuffle32x4(v8, v8, 0, 0, 0, 0);
        v10 = a2->f0xf0_f32;
        v11 = a2->f0xf4_f32;
        v12 = (uint64_t)a2 + 960;
        *(uint32_u *)&local_1b8[12] = v4;
        *(uint128_t *)v12 = v_fmuladd32x4(v9, v_shuffle32x4(v6, v5, 0, 1, 5, 4), v7);
        v13 = a2->f0x100_f32;
        v14 = a2->f0xfc_f32;
        v15 = 1;
        v16 = v13;
        v17 = (void *)a2 + 976;
        v18 = 1;
        for (;;) {
            v19 = v16 * (float)v15;
            v20 = sinf(v19);
            v21 = as_f32((uint32_t)as_u128(cosf(v19)));
            v22 = (uint128_t)as_u32(f32_fma(v21, v10, -(v11 * as_f32((uint32_t)v20))));
            *(uint128_t *)v17 = v_fmuladd32x4(v9, v_shuffle32x4(v_shuffle32x4(v22, (uint128_t)as_u32(f32_fma(v10, as_f32((uint32_t)v20), v11 * v21)), 0, 4, -1, -1), v22, 0, 1, -1, 4), v7);
            if (v18 == 31) {
                v18 = 32;
                break;
            }
            if (v15 == -1) {
                v16 = v16 + v13;
            }
            v18 = v18 + 1;
            if (v16 > v14) break;
            v15 = -v15;
            v17 = v17 + 16;
        }
        a2->f0x5ec_32 = v18;
        v23 = (void *)a1 + 16;
        v24 = *(uint64_u *)local_1b8;
        *(ptr_u *)&local_198[8] = (void *)a1 + 8240;
        v25 = 0;
        do {
            v26 = a1->f0x8_64 + 0x1ca060;
            *(uint32_u *)v26 = *(uint32_u *)v26 + 1;
            v27 = *(uint128_t *)v12;
            local_1a8 = 0;
            v28 = a2->f0x608_64;
            v29 = *(uint32_u *)&local_1bd[1];
            local_158 = v7;
            *(uint64_u *)local_188 = v_fsub32x4(v27, v7);
            v30 = sub_140e1daf0(v23, &local_158, local_188, &local_1a8, v24, v28, 1, v29, local_1bd);
            if (a2->f0x605_8 == 1) {
                v31 = v_fadd32x4(u128(0x3e800000, 0x0), *(uint128_u *)v12);
                v32 = *(ptr_u *)&local_198[8];
                local_178 = v_fadd32x4(v7, u128(0x3e800000, 0x0));
                local_168 = v31;
                if ((uint8_t)sub_145200f60(v32, &local_178, &local_168, sub_1452017b0, 0, local_188, 0, 0x3e99999a) == 0) {
                    if (v30 != 0) {
                        v33 = (uint64_t)local_188;
                    } else {
                        v34 = v_fsub32x4(v7, *(uint128_u *)local_188);
                        v35 = v_fsub32x4(v7, local_1a8);
                        v36 = v_shuffle32x4(v_fmul32x4(v34, v34), 0, 0, 1, 2, 7);
                        v37 = v_shuffle32x4(v_fmul32x4(v35, v35), 0, 0, 1, 2, 7);
                        v38 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
                        v39 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
                        v33 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7))) ? (uint64_t)local_188 : (uint64_t)&local_1a8;
                    }
                    local_1a8 = *(uint128_t *)v33;
                    goto L_143a80e96;
                }
            }
            if (v30 != 0) {
                v40 = 0x7f7fffff;
                v41 = v12;
                goto continue_b21;
            }
        L_143a80e96:
            v42 = v_fsub32x4(v7, local_1a8);
            v43 = v_fmul32x4(v42, v42);
            v44 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7)));
            v45 = as_f32(rsqrtss(as_u32(v44)));
            v40 = (uint32_t)-(int32_t)(1.1754944e-38f <= v44) & as_u32(f32_fma(f32_fma(-0.5f, v45 * v45 * v44, 0.5f), v45, v45) * v44);
            v41 = (uint64_t)&local_1a8;
        continue_b21:
            *(uint32_u *)((void *)a2 + (v25 << 2) + 308) = v40;
            v25 = v25 + 1;
            *(uint128_t *)(v12 - 512) = *(uint128_t *)v41;
            v12 = v12 + 16;
        } while (v25 < (int32_t)a2->f0x5ec_32);
        v4 = *(uint32_u *)&local_1b8[12];
        v46 = 0;
    } else {
        a2->f0x610_8 = 0;
        v46 = v4;
    }
    a2->f0x18_32 = v46;
    return (uint32_t)v4 == 0;
}
