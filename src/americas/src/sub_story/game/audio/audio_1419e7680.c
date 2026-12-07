#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1419e7680.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/physics/physics_140037fc0.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/renderer/renderer_1400fb700.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14020a340.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a6520.h"
#include "americas/src/sub_story/game/renderer/renderer_140643e70.h"
#include "americas/src/sub_story/game/audio/audio_140661a20.h"
#include "americas/src/sub_story/game/network/network_1406b19e0.h"
#include "americas/src/sub_story/game/streaming/streaming_1408f6da0.h"
#include "americas/src/sub_story/game/frontend/frontend_1409765d0.h"
#include "americas/src/sub_story/game/scene/scene_1409934b0.h"
#include "americas/src/sub_story/game/script/script_140aeb590.h"
#include "americas/src/sub_story/game/script/script_140aec2a0.h"
#include "americas/src/sub_story/game/peds/peds_140c18c80.h"
#include "americas/src/sub_story/game/script/script_140c271f0.h"
#include "americas/src/sub_story/game/stats/stats_1413c6c50.h"
#include "americas/src/sub_story/game/streaming/streaming_143ea5c90.h"
#include "americas/src/sub_story/game/script/script_144879f30.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/audio/audio_144ef36c0.h"
#include "americas/src/sub_story/game/script/script_144f61f30.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"
#include "americas/src/sub_story/game/script/script_145171ec0.h"
#include "americas/src/sub_story/game/script/script_145171ef0.h"
#include "americas/src/sub_story/game/network/network_1451a42f0.h"
#include "americas/src/sub_story/game/system/system_145227760.h"
#include "americas/src/sub_story/game/network/network_1454bfed0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/animation/animation_145757840.h"
#include "americas/src/sub_story/game/animation/animation_1457578d0.h"

uint64_t sub_1419e7680(struct class_146687200 *a1)
{
    class_146687200__vf21(a1);
    return sub_1419e76a0(a1);
}

