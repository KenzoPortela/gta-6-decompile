#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1454a0c10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/renderer/renderer_140196e10.h"
#include "americas/src/sub_story/game/audio/audio_140524a00.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405d7f00.h"
#include "americas/src/sub_story/game/scene/scene_140c42200.h"
#include "americas/src/sub_story/game/task/ai_140c45a50.h"
#include "americas/src/sub_story/game/audio/audio_14105d9f0.h"
#include "americas/src/sub_story/game/frontend/frontend_14105dc80.h"
#include "americas/src/sub_story/game/script/script_143102ac0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143127240.h"

void sub_1454a0c10(uint64_t a1, uint64_t a2, uint128_t a3)
{
    uint32_t v1, v4, v8, v15, v24, v28, v30, v31, v32, v35;
    struct s_1454a0c10_32 *v2;
    uint64_t v3, v21, v22, v33, v36;
    struct s_1454a0c10_33 *v5;
    void *v6, *v16, *v26, *v27, *v29, *v34;
    uint8_t v7, v9, v25;
    uint128_t v10, v11, v12, v14, v17, v18, v19;
    float v13, v20;
    int32_t v23;
    uint32_t local_9c;
    uint128_t local_98;
    uint128_t local_88;

    v1 = *(uint32_u *)&g_14a4acae4;
    if (v1 != 0) {
        v2 = (struct s_1454a0c10_32 *)&g_14a4aca90;
        v3 = 0;
        v4 = v1;
        do {
            if ((v2->f0x6c_8 & 1) == 0) goto continue_b3;
            v5 = (struct s_1454a0c10_33 *)v2->f0x60_64;
            if ((uint8_t)(v5->f0xfa_8 - 13) > 1) goto continue_b3;
            if (v2->f0xac_32 == 0) goto continue_b3;
            v6 = (void *)v2 + 168;
            sub_140c42a80(v6, &local_9c);
            v7 = v2->f0x314_8;
            v8 = local_9c;
            if (*(uint32_u *)((void *)v2 + ((uint64_t)((uint32_t)v7 & 1) << 2) + 112) == v8) {
                sub_140c42ab0(v5->f0x9c_32, v7, &local_98);
                sub_143127990(v6, &local_88);
                v9 = v2->f0x314_8;
                v10 = v_fsub32x4(local_98, local_88);
                v11 = v_fmul32x4(v10, v10);
                v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
                v13 = as_f32(rsqrtss((uint32_t)v12));
                v14 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v12)), 0, 32) & insert128(v12, as_u32(f32_fma(f32_fma(-0.5f, v13 * v13 * as_f32((uint32_t)v12), 0.5f), v13, v13) * as_f32((uint32_t)v12)), 0, 32);
                if ((v9 & 1) != 0) {
                    v14 = v14 ^ u128(0x8000000080000000, 0x8000000080000000);
                }
                v2->f0xa0_32 = v14;
                v15 = v2->f0x2c8_32 + 1;
                if (v2->f0xac_32 > v15) {
                    v16 = (void *)v2 + ((uint64_t)v15 << 4);
                    if (*(uint32_u *)(*(uint64_u *)(v16 + 176) + ((uint64_t)((uint32_t)*(uint8_t *)(v16 + 184) ^ 1) << 2) + 8) == *(uint32_u *)((void *)v2 + ((uint64_t)((uint32_t)(uint8_t)~v9 & 1) << 2) + 112)) {
                        sub_143127e10(v6, (void *)v2 + 96);
                    }
                }
            } else {
                sub_140c42ab0(v5->f0x9c_32, v7, &local_98);
                v17 = v_fsub32x4(local_98, *(uint128_u *)((void *)v2 + 768));
                v18 = v_fmul32x4(v17, v17);
                v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
                v20 = as_f32(rsqrtss((uint32_t)v19));
                v2->f0xa0_f32 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v19)), 0, 32) & insert128(v19, as_u32(f32_fma(f32_fma(-0.5f, v20 * v20 * as_f32((uint32_t)v19), 0.5f), v20, v20) * as_f32((uint32_t)v19)), 0, 32))) + v2->f0xa0_f32;
            }
            v21 = sub_14105dc80(v2->f0x60_64);
            if (v21 != 0) {
                v22 = sub_140c45dd0(v21);
                if (v22 != 0) {
                    v23 = v2->f0x2cc_32;
                    if (v23 >= -1) {
                        v24 = v23 + 1;
                        if (v2->f0xac_32 > v24) {
                            v25 = v2->f0x314_8;
                            v26 = (void *)v2 + ((uint64_t)(uint32_t)v23 << 4);
                            if (*(uint32_u *)(v22 + ((uint64_t)((uint32_t)v25 & 1) << 2) + 24) == *(uint32_u *)(*(uint64_u *)(v26 + 176) + ((uint64_t)*(uint8_t *)(v26 + 184) << 2))) {
                                v27 = (void *)v2 + ((uint64_t)v24 << 4);
                                if (*(uint32_u *)(v22 + ((uint64_t)((uint32_t)(uint8_t)~v25 & 1) << 2) + 24) == *(uint32_u *)(*(uint64_u *)(v27 + 176) + ((uint64_t)((uint32_t)*(uint8_t *)(v27 + 184) ^ 1) << 2) + 8)) {
                                    sub_143127ec0(v6, (void *)v2 + 96);
                                }
                            }
                        }
                    }
                }
            }
            sub_140c42ab0(*(uint32_u *)(v2->f0x60_64 + 156), v2->f0x314_8, &local_98);
            *(uint128_t *)((void *)v2 + 768) = local_98;
            sub_140c42d10(sub_1405d7f00(v8), (void *)v2 + 96);
            v4 = *(uint32_u *)&g_14a4acae4;
            a3 = __clobbered_xmm2;
        continue_b3:
            v3 = v3 + 1;
            v2 = (void *)v2 + 704;
        } while (v3 < v4);
    }
    v28 = *(uint32_u *)&g_14a4acab0;
    v29 = *(ptr_u *)&g_14a4acab8;
    v30 = v28 << 4;
    if (v30 == 0) {
        v31 = 0;
    } else {
        v31 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v29 + (uint64_t)(v31 >> 4) * 4624 + (v31 & 0xf)))) break;
            v32 = v31 + 1;
            if (v30 == v32) {
                v31 = v30;
                break;
            }
            v31 = v32;
        }
    }
    v33 = (uint64_t)(v31 >> 4) * 4624 + (v31 & 0xf) * 288;
    if (v33 == (uint64_t)(v28 & 0xfffffff) * 4624) {
        return;
    }
    v34 = v29 + (v33 + 16);
    do {
        sub_1454a1040(v34 + 16, __noarg, a3);
        if (v31 == v30) {
            v35 = v30;
            goto continue_b24;
        }
        v35 = v31 + 1;
        for (;;) {
            if (v35 >= v30) {
                if (v35 == v30) {
                    v35 = v30;
                    break;
                }
            } else if (!sub_overflow_s8(0, *(uint8_t *)(v29 + (uint64_t)(v35 >> 4) * 4624 + (v35 & 0xf)))) break;
            v35 = v35 + 1;
        }
    continue_b24:
        v36 = (v35 & 0xf) * 288 + ((uint64_t)(v35 >> 4) * 4624 + (uint64_t)v29);
        v34 = (void *)(v36 + 16);
        a3 = __clobbered_xmm2;
        v31 = v35;
    } while (v36 != (uint64_t)(*(uint32_u *)&g_14a4acab0 & 0xfffffff) * 4624 + *(uint64_u *)&g_14a4acab8);
    return;
}