uint64_t sub_1419e76a0(struct s_1419e76a0_0 *a1)
{
    uint32_t v1, v3, v4, v5, v12, v15, v16, v20, v21, v22, v23, v24, v27, v30, v31, v34, v36, v37, v38,
        v40, v50, v54, v65, v68, v70, v71, v77, v92, v93, v95, v100, v107, v117, v118, v124, v131, v137,
        v141, v142, v148, v155, v161, v168, v170, v172, v176, v179, v181, v182, v183, v188, v189, v190,
        v192, v194, v196, v197, v198, v199, v202, v205, v208, v209, v210, v211, v215, v221, v223, v225,
        v230, v231, v232, v233, v234, v235, v236, v237, v238, v239;
    void *v2, *v28, *v32, *v35, *v49, *v53, *v56, *v59, *v64, *v74, *v76, *v78, *v85, *v96, *v98, *v101,
        *v108, *v115, *v121, *v123, *v125, *v132, *v139, *v145, *v147, *v149, *v156, *v163, *v173, *v174,
        *v175, *v180, *v195, *v214, *v226, *v228, *v229;
    uint64_t v6, v7, v9, v10, v13, v17, v25, v26, v42, v43, v44, v45, v46, v47, v48, v51, v52, v55, v57,
        v58, v63, v67, v72, v73, v75, v81, v82, v83, v84, v86, v87, v90, v94, v97, v99, v104, v105, v106,
        v109, v110, v114, v119, v120, v122, v128, v129, v130, v133, v134, v138, v143, v144, v146, v152,
        v153, v154, v157, v158, v162, v169, v184, v185, v186, v187, v193, v200, v206, v212, v217, v222,
        v240;
    struct s_1419e76a0_34 *v8;
    struct s_1419e76a0_35 *v11;
    struct s_1419e76a0_36 *v14;
    struct s_1419e76a0_37 *v18;
    struct s_1419e76a0_39 *v19;
    uint128_t v29, v33, v166, v219;
    struct s_1419e76a0_40 *v39;
    uint16_t v41;
    struct s_144ef3fe0_0 *v60;
    struct s_1419e76a0_41 *v61;
    struct s_1419e76a0_42 *v62;
    struct s_1419e76a0_44 *v66;
    struct s_1419e76a0_49 *v69;
    struct s_1451a42f0_0 *v79;
    struct s_140aeb590_16 *v80;
    struct s_1419e76a0_53 *v88;
    struct s_1419e76a0_54 *v89;
    struct s_1419e76a0_50 *v91;
    struct s_1451a42f0_0 *v102;
    struct s_140aeb590_16 *v103;
    struct s_1419e76a0_55 *v111;
    struct s_1419e76a0_56 *v112;
    uint8_t v113, v177, v227;
    struct s_1419e76a0_51 *v116;
    struct s_1451a42f0_0 *v126;
    struct s_140aeb590_16 *v127;
    struct s_1419e76a0_57 *v135;
    struct s_1419e76a0_58 *v136;
    struct s_1419e76a0_52 *v140;
    struct s_1451a42f0_0 *v150;
    struct s_140aeb590_16 *v151;
    struct s_1419e76a0_59 *v159;
    struct s_1419e76a0_60 *v160;
    struct s_144879f30_0 *v164;
    v256_t v165;
    struct s_1419e76a0_43 *v167, *v171;
    struct s_1419e76a0_62 *v178;
    bool v191;
    struct s_1419e76a0_63 *v201;
    struct s_144ef3fe0_0 *v203;
    struct s_1419e76a0_64 *v204;
    struct s_1419e76a0_65 *v207;
    struct s_1419e76a0_67 *v213;
    struct s_1419e76a0_69 *v216;
    struct s_143ea5d70_0 *v218;
    struct s_1419e76a0_68 *v220, *v224;
    uint8_t local_294[140];
    uint8_t local_208[64];
    uint8_t local_1c8[56];
    uint8_t local_190[40];
    uint8_t local_168[8];
    uint8_t local_160[104];
    uint128_t local_f8;
    uint8_t local_e8[32];
    uint64_t local_c0;
    uint8_t local_b1[89];

    *(uint32_u *)&local_294[48] = (uint32_t)sub_145228e90(*(uint8_t *)(a1->f0x48_64 + 1175));
    sub_140644b10(local_168, 2);
    v1 = a1->f0x108_32;
    v2 = (void *)a1->f0x110_64;
    v3 = v1 << 4;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v4 >> 4) * 272 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    }
    *(ptr_u *)&local_208[56] = (void *)a1 + 280;
    *(uint64_u *)&local_1c8[32] = (uint64_t)local_b1 & 0xfffffffffffffff0;
    v6 = *(uint64_u *)*(uint64_t __seg_gs *)0x58;
    *(ptr_u *)&local_294[4] = a1;
    *(uint64_u *)&local_208[40] = v6 + 5232;
    *(uint64_u *)&local_208[48] = v6 + 5208;
    v7 = (uint64_t)(v4 >> 4) * 272 + (uint8_t)(v4 << 4);
    if (v7 != (uint64_t)(v1 & 0xfffffff) * 272) {
        *(ptr_u *)&local_1c8[40] = (void *)a1 + 264;
        v8 = v2 + (v7 + 16);
        v9 = v3;
        do {
            v10 = v8->f0x0_64;
            if (v10 != 0) {
                v11 = (struct s_1419e76a0_35 *)v8->f0x8_64;
                if (v11 != NULL) {
                    v12 = v11->f0x0_32;
                    *(uint32_u *)&local_294[16] = v9;
                    *(ptr_u *)&local_294[132] = v8;
                    v13 = (uint64_t)v12 & 0x1ffff;
                    if (v13 != 0x1ffff) {
                        v14 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v12 >> 17) & 0x1f) << 3));
                        if (v14 != NULL) {
                            v15 = *(uint32_u *)(v14->f0x28_64 + (v13 << 2));
                            if (((v15 >> 17) & 0x3ff) == v12 >> 22) {
                                v16 = v14->f0x30_32;
                                if ((v15 & v16) == v16 && v14->f0x0_64 != 0) {
                                    *(uint64_u *)local_190 = 0;
                                    v17 = VCALL(a1, 64)(a1, v10, local_190, v9);
                                    v18 = *(ptr_u *)local_190;
                                    v19 = *(ptr_u *)(*(uint64_u *)&local_294[132] + 8);
                                    if (((v18 != NULL) & (uint8_t)v17) != 1) {
                                        v9 = *(uint32_u *)&local_294[16];
                                        v19->f0x4_32 = 0xffffffff;
                                        goto L_b31;
                                    }
                                    v20 = *(uint32_u *)&local_294[48];
                                    if (v19->f0x4_32 <= v20) {
                                        v21 = *(uint32_u *)&local_294[16];
                                        if (v4 == v21) {
                                            v9 = v21;
                                            goto continue_b52;
                                        }
                                        for (;;) {
                                            v22 = v4 + 1;
                                            if (v22 >= v21) {
                                                if (v22 == v21) break;
                                                v4 = v22;
                                            } else {
                                                if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v22 >> 4) * 272 + (v22 & 0xf)))) {
                                                    v4 = v22;
                                                    v9 = v21;
                                                    goto continue_b52;
                                                }
                                                v4 = v22;
                                            }
                                        }
                                        v9 = v21;
                                        v4 = v9;
                                        goto continue_b52;
                                    }
                                    v19->f0x4_32 = v20;
                                    v23 = *(uint32_u *)*(uint64_u *)&local_208[56];
                                    if (v23 != 0) {
                                        v24 = v23 - 1;
                                        v25 = ((v10 >> 33) ^ v10) * 0xff51afd7ed558ccd;
                                        v26 = ((v25 >> 33) ^ v25) * 0xc4ceb9fe1a85ec53;
                                        v27 = (v26 >> 33) ^ v26;
                                        v28 = (void *)a1->f0x120_64;
                                        v29 = (uint8_t)v27 & 0x7f;
                                        v30 = v27 >> 7;
                                        for (;;) {
                                            v31 = v30 & v24;
                                            v32 = v28 + (uint64_t)v31 * 272;
                                            v33 = *(uint128_t *)v32;
                                            v34 = movemask8x16(v_eq8x16(v33, v_shuffle8x16(v29, v29, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                            if (v34 != 0) {
                                                v35 = v32 + 16;
                                                v36 = (uint16_t)v34;
                                                do {
                                                    v37 = ctz32(v36);
                                                    if (*(uint64_u *)(v35 + (v37 << 4)) != v10) goto continue_1419e79a2;
                                                    v38 = (v31 << 4) | v37;
                                                    if (v38 == -1) goto break_b57;
                                                    v39 = *(ptr_u *)(v28 + (uint64_t)(v38 >> 4) * 272 + ((v37 & 0xf) << 4) + 24);
                                                    if (v39 == NULL) goto break_b57;
                                                    v39->f0x4_32 = *(uint32_u *)&local_294[48];
                                                    goto break_b57;
                                                continue_1419e79a2:
                                                    v40 = (v36 - 1) & v36;
                                                    v36 = v40;
                                                } while (v36 != 0);
                                            }
                                            if (movemask8x16(v_select8x16(v33, v_neg8x16(v33), v33) & v_ne8x16(v33, 0)) != 0) break;
                                            v30 = v31 + 1;
                                        }
                                    }
                                break_b57:
                                    *(uint64_u *)&local_294[116] = v10;
                                    v41 = v18->f0x8_16;
                                    *(ptr_u *)&local_1c8[48] = v2;
                                    if (v41 == 0) {
                                        *(uint64_u *)&local_294[68] = 0;
                                        *(uint64_u *)&local_294[100] = 0;
                                        *(uint64_u *)&local_294[108] = 0;
                                        *(uint64_u *)&local_294[36] = 0;
                                        v42 = 0;
                                        v43 = 0;
                                        v44 = 0;
                                        v45 = 0;
                                    } else {
                                        v46 = v18->f0x0_64;
                                        v47 = (uint32_t)v41 << 3;
                                        *(uint64_u *)&local_294[36] = 0;
                                        *(uint64_u *)&local_294[60] = 0;
                                        *(uint64_u *)&local_294[52] = 0;
                                        *(uint64_u *)&local_294[108] = 0;
                                        *(uint64_u *)&local_294[124] = 0;
                                        *(uint64_u *)&local_294[100] = 0;
                                        *(uint64_u *)&local_294[68] = 0;
                                        *(uint64_u *)&local_294[92] = 0;
                                        *(uint64_u *)&local_294[76] = v47;
                                        *(uint64_u *)&local_294[20] = v46;
                                        v48 = 0;
                                        v44 = 0;
                                        v42 = 0;
                                        v45 = 0;
                                        v43 = 0;
                                        do {
                                            v49 = *(ptr_u *)(*(uint64_u *)&local_294[20] + v48);
                                            if (((uint32_t (*)(FD_ANYARGS))VCALL(v49, 1))(v49)   != 4) {
                                                if (((uint32_t (*)(FD_ANYARGS))VCALL(v49, 1))(v49)   != 1) {
                                                    if (((uint32_t (*)(FD_ANYARGS))VCALL(v49, 1))(v49)   != 2) {
                                                        if (((uint32_t (*)(FD_ANYARGS))VCALL(v49, 1))(v49)   != 3) goto continue_b95;
                                                        v50 = *(uint64_u *)&local_294[68];
                                                        if (v50 != *(uint32_u *)&local_294[92]) {
                                                            v51 = *(uint64_u *)&local_294[100];
                                                        } else {
                                                            *(uint64_u *)&local_294[28] = v42;
                                                            v52 = (v50 < 2 ? 1 : v50 >> 1) + v50;
                                                            *(uint64_u *)&local_294[92] = v52;
                                                            v51 = sub_144d9c140(8, v52 << 3);
                                                            v53 = *(ptr_u *)&local_294[100];
                                                            if (v50 != 0) {
                                                                memcpy(v51, v53, (uint64_t)v50 << 3);
                                                            }
                                                            if (v53 != NULL) {
                                                                sub_144d9c130(v53);
                                                            }
                                                            v50 = *(uint64_u *)&local_294[68];
                                                            v42 = *(uint64_u *)&local_294[28];
                                                        }
                                                        *(uint64_u *)&local_294[68] = v50 + 1;
                                                        *(uint64_u *)&local_294[100] = v51;
                                                        v54 = v50;
                                                    } else {
                                                        if ((uint32_t)v45 != *(uint32_u *)&local_294[124]) {
                                                            v51 = *(uint64_u *)&local_294[108];
                                                        } else {
                                                            *(uint64_u *)&local_294[28] = v44;
                                                            v55 = ((uint32_t)v45 < 2 ? 1 : (uint32_t)v45 >> 1) + (uint32_t)v45;
                                                            *(uint64_u *)&local_294[124] = v55;
                                                            v51 = sub_144d9c140(8, v55 << 3);
                                                            v56 = *(ptr_u *)&local_294[108];
                                                            if ((uint32_t)v45 != 0) {
                                                                memcpy(v51, v56, (uint64_t)(uint32_t)v45 << 3);
                                                            }
                                                            if (v56 != NULL) {
                                                                sub_144d9c130(v56);
                                                            }
                                                            v44 = *(uint64_u *)&local_294[28];
                                                        }
                                                        *(uint64_u *)&local_294[108] = v51;
                                                        v54 = v45;
                                                        v45 = (uint32_t)(v45 + 1);
                                                    }
                                                } else {
                                                    if ((uint32_t)v42 != *(uint32_u *)&local_294[52]) {
                                                        v51 = v43;
                                                    } else {
                                                        v57 = ((uint32_t)v42 < 2 ? 1 : (uint32_t)v42 >> 1) + (uint32_t)v42;
                                                        *(uint64_u *)&local_294[52] = v57;
                                                        v51 = sub_144d9c140(8, v57 << 3);
                                                        if ((uint32_t)v42 != 0) {
                                                            memcpy(v51, v43, (uint64_t)(uint32_t)v42 << 3);
                                                        }
                                                        if (v43 != 0) {
                                                            sub_144d9c130(v43);
                                                        }
                                                    }
                                                    v54 = v42;
                                                    v42 = (uint32_t)(v42 + 1);
                                                    v43 = v51;
                                                }
                                            } else {
                                                if ((uint32_t)v44 != *(uint32_u *)&local_294[60]) {
                                                    v51 = *(uint64_u *)&local_294[36];
                                                } else {
                                                    *(uint64_u *)&local_294[28] = v42;
                                                    v58 = ((uint32_t)v44 < 2 ? 1 : (uint32_t)v44 >> 1) + (uint32_t)v44;
                                                    *(uint64_u *)&local_294[60] = v58;
                                                    v51 = sub_144d9c140(8, v58 << 3);
                                                    v59 = *(ptr_u *)&local_294[36];
                                                    if ((uint32_t)v44 != 0) {
                                                        memcpy(v51, v59, (uint64_t)(uint32_t)v44 << 3);
                                                    }
                                                    if (v59 != NULL) {
                                                        sub_144d9c130(v59);
                                                    }
                                                    v42 = *(uint64_u *)&local_294[28];
                                                }
                                                *(uint64_u *)&local_294[36] = v51;
                                                v54 = v44;
                                                v44 = (uint32_t)(v44 + 1);
                                            }
                                            *(ptr_u *)(v51 + ((uint64_t)v54 << 3)) = v49;
                                            v47 = *(uint64_u *)&local_294[76];
                                        continue_b95:
                                            v48 = v48 + 8;
                                        } while (v47 != v48);
                                    }
                                    *(uint64_u *)&local_294[28] = v42;
                                    sub_140644ef0();
                                    v60 = *(ptr_u *)&local_294[116];
                                    local_f8 = 0;
                                    sub_1402a6520(v60, &local_f8, 2);
                                    v61 = *(ptr_u *)&local_294[132];
                                    *(uint64_u *)&local_294[124] = v43;
                                    *(v256_u *)local_208 = v256(0, 0, 0, 0);
                                    v62 = (struct s_1419e76a0_42 *)v61->f0x8_64;
                                    if (v62->f0xc_32 == 0) {
                                        a1 = *(ptr_u *)&local_294[4];
                                        *(uint32_u *)&local_294[84] = 0xffffffff;
                                        *(uint64_u *)&local_294[52] = 0;
                                        *(uint64_u *)&local_294[60] = 0;
                                        *(uint32_u *)&local_294[88] = 0xffffffff;
                                        *(uint64_u *)&local_294[76] = 0;
                                        *(uint32_u *)&local_294[116] = 0xffffffff;
                                        *(uint32_u *)&local_294[92] = 0xffffffff;
                                        v63 = 0;
                                    } else {
                                        v64 = (void *)v62->f0x10_64;
                                        *(uint64_u *)&local_1c8[24] = v45;
                                        *(uint32_u *)&local_294[92] = 0xffffffff;
                                        *(uint64_u *)&local_294[20] = 0;
                                        *(uint32_u *)&local_294[116] = 0xffffffff;
                                        *(uint64_u *)&local_294[76] = 0;
                                        *(uint32_u *)&local_294[88] = 0xffffffff;
                                        *(uint64_u *)&local_294[60] = 0;
                                        *(uint32_u *)&local_294[84] = 0xffffffff;
                                        *(uint64_u *)&local_294[52] = 0;
                                        *(uint64_u *)&local_190[32] = (uint32_t)v44;
                                        *(uint64_u *)&local_190[24] = *(uint32_u *)&local_294[28];
                                        a1 = *(ptr_u *)&local_294[4];
                                        *(uint64_u *)&local_190[16] = (uint32_t)v45;
                                        *(uint64_u *)&local_190[8] = *(uint32_u *)&local_294[68];
                                        do {
                                            sub_1454bfed0(local_294, *(uint32_u *)(*(uint64_u *)v64 + 4));
                                            v65 = *(uint32_u *)local_294;
                                            if (v65 != 0) {
                                                v66 = (struct s_1419e76a0_44 *)sub_144f61f30(v65);
                                                if (v66 != NULL) {
                                                    if (v66->f0x344_8 != 7) {
                                                        v67 = sub_144f61f30(*(uint32_u *)local_294) + 836;
                                                        if (*(uint8_t *)v67 != 4 && *(uint8_t *)v67 != 5 && *(uint8_t *)v67 != 6) {
                                                            v68 = *(uint32_u *)local_294;
                                                            if (*(uint64_u *)&local_294[20] == 0) {
                                                                v69 = (struct s_1419e76a0_49 *)sub_144f61f30(v68);
                                                                local_c0 = 0xcaa639a7c4776232;
                                                                v70 = v69->f0x248_32;
                                                                if (v70 != 0) {
                                                                    v71 = v70 - 1;
                                                                    v72 = v69->f0x250_64;
                                                                    v73 = v71 & 0xc4776232;
                                                                    v74 = (void *)(v72 + (v73 << 4));
                                                                    v75 = *(uint64_u *)v74;
                                                                    if (v75 != 0xcaa639a7c4776232 && v75 != 0) {
                                                                        v76 = (void *)(v72 + 16);
                                                                        do {
                                                                            v73 = (uint32_t)(((v73 << 4) + (uint64_t)v76 - v72) >> 4) & v71;
                                                                            v74 = (void *)(v72 + (v73 << 4));
                                                                            v75 = *(uint64_u *)v74;
                                                                        } while (v75 != 0 && v75 != 0xcaa639a7c4776232);
                                                                    }
                                                                    if (v75 != 0) {
                                                                        v77 = ((uint64_t)v74 - v72) >> 4;
                                                                        for (;;) {
                                                                            if (v70 == v77) break;
                                                                            v78 = (void *)(v72 + ((uint64_t)v77 << 4));
                                                                            if (*(uint64_u *)v78 == 0) goto continue_1419e82cd;
                                                                            if (v77 == v70) break;
                                                                            v79 = *(ptr_u *)(v78 + 8);
                                                                            if (v79 != NULL) goto L_b175;
                                                                            a1 = *(ptr_u *)&local_294[4];
                                                                            *(uint64_u *)&local_294[20] = 0;
                                                                            goto L_b117;
                                                                        continue_1419e82cd:
                                                                            v77 = v77 + 1;
                                                                        }
                                                                    }
                                                                }
                                                                v79 = (struct s_1451a42f0_0 *)sub_140c275f0(v69->f0x270_64, 0xcaa639a7c4776232);
                                                                if (v79 == NULL) {
                                                                    a1 = *(ptr_u *)&local_294[4];
                                                                    *(uint64_u *)&local_294[20] = 0;
                                                                    goto L_b117;
                                                                }
                                                                sub_140c27880((void *)v69 + 584, local_160, &local_c0);
                                                                if (*(uint8_t *)&local_160[16] == 1) {
                                                                    *(ptr_u *)(*(uint64_u *)local_160 + ((uint64_t)*(uint32_u *)&local_160[12] << 4) + 8) = v79;
                                                                }
                                                            L_b175:
                                                                v80 = (struct s_140aeb590_16 *)sub_140aeb590((uint32_t)v44, 0, v79);
                                                                v81 = *(uint64_u *)&g_14abce178;
                                                                *(ptr_u *)local_208 = v80;
                                                                *(ptr_u *)&local_294[20] = v80;
                                                                if (((v81 + 0x1fffff >= (uint64_t)v80) & (v81 <= (uint64_t)v80)) != 1) {
                                                                    a1 = *(ptr_u *)&local_294[4];
                                                                } else {
                                                                    v82 = *(uint64_u *)&g_14abce1e8;
                                                                    v83 = (uint64_t)local_208 - v82;
                                                                    a1 = *(ptr_u *)&local_294[4];
                                                                    if (((v83 > 0xffffff) | ((uint64_t)local_208 < v82)) == 0) {
                                                                        *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v83 >> 9)) = 1;
                                                                        *(uint64_u *)&local_294[20] = *(uint64_u *)local_208;
                                                                    }
                                                                }
                                                                v84 = *(uint64_u *)&local_294[20];
                                                                if (v84 != 0) {
                                                                    *(uint32_u *)&local_294[92] = (uint32_t)sub_145171ec0(v84);
                                                                }
                                                                if ((uint32_t)v44 != 0) {
                                                                    v85 = *(ptr_u *)&local_294[36];
                                                                    v86 = *(uint64_u *)&local_190[32];
                                                                    v87 = 0;
                                                                    do {
                                                                        v88 = *(ptr_u *)local_208;
                                                                        v89 = *(ptr_u *)(v85 + (v87 << 3));
                                                                        v90 = v87 + 1;
                                                                        *(uint64_u *)((void *)v88 + v88->f0x10_32 * (uint32_t)v87 + 40) = ((uint64_t)v89->f0x10_32 << 32) | v89->f0x8_32;
                                                                        v87 = v90;
                                                                    } while (v86 != v87);
                                                                }
                                                            }
                                                        L_b117:
                                                            if (*(uint64_u *)&local_294[76] == 0) {
                                                                v91 = (struct s_1419e76a0_50 *)sub_144f61f30(v68);
                                                                local_c0 = 0xd3ce58970bf867b7;
                                                                v92 = v91->f0x248_32;
                                                                if (v92 != 0) {
                                                                    v93 = v92 - 1;
                                                                    v94 = v91->f0x250_64;
                                                                    v95 = v93 & 0xbf867b7;
                                                                    v96 = (void *)(v94 + (v95 << 4));
                                                                    v97 = *(uint64_u *)v96;
                                                                    if (v97 != 0xd3ce58970bf867b7 && v97 != 0) {
                                                                        v98 = (void *)(v94 + 16);
                                                                        v99 = v95;
                                                                        do {
                                                                            v99 = (uint32_t)(((v99 << 4) + (uint64_t)v98 - v94) >> 4) & v93;
                                                                            v96 = (void *)(v94 + (v99 << 4));
                                                                            v97 = *(uint64_u *)v96;
                                                                        } while (v97 != 0 && v97 != 0xd3ce58970bf867b7);
                                                                    }
                                                                    if (v97 != 0) {
                                                                        v100 = ((uint64_t)v96 - v94) >> 4;
                                                                        for (;;) {
                                                                            if (v92 == v100) break;
                                                                            v101 = (void *)(v94 + ((uint64_t)v100 << 4));
                                                                            if (*(uint64_u *)v101 == 0) goto continue_1419e8385;
                                                                            if (v100 == v92) break;
                                                                            v102 = *(ptr_u *)(v101 + 8);
                                                                            if (v102 != NULL) goto L_b189;
                                                                            a1 = *(ptr_u *)&local_294[4];
                                                                            *(uint64_u *)&local_294[76] = 0;
                                                                            goto L_b118;
                                                                        continue_1419e8385:
                                                                            v100 = v100 + 1;
                                                                        }
                                                                    }
                                                                }
                                                                v102 = (struct s_1451a42f0_0 *)sub_140c275f0(v91->f0x270_64, 0xd3ce58970bf867b7);
                                                                if (v102 == NULL) {
                                                                    a1 = *(ptr_u *)&local_294[4];
                                                                    *(uint64_u *)&local_294[76] = 0;
                                                                    goto L_b118;
                                                                }
                                                                sub_140c27880((void *)v91 + 584, local_160, &local_c0);
                                                                if (*(uint8_t *)&local_160[16] == 1) {
                                                                    *(ptr_u *)(*(uint64_u *)local_160 + ((uint64_t)*(uint32_u *)&local_160[12] << 4) + 8) = v102;
                                                                }
                                                            L_b189:
                                                                v103 = (struct s_140aeb590_16 *)sub_140aeb590(*(uint64_u *)&local_294[28], 0, v102);
                                                                *(ptr_u *)&local_208[8] = v103;
                                                                v104 = *(uint64_u *)&g_14abce178;
                                                                if (((v104 + 0x1fffff >= (uint64_t)v103) & (v104 <= (uint64_t)v103)) == 1) {
                                                                    v105 = *(uint64_u *)&g_14abce1e8;
                                                                    v106 = (uint64_t)&local_208[8] - v105;
                                                                    if (((v106 > 0xffffff) | ((uint64_t)&local_208[8] < v105)) == 0) {
                                                                        *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v106 >> 9)) = 1;
                                                                        v103 = *(ptr_u *)&local_208[8];
                                                                    }
                                                                }
                                                                a1 = *(ptr_u *)&local_294[4];
                                                                if (v103 != NULL) {
                                                                    *(uint32_u *)&local_294[116] = (uint32_t)sub_145171ec0(v103);
                                                                }
                                                                v107 = *(uint32_u *)&local_294[28];
                                                                *(ptr_u *)&local_294[76] = v103;
                                                                if (v107 != 0) {
                                                                    v108 = *(ptr_u *)&local_294[124];
                                                                    v109 = *(uint64_u *)&local_190[24];
                                                                    v110 = 0;
                                                                    do {
                                                                        v111 = *(ptr_u *)&local_208[8];
                                                                        v112 = *(ptr_u *)(v108 + (v110 << 3));
                                                                        v113 = v112->f0x10_8;
                                                                        v114 = v110 + 1;
                                                                        v115 = (void *)v111 + v111->f0x10_32 * (uint32_t)v110;
                                                                        *(uint32_u *)(v115 + 40) = v112->f0x8_32;
                                                                        *(uint8_t *)(v115 + 44) = v113;
                                                                        v110 = v114;
                                                                    } while (v109 != v110);
                                                                }
                                                            }
                                                        L_b118:
                                                            if (*(uint64_u *)&local_294[60] == 0) {
                                                                v116 = (struct s_1419e76a0_51 *)sub_144f61f30(v68);
                                                                local_c0 = 0xd6bc6fdfd6dc50d1;
                                                                v117 = v116->f0x248_32;
                                                                if (v117 != 0) {
                                                                    v118 = v117 - 1;
                                                                    v119 = v116->f0x250_64;
                                                                    v120 = v118 & 0xd6dc50d1;
                                                                    v121 = (void *)(v119 + (v120 << 4));
                                                                    v122 = *(uint64_u *)v121;
                                                                    if (v122 != 0xd6bc6fdfd6dc50d1 && v122 != 0) {
                                                                        v123 = (void *)(v119 + 16);
                                                                        do {
                                                                            v120 = (uint32_t)(((v120 << 4) + (uint64_t)v123 - v119) >> 4) & v118;
                                                                            v121 = (void *)(v119 + (v120 << 4));
                                                                            v122 = *(uint64_u *)v121;
                                                                        } while (v122 != 0 && v122 != 0xd6bc6fdfd6dc50d1);
                                                                    }
                                                                    if (v122 != 0) {
                                                                        v124 = ((uint64_t)v121 - v119) >> 4;
                                                                        for (;;) {
                                                                            if (v117 == v124) break;
                                                                            v125 = (void *)(v119 + ((uint64_t)v124 << 4));
                                                                            if (*(uint64_u *)v125 == 0) goto continue_1419e843d;
                                                                            if (v124 == v117) break;
                                                                            v126 = *(ptr_u *)(v125 + 8);
                                                                            if (v126 != NULL) goto L_b205;
                                                                            a1 = *(ptr_u *)&local_294[4];
                                                                            *(uint64_u *)&local_294[60] = 0;
                                                                            goto L_b119;
                                                                        continue_1419e843d:
                                                                            v124 = v124 + 1;
                                                                        }
                                                                    }
                                                                }
                                                                v126 = (struct s_1451a42f0_0 *)sub_140c275f0(v116->f0x270_64, 0xd6bc6fdfd6dc50d1);
                                                                if (v126 == NULL) {
                                                                    a1 = *(ptr_u *)&local_294[4];
                                                                    *(uint64_u *)&local_294[60] = 0;
                                                                    goto L_b119;
                                                                }
                                                                sub_140c27880((void *)v116 + 584, local_160, &local_c0);
                                                                if (*(uint8_t *)&local_160[16] == 1) {
                                                                    *(ptr_u *)(*(uint64_u *)local_160 + ((uint64_t)*(uint32_u *)&local_160[12] << 4) + 8) = v126;
                                                                }
                                                            L_b205:
                                                                v127 = (struct s_140aeb590_16 *)sub_140aeb590(*(uint64_u *)&local_1c8[24], 0, v126);
                                                                *(ptr_u *)&local_208[16] = v127;
                                                                v128 = *(uint64_u *)&g_14abce178;
                                                                if (((v128 + 0x1fffff >= (uint64_t)v127) & (v128 <= (uint64_t)v127)) == 1) {
                                                                    v129 = *(uint64_u *)&g_14abce1e8;
                                                                    v130 = (uint64_t)&local_208[16] - v129;
                                                                    if (((v130 > 0xffffff) | ((uint64_t)&local_208[16] < v129)) == 0) {
                                                                        *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v130 >> 9)) = 1;
                                                                        v127 = *(ptr_u *)&local_208[16];
                                                                    }
                                                                }
                                                                a1 = *(ptr_u *)&local_294[4];
                                                                if (v127 != NULL) {
                                                                    *(uint32_u *)&local_294[88] = (uint32_t)sub_145171ec0(v127);
                                                                }
                                                                v131 = *(uint32_u *)&local_1c8[24];
                                                                *(ptr_u *)&local_294[60] = v127;
                                                                if (v131 != 0) {
                                                                    v132 = *(ptr_u *)&local_294[108];
                                                                    v133 = *(uint64_u *)&local_190[16];
                                                                    v134 = 0;
                                                                    do {
                                                                        v135 = *(ptr_u *)&local_208[16];
                                                                        v136 = *(ptr_u *)(v132 + (v134 << 3));
                                                                        v137 = v136->f0x10_32;
                                                                        v138 = v134 + 1;
                                                                        v139 = (void *)v135 + v135->f0x10_32 * (uint32_t)v134;
                                                                        *(uint32_u *)(v139 + 40) = v136->f0x8_32;
                                                                        *(uint32_u *)(v139 + 44) = v137;
                                                                        v134 = v138;
                                                                    } while (v133 != v134);
                                                                }
                                                            }
                                                        L_b119:
                                                            if (*(uint64_u *)&local_294[52] == 0) {
                                                                v140 = (struct s_1419e76a0_52 *)sub_144f61f30(v68);
                                                                local_c0 = 0x74800d3c7facffca;
                                                                v141 = v140->f0x248_32;
                                                                if (v141 != 0) {
                                                                    v142 = v141 - 1;
                                                                    v143 = v140->f0x250_64;
                                                                    v144 = v142 & 0x7facffca;
                                                                    v145 = (void *)(v143 + (v144 << 4));
                                                                    v146 = *(uint64_u *)v145;
                                                                    if (v146 != 0 && v146 != 0x74800d3c7facffca) {
                                                                        v147 = (void *)(v143 + 16);
                                                                        do {
                                                                            v144 = (uint32_t)(((v144 << 4) + (uint64_t)v147 - v143) >> 4) & v142;
                                                                            v145 = (void *)(v143 + (v144 << 4));
                                                                            v146 = *(uint64_u *)v145;
                                                                        } while (v146 != 0x74800d3c7facffca && v146 != 0);
                                                                    }
                                                                    if (v146 != 0) {
                                                                        v148 = ((uint64_t)v145 - v143) >> 4;
                                                                        for (;;) {
                                                                            if (v141 == v148) break;
                                                                            v149 = (void *)(v143 + ((uint64_t)v148 << 4));
                                                                            if (*(uint64_u *)v149 == 0) goto continue_1419e84f5;
                                                                            if (v148 == v141) break;
                                                                            v150 = *(ptr_u *)(v149 + 8);
                                                                            if (v150 != NULL) goto L_b220;
                                                                            a1 = *(ptr_u *)&local_294[4];
                                                                            *(uint64_u *)&local_294[52] = 0;
                                                                            goto L_b120;
                                                                        continue_1419e84f5:
                                                                            v148 = v148 + 1;
                                                                        }
                                                                    }
                                                                }
                                                                v150 = (struct s_1451a42f0_0 *)sub_140c275f0(v140->f0x270_64, 0x74800d3c7facffca);
                                                                if (v150 == NULL) {
                                                                    a1 = *(ptr_u *)&local_294[4];
                                                                    *(uint64_u *)&local_294[52] = 0;
                                                                    goto L_b120;
                                                                }
                                                                sub_140c27880((void *)v140 + 584, local_160, &local_c0);
                                                                if (*(uint8_t *)&local_160[16] == 1) {
                                                                    *(ptr_u *)(*(uint64_u *)local_160 + ((uint64_t)*(uint32_u *)&local_160[12] << 4) + 8) = v150;
                                                                }
                                                            L_b220:
                                                                v151 = (struct s_140aeb590_16 *)sub_140aeb590(*(uint64_u *)&local_294[68], 0, v150);
                                                                *(ptr_u *)&local_208[24] = v151;
                                                                v152 = *(uint64_u *)&g_14abce178;
                                                                if (((v152 + 0x1fffff >= (uint64_t)v151) & (v152 <= (uint64_t)v151)) == 1) {
                                                                    v153 = *(uint64_u *)&g_14abce1e8;
                                                                    v154 = (uint64_t)&local_208[24] - v153;
                                                                    if (((v154 > 0xffffff) | ((uint64_t)&local_208[24] < v153)) == 0) {
                                                                        *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v154 >> 9)) = 1;
                                                                        v151 = *(ptr_u *)&local_208[24];
                                                                    }
                                                                }
                                                                a1 = *(ptr_u *)&local_294[4];
                                                                if (v151 != NULL) {
                                                                    *(uint32_u *)&local_294[84] = (uint32_t)sub_145171ec0(v151);
                                                                }
                                                                v155 = *(uint32_u *)&local_294[68];
                                                                *(ptr_u *)&local_294[52] = v151;
                                                                if (v155 != 0) {
                                                                    v156 = *(ptr_u *)&local_294[100];
                                                                    v157 = *(uint64_u *)&local_190[8];
                                                                    v158 = 0;
                                                                    do {
                                                                        v159 = *(ptr_u *)(v156 + (v158 << 3));
                                                                        v160 = *(ptr_u *)&local_208[24];
                                                                        v161 = v159->f0x10_32;
                                                                        v162 = v158 + 1;
                                                                        v163 = (void *)v160 + v160->f0x10_32 * (uint32_t)v158;
                                                                        *(uint32_u *)(v163 + 40) = v159->f0x8_32;
                                                                        *(uint32_u *)(v163 + 44) = v161;
                                                                        v158 = v162;
                                                                    } while (v157 != v158);
                                                                }
                                                            }
                                                        L_b120:
                                                            v164 = (struct s_144879f30_0 *)sub_144f61f30(v68);
                                                            v165 = *(v256_u *)local_208;
                                                            v166 = local_f8;
                                                            v167 = *(ptr_u *)v64;
                                                            v168 = a1->f0x84_32;
                                                            *(uint64_u *)&local_b1[81] = 0;
                                                            *(uint128_u *)&local_b1[65] = 0;
                                                            *(uint64_u *)&local_160[96] = 0;
                                                            *(uint128_u *)&local_160[80] = 0;
                                                            *(v256_u *)local_e8 = v165;
                                                            *(uint128_t *)local_1c8 = v166;
                                                            sub_144879f30(v164, v167->f0x0_32, local_160, local_1c8, v168, local_e8);
                                                            v169 = *(uint64_u *)&local_b1[81];
                                                            if (v169 != 0) {
                                                                ((fn_t)v169)(*(uint64_u *)&local_1c8[32]);
                                                            }
                                                            v170 = v62->f0xc_32;
                                                            v64 = v64 + 8;
                                                            continue;
                                                        }
                                                    }
                                                }
                                            }
                                            v171 = *(ptr_u *)v64;
                                            if (v171 != NULL) {
                                                v172 = v171->f0x0_32;
                                                if (v172 != 0) {
                                                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                                        sub_1455db994();
                                                    }
                                                    v173 = (void *)(*(uint64_u *)(g_14abc3c38 + ((int64_t)*(int32_u *)*(uint64_u *)&local_208[48] << 3)) + 136);
                                                    sub_140004b40(v173);
                                                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                                        sub_1455db994();
                                                        v174 = *(ptr_u *)*(uint64_u *)&local_208[40];
                                                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                                            sub_1455db994();
                                                        }
                                                    } else {
                                                        v174 = *(ptr_u *)*(uint64_u *)&local_208[40];
                                                    }
                                                    sub_140c18c80(v174 + 5512, v172, *(uint8_t *)(*(uint64_u *)(g_14abc3c38 + ((int64_t)*(int32_u *)*(uint64_u *)&local_208[48] << 3)) + 129) & 1);
                                                    sub_144d9dab0(v173);
                                                    a1 = *(ptr_u *)&local_294[4];
                                                }
                                                ((void (*)(FD_ANYARGS))sub_144d9c130)(v171, 8);
                                            }
                                            *(uint64_u *)v64 = 0;
                                            v175 = v64 + 8;
                                            memmove(v64, v175, ((uint64_t)v62->f0xc_32 << 3) + v62->f0x10_64 - (uint64_t)v175);
                                            v176 = v62->f0xc_32 - 1;
                                            v62->f0xc_32 = v176;
                                            v170 = v176;
                                        } while ((uint64_t)v64 != ((uint64_t)v170 << 3) + v62->f0x10_64);
                                        if (v170 != 0) {
                                            v63 = *(uint64_u *)&local_294[20];
                                            v177 = 0;
                                            v2 = *(ptr_u *)&local_1c8[48];
                                            goto L_b243;
                                        }
                                        v178 = *(ptr_u *)&local_294[132];
                                        v63 = *(uint64_u *)&local_294[20];
                                        v62 = (struct s_1419e76a0_42 *)v178->f0x8_64;
                                        if (v62 == NULL) {
                                            v43 = (uint64_t)local_294;
                                            goto L_b264;
                                        }
                                        v43 = (uint64_t)local_294;
                                    }
                                    sub_145757840(v62);
                                    ((void (*)(FD_ANYARGS))sub_144d9c130)(v62, 24);
                                    v178 = *(ptr_u *)&local_294[132];
                                L_b264:
                                    v179 = *(uint32_u *)&local_294[16];
                                    v178->f0x8_64 = 0;
                                    if (v4 != v179) {
                                        v180 = *(ptr_u *)&local_1c8[48];
                                        for (;;) {
                                            if (!sub_overflow_s8(0, *(uint8_t *)(v180 + (uint64_t)(v4 >> 4) * 272 + (v4 & 0xf)))) break;
                                            v181 = v4 + 1;
                                            if (v179 == v181) {
                                                v4 = v179;
                                                break;
                                            }
                                            v4 = v181;
                                        }
                                    }
                                    sub_1457578d0(*(uint64_u *)&local_1c8[40], v4);
                                    v2 = (void *)a1->f0x110_64;
                                    v177 = 1;
                                    v182 = a1->f0x108_32 << 4;
                                    if (v4 != v182) {
                                        *(uint32_u *)&local_294[16] = v182;
                                        for (;;) {
                                            if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v4 >> 4) * 272 + (v4 & 0xf)))) break;
                                            v183 = v4 + 1;
                                            if (v182 == v183) {
                                                v4 = v182;
                                                break;
                                            }
                                            v4 = v183;
                                        }
                                    } else {
                                        *(uint32_u *)&local_294[16] = v4;
                                    }
                                L_b243:
                                    if (*(uint64_u *)&local_294[52] != 0) {
                                        sub_145171ef0(*(uint32_u *)&local_294[84]);
                                    }
                                    if (*(uint64_u *)&local_294[60] != 0) {
                                        sub_145171ef0(*(uint32_u *)&local_294[88]);
                                    }
                                    if (*(uint64_u *)&local_294[76] != 0) {
                                        sub_145171ef0(*(uint32_u *)&local_294[116]);
                                    }
                                    if (v63 != 0) {
                                        sub_145171ef0(*(uint32_u *)&local_294[92]);
                                    }
                                    sub_140645130();
                                    v184 = *(uint64_u *)&local_294[100];
                                    if (v184 != 0) {
                                        sub_144d9c130(v184);
                                    }
                                    v185 = *(uint64_u *)&local_294[108];
                                    if (v185 != 0) {
                                        sub_144d9c130(v185);
                                    }
                                    v186 = *(uint64_u *)&local_294[124];
                                    if (v186 != 0) {
                                        sub_144d9c130(v186);
                                    }
                                    v187 = *(uint64_u *)&local_294[36];
                                    if (v187 != 0) {
                                        sub_144d9c130(v187);
                                    }
                                    v9 = *(uint32_u *)&local_294[16];
                                    if (v177 == 0) goto L_b31;
                                    goto continue_b52;
                                }
                            }
                        }
                    }
                    sub_145757840(v11);
                    ((void (*)(FD_ANYARGS))sub_144d9c130)(v11, 24);
                    v8 = *(ptr_u *)&local_294[132];
                    v9 = *(uint32_u *)&local_294[16];
                }
                v8->f0x8_64 = 0;
                if (v4 != (uint32_t)v9) {
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v4 >> 4) * 272 + (v4 & 0xf)))) break;
                        v188 = v4 + 1;
                        if ((uint32_t)v9 == v188) {
                            v4 = v9;
                            break;
                        }
                        v4 = v188;
                    }
                }
                sub_1457578d0(*(uint64_u *)&local_1c8[40], v4);
                v2 = (void *)a1->f0x110_64;
                v189 = a1->f0x108_32 << 4;
                if (v4 == v189) {
                    v9 = v4;
                    goto continue_b52;
                }
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v4 >> 4) * 272 + (v4 & 0xf)))) {
                        v9 = v189;
                        goto continue_b52;
                    }
                    v190 = v4 + 1;
                    if (v189 == v190) {
                        v9 = v189;
                        v4 = v9;
                        goto continue_b52;
                    }
                    v4 = v190;
                }
            }
        L_b31:
            v191 = v4 == (uint32_t)v9;
            while (!v191) {
                for (;;) {
                    v192 = v4 + 1;
                    if (v192 >= (uint32_t)v9) {
                        v191 = v192 == (uint32_t)v9;
                        v4 = v192;
                        break;
                    }
                    if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v192 >> 4) * 272 + (v192 & 0xf)))) {
                        v4 = v192;
                        goto continue_b52;
                    }
                    v4 = v192;
                }
            }
            v4 = v9;
        continue_b52:
            v193 = ((v4 & 0xf) << 4) + ((uint64_t)(v4 >> 4) * 272 + (uint64_t)v2);
            v8 = (struct s_1419e76a0_34 *)(v193 + 16);
        } while (v193 != (uint64_t)(a1->f0x108_32 & 0xfffffff) * 272 + a1->f0x110_64);
    }
    v194 = a1->f0x118_32;
    v195 = (void *)a1->f0x120_64;
    v196 = v194 << 4;
    if (v196 == 0) {
        v197 = 0;
        v198 = *(uint32_u *)&local_294[48];
    } else {
        v198 = *(uint32_u *)&local_294[48];
        v197 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v195 + (uint64_t)(v197 >> 4) * 272 + (v197 & 0xf)))) break;
            v199 = v197 + 1;
            if (v196 == v199) {
                v197 = v196;
                break;
            }
            v197 = v199;
        }
    }
    v200 = (uint64_t)(v197 >> 4) * 272 + (uint8_t)(v197 << 4);
    if (v200 == (uint64_t)(v194 & 0xfffffff) * 272) {
        return sub_140644920(local_168);
    }
    v201 = v195 + (v200 + 16);
    v202 = v196;
    do {
        v203 = (struct s_144ef3fe0_0 *)v201->f0x0_64;
        if (v203 != NULL) {
            v204 = (struct s_1419e76a0_64 *)v201->f0x8_64;
            *(ptr_u *)&local_294[36] = v201;
            if (v204 != NULL) {
                v205 = v204->f0x0_32;
                v206 = (uint64_t)v205 & 0x1ffff;
                if (v206 != 0x1ffff) {
                    v207 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v205 >> 17) & 0x1f) << 3));
                    if (v207 != NULL) {
                        v208 = *(uint32_u *)(v207->f0x28_64 + (v206 << 2));
                        if (((v208 >> 17) & 0x3ff) == v205 >> 22) {
                            v209 = v207->f0x30_32;
                            if ((v208 & v209) == v209 && v207->f0x0_64 != 0) {
                                v210 = v204->f0x4_32;
                                if ((int32_t)v210 < 0 || v210 >= v198) {
                                    if (v210 != -1) {
                                        v211 = 0;
                                        goto L_b316;
                                    }
                                    if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 64))(a1, v203, 0, v201)   == 0) {
                                        v211 = 0;
                                        goto L_b316;
                                    }
                                    *(uint32_u *)(*(uint64_u *)(*(uint64_u *)&local_294[36] + 8) + 4) = v198;
                                    v211 = 0;
                                    goto L_b316;
                                }
                                if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 64))(a1, v203, 0, v201)   != 0) {
                                    v211 = 0;
                                    goto L_b316;
                                }
                                v212 = *(uint64_u *)&local_294[36] + 8;
                                *(uint32_u *)(*(uint64_u *)v212 + 4) = 0xffffffff;
                                *(uint128_t *)local_208 = 0;
                                sub_1402a6520(v203, local_208, 2);
                                v213 = *(ptr_u *)v212;
                                if (v213->f0xc_32 != 0) {
                                    v214 = (void *)v213->f0x10_64;
                                    do {
                                        sub_1454bfed0(local_1c8, *(uint32_u *)(*(uint64_u *)v214 + 4));
                                        v215 = *(uint32_u *)local_1c8;
                                        if (v215 != 0) {
                                            v216 = (struct s_1419e76a0_69 *)sub_144f61f30(v215);
                                            if (v216 != NULL) {
                                                if (v216->f0x344_8 != 7) {
                                                    v217 = sub_144f61f30(*(uint32_u *)local_1c8) + 836;
                                                    if (*(uint8_t *)v217 != 4 && *(uint8_t *)v217 != 5 && *(uint8_t *)v217 != 6) {
                                                        v218 = (struct s_143ea5d70_0 *)sub_144f61f30(*(uint32_u *)local_1c8);
                                                        v219 = *(uint128_t *)local_208;
                                                        v220 = *(ptr_u *)v214;
                                                        v221 = *(uint32_u *)(*(uint64_u *)&local_294[4] + 132);
                                                        *(uint64_u *)&local_b1[81] = 0;
                                                        *(uint128_u *)&local_b1[65] = 0;
                                                        *(uint64_u *)&local_160[96] = 0;
                                                        *(uint128_u *)&local_160[80] = 0;
                                                        *(uint128_t *)local_e8 = v219;
                                                        sub_143ea5d70(v218, v220->f0x0_32, local_160, local_e8, v221);
                                                        v222 = *(uint64_u *)&local_b1[81];
                                                        if (v222 != 0) {
                                                            ((fn_t)v222)(*(uint64_u *)&local_1c8[32]);
                                                        }
                                                        v223 = v213->f0xc_32;
                                                        v214 = v214 + 8;
                                                        continue;
                                                    }
                                                }
                                            }
                                        }
                                        v224 = *(ptr_u *)v214;
                                        if (v224 != NULL) {
                                            v225 = v224->f0x0_32;
                                            if (v225 != 0) {
                                                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                                    sub_1455db994();
                                                }
                                                v226 = (void *)(*(uint64_u *)(g_14abc3c38 + ((int64_t)*(int32_u *)*(uint64_u *)&local_208[48] << 3)) + 136);
                                                sub_140004b40(v226);
                                                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                                    sub_1455db994();
                                                    v227 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                                                    *(uint64_u *)&local_294[20] = *(uint64_u *)*(uint64_u *)&local_208[40];
                                                    if (v227 == 0) {
                                                        sub_1455db994();
                                                    }
                                                    v228 = *(ptr_u *)&local_294[20];
                                                } else {
                                                    v228 = *(ptr_u *)*(uint64_u *)&local_208[40];
                                                }
                                                sub_140c18c80(v228 + 5512, v225, *(uint8_t *)(*(uint64_u *)(g_14abc3c38 + ((int64_t)*(int32_u *)*(uint64_u *)&local_208[48] << 3)) + 129) & 1);
                                                sub_144d9dab0(v226);
                                            }
                                            ((void (*)(FD_ANYARGS))sub_144d9c130)(v224, 8);
                                        }
                                        *(uint64_u *)v214 = 0;
                                        v229 = v214 + 8;
                                        memmove(v214, v229, ((uint64_t)v213->f0xc_32 << 3) + v213->f0x10_64 - (uint64_t)v229);
                                        v230 = v213->f0xc_32 - 1;
                                        v213->f0xc_32 = v230;
                                        v223 = v230;
                                    } while ((uint64_t)v214 != ((uint64_t)v223 << 3) + v213->f0x10_64);
                                    v198 = *(uint32_u *)&local_294[48];
                                    if (v223 != 0) {
                                        v211 = 0;
                                        a1 = *(ptr_u *)&local_294[4];
                                        goto L_b316;
                                    }
                                    v213 = *(ptr_u *)(*(uint64_u *)&local_294[36] + 8);
                                    if (v213 == NULL) goto L_b343;
                                }
                                sub_145757840(v213);
                                ((void (*)(FD_ANYARGS))sub_144d9c130)(v213, 24);
                            L_b343:
                                *(uint64_u *)(*(uint64_u *)&local_294[36] + 8) = 0;
                                if (v197 != v202) {
                                    a1 = *(ptr_u *)&local_294[4];
                                    do {
                                        if (!sub_overflow_s8(0, *(uint8_t *)(v195 + (uint64_t)(v197 >> 4) * 272 + (v197 & 0xf)))) {
                                            v202 = v197;
                                            goto L_b350;
                                        }
                                        v231 = v197 + 1;
                                        v197 = v231;
                                    } while (v202 != v197);
                                } else {
                                    a1 = *(ptr_u *)&local_294[4];
                                }
                            L_b350:
                                sub_1457578d0(*(uint64_u *)&local_208[56], v202);
                                v195 = (void *)a1->f0x120_64;
                                v232 = a1->f0x118_32 << 4;
                                if (v202 == v232) {
                                    v211 = 26;
                                    v197 = v202;
                                    goto L_b316;
                                }
                                for (;;) {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(v195 + (uint64_t)(v202 >> 4) * 272 + (v202 & 0xf)))) {
                                        v197 = v202;
                                        break;
                                    }
                                    v233 = v202 + 1;
                                    if (v232 == v233) {
                                        v197 = v232;
                                        break;
                                    }
                                    v202 = v233;
                                }
                                v211 = 26;
                                v202 = v232;
                                goto L_b316;
                            }
                        }
                    }
                }
                sub_145757840(v204);
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v204, 24);
            }
            *(uint64_u *)(*(uint64_u *)&local_294[36] + 8) = 0;
            while (v202 != v197) {
                if (!sub_overflow_s8(0, *(uint8_t *)(v195 + (uint64_t)(v197 >> 4) * 272 + (v197 & 0xf)))) {
                    v202 = v197;
                    goto L_b333;
                }
                v234 = v197 + 1;
                v197 = v234;
            }
        L_b333:
            sub_1457578d0(*(uint64_u *)&local_208[56], v202);
            v195 = (void *)a1->f0x120_64;
            v235 = a1->f0x118_32 << 4;
            if (v202 == v235) {
                v236 = v202;
                goto continue_b335;
            }
            for (;;) {
                if (!sub_overflow_s8(0, *(uint8_t *)(v195 + (uint64_t)(v202 >> 4) * 272 + (v202 & 0xf)))) {
                    v236 = v235;
                    goto continue_b335;
                }
                v237 = v202 + 1;
                if (v235 == v237) {
                    v202 = v235;
                    v236 = v235;
                    goto continue_b335;
                }
                v202 = v237;
            }
        }
        v211 = 0;
    L_b316:
        if (v211 != 0) {
            v236 = v202;
            v202 = v197;
        } else if (v197 == v202) {
            v236 = v202;
            v202 = v197;
        } else {
            for (;;) {
                v238 = v197 + 1;
                if (v238 < v202) {
                    if (sub_overflow_s8(0, *(uint8_t *)(v195 + (uint64_t)(v238 >> 4) * 272 + (v238 & 0xf)))) {
                        v197 = v238;
                        continue;
                    }
                    v239 = v238;
                    v236 = v202;
                    v202 = v239;
                    goto continue_b335;
                }
                if (v238 == v202) break;
                v197 = v238;
            }
            v236 = v202;
        }
    continue_b335:
        v240 = ((v202 & 0xf) << 4) + ((uint64_t)(v202 >> 4) * 272 + (uint64_t)v195);
        v201 = (struct s_1419e76a0_63 *)(v240 + 16);
        v197 = v202;
        v202 = v236;
    } while (v240 != (uint64_t)(a1->f0x118_32 & 0xfffffff) * 272 + a1->f0x120_64);
    return sub_140644920(local_168);
}