void sub_1454a1040(struct s_1454a1040_0 *a1, uint64_t a2, uint128_t a3)
{
    uint128_t xmm10;
    uint128_t ymm2h;
    uint32_t v1, v3, v7, v11, v12, v17, v18, v20, v32, v38, v178, v179, v190, v192, v198, v280, v290,
        v291;
    struct s_1454a1040_32 *v2, *v4, *v6, *v25, *v30, *v186, *v187;
    uint128_t v5, v8, v9, v35, v36, v37, v39, v44, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56,
        v57, v58, v59, v60, v61, v68, v72, v75, v77, v80, v88, v89, v94, v102, v122, v126, v130, v133,
        v141, v146, v154, v201, v202, v203, v204, v205, v206, v207, v208, v209, v210, v211, v212, v213,
        v214;
    bool v10;
    uint8_t v13, v15, v16, v34, v188, v189;
    struct s_1454a1040_33 *v14;
    void *v19, *v21, *v26, *v27, *v177, *v180, *v184, *v195, *v285, *v286;
    uint64_t v22, v23, v24, v28, v33, v40, v41, v45, v62, v63, v64, v69, v70, v71, v73, v84, v85, v86,
        v87, v95, v98, v99, v103, v117, v118, v119, v123, v124, v125, v127, v137, v138, v139, v140, v147,
        v150, v151, v155, v196, v197, v199, v215, v281, v282, v284, v288, v292;
    float v29, v31, v182, v183;
    v256_t v42, v43, v65, v66, v67, v74, v76, v78, v79, v81, v82, v83, v90, v91, v92, v93, v96, v97, v100,
        v101, v104, v105, v106, v107, v108, v109, v110, v111, v112, v113, v114, v115, v116, v120, v121,
        v128, v129, v131, v132, v134, v135, v136, v142, v143, v144, v145, v148, v149, v152, v153, v156,
        v157, v158, v159, v160, v161, v162, v163, v164, v165, v166, v167, v168, v169, v170, v171, v172,
        v173, v174, v175, v176, v200, v216, v217, v218, v219, v220, v221, v222, v223, v224, v225, v226,
        v227, v228, v229, v230, v231, v232, v233, v234, v235, v236, v237, v238, v239, v240, v241, v242,
        v243, v244, v245, v246, v247, v248, v249, v250, v251, v252, v253, v254, v255, v256, v257, v258,
        v259, v260, v261, v262, v263, v264, v265, v266, v267, v268, v269, v270, v271, v272, v273, v274,
        v275, v276, v277, v278, v279;
    struct s_1454a1040_36 *v181;
    struct s_1454a1040_37 *v185;
    struct s_1454a1040_40 *v191;
    struct s_1454a1040_38 *v193;
    uint16_t v194;
    struct s_1454a1040_34 *v283, *v293;
    struct s_1454a1040_35 *v287;
    struct s_1454a1040_39 *v289;
    uint8_t local_2ac[36];
    uint8_t local_288[400];
    uint128_t local_f8;

    v1 = a1->f0xe4_32;
    if (v1 == 0) {
        return;
    }
    v2 = (struct s_1454a1040_32 *)a1->f0x108_64;
    if (v2 == NULL) {
        v3 = v1;
    } else {
        sub_140c42ba0(v2->f0x0_64, v2->f0x2b4_8, local_288);
        v4 = (struct s_1454a1040_32 *)a1->f0x108_64;
        sub_140c42c30(v4->f0x0_64, v4->f0x2b4_8, &local_f8);
        v5 = *(uint128_t *)((void *)a1 + 240);
        v6 = (struct s_1454a1040_32 *)a1->f0x108_64;
        v7 = v6->f0x4c_32;
        v8 = v_fmul32x4(v_fsub32x4(v5, local_f8), v_fsub32x4(v5, *(uint128_u *)local_288));
        v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
        v10 = v7 == 0;
        if (!v10) {
            sub_140c42a80((void *)v6 + 72, local_2ac);
            v11 = *(uint32_u *)local_2ac;
            v12 = a1->f0x4_32;
            v13 = a1->f0x100_8;
            v14 = (struct s_1454a1040_33 *)((__clobbered_rcx & 0xffffffffffffff00) | v13);
            if (v11 == v12) {
                if ((v13 & 1) != 0) {
                    a1->f0x100_8 = 0;
                    v14 = NULL;
                }
            }
            v15 = v11 == v12;
            if (!(0.0f > as_f32((uint32_t)v9))) {
                v16 = (uint8_t)(uint64_t)v14 | v15;
                if (v16 == 0) {
                    v14 = *(ptr_u *)((void *)v6 + ((uint64_t)v6->f0x268_32 << 4) + 80);
                    if (v14->f0x34_8 == 0 && (v14->f0x35_8 & 1) == 0) goto L_1454a224b;
                    if (((v14->f0x4_32 == v12) | (v14->f0x0_32 == v12)) != 1 || v14->f0x33_8 == 0) goto L_1454a224b;
                } else {
                    v14 = (struct s_1454a1040_33 *)(((uint64_t)v14 & 0xffffffffffffff00) | v16);
                }
            }
            v17 = a1->f0xe4_32;
            if (v17 <= 1) {
                a3 = __clobbered_xmm2;
                ymm2h = __clobbered_ymm2h;
                goto L_b9;
            }
            v18 = ((uint64_t)v14 & 0xffffffffffffff00) | 1;
            if (v10) {
                v3 = v17;
                v19 = NULL;
                goto L_b195;
            }
            v19 = *(ptr_u *)((void *)v6 + ((uint64_t)v6->f0x268_32 << 4) + 80);
            if (v19 == NULL) {
                v3 = v17;
                v19 = NULL;
                goto L_b195;
            }
            v3 = v17;
            v18 = *(uint8_t *)(v19 + 52) == 0 ? (uint32_t)*(uint8_t *)(v19 + 53) : 1;
            goto L_b195;
        }
        if (0.0f > as_f32((uint32_t)v9) || a1->f0x100_8 != 0) {
            v20 = a1->f0xe4_32;
            if (v20 < 2) {
                a3 = __clobbered_xmm2;
                ymm2h = __clobbered_ymm2h;
                goto L_b9;
            }
            v3 = v20;
            v18 = (__clobbered_rcx & 0xffffffffffffff00) | 1;
            v19 = NULL;
            goto L_b195;
        }
    L_1454a224b:
        sub_140c42f70(a1, v6);
        a1->f0x108_64 = 0;
        v3 = a1->f0xe4_32;
        a3 = __clobbered_xmm2;
        ymm2h = __clobbered_ymm2h;
        goto L_b167;
    L_b195:
        v21 = (void *)a1->f0xe8_64;
        v22 = (uint64_t)v3 << 3;
        v23 = 0;
        v24 = v7;
        do {
            v25 = *(ptr_u *)(v21 + v23);
            if (v6 == v25 || v25->f0x4c_32 == 0) goto continue_b205;
            v26 = *(ptr_u *)((void *)v25 + ((uint64_t)v25->f0x268_32 << 4) + 80);
            if (v26 == v19) {
                v24 = v18;
                if (!(v25->f0x40_f32 > v6->f0x40_f32)) goto continue_b205;
                v26 = v19;
            } else {
                if (((uint8_t)v18 & 1) != 0) goto continue_b205;
                v24 = (v24 & 0xffffffffffffff00) | 1;
                if (*(uint8_t *)(v26 + 52) == 0) {
                    if ((*(uint8_t *)(v26 + 53) & 1) == 0) goto continue_b205;
                }
            }
            a1->f0x108_64 = (uint64_t)v25;
            v6 = v25;
            v19 = v26;
            v18 = v24;
        continue_b205:
            v23 = v23 + 8;
        } while (v22 != v23);
        if (v6 != NULL) {
            a3 = __clobbered_xmm2;
            ymm2h = __clobbered_ymm2h;
            goto L_b9;
        }
        a3 = __clobbered_xmm2;
        ymm2h = __clobbered_ymm2h;
    }
L_b167:
    if (v3 != 1) {
        if (v3 == 0) {
            return;
        }
        v27 = (void *)a1->f0xe8_64;
        v28 = 0;
        v29 = 3.4028235e38f;
        v6 = NULL;
        for (;;) {
            v30 = *(ptr_u *)(v27 + (v28 << 3));
            v31 = as_f32((uint32_t)sub_143127930(v30));
            if (v29 > v31) {
                a1->f0x108_64 = (uint64_t)v30;
                v29 = v31;
                v6 = v30;
            }
            v28 = v28 + 1;
            if (v3 == v28) break;
        }
    } else {
        v6 = *(ptr_u *)a1->f0xe8_64;
        a1->f0x108_64 = (uint64_t)v6;
    }
    if (v6 == NULL) {
        return;
    }
L_b9:
    v32 = v6->f0x4c_32;
    if (v32 == 0) {
        return;
    }
    v33 = sub_140c42b70((void *)v6 + 72);
    if ((uint8_t)sub_140c42c00(a1, v33) == 0) {
        if (a1->f0x100_8 != 0) {
            return;
        }
        v34 = v6->f0x2b4_8;
        if ((v34 & 1) != 0) {
            return;
        }
        v35 = *(uint128_t *)((void *)v6 + 32);
        sub_140c42c30(v6->f0x0_64, v34, local_288);
        v36 = *(uint128_t *)((void *)a1 + 240);
        v37 = v_fmul32x4(v_fsub32x4(v36, *(uint128_u *)local_288), v_fsub32x4(v36, v35));
        if (!(0.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7))))) {
            return;
        }
        v38 = a1->f0x14_32;
        if (v38 == 0) {
            return;
        }
        v39 = v_eq32x4(xmm10, xmm10);
        v40 = ((uint64_t)v38 + 31) >> 5;
        v41 = (v40 << 8) + (v40 << 9);
        v42 = zext256_64((uint64_t)v38 - 1);
        v43 = v_shuffle64x4(v42, v42, 0, 0, 0, 0);
        v44 = u128(0x1, 0x0);
        v45 = 0;
        v46 = u128(0x3, 0x2);
        v47 = u128(0x5, 0x4);
        v48 = u128(0x7, 0x6);
        v49 = u128(0x9, 0x8);
        v50 = u128(0xb, 0xa);
        v51 = u128(0xd, 0xc);
        v52 = u128(0xf, 0xe);
        v53 = u128(0x11, 0x10);
        v54 = u128(0x13, 0x12);
        v55 = u128(0x15, 0x14);
        v56 = u128(0x17, 0x16);
        v57 = u128(0x19, 0x18);
        v58 = u128(0x1b, 0x1a);
        v59 = u128(0x1d, 0x1c);
        v60 = u128(0x1f, 0x1e);
        do {
            v61 = trunc128_256(v43) ^ u128(0x8000000000000000, 0x8000000000000000);
            v62 = v_truncsats32to16x4(v_sgt64x2(v44 ^ u128(0x8000000000000000, 0x8000000000000000), v61));
            v63 = v_truncsats32to16x4((((uint128_t)v62 << 64) | v62) ^ v39);
            v64 = v_truncsats16to8x8(((uint128_t)v63 << 64) | v63);
            if (((uint8_t)v64 & 1) != 0) {
                *(uint8_t *)((void *)a1 + v45 + 44) = 1;
            }
            if (((uint8_t)(v64 >> 8) & 1) != 0) {
                *(uint8_t *)((void *)a1 + v45 + 68) = 1;
            }
            v65 = xor256(v43, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
            v66 = concat256_128(v46, v44);
            v67 = v_sgt64x4(xor256(v66, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v65);
            v68 = extract32_256(v_shuffle16x16(v67, v67, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
            v69 = v_truncsats32to16x4(v_shuffle32x4(v68, v68, 0, 0, 0, 0) ^ v39);
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v69 << 64) | v69) >> 16) & 1) != 0) {
                *(uint8_t *)((void *)a1 + v45 + 92) = 1;
            }
            v70 = v_truncsats32to16x4(extract128_256(v67, 128));
            v71 = v_truncsats32to16x4((((uint128_t)v70 << 64) | v70) ^ v39);
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v71 << 64) | v71) >> 24) & 1) != 0) {
                *(uint8_t *)((void *)a1 + v45 + 116) = 1;
            }
            v72 = v_sgt64x2(v47 ^ u128(0x8000000000000000, 0x8000000000000000), v61);
            v73 = v_truncsats32to16x4(v72);
            v74 = zext256_128((((uint128_t)v73 << 64) | v73) ^ v39);
            v75 = v_truncsats32to16x8(v43);
            v76 = concat256_128(v75, v_truncsats32to16x8(v_shuffle64x4(v74, v74, 1, 1, 1, 1)));
            v77 = extract16_256(v_shuffle64x4(v76, v76, 0, 2, 1, 3), 128);
            if (((uint8_t)(v_truncsats16to8x8(v_shuffle16x8(v77, v77, 0, 0, 0, 0, 0, 0, 0, 0)) >> 32) & 1) != 0) {
                *(uint8_t *)((void *)a1 + v45 + 140) = 1;
            }
            v78 = zext256_128(v_shuffle16x8(v72, v72, 0, 1, 2, 3, 4, 5, 4, 6) ^ v39);
            v79 = concat256_128(v75, v_truncsats32to16x8(v_shuffle64x4(v78, v78, 1, 1, 1, 1)));
            v80 = extract32_256(v_shuffle64x4(v79, v79, 0, 2, 1, 3), 128);
            if (((uint8_t)(v_truncsats16to8x8(v_shuffle32x4(v80, v80, 0, 0, 0, 0)) >> 40) & 1) != 0) {
                *(uint8_t *)((void *)a1 + v45 + 164) = 1;
            }
            v81 = concat256_128(v48, v47);
            v82 = v_sgt64x4(xor256(v81, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v65);
            v83 = concat256_128(v_truncsats32to16x8(v82), v75);
            v84 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v83, v83, 0, 2, 1, 3), 128) ^ v39);
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v84 << 64) | v84) >> 48) & 1) != 0) {
                *(uint8_t *)((void *)a1 + v45 + 188) = 1;
            }
            v85 = v_truncsats32to16x4(extract128_256(v_shuffle16x16(v82, v82, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v39);
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v85 << 64) | v85) >> 56) & 1) != 0) {
                *(uint8_t *)((void *)a1 + v45 + 212) = 1;
            }
            v86 = v_truncsats32to16x4(v_sgt64x2(v49 ^ u128(0x8000000000000000, 0x8000000000000000), v61));
            v87 = v_truncsats32to16x4((((uint128_t)v86 << 64) | v86) ^ v39);
            v88 = ((uint128_t)v87 << 64) | v87;
            v89 = v_truncsats16to8x16(v43);
            v90 = concat256_128(v89, v_truncsats16to8x16(v_zext16to32x8(v88)));
            if ((extract8_256(v_shuffle64x4(v90, v90, 0, 2, 1, 3), 128) & 1) != 0) {
                *(uint8_t *)((void *)a1 + v45 + 236) = 1;
            }
            v91 = concat256_128(v89, v_truncsats16to8x16(v_shuffle64x4(zext256_128(v88), zext256_128(v88), 1, 1, 1, 1)));
            if ((extract8_256(v_shuffle64x4(v91, v91, 0, 2, 1, 3), 136) & 1) != 0) {
                *(uint8_t *)((void *)a1 + v45 + 260) = 1;
            }
            v92 = concat256_128(v50, v49);
            v93 = v_sgt64x4(xor256(v92, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v65);
            v94 = extract32_256(v_shuffle16x16(v93, v93, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
            v95 = v_truncsats32to16x4(v_shuffle32x4(v94, v94, 0, 0, 0, 0) ^ v39);
            v96 = zext256_128(((uint128_t)v95 << 64) | v95);
            v97 = concat256_128(v89, v_truncsats16to8x16(v_shuffle64x4(v96, v96, 1, 1, 1, 1)));
            if ((extract8_256(v_shuffle64x4(v97, v97, 0, 2, 1, 3), 144) & 1) != 0) {
                *(uint8_t *)((void *)a1 + v45 + 284) = 1;
            }
            v98 = v_truncsats32to16x4(extract128_256(v93, 128));
            v99 = v_truncsats32to16x4((((uint128_t)v98 << 64) | v98) ^ v39);
            v100 = zext256_128(((uint128_t)v99 << 64) | v99);
            v101 = concat256_128(v89, v_truncsats16to8x16(v_shuffle64x4(v100, v100, 1, 1, 1, 1)));
            if ((extract8_256(v_shuffle64x4(v101, v101, 0, 2, 1, 3), 152) & 1) != 0) {
                *(uint8_t *)((void *)a1 + v45 + 308) = 1;
            }
            v102 = v_sgt64x2(v51 ^ u128(0x8000000000000000, 0x8000000000000000), v61);
            v103 = v_truncsats32to16x4(v102);
            v104 = zext256_128((((uint128_t)v103 << 64) | v103) ^ v39);
            v105 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v104, v104, 1, 1, 1, 1)), v75);
            v106 = concat256_128(v89, v_truncsats16to8x16(v_shuffle64x4(v105, v105, 0, 2, 1, 3)));
            if ((extract8_256(v_shuffle64x4(v106, v106, 0, 2, 1, 3), 160) & 1) != 0) {
                *(uint8_t *)((void *)a1 + v45 + 332) = 1;
            }
            v107 = zext256_128(v_shuffle16x8(v102, v102, 0, 1, 2, 3, 4, 5, 4, 6) ^ v39);
            v108 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v107, v107, 1, 1, 1, 1)), v75);
            v109 = concat256_128(v89, v_truncsats16to8x16(v_shuffle64x4(v108, v108, 0, 2, 1, 3)));
            if ((extract8_256(v_shuffle64x4(v109, v109, 0, 2, 1, 3), 168) & 1) != 0) {
                *(uint8_t *)((void *)a1 + v45 + 356) = 1;
            }
            v110 = concat256_128(v52, v51);
            v111 = v_sgt64x4(xor256(v110, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v65);
            v112 = concat256_128(v_truncsats32to16x8(v111), v75);
            v113 = concat256_128(v_truncsats32to16x8(xor256(v_shuffle64x4(v112, v112, 0, 2, 1, 3), *(v256_u *)&g_145fc7000)), v75);
            v114 = concat256_128(v89, v_truncsats16to8x16(v_shuffle64x4(v113, v113, 0, 2, 1, 3)));
            if ((extract8_256(v_shuffle64x4(v114, v114, 0, 2, 1, 3), 176) & 1) != 0) {
                *(uint8_t *)((void *)a1 + v45 + 380) = 1;
            }
            v115 = concat256_128(v_truncsats32to16x8(xor256(v_shuffle16x16(v111, v111, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), *(v256_u *)&g_145fc7000)), v75);
            v116 = concat256_128(v89, v_truncsats16to8x16(v_shuffle64x4(v115, v115, 0, 2, 1, 3)));
            if ((extract8_256(v_shuffle64x4(v116, v116, 0, 2, 1, 3), 184) & 1) != 0) {
                *(uint8_t *)((void *)a1 + v45 + 404) = 1;
            }
            v117 = v_truncsats32to16x4(v_sgt64x2(v53 ^ u128(0x8000000000000000, 0x8000000000000000), v61));
            v118 = v_truncsats32to16x4((((uint128_t)v117 << 64) | v117) ^ v39);
            v119 = v_truncsats16to8x8(((uint128_t)v118 << 64) | v118);
            if (((uint8_t)v119 & 1) != 0) {
                *(uint8_t *)((void *)a1 + v45 + 428) = 1;
            }
            if (((uint8_t)(v119 >> 8) & 1) != 0) {
                *(uint8_t *)((void *)a1 + v45 + 452) = 1;
            }
            v120 = concat256_128(v54, v53);
            v121 = v_sgt64x4(xor256(v120, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v65);
            v122 = extract32_256(v_shuffle16x16(v121, v121, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
            v123 = v_truncsats32to16x4(v_shuffle32x4(v122, v122, 0, 0, 0, 0) ^ v39);
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v123 << 64) | v123) >> 16) & 1) != 0) {
                *(uint8_t *)((void *)a1 + v45 + 476) = 1;
            }
            v124 = v_truncsats32to16x4(extract128_256(v121, 128));
            v125 = v_truncsats32to16x4((((uint128_t)v124 << 64) | v124) ^ v39);
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v125 << 64) | v125) >> 24) & 1) != 0) {
                *(uint8_t *)((void *)a1 + v45 + 500) = 1;
            }
            v126 = v_sgt64x2(v55 ^ u128(0x8000000000000000, 0x8000000000000000), v61);
            v127 = v_truncsats32to16x4(v126);
            v128 = zext256_128((((uint128_t)v127 << 64) | v127) ^ v39);
            v129 = concat256_128(v75, v_truncsats32to16x8(v_shuffle64x4(v128, v128, 1, 1, 1, 1)));
            v130 = extract16_256(v_shuffle64x4(v129, v129, 0, 2, 1, 3), 128);
            if (((uint8_t)(v_truncsats16to8x8(v_shuffle16x8(v130, v130, 0, 0, 0, 0, 0, 0, 0, 0)) >> 32) & 1) != 0) {
                *(uint8_t *)((void *)a1 + v45 + 524) = 1;
            }
            v131 = zext256_128(v_shuffle16x8(v126, v126, 0, 1, 2, 3, 4, 5, 4, 6) ^ v39);
            v132 = concat256_128(v75, v_truncsats32to16x8(v_shuffle64x4(v131, v131, 1, 1, 1, 1)));
            v133 = extract32_256(v_shuffle64x4(v132, v132, 0, 2, 1, 3), 128);
            if (((uint8_t)(v_truncsats16to8x8(v_shuffle32x4(v133, v133, 0, 0, 0, 0)) >> 40) & 1) != 0) {
                *(uint8_t *)((void *)a1 + v45 + 548) = 1;
            }
            v134 = concat256_128(v56, v55);
            v135 = v_sgt64x4(xor256(v134, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v65);
            v136 = concat256_128(v_truncsats32to16x8(v135), v75);
            v137 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v136, v136, 0, 2, 1, 3), 128) ^ v39);
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v137 << 64) | v137) >> 48) & 1) != 0) {
                *(uint8_t *)((void *)a1 + v45 + 572) = 1;
            }
            v138 = v_truncsats32to16x4(extract128_256(v_shuffle16x16(v135, v135, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v39);
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v138 << 64) | v138) >> 56) & 1) != 0) {
                *(uint8_t *)((void *)a1 + v45 + 596) = 1;
            }
            v139 = v_truncsats32to16x4(v_sgt64x2(v57 ^ u128(0x8000000000000000, 0x8000000000000000), v61));
            v140 = v_truncsats32to16x4((((uint128_t)v139 << 64) | v139) ^ v39);
            v141 = ((uint128_t)v140 << 64) | v140;
            v142 = concat256_128(v_truncsats16to8x16(v_zext16to32x8(v141)), v89);
            if ((extract8_256(v_shuffle64x4(v142, v142, 0, 2, 1, 3), 192) & 1) != 0) {
                *(uint8_t *)((void *)a1 + v45 + 620) = 1;
            }
            v143 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(zext256_128(v141), zext256_128(v141), 1, 1, 1, 1)), v89);
            if ((extract8_256(v_shuffle64x4(v143, v143, 0, 2, 1, 3), 200) & 1) != 0) {
                *(uint8_t *)((void *)a1 + v45 + 644) = 1;
            }
            v144 = concat256_128(v58, v57);
            v145 = v_sgt64x4(xor256(v144, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v65);
            v146 = extract32_256(v_shuffle16x16(v145, v145, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
            v147 = v_truncsats32to16x4(v_shuffle32x4(v146, v146, 0, 0, 0, 0) ^ v39);
            v148 = zext256_128(((uint128_t)v147 << 64) | v147);
            v149 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v148, v148, 1, 1, 1, 1)), v89);
            if ((extract8_256(v_shuffle64x4(v149, v149, 0, 2, 1, 3), 208) & 1) != 0) {
                *(uint8_t *)((void *)a1 + v45 + 668) = 1;
            }
            v150 = v_truncsats32to16x4(extract128_256(v145, 128));
            v151 = v_truncsats32to16x4((((uint128_t)v150 << 64) | v150) ^ v39);
            v152 = zext256_128(((uint128_t)v151 << 64) | v151);
            v153 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v152, v152, 1, 1, 1, 1)), v89);
            if ((extract8_256(v_shuffle64x4(v153, v153, 0, 2, 1, 3), 216) & 1) != 0) {
                *(uint8_t *)((void *)a1 + v45 + 692) = 1;
            }
            v154 = v_sgt64x2(v59 ^ u128(0x8000000000000000, 0x8000000000000000), v61);
            v155 = v_truncsats32to16x4(v154);
            v156 = zext256_128((((uint128_t)v155 << 64) | v155) ^ v39);
            v157 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v156, v156, 1, 1, 1, 1)), v75);
            v158 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v157, v157, 0, 2, 1, 3)), v89);
            if ((extract8_256(v_shuffle64x4(v158, v158, 0, 2, 1, 3), 224) & 1) != 0) {
                *(uint8_t *)((void *)a1 + v45 + 716) = 1;
            }
            v159 = zext256_128(v_shuffle16x8(v154, v154, 0, 1, 2, 3, 4, 5, 4, 6) ^ v39);
            v160 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v159, v159, 1, 1, 1, 1)), v75);
            v161 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v160, v160, 0, 2, 1, 3)), v89);
            if ((extract8_256(v_shuffle64x4(v161, v161, 0, 2, 1, 3), 232) & 1) != 0) {
                *(uint8_t *)((void *)a1 + v45 + 740) = 1;
            }
            v162 = concat256_128(v60, v59);
            v163 = v_sgt64x4(xor256(v162, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v65);
            v164 = concat256_128(v_truncsats32to16x8(v163), v75);
            v165 = concat256_128(v_truncsats32to16x8(xor256(v_shuffle64x4(v164, v164, 0, 2, 1, 3), *(v256_u *)&g_145fc7000)), v75);
            v166 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v165, v165, 0, 2, 1, 3)), v89);
            if ((extract8_256(v_shuffle64x4(v166, v166, 0, 2, 1, 3), 240) & 1) != 0) {
                *(uint8_t *)((void *)a1 + v45 + 764) = 1;
            }
            v167 = concat256_128(v_truncsats32to16x8(xor256(v_shuffle16x16(v163, v163, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), *(v256_u *)&g_145fc7000)), v75);
            v168 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v167, v167, 0, 2, 1, 3)), v89);
            if ((extract8_256(v_shuffle64x4(v168, v168, 0, 2, 1, 3), 248) & 1) != 0) {
                *(uint8_t *)((void *)a1 + v45 + 788) = 1;
            }
            v169 = v_add64x4(v66, v256(0x20, 0x20, 0x20, 0x20));
            v170 = v_add64x4(v81, v256(0x20, 0x20, 0x20, 0x20));
            v171 = v_add64x4(v92, v256(0x20, 0x20, 0x20, 0x20));
            v172 = v_add64x4(v110, v256(0x20, 0x20, 0x20, 0x20));
            v173 = v_add64x4(v120, v256(0x20, 0x20, 0x20, 0x20));
            v174 = v_add64x4(v134, v256(0x20, 0x20, 0x20, 0x20));
            v175 = v_add64x4(v144, v256(0x20, 0x20, 0x20, 0x20));
            v176 = v_add64x4(v162, v256(0x20, 0x20, 0x20, 0x20));
            v45 = v45 + 768;
            v44 = trunc128_256(v169);
            v46 = extract128_256(v169, 128);
            v47 = trunc128_256(v170);
            v48 = extract128_256(v170, 128);
            v49 = trunc128_256(v171);
            v50 = extract128_256(v171, 128);
            v51 = trunc128_256(v172);
            v52 = extract128_256(v172, 128);
            v53 = trunc128_256(v173);
            v54 = extract128_256(v173, 128);
            v55 = trunc128_256(v174);
            v56 = extract128_256(v174, 128);
            v57 = trunc128_256(v175);
            v58 = extract128_256(v175, 128);
            v59 = trunc128_256(v176);
            v60 = extract128_256(v176, 128);
        } while (v41 != v45);
    } else {
        v177 = (void *)(v33 + 21);
        *(uint8_t *)v177 = 0;
        v178 = v6->f0x268_32;
        v179 = v178 + 1;
        if (v32 > v179) {
            v180 = (void *)v6 + ((uint64_t)v179 << 4);
            v181 = *(ptr_u *)(v180 + 80);
            if (v181 != NULL) {
                v182 = v181->f0x38_f32;
                v183 = v6->f0x2b0_f32 + 20.0f;
                if (v183 > v182 || v181->f0x33_8 == 1) {
                    v184 = (void *)v181 + ((uint64_t)*(uint8_t *)(v180 + 88) << 2);
                    v185 = (struct s_1454a1040_37 *)sub_1405d7f00(*(uint32_u *)v184);
                    if (v185 != NULL) {
                        v186 = (struct s_1454a1040_32 *)v185->f0x108_64;
                        v187 = (struct s_1454a1040_32 *)a1->f0x108_64;
                        v188 = (v186 != v187) & (v186 != NULL);
                        v189 = v188;
                        if (v182 > v183 && v188 != 0) {
                            v190 = *(uint32_u *)(v184 + 8);
                            if (v185->f0x100_8 != 1) {
                                if (v186->f0x4c_32 != 0) {
                                    v191 = (struct s_1454a1040_40 *)sub_140c42b70((void *)v186 + 72);
                                    if (v191 == NULL) {
                                        a3 = __clobbered_xmm2;
                                        ymm2h = __clobbered_ymm2h;
                                        goto L_b12;
                                    }
                                    v192 = *(uint32_u *)((void *)v191 + ((uint64_t)((uint32_t)v191->f0x12_8 ^ 1) << 2) + 8);
                                    *(uint8_t *)v177 = v192 == v190;
                                    if (v192 != v190) {
                                        a3 = __clobbered_xmm2;
                                        ymm2h = __clobbered_ymm2h;
                                        goto L_b12;
                                    }
                                    goto L_b219;
                                }
                            } else {
                                v193 = (struct s_1454a1040_38 *)v185->f0x8_64;
                                v194 = v193->f0x38_16;
                                if (v194 != 0) {
                                    v195 = (void *)a1 + 44;
                                    v196 = 0;
                                    do {
                                        if (*(uint8_t *)v195 == 0) {
                                            v197 = v193->f0x30_64 + v196 * 24;
                                            v189 = *(uint32_u *)(v197 + ((uint64_t)((uint32_t)*(uint8_t *)(v197 + 18) ^ 1) << 2) + 8) == v190;
                                            goto L_b222;
                                        }
                                        v196 = v196 + 1;
                                        v195 = v195 + 24;
                                    } while (v194 != v196);
                                }
                            }
                            *(uint8_t *)v177 = 1;
                            goto L_b219;
                        }
                    L_b222:
                        *(uint8_t *)v177 = v189;
                        if (v186 == NULL) {
                            v185->f0x108_64 = (uint64_t)v187;
                            v185->f0x100_8 = 1;
                            if (v189 == 0) {
                                a3 = __clobbered_xmm2;
                                ymm2h = __clobbered_ymm2h;
                                goto L_b12;
                            }
                            *(uint8_t *)(v33 + 20) = 1;
                            return;
                        }
                        if (v189 == 0) {
                            a3 = __clobbered_xmm2;
                            ymm2h = __clobbered_ymm2h;
                            goto L_b12;
                        }
                    L_b219:
                        a1->f0x108_64 = (uint64_t)v186;
                        a1->f0x100_8 = 1;
                        *(uint8_t *)(v33 + 20) = 1;
                        return;
                    }
                    a3 = __clobbered_xmm2;
                    ymm2h = __clobbered_ymm2h;
                }
            }
        }
    L_b12:
        *(uint8_t *)(v33 + 20) = 0;
        v198 = a1->f0x14_32;
        if (v198 != 0) {
            v199 = (uint64_t)a1 + 24;
            v200 = zext256_64((uint64_t)v198 - 1);
            *(v256_u *)&local_288[112] = v_shuffle64x4(zext256_64(v33), zext256_64(v33), 0, 0, 0, 0);
            *(v256_u *)&local_2ac[4] = *(v256_t *)&g_145fc3ce0;
            *(v256_u *)&local_288[80] = v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000);
            *(v256_u *)&local_288[48] = xor256(v_shuffle64x4(v200, v200, 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
            *(v256_u *)&local_288[16] = v256(0x20, 0x20, 0x20, 0x20);
            v201 = u128(0x11, 0x10);
            v202 = u128(0x13, 0x12);
            v203 = u128(0x5, 0x4);
            v204 = u128(0x7, 0x6);
            v205 = u128(0x1d, 0x1c);
            v206 = u128(0x1f, 0x1e);
            v207 = u128(0x19, 0x18);
            v208 = u128(0x1b, 0x1a);
            v209 = u128(0x15, 0x14);
            v210 = u128(0x17, 0x16);
            v211 = u128(0x9, 0x8);
            v212 = u128(0xb, 0xa);
            v213 = u128(0x1, 0x0);
            v214 = u128(0x3, 0x2);
            v215 = ((uint64_t)v198 + 31) & 0xffffffffffffffe0;
            do {
                v216 = *(v256_u *)&local_288[80];
                v217 = *(v256_u *)&local_288[48];
                v218 = concat256_128(ymm2h, a3);
                v219 = v_eq32x8(v218, v218);
                v220 = concat256_128(v206, v205);
                *(v256_u *)&local_288[368] = v220;
                v221 = concat256_128(v208, v207);
                *(v256_u *)&local_288[336] = v221;
                v222 = concat256_128(v210, v209);
                *(v256_u *)&local_288[304] = v222;
                v223 = concat256_128(v212, v211);
                *(v256_u *)&local_288[208] = v223;
                v224 = concat256_128(v214, v213);
                *(v256_u *)&local_288[176] = v224;
                v225 = concat256_128(v204, v203);
                *(v256_u *)&local_288[240] = v225;
                v226 = *(v256_u *)&local_2ac[4];
                v227 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(v225, v216), v217)), v_truncsats32to16x8(v_sgt64x4(xor256(v224, v216), v217)));
                v228 = v_shuffle64x4(v227, v227, 0, 2, 1, 3);
                v229 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(v226, v216), v217)), v_truncsats32to16x8(v_sgt64x4(xor256(v223, v216), v217)));
                v230 = v_shuffle64x4(v229, v229, 0, 2, 1, 3);
                v231 = concat256_128(v_truncsats32to16x8(xor256(v_shuffle64x4(v230, v230, 0, 2, 1, 3), v219)), v_truncsats32to16x8(xor256(v_shuffle64x4(v228, v228, 0, 2, 1, 3), v219)));
                v232 = v_shuffle64x4(v231, v231, 0, 2, 1, 3);
                v233 = concat256_128(v202, v201);
                v234 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(v222, v216), v217)), v_truncsats32to16x8(v_sgt64x4(xor256(v233, v216), v217)));
                v235 = v_shuffle64x4(v234, v234, 0, 2, 1, 3);
                *(v256_u *)&local_288[272] = v233;
                v236 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(v220, v216), v217)), v_truncsats32to16x8(v_sgt64x4(xor256(v221, v216), v217)));
                v237 = v_shuffle64x4(v236, v236, 0, 2, 1, 3);
                v238 = v_shuffle64x4(zext256_64(v199), zext256_64(v199), 0, 0, 0, 0);
                v239 = concat256_128(v_truncsats32to16x8(xor256(v_shuffle64x4(v237, v237, 0, 2, 1, 3), v219)), v_truncsats32to16x8(xor256(v_shuffle64x4(v235, v235, 0, 2, 1, 3), v219)));
                v240 = v_shuffle64x4(v239, v239, 0, 2, 1, 3);
                v241 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v240, v240, 0, 2, 1, 3)), v_truncsats16to8x16(v_shuffle64x4(v232, v232, 0, 2, 1, 3)));
                v242 = v_add64x4(v_shl64x4(v_mul64x4(and256(v_lshr64x4(v220, 32), v256(0xffffffff, 0xffffffff, 0xffffffff, 0xffffffff)), v256(0x18, 0x18, 0x18, 0x18)), 32), v_add64x4(v238, v_mul64x4(and256(v220, v256(0xffffffff, 0xffffffff, 0xffffffff, 0xffffffff)), v256(0x18, 0x18, 0x18, 0x18))));
                v243 = v_add64x4(v_shl64x4(v_mul64x4(and256(v_lshr64x4(v221, 32), v256(0xffffffff, 0xffffffff, 0xffffffff, 0xffffffff)), v256(0x18, 0x18, 0x18, 0x18)), 32), v_add64x4(v238, v_mul64x4(and256(v221, v256(0xffffffff, 0xffffffff, 0xffffffff, 0xffffffff)), v256(0x18, 0x18, 0x18, 0x18))));
                v244 = v_add64x4(v_shl64x4(v_mul64x4(and256(v_lshr64x4(v222, 32), v256(0xffffffff, 0xffffffff, 0xffffffff, 0xffffffff)), v256(0x18, 0x18, 0x18, 0x18)), 32), v_add64x4(v238, v_mul64x4(and256(v222, v256(0xffffffff, 0xffffffff, 0xffffffff, 0xffffffff)), v256(0x18, 0x18, 0x18, 0x18))));
                v245 = *(v256_u *)&local_288[112];
                v246 = v_add64x4(v_shl64x4(v_mul64x4(and256(v_lshr64x4(v233, 32), v256(0xffffffff, 0xffffffff, 0xffffffff, 0xffffffff)), v256(0x18, 0x18, 0x18, 0x18)), 32), v_add64x4(v238, v_mul64x4(and256(v233, v256(0xffffffff, 0xffffffff, 0xffffffff, 0xffffffff)), v256(0x18, 0x18, 0x18, 0x18))));
                *(v256_u *)&local_288[144] = v246;
                v247 = v_add64x4(v_shl64x4(v_mul64x4(and256(v_lshr64x4(v226, 32), v256(0xffffffff, 0xffffffff, 0xffffffff, 0xffffffff)), v256(0x18, 0x18, 0x18, 0x18)), 32), v_add64x4(v238, v_mul64x4(and256(v226, v256(0xffffffff, 0xffffffff, 0xffffffff, 0xffffffff)), v256(0x18, 0x18, 0x18, 0x18))));
                v248 = v_add64x4(v_shl64x4(v_mul64x4(and256(v_lshr64x4(v223, 32), v256(0xffffffff, 0xffffffff, 0xffffffff, 0xffffffff)), v256(0x18, 0x18, 0x18, 0x18)), 32), v_add64x4(v238, v_mul64x4(and256(v223, v256(0xffffffff, 0xffffffff, 0xffffffff, 0xffffffff)), v256(0x18, 0x18, 0x18, 0x18))));
                v249 = v_add64x4(v_shl64x4(v_mul64x4(and256(v_lshr64x4(v225, 32), v256(0xffffffff, 0xffffffff, 0xffffffff, 0xffffffff)), v256(0x18, 0x18, 0x18, 0x18)), 32), v_add64x4(v238, v_mul64x4(and256(v225, v256(0xffffffff, 0xffffffff, 0xffffffff, 0xffffffff)), v256(0x18, 0x18, 0x18, 0x18))));
                v250 = v_add64x4(v_add64x4(v238, v_mul64x4(and256(v224, v256(0xffffffff, 0xffffffff, 0xffffffff, 0xffffffff)), v256(0x18, 0x18, 0x18, 0x18))), v_shl64x4(v_mul64x4(and256(v_lshr64x4(v224, 32), v256(0xffffffff, 0xffffffff, 0xffffffff, 0xffffffff)), v256(0x18, 0x18, 0x18, 0x18)), 32));
                v251 = concat256_128(v_truncsats32to16x8(v_eq64x4(v249, v245)), v_truncsats32to16x8(v_eq64x4(v250, v245)));
                v252 = v_shuffle64x4(v251, v251, 0, 2, 1, 3);
                v253 = concat256_128(v_truncsats32to16x8(v_eq64x4(v247, v245)), v_truncsats32to16x8(v_eq64x4(v248, v245)));
                v254 = v_shuffle64x4(v253, v253, 0, 2, 1, 3);
                v255 = concat256_128(v_truncsats32to16x8(xor256(v_shuffle64x4(v254, v254, 0, 2, 1, 3), v219)), v_truncsats32to16x8(xor256(v_shuffle64x4(v252, v252, 0, 2, 1, 3), v219)));
                v256 = v_shuffle64x4(v255, v255, 0, 2, 1, 3);
                v257 = concat256_128(v_truncsats32to16x8(v_eq64x4(v244, v245)), v_truncsats32to16x8(v_eq64x4(v246, v245)));
                v258 = v_shuffle64x4(v257, v257, 0, 2, 1, 3);
                v259 = concat256_128(v_truncsats32to16x8(v_eq64x4(v242, v245)), v_truncsats32to16x8(v_eq64x4(v243, v245)));
                v260 = v_shuffle64x4(v259, v259, 0, 2, 1, 3);
                v261 = concat256_128(v_truncsats32to16x8(xor256(v_shuffle64x4(v260, v260, 0, 2, 1, 3), v219)), v_truncsats32to16x8(xor256(v_shuffle64x4(v258, v258, 0, 2, 1, 3), v219)));
                v262 = v_shuffle64x4(v261, v261, 0, 2, 1, 3);
                v263 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v262, v262, 0, 2, 1, 3)), v_truncsats16to8x16(v_shuffle64x4(v256, v256, 0, 2, 1, 3)));
                v264 = and256(v_shuffle64x4(v241, v241, 0, 2, 1, 3), v_shuffle64x4(v263, v263, 0, 2, 1, 3));
                if ((trunc8_256(v264) & 1) != 0) {
                    *(uint8_t *)(trunc64_256(v250) + 20) = 1;
                }
                v265 = v_shuffle64x4(v264, v264, 0, 2, 1, 3);
                if ((extract8_256(v265, 8) & 1) != 0) {
                    *(uint8_t *)(extract64_256(v250, 64) + 20) = 1;
                }
                v266 = *(v256_u *)&local_288[368];
                v267 = *(v256_u *)&local_288[336];
                v268 = *(v256_u *)&local_288[272];
                v269 = *(v256_u *)&local_288[208];
                if ((extract8_256(v265, 16) & 1) != 0) {
                    *(uint8_t *)(extract64_256(v250, 128) + 20) = 1;
                }
                v270 = *(v256_u *)&local_288[304];
                if ((extract8_256(v265, 24) & 1) != 0) {
                    *(uint8_t *)(extract64_256(v250, 192) + 20) = 1;
                }
                if ((extract8_256(v265, 32) & 1) != 0) {
                    *(uint8_t *)(trunc64_256(v249) + 20) = 1;
                }
                if ((extract8_256(v265, 40) & 1) != 0) {
                    *(uint8_t *)(extract64_256(v249, 64) + 20) = 1;
                }
                if ((extract8_256(v265, 48) & 1) != 0) {
                    *(uint8_t *)(extract64_256(v249, 128) + 20) = 1;
                }
                if ((extract8_256(v265, 56) & 1) != 0) {
                    *(uint8_t *)(extract64_256(v249, 192) + 20) = 1;
                }
                if ((extract8_256(v265, 64) & 1) != 0) {
                    *(uint8_t *)(trunc64_256(v248) + 20) = 1;
                }
                if ((extract8_256(v265, 72) & 1) != 0) {
                    *(uint8_t *)(extract64_256(v248, 64) + 20) = 1;
                }
                if ((extract8_256(v265, 80) & 1) != 0) {
                    *(uint8_t *)(extract64_256(v248, 128) + 20) = 1;
                }
                if ((extract8_256(v265, 88) & 1) != 0) {
                    *(uint8_t *)(extract64_256(v248, 192) + 20) = 1;
                }
                if ((extract8_256(v265, 96) & 1) != 0) {
                    *(uint8_t *)(trunc64_256(v247) + 20) = 1;
                }
                if ((extract8_256(v265, 104) & 1) != 0) {
                    *(uint8_t *)(extract64_256(v247, 64) + 20) = 1;
                }
                if ((extract8_256(v265, 112) & 1) != 0) {
                    *(uint8_t *)(extract64_256(v247, 128) + 20) = 1;
                }
                if ((extract8_256(v265, 120) & 1) != 0) {
                    *(uint8_t *)(extract64_256(v247, 192) + 20) = 1;
                }
                v271 = *(v256_u *)&local_288[144];
                if ((extract8_256(v265, 128) & 1) != 0) {
                    *(uint8_t *)(trunc64_256(v271) + 20) = 1;
                }
                if ((extract8_256(v265, 136) & 1) != 0) {
                    *(uint8_t *)(extract64_256(v271, 64) + 20) = 1;
                }
                if ((extract8_256(v265, 144) & 1) != 0) {
                    *(uint8_t *)(extract64_256(v271, 128) + 20) = 1;
                }
                if ((extract8_256(v265, 152) & 1) != 0) {
                    *(uint8_t *)(extract64_256(v271, 192) + 20) = 1;
                }
                if ((extract8_256(v265, 160) & 1) != 0) {
                    *(uint8_t *)(trunc64_256(v244) + 20) = 1;
                }
                if ((extract8_256(v265, 168) & 1) != 0) {
                    *(uint8_t *)(extract64_256(v244, 64) + 20) = 1;
                }
                if ((extract8_256(v265, 176) & 1) != 0) {
                    *(uint8_t *)(extract64_256(v244, 128) + 20) = 1;
                }
                if ((extract8_256(v265, 184) & 1) != 0) {
                    *(uint8_t *)(extract64_256(v244, 192) + 20) = 1;
                }
                if ((extract8_256(v265, 192) & 1) != 0) {
                    *(uint8_t *)(trunc64_256(v243) + 20) = 1;
                }
                if ((extract8_256(v265, 200) & 1) != 0) {
                    *(uint8_t *)(extract64_256(v243, 64) + 20) = 1;
                }
                if ((extract8_256(v265, 208) & 1) != 0) {
                    *(uint8_t *)(extract64_256(v243, 128) + 20) = 1;
                }
                if ((extract8_256(v265, 216) & 1) != 0) {
                    *(uint8_t *)(extract64_256(v243, 192) + 20) = 1;
                }
                if ((extract8_256(v265, 224) & 1) != 0) {
                    *(uint8_t *)(trunc64_256(v242) + 20) = 1;
                }
                if ((extract8_256(v265, 232) & 1) != 0) {
                    *(uint8_t *)(extract64_256(v242, 64) + 20) = 1;
                }
                if ((extract8_256(v265, 240) & 1) != 0) {
                    *(uint8_t *)(extract64_256(v242, 128) + 20) = 1;
                }
                if ((extract8_256(v265, 248) & 1) != 0) {
                    *(uint8_t *)(extract64_256(v242, 192) + 20) = 1;
                }
                v272 = *(v256_u *)&local_288[16];
                v273 = v_add64x4(*(v256_u *)&local_288[176], v272);
                v274 = v_add64x4(*(v256_u *)&local_288[240], v272);
                v275 = v_add64x4(v269, v272);
                v276 = v_add64x4(v268, v272);
                v277 = v_add64x4(v270, v272);
                v278 = v_add64x4(v267, v272);
                v279 = v_add64x4(v266, v272);
                *(v256_u *)&local_2ac[4] = v_add64x4(*(v256_u *)&local_2ac[4], v272);
                v201 = trunc128_256(v276);
                v202 = extract128_256(v276, 128);
                v203 = trunc128_256(v274);
                v204 = extract128_256(v274, 128);
                a3 = trunc128_256(v242);
                ymm2h = extract128_256(v242, 128);
                v205 = trunc128_256(v279);
                v206 = extract128_256(v279, 128);
                v207 = trunc128_256(v278);
                v208 = extract128_256(v278, 128);
                v209 = trunc128_256(v277);
                v210 = extract128_256(v277, 128);
                v211 = trunc128_256(v275);
                v212 = extract128_256(v275, 128);
                v213 = trunc128_256(v273);
                v214 = extract128_256(v273, 128);
                v215 = v215 - 32;
            } while (v215 != 0);
        }
        v280 = v6->f0x4c_32;
        if (v178 >= v280 - 1) {
            return;
        }
        v281 = v178;
        v282 = v280;
        v283 = (void *)v6 + ((uint64_t)v178 << 4) + 96;
        for (;;) {
            if ((int32_t)v281 >= 0) {
                v284 = (uint32_t)v282;
                if (v281 < v284) {
                    v285 = *(ptr_u *)((void *)v283 - 16);
                    if (v285 != NULL) {
                        v286 = v285 + ((uint64_t)*(uint8_t *)((void *)v283 - 8) << 2);
                        v287 = (struct s_1454a1040_35 *)sub_1405d7f00(*(uint32_u *)v286);
                        if (v287 != NULL) {
                            v288 = v287->f0x108_64;
                            if (v288 != 0 && v288 != a1->f0x108_64) break;
                            if (v287->f0xd8_8 == 1) {
                                v289 = (struct s_1454a1040_39 *)sub_143127960(v287);
                                if (v289 != NULL) {
                                    v290 = v289->f0x0_32;
                                    v291 = *(uint32_u *)(v286 + 8);
                                    if (v290 != v291) {
                                        v292 = v290;
                                    } else {
                                        v293 = v281 + 1 < v284 ? v283 : NULL;
                                        v292 = *(uint32_u *)(v293->f0x0_64 + ((uint64_t)((uint32_t)v293->f0x8_8 ^ 1) << 2) + 8);
                                    }
                                    sub_1431278e0(v289, v291, v292, 0xcf81992f);
                                    v282 = v6->f0x4c_32;
                                }
                            }
                        }
                    }
                }
            }
            v281 = v281 + 1;
            v283 = (void *)v283 + 16;
            if (v281 >= (uint32_t)(v282 - 1)) break;
        }
    }
    return;
}
