#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140fea940.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/renderer/renderer_140275110.h"
#include "americas/src/sub_story/game/frontend/frontend_1406141f0.h"
#include "americas/src/sub_story/game/network/network_1406af070.h"
#include "americas/src/sub_story/game/streaming/streaming_1406b9590.h"
#include "americas/src/sub_story/game/streaming/streaming_1406b96b0.h"
#include "americas/src/sub_story/game/streaming/streaming_1406b9830.h"
#include "americas/src/sub_story/game/physics/physics_1408734e0.h"
#include "americas/src/sub_story/game/network/network_140c8e2d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140e063e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14204d1e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14204d270.h"
#include "americas/src/sub_story/game/renderer/renderer_1425da060.h"
#include "americas/src/sub_story/game/renderer/renderer_1425e0300.h"
#include "americas/src/sub_story/game/renderer/renderer_1425e06b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1437437d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_144f66800.h"
#include "americas/src/sub_story/game/physics/physics_144fbd980.h"

void sub_140fea940(struct s_140fea940_0 *a1, struct s_140fea940_1 *a2, uint32_t a3, uint32_t a4, uint64_t a5)
{
    uint32_t v1, v7, v16, v30, v34, v35, v37, v42, v44, v52, v53, v58, v68, v73, v84, v85, v108, v109,
        v114, v115, v118, v119, v123, v127, v131, v132, v140, v141, v152, v161, v169, v180, v182, v183,
        v186, v190, v191;
    uint8_t v2, v14, v18, v20, v21, v28, v47, v48, v56, v59, v64, v76, v90, v124, v125, v126, v134, v135,
        v136, v137, v162, v163, v164, v165, v179;
    void *v3, *v17, *v29, *v36, *v50, *v70, *v81, *v87, *v104, *v106, *v110, *v117, *v129, *v142, *v145,
        *v146, *v147, *v148, *v153, *v157, *v158, *v168, *v170, *v171, *v172, *v173, *v176, *v177, *v178,
        *v185;
    uint64_t v4, v6, v8, v9, v10, v13, v15, v23, v31, v32, v38, v39, v40, v41, v43, v45, v49, v55, v60,
        v61, v62, v63, v66, v67, v69, v71, v72, v75, v77, v78, v79, v80, v82, v112, v122, v128, v138,
        v150, v151, v154, v155, v156, v160, v166, v174, v175, v184, v187, v188;
    struct s_140fea940_32 *v5, *v51;
    struct s_140fea940_34 *v11;
    int32_t v12, v22;
    struct s_140fea940_35 *v19;
    struct s_140fea940_36 *v24;
    uint128_t v25, v57, v86, v89, v91, v92, v96, v97, v98, v99, v100;
    struct s_1425e0130_0 *v26;
    struct s_140fea940_37 *v27;
    struct s_140fea940_55 *v33;
    struct s_140fea940_38 *v46;
    struct s_140fea940_40 *v54;
    bool v65, v143;
    struct s_140fea940_45 *v74;
    struct s_140fea940_46 *v83;
    struct s_1425dcbf0_0 *v88;
    float v93, v94, v95, v101, v102;
    struct s_1425e0300_0 *v103;
    struct s_140fea940_49 *v105;
    struct s_140fea940_50 *v107;
    struct s_1425dcbf0_0 *v111;
    struct s_140fea940_51 *v113;
    struct s_1425e06b0_0 *v116;
    struct s_140fea940_47 *v120;
    struct s_140fea940_48 *v121;
    struct s_140fea940_42 *v130;
    uint16_t v133, v167;
    struct s_140fea940_43 *v139;
    struct s_140fea940_44 *v144;
    struct s_1425e06b0_0 *v149;
    struct s_1406b9590_0 *v159;
    struct s_1425da200_0 *v181;
    struct s_140fea940_54 *v189;
    uint8_t local_3a7;
    uint8_t local_3a6[22];
    uint8_t local_390[5];
    uint8_t local_388[48];
    uint8_t local_355[1];
    uint8_t local_354[10];
    uint8_t local_34a[26];
    uint8_t local_32c[12];
    uint8_t local_320[24];
    uint8_t local_308[40];
    uint8_t local_1f8[12];
    uint8_t local_1e8[12];
    uint8_t local_1d8[12];
    uint8_t local_1c8[16];
    uint8_t local_1b8[256];

    if (a1->f0x124_32 <= a3) {
        return;
    }
    v1 = a4;
    v2 = (uint8_t)sub_144fbdf10(a1->f0x138_8);
    if (((a3 > 63) & v2) != 0) {
        return;
    }
    v3 = (void *)a2->f0x0_64;
    v4 = a2->f0x8_32;
    *(uint64_u *)&local_388[40] = (uint64_t)a3 * 504 + a1->f0x128_64;
    v5 = ((struct s_140fea940_32 *)(*(ptr_u *)v3));
    v6 = (v4 << 4) - 16;
    v7 = v5->f0xc_32;
    v8 = 0;
    while (v6 != v8) {
        v9 = (uint64_t)v3 + v8 + 16;
        if (*(uint32_u *)(*(uint64_u *)v9 + 12) != v7) {
            v10 = v9 - (uint64_t)v3;
            a2->f0x8_32 = (uint32_t)(v10 >> 4);
            v4 = v10 >> 4;
            break;
        }
        v8 = v8 + 16;
    }
    if (v5->f0xa4_32 == 0) {
        return;
    }
    v11 = ((struct s_140fea940_34 *)(*(ptr_u *)&g_148f05d50));
    v12 = v5->f0x68_32;
    *(uint32_u *)&local_320[20] = a3;
    *(uint64_u *)&local_3a6[6] = v4;
    *(ptr_u *)&local_1c8[8] = local_1b8;
    *(uint64_u *)local_1c8 = 16;
    v13 = sub_1425da140(v11->f0x68c_8, 0, 0);
    v14 = a1->f0x144_8;
    *(uint8_t *)&local_3a6[1] = v13;
    *(ptr_u *)&local_34a[10] = a1;
    local_3a7 = a4;
    *(ptr_u *)&local_34a[18] = a2;
    if (v14 != 1) {
        v15 = *(uint64_u *)&local_3a6[6];
        *(uint32_u *)&local_3a6[18] = 0;
        *(uint32_u *)&local_3a6[2] = a4;
        v16 = 0;
    } else {
        v17 = (void *)a5;
        if (v17 != NULL) {
            v18 = *(uint8_t *)(((char *)(v17)) + 1617);
            *(uint8_t *)&local_3a6[1] = *(uint8_t *)(((char *)(v17)) + 1619);
            v1 = (uint8_t)a4 > v18 ? (uint32_t)(uint8_t)a4 : (uint32_t)v18;
        }
        v19 = ((struct s_140231120_60 *)(*(ptr_u *)&local_34a[10]));
        v20 = *(uint8_t *)&local_3a6[1];
        v21 = local_3a7;
        *(uint64_u *)&local_388[32] = (uint8_t)a4;
        v22 = v19->f0x140_32;
        v23 = sub_1425db630(v11, v21, (uint8_t)v22, v20);
        *(uint32_u *)&local_3a6[2] = v1;
        v16 = (uint32_t)sub_1425db630(v11, (uint8_t)v1, (uint8_t)v22, v20);
        *(uint32_u *)&local_3a6[18] = v23;
        if (((v2 ^ 1) | ((uint16_t)v23 == 0)) == 0) {
            v24 = ((struct s_140fea940_36 *)(*(ptr_u *)&local_388[40]));
            v25 = sub_143743bd0(v3, *(uint64_u *)&local_3a6[6], (uint32_t)v22, (v24->f0x1f0_8 & 2) >> 1);
            *(uint32_u *)&local_3a6[18] = (float)(int64_t)(uint64_t)v11->f0x690_32 > as_f32((uint32_t)v25) * v24->f0x1e8_f32 * (float)(int32_t)(uint32_t)*(uint16_u *)(((char *)((void *)v11)) + (int64_t)v22 * 10 + (*(uint64_u *)&local_388[32] << 1) + 1556) ? 0 : *(uint32_u *)&local_3a6[18];
        }
        v26 = (struct s_1425e0130_0 *)a5;
        v27 = ((struct s_140004ce0_1 *)(*(ptr_u *)&local_34a[18]));
        if (v26 == NULL) {
            v15 = *(uint64_u *)&local_3a6[6];
            v1 = ((uint64_t)v22 & 0xffffffffffffff00) | local_3a7;
        } else {
            v28 = local_3a7;
            v15 = *(uint64_u *)&local_3a6[6];
            if (*(uint16_u *)&local_3a6[18] == 0) {
                v1 = ((uint64_t)v22 & 0xffffffffffffff00) | v28;
            } else {
                *(ptr_u *)local_1d8 = v3;
                *(uint32_u *)&local_1d8[8] = v15;
                sub_1425e0130(v26, ((struct s_140058f30_0 *)(local_308)), ((uint64_t)(local_1d8)), (uint8_t)(v28 < 4 ? (uint32_t)(v28 != 0) : 2));
                v29 = *(ptr_u *)&local_1c8[8];
                v30 = *(uint32_u *)&local_1c8[4];
                if (v30 != 0) {
                    v31 = (uint64_t)v30 << 4;
                    v32 = 0;
                    do {
                        v33 = ((struct s_140003fc0_36 *)(*(ptr_u *)(((char *)(v29)) + v32 + 8)));
                        if (v33 == NULL) goto continue_b235;
                        v34 = atomic_add32((uint64_t)&v33->f0x8_32, 0xffffffff);
                        if (v34 != 1) goto continue_b235;
                        VCALL(v33, 1)(v33);
                        v35 = atomic_add32((uint64_t)&v33->f0xc_32, 0xffffffff);
                        if (v35 == 1) {
                            VCALL(v33, 2)(v33);
                        }
                    continue_b235:
                        v32 = v32 + 16;
                    } while (v31 != v32);
                    v29 = *(ptr_u *)&local_1c8[8];
                }
                *(uint32_u *)&local_1c8[4] = 0;
                if ((void *)local_1b8 != v29 && v29 != NULL) {
                    sub_144d9c130(((uint64_t)(v29)));
                }
                *(ptr_u *)&local_1c8[8] = local_1b8;
                *(uint32_u *)local_1c8 = 16;
                sub_1406b96b0(((struct s_140003fc0_0 *)(local_1c8)), ((struct s_140003fc0_0 *)(local_308)));
                v36 = *(ptr_u *)&local_308[8];
                v37 = *(uint32_u *)&local_308[4];
                if (v37 != 0) {
                    v38 = (uint64_t)v37 << 4;
                    v39 = 0;
                    do {
                        v40 = *(uint64_u *)(((char *)(v36)) + v39 + 8);
                        if (v40 == 0) goto continue_b229;
                        v41 = v40 + 8;
                        v42 = atomic_add32(v41, 0xffffffff);
                        if (v42 != 1) goto continue_b229;
                        VCALL(v40, 1)(v40);
                        v43 = v40 + 12;
                        v44 = atomic_add32(v43, 0xffffffff);
                        if (v44 == 1) {
                            VCALL(v40, 2)(v40);
                        }
                    continue_b229:
                        v39 = v39 + 16;
                    } while (v38 != v39);
                    v36 = *(ptr_u *)&local_308[8];
                } else {
                    v40 = (uint64_t)local_308;
                }
                v1 = (v40 & 0xffffffffffffff00) | local_3a7;
                *(uint32_u *)&local_308[4] = 0;
                if ((void *)&local_308[16] != v36 && v36 != NULL) {
                    sub_144d9c130(((uint64_t)(v36)));
                }
                v3 = (void *)v27->f0x0_64;
                v15 = v27->f0x8_32;
            }
        }
    }
    v45 = (int64_t)v12 * 160;
    v46 = (struct s_140fea940_38 *)(*(uint64_u *)&local_388[40] + v45);
    v47 = (uint8_t)sub_14204d1e0(v46->f0x8c_32, ((void *)(v46->f0x90_64)), v3, (uint32_t)v15);
    *(uint8_t *)&local_3a6[17] = v47;
    if (v47 == 0 || (uint16_t)*(uint32_u *)&local_3a6[18] != v46->f0x98_16) {
        *(uint64_u *)&local_320[8] = v45;
        v48 = *(uint8_t *)&local_3a6[1];
        v49 = (uint64_t)(uint32_t)v15 << 4;
        v50 = ((char *)(v3)) + v49;
        sub_1425dea90(((struct s_1425da160_0 *)(local_34a)), v3, v50, *(uint32_u *)&local_3a6[18], v48);
        sub_1425dea90(((struct s_1425da160_0 *)(local_354)), v3, v50, v16, v48);
        v51 = ((struct s_140fea940_32 *)(*(ptr_u *)v3));
        *(uint64_u *)&local_32c[4] = v12;
        v52 = v51->f0x68_32;
        if (v52 == 0) {
            v53 = (uint32_t)(v51->f0x6c_32 != 0x3817131d) + 1;
        } else {
            if (v52 == 2) {
                v54 = ((struct s_140004ce0_1 *)(*(ptr_u *)&local_34a[18]));
                if ((uint32_t)v15 != 1 || v51->f0xa4_32 != 1) goto L_b41;
                v55 = v51->f0xa8_64;
                if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0x3f800000, *(uint128_u *)(v55 + 224))) & 7) != 0) goto L_b41;
                if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0x3f80000000000000, *(uint128_u *)(v55 + 240))) & 7) != 0) goto L_b41;
                v56 = *(uint32_u *)&local_3a6[2];
                v57 = v_fcmp_oeq32x4(u128(0x3f800000, 0x0), *(uint128_u *)(v55 + 256));
                *(uint64_u *)local_320 = 0;
                *(uint8_t *)local_3a6 = v56 < 4 ? (uint32_t)(v56 != 0) : 2;
                v58 = movemask32x4(v57);
                v59 = ~(uint8_t)v58;
                v60 = ((uint64_t)v58 & 0xffffffffffffff00) | v59;
                if ((v59 & 7) != 0) goto L_b42;
                goto L_b92;
            }
            v53 = 1;
        }
        v54 = ((struct s_140004ce0_1 *)(*(ptr_u *)&local_34a[18]));
        if ((uint32_t)v15 <= v53) {
            if ((uint32_t)v15 != 0) {
                *(uint64_u *)&local_3a6[6] = v15;
                v61 = 0;
                v62 = 0;
                do {
                    v62 = sub_1406af070((uint32_t)v62, *(uint32_u *)(*(uint64_u *)(((char *)(v3)) + v61) + 164));
                    v61 = v61 + 16;
                } while (v49 != v61);
                v15 = *(uint64_u *)&local_3a6[6];
                if ((uint32_t)v62 > v53) goto L_b41;
                if ((uint32_t)v15 != 0) {
                    v63 = 0;
                    do {
                        if ((uint8_t)sub_140c8e6b0(((struct s_140c8e6b0_0 *)(*(uint64_u *)(((char *)(v3)) + v63)))) == 0) goto L_b41;
                        v63 = v63 + 16;
                    } while (v49 != v63);
                }
            }
            v64 = *(uint32_u *)&local_3a6[2];
            *(uint64_u *)local_320 = 0;
            v65 = v64 != 0;
            *(uint8_t *)local_3a6 = v64 < 4 ? (uint32_t)v65 : 2;
            v60 = v65;
            v55 = v51->f0xa8_64;
        L_b92:
            *(uint64_u *)&local_388[24] = 0;
            *(ptr_u *)&local_3a6[6] = v3;
            *(ptr_u *)&local_388[32] = v46;
            *(uint32_u *)&local_3a6[2] = (v60 & 0xffffffffffffff00) | 1;
            v66 = v12;
            v67 = 0;
            v68 = 1;
            for (;;) {
                if (v55 == (uint64_t)v51->f0xa4_32 * 320 + v51->f0xa8_64) {
                    v69 = v67 + 1;
                } else {
                    v70 = (void *)(v55 + 288);
                    v71 = (int64_t)(int32_t)(v66 + v67) * 160;
                    v72 = *(uint64_u *)&local_388[40] + v71;
                    *(uint64_u *)&local_308[32] = *(uint64_u *)(v55 + 40);
                    *(v256_u *)local_308 = *(v256_u *)(v55 + 8);
                    v73 = v51->f0x8_32;
                    if (((uint8_t)v73 & 1) != 0) {
                        v74 = ((struct s_140e06560_0 *)(*(ptr_u *)&local_34a[10]));
                        if (v74->f0x144_8 != 1 || *(uint16_u *)local_354 != 0) {
                            v75 = *(uint64_u *)local_308;
                            if (v75 == 0) {
                                v76 = v73;
                            } else {
                                if ((*(uint32_u *)(((char *)(v70)) + (v67 << 2)) & 0x1fffffff) != 0) goto L_b130;
                                if (sub_144f66960(v75) != 0) goto L_b130;
                                v76 = v51->f0x8_32;
                            }
                        } else {
                            v76 = v73;
                        }
                    } else {
                        v76 = v73;
                        v74 = ((struct s_140e06560_0 *)(*(ptr_u *)&local_34a[10]));
                    }
                    if ((v76 & 2) != 0 && (v74->f0x144_8 != 1 || *(uint16_u *)&local_354[2] != 0)) {
                        v77 = *(uint64_u *)&local_308[8];
                        if (v77 != 0) {
                            if ((*(uint32_u *)(((char *)(v70)) + (v67 << 2)) & 0x1fffffff) != 0) goto L_b130;
                            if (sub_144f66960(v77) != 0) goto L_b130;
                            v76 = v51->f0x8_32;
                        }
                    }
                    if ((v76 & 4) != 0 && (v74->f0x144_8 != 1 || *(uint16_u *)&local_354[4] != 0)) {
                        v78 = *(uint64_u *)&local_308[16];
                        if (v78 != 0) {
                            if ((*(uint32_u *)(((char *)(v70)) + (v67 << 2)) & 0x1fffffff) != 0) goto L_b130;
                            if (sub_144f66960(v78) != 0) goto L_b130;
                            v76 = v51->f0x8_32;
                        }
                    }
                    if ((v76 & 8) != 0 && (v74->f0x144_8 != 1 || *(uint16_u *)&local_354[6] != 0)) {
                        v79 = *(uint64_u *)&local_308[24];
                        if (v79 != 0) {
                            if ((*(uint32_u *)(((char *)(v70)) + (v67 << 2)) & 0x1fffffff) != 0) goto L_b130;
                            if (sub_144f66960(v79) != 0) goto L_b130;
                            v76 = v51->f0x8_32;
                        }
                    }
                    if ((v76 & 0x10) != 0 && (v74->f0x144_8 != 1 || *(uint16_u *)&local_354[8] != 0)) {
                        v80 = *(uint64_u *)&local_308[32];
                        if (v80 != 0) {
                            if ((*(uint32_u *)(((char *)(v70)) + (v67 << 2)) & 0x1fffffff) != 0) goto L_b130;
                            if (sub_144f66960(v80) != 0) goto L_b130;
                        }
                    }
                    if (*(uint16_u *)local_34a == 0) goto L_b143;
                    v81 = (void *)(v72 + 157);
                    *(uint8_t *)v81 = *(uint8_t *)v81 | 1;
                    *(uint32_u *)&local_3a6[2] = 0;
                    goto L_b143;
                L_b130:
                    if (v74->f0x144_8 != 1) {
                        *(uint8_t *)local_390 = 0;
                        ((uint64_t (*)(FD_ANYARGS))sub_143743ed0)(local_388, local_308, local_390, local_3a6,   &v82);
                        v83 = ((struct s_140003fc0_36 *)(*(ptr_u *)(v72 + 128)));
                        if (v83 != NULL) {
                            v84 = atomic_add32((uint64_t)&v83->f0x8_32, 0xffffffff);
                            if (v84 == 1) {
                                v82 = VCALL(v83, 1)(v83);
                                v85 = atomic_add32((uint64_t)&v83->f0xc_32, 0xffffffff);
                                if (v85 == 1) {
                                    v82 = VCALL(v83, 2)(v83);
                                }
                            }
                        }
                        v86 = *(uint128_t *)local_388;
                        *(uint64_u *)&local_388[24] = (v82 & 0xffffffffffffff00) | 1;
                        *(uint128_u *)(v72 + 120) = v86;
                        v87 = (void *)(v72 + 157);
                        *(uint8_t *)v87 = *(uint8_t *)v87 | 1;
                        *(uint32_u *)&local_3a6[2] = 0;
                    } else {
                        v88 = (struct s_1425dcbf0_0 *)sub_1408734e0(((void *)(*(uint64_u *)(v72 + 104))));
                        v89 = *(uint128_t *)(v55 + 224);
                        v90 = (*(uint8_t *)&local_3a6[17] ^ 1) | (v88 == NULL);
                        v91 = v_shuffle32x4(v_fmul32x4(v89, v89), 0, 0, 1, 2, 7);
                        v92 = v_fadd32x4(v_shuffle32x4(v91, v91, 0, 2, 4, 6), v_shuffle32x4(v91, v91, 1, 3, 5, 7));
                        v93 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v92, v92, 0, 2, 4, 6), v_shuffle32x4(v92, v92, 1, 3, 5, 7)));
                        v94 = as_f32(rsqrtss(as_u32(v93)));
                        v95 = 1.0f / as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v93) & as_u32(f32_fma(f32_fma(-0.5f, v94 * v94 * v93, 0.5f), v94, v94) * v93));
                        v96 = insert128(0x3f800000, as_u32(v95), 0, 32);
                        *(float_u *)local_390 = v95;
                        v97 = *(uint128_t *)(v55 + 240);
                        v98 = v_shuffle32x4(v_fmul32x4(v97, v97), 0, 0, 1, 2, 7);
                        v99 = v_fadd32x4(v_shuffle32x4(v98, v98, 0, 2, 4, 6), v_shuffle32x4(v98, v98, 1, 3, 5, 7));
                        v100 = v_fadd32x4(v_shuffle32x4(v99, v99, 0, 2, 4, 6), v_shuffle32x4(v99, v99, 1, 3, 5, 7));
                        v101 = as_f32(rsqrtss((uint32_t)v100));
                        v102 = 1.0f / as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v100)), 0, 32) & insert128(v100, as_u32(f32_fma(f32_fma(-0.5f, v101 * v101 * as_f32((uint32_t)v100), 0.5f), v101, v101) * as_f32((uint32_t)v100)), 0, 32)));
                        *(float_u *)local_32c = v102;
                        if (v90 == 0) {
                            if ((uint8_t)sub_143743e00(v88, ((struct s_141f75d10_32 *)(local_308))) != 0) {
                                sub_1425dcbf0(v88, ((struct s_141f75d10_32 *)(local_308)), ((struct s_1425da160_2 *)(local_354)), v96, v102, *(uint8_t *)local_3a6);
                                *(uint32_u *)&local_3a6[2] = 0;
                                goto L_b143;
                            }
                        }
                        v103 = (struct s_1425e0300_0 *)a5;
                        v104 = (void *)(*(uint64_u *)&local_388[40] + v71 + 120);
                        if (v103 == NULL) {
                            v105 = NULL;
                        } else {
                            sub_1425e0300(v103, ((uint64_t)(local_388)), ((struct s_141f75d10_32 *)(local_308)));
                            v106 = *(ptr_u *)local_388;
                            v105 = ((struct s_140003fc0_36 *)(*(ptr_u *)&local_388[8]));
                            if (v106 != NULL) {
                                sub_14204d270(((struct s_1405f0ff0_0 *)(local_388)), ((struct s_140073760_0 *)(sub_1408734e0(v106))));
                                v107 = ((struct s_140003fc0_36 *)(*(ptr_u *)(v72 + 128)));
                                if (v107 != NULL) {
                                    v108 = atomic_add32((uint64_t)&v107->f0x8_32, 0xffffffff);
                                    if (v108 == 1) {
                                        VCALL(v107, 1)(v107);
                                        v109 = atomic_add32((uint64_t)&v107->f0xc_32, 0xffffffff);
                                        if (v109 == 1) {
                                            VCALL(v107, 2)(v107);
                                        }
                                    }
                                }
                                v110 = *(ptr_u *)local_388;
                                *(uint128_u *)v104 = *(uint128_t *)local_388;
                                v111 = (struct s_1425dcbf0_0 *)sub_1408734e0(v110);
                                ((void (*)(FD_ANYARGS))sub_1425dcbf0)(v111, local_308, local_354, v96, v102, *(uint8_t *)local_3a6,   &v112);
                                goto L_b165;
                            }
                        }
                        ((uint64_t (*)(FD_ANYARGS))sub_143743e10)(local_388, local_308, local_354, local_390, local_32c, local_3a6, v70,   &v112);
                        v113 = ((struct s_140003fc0_36 *)(*(ptr_u *)(v72 + 128)));
                        if (v113 != NULL) {
                            v114 = atomic_add32((uint64_t)&v113->f0x8_32, 0xffffffff);
                            if (v114 == 1) {
                                v112 = VCALL(v113, 1)(v113);
                                v115 = atomic_add32((uint64_t)&v113->f0xc_32, 0xffffffff);
                                if (v115 == 1) {
                                    v112 = VCALL(v113, 2)(v113);
                                }
                            }
                        }
                        v116 = (struct s_1425e06b0_0 *)a5;
                        *(uint128_u *)v104 = *(uint128_t *)local_388;
                        if (v116 != NULL) {
                            ((void (*)(FD_ANYARGS))sub_1425e06b0)(v116, v104,   &v112);
                        }
                    L_b165:
                        v117 = (void *)(v72 + 157);
                        *(uint8_t *)v117 = *(uint8_t *)v117 | 1;
                        *(uint64_u *)&local_388[24] = (v112 & 0xffffffffffffff00) | 1;
                        if (v105 != NULL) {
                            v118 = atomic_add32((uint64_t)&v105->f0x8_32, 0xffffffff);
                            if (v118 == 1) {
                                VCALL(v105, 1)(v105);
                                v119 = atomic_add32((uint64_t)&v105->f0xc_32, 0xffffffff);
                                if (v119 != 1) {
                                    *(uint32_u *)&local_3a6[2] = 0;
                                    goto L_b143;
                                }
                                VCALL(v105, 2)(v105);
                                *(uint32_u *)&local_3a6[2] = 0;
                                goto L_b143;
                            }
                        }
                        *(uint32_u *)&local_3a6[2] = 0;
                    }
                L_b143:
                    v120 = ((struct s_140004ce0_1 *)(*(ptr_u *)&local_34a[18]));
                    v121 = ((struct s_140fea940_48 *)(*(ptr_u *)&local_3a6[6]));
                    v3 = (void *)v120->f0x0_64;
                    *(uint8_t *)(v72 + 155) = (uint8_t)sub_1406151a0(((void *)((int64_t)((uint64_t)v121 - (uint64_t)v3) >> 4)));
                    v122 = v51->f0xa8_64;
                    *(uint8_t *)(v72 + 156) = (uint8_t)sub_1406151a0(((void *)(((int64_t)(v55 - v122) >> 6) * -3689348814741910323)));
                    v55 = v55 + 320;
                    if (v55 == (uint64_t)v51->f0xa4_32 * 320 + v122) {
                        v66 = *(uint64_u *)&local_32c[4];
                        v46 = ((struct s_140fea940_38 *)(*(ptr_u *)&local_388[32]));
                        if ((uint64_t)&v121->f0x10_64 != ((uint64_t)v120->f0x8_32 << 4) + (uint64_t)v3) {
                            v51 = (struct s_140fea940_32 *)v121->f0x10_64;
                            *(ptr_u *)&local_3a6[6] = ((char *)((void *)v121)) + 16;
                            v55 = v51->f0xa8_64;
                        }
                    } else {
                        v66 = *(uint64_u *)&local_32c[4];
                        v46 = ((struct s_140fea940_38 *)(*(ptr_u *)&local_388[32]));
                    }
                    v69 = v67 + 1;
                    v68 = v69;
                }
                if ((uint32_t)v66 != 0 || v67 != 0) {
                    break;
                } else {
                    v67 = v69;
                }
            }
            v54 = ((struct s_140004ce0_1 *)(*(ptr_u *)&local_34a[18]));
            v123 = *(uint64_u *)&local_388[24];
            *(uint32_u *)&local_3a6[6] = 0;
            *(uint32_u *)&local_388[32] = v123;
            v124 = 2;
            v125 = 0;
            goto L_b171;
        }
    L_b41:
        v126 = *(uint32_u *)&local_3a6[2];
        *(uint64_u *)local_320 = 0;
        *(uint8_t *)local_3a6 = v126 < 4 ? (uint32_t)(v126 != 0) : 2;
    L_b42:
        v127 = *(uint32_u *)&local_3a6[18];
        if ((uint16_t)v127 == 0) {
            *(uint32_u *)&local_3a6[6] = 0;
            *(uint32_u *)&local_388[32] = 0;
            *(uint64_u *)&local_388[24] = 0;
            *(uint32_u *)&local_3a6[2] = ((uint64_t)v127 & 0xffffffffffffff00) | 1;
            v125 = 0;
            v124 = 0;
            v68 = 1;
        } else {
            sub_140c8e750(local_308, v3, (uint32_t)v15, (uint16_t)v127);
            v128 = *(uint64_u *)local_308;
            v129 = ((char *)((void *)v46)) + 120;
            *(uint64_u *)local_320 = v128;
            if (*(uint64_u *)v129 != 0) {
                v130 = ((struct s_140003fc0_36 *)(*(ptr_u *)(((char *)((void *)v46)) + 128)));
                if (v130 != NULL) {
                    v131 = atomic_add32((uint64_t)&v130->f0x8_32, 0xffffffff);
                    if (v131 == 1) {
                        VCALL(v130, 1)(v130);
                        v132 = atomic_add32((uint64_t)&v130->f0xc_32, 0xffffffff);
                        if (v132 == 1) {
                            VCALL(v130, 2)(v130);
                        }
                    }
                }
                *(uint128_u *)v129 = 0;
                v3 = (void *)v54->f0x0_64;
                v15 = v54->f0x8_32;
            }
            *(uint8_t *)&local_388[4] = 0;
            *(uint32_u *)local_388 = 0;
            *(ptr_u *)local_1e8 = v3;
            *(uint32_u *)&local_1e8[8] = v15;
            sub_143743f60(local_32c, ((struct s_140004ce0_1 *)(local_1e8)));
            sub_143743fe0(((struct s_1400554e0_0 *)(local_390)), ((void *)(v54->f0x0_64)), v54->f0x8_32);
            v133 = *(uint16_u *)local_34a;
            v134 = *(uint32_u *)local_32c;
            if (((v133 == 0) | ((v134 & 1) == 0)) == 0) {
                v135 = *(uint8_t *)local_390;
                *(uint8_t *)local_388 = v135;
                v136 = v135;
            } else {
                v136 = 0;
            }
            if ((v134 & 2) != 0 && *(uint16_u *)&local_34a[2] != 0) {
                *(uint8_t *)&local_388[1] = *(uint8_t *)&local_390[1];
            }
            if ((v134 & 4) != 0 && *(uint16_u *)&local_34a[4] != 0) {
                *(uint8_t *)&local_388[2] = *(uint8_t *)&local_390[2];
            }
            if ((v134 & 8) != 0 && *(uint16_u *)&local_34a[6] != 0) {
                *(uint8_t *)&local_388[3] = *(uint8_t *)&local_390[3];
            }
            if ((v134 & 0x10) != 0 && *(uint16_u *)&local_34a[8] != 0) {
                *(uint8_t *)&local_388[4] = *(uint8_t *)&local_390[4];
            }
            v137 = local_3a7;
            ((void (*)(FD_ANYARGS))sub_1425ddf20)(*(uint64_u *)&g_148f05d40, local_308, local_34a, local_388, v128, (uint8_t)(v137 < 4 ? (uint32_t)(v137 != 0) : 2), local_355,   &v138);
            v139 = ((struct s_140003fc0_36 *)(*(ptr_u *)(((char *)((void *)v46)) + 128)));
            if (v139 != NULL) {
                v140 = atomic_add32((uint64_t)&v139->f0x8_32, 0xffffffff);
                if (v140 == 1) {
                    v138 = VCALL(v139, 1)(v139);
                    v141 = atomic_add32((uint64_t)&v139->f0xc_32, 0xffffffff);
                    if (v141 == 1) {
                        v138 = VCALL(v139, 2)(v139);
                    }
                }
            }
            v142 = *(ptr_u *)local_308;
            *(uint128_u *)v129 = *(uint128_t *)local_308;
            v143 = v142 == NULL;
            *(uint32_u *)&local_3a6[2] = (v138 & 0xffffffffffffff00) | (uint8_t)v143;
            if (v143) {
                *(uint32_u *)&local_3a6[6] = 0;
                *(uint64_u *)&local_388[24] = 0;
                v125 = 0;
            } else {
                v144 = (struct s_140fea940_44 *)VCALL(v142, 2)(v142);
                if ((uint8_t)(uint64_t)v144 == 0) {
                    if (*(uint8_t *)&local_3a6[17] == 0) {
                        *(uint32_u *)&local_3a6[6] = 0;
                        v125 = 1;
                    } else {
                        v145 = ((char *)((void *)v46)) + 104;
                        v146 = *(ptr_u *)v145;
                        if (v146 == NULL) {
                            *(uint32_u *)&local_3a6[6] = 0;
                            v125 = 1;
                        } else {
                            v144 = (struct s_140fea940_44 *)VCALL(v146, 2)(v146);
                            if ((uint8_t)(uint64_t)v144 == 0) {
                                *(uint32_u *)&local_3a6[6] = 0;
                                v125 = 1;
                            } else {
                                v144 = (struct s_140fea940_44 *)sub_1408734e0(((void *)(*(uint64_u *)v145)));
                                if (v144 != NULL) {
                                    *(uint32_u *)&local_3a6[6] = 0;
                                    v125 = 1;
                                } else {
                                    v147 = *(ptr_u *)v145;
                                    v144 = (struct s_140fea940_44 *)VCALL(v147, 5)(v147, 0);
                                    if (v144->f0x3f_8 != v136) {
                                        *(uint32_u *)&local_3a6[6] = 0;
                                        v125 = 1;
                                    } else {
                                        v148 = *(ptr_u *)v145;
                                        v144 = (struct s_140fea940_44 *)VCALL(v148, 5)(v148, 0);
                                        if (v144->f0x38_16 <= v133) {
                                            *(uint32_u *)&local_3a6[6] = 0;
                                            v125 = 1;
                                        } else {
                                            v144 = (struct s_140fea940_44 *)(((uint64_t)v144 & 0xffffffffffffff00) | 1);
                                            *(uint32_u *)&local_3a6[6] = (uint32_t)(uint64_t)v144;
                                            v125 = 0;
                                        }
                                    }
                                }
                            }
                        }
                    }
                } else {
                    *(uint32_u *)&local_3a6[6] = 0;
                    v125 = 0;
                }
                v149 = (struct s_1425e06b0_0 *)a5;
                if (v149 != NULL) {
                    ((void (*)(FD_ANYARGS))sub_1425e06b0)(v149, v129,   &v144);
                }
                v46->f0x9d_8 = v46->f0x9d_8 | 1;
                *(uint64_u *)&local_388[24] = ((uint64_t)v144 & 0xffffffffffffff00) | 1;
            }
            v3 = (void *)v54->f0x0_64;
            *(uint32_u *)&local_388[32] = 0;
            v124 = 0;
            v68 = 1;
        }
    L_b171:
        v150 = *(uint64_u *)&local_320[8];
        v151 = *(uint64_u *)&local_388[40];
        v152 = v54->f0x8_32;
        *(uint128_t *)local_308 = 0;
        v153 = (void *)(v151 + v150 + 136);
        if (v152 != 0) {
            v154 = (uint64_t)v152 << 4;
            v155 = sub_144d9c140(8, v154);
            *(uint64_u *)&local_308[8] = v155;
            if (v155 == 0) {
                __trap("bp");
            }
            *(uint32_u *)local_308 = v152;
            v156 = 0;
            do {
                v157 = (void *)(v155 + v156);
                if (v157 != NULL) {
                    v158 = ((char *)(v3)) + v156;
                    *(uint64_u *)v157 = *(uint64_u *)v158;
                    *(uint64_u *)(((char *)(v157)) + 8) = *(uint64_u *)(((char *)(v158)) + 8);
                }
                v156 = v156 + 16;
            } while (v154 != v156);
            *(uint32_u *)&local_308[4] = v152;
        }
        v159 = (struct s_1406b9590_0 *)sub_1406b9590(((struct s_140003fc0_0 *)(v153)), ((struct s_140003fc0_0 *)(local_308)));
        *(uint32_u *)&local_308[4] = 0;
        v160 = *(uint64_u *)&local_308[8];
        if (v160 != 0) {
            sub_144d9c130(v160);
        }
        v161 = *(uint32_u *)&local_3a6[18];
        v162 = local_3a7;
        v163 = v46->f0x9d_8 & 0xf9;
        v46->f0x98_16 = v161;
        v46->f0x9a_8 = v162;
        v164 = v163 | v124;
        v165 = v164;
        v46->f0x9d_8 = v164;
        if (v68 >= 2) {
            v166 = (int64_t)(int32_t)((uint32_t)*(uint64_u *)&local_32c[4] + 1) * 160 + *(uint64_u *)&local_388[40];
            v167 = v161;
            do {
                v168 = (void *)(v166 + 140);
                *(uint32_u *)v168 = 0;
                v169 = v46->f0x8c_32;
                if (v169 == 0) goto continue_b192;
                v170 = (void *)v46->f0x90_64;
                v171 = (void *)(v166 + 144);
                v172 = *(ptr_u *)v171;
                v173 = (void *)(v166 + 136);
                if (*(uint32_u *)v173 < v169) {
                    if (v172 != NULL) {
                        sub_144d9c130(((uint64_t)(v172)));
                    }
                    *(uint64_u *)v171 = 0;
                    *(uint32_u *)v173 = 0;
                    v172 = (void *)sub_144d9c140(8, (uint64_t)v169 << 4);
                    *(ptr_u *)v171 = v172;
                    if (v172 == NULL) {
                        __trap("bp");
                    }
                    *(uint32_u *)v173 = v169;
                }
                v174 = (uint64_t)v169 << 4;
                v175 = 0;
                do {
                    v176 = ((char *)(v172)) + v175;
                    if (v176 != NULL) {
                        v177 = ((char *)(v170)) + v175;
                        *(uint64_u *)v176 = *(uint64_u *)v177;
                        *(uint64_u *)(((char *)(v176)) + 8) = *(uint64_u *)(((char *)(v177)) + 8);
                    }
                    v175 = v175 + 16;
                } while (v174 != v175);
                *(uint32_u *)v168 = v169;
                v165 = v46->f0x9d_8;
                v167 = v46->f0x98_16;
            continue_b192:
                v178 = (void *)(v166 + 157);
                v179 = *(uint8_t *)v178;
                *(uint16_u *)(v166 + 152) = v167;
                *(uint8_t *)(v166 + 154) = v162;
                *(uint8_t *)v178 = (v179 & 0xf9) | (v165 & 2);
            } while (v68 != 2);
        }
        if (v125 == 0) {
            if (*(uint8_t *)&local_3a6[6] == 0) {
                if ((*(uint8_t *)&local_388[32] & 1) == 0) {
                    if ((*(uint8_t *)&local_3a6[2] & 1) != 0) {
                        sub_143744b60(((struct class_1465005f0 *)(*(uint64_u *)&local_34a[10])), *(uint32_u *)&local_320[20], *(uint64_u *)&local_32c[4], v68);
                    }
                } else {
                    ((struct class_1465005f0 *)((struct class_1465005f0 *)*(uint64_u *)&local_34a[10]))->vf2();
                }
            } else {
                sub_1425da890(((struct s_1425da890_0 *)(*(uint64_u *)&g_148f05d50)), ((struct s_1425da890_1 *)(((char *)((void *)v46)) + 104)), ((struct s_1425da890_2 *)(((char *)((void *)v46)) + 120)));
            }
        } else {
            v180 = v46->f0x8c_32;
            v181 = ((struct s_1425da200_0 *)(*(ptr_u *)&g_148f05d50));
            v182 = *(uint32_u *)(*(uint64_u *)&local_34a[10] + 320);
            v183 = *(uint32_u *)(*(uint64_u *)&local_388[40] + 492);
            *(uint64_u *)local_1f8 = v46->f0x90_64;
            *(uint32_u *)&local_1f8[8] = v180;
            sub_1425da200(v181, local_320, ((struct s_140004ce0_1 *)(local_1f8)), ((char *)((void *)v46)) + 120, ((uint64_t)(local_34a)), v162, v182, *(uint8_t *)&local_3a6[1], v183, ((uint64_t)(local_1c8)));
        }
    } else {
        v46->f0x9d_8 = v46->f0x9d_8 & 0xfb;
        v46->f0x9a_8 = v1;
        if (v12 == 0) {
            v184 = *(uint64_u *)&local_388[40] + 317;
            *(uint8_t *)v184 = *(uint8_t *)v184 & 0xfb;
        }
    }
    v185 = *(ptr_u *)&local_1c8[8];
    v186 = *(uint32_u *)&local_1c8[4];
    if (v186 != 0) {
        v187 = (uint64_t)v186 << 4;
        v188 = 0;
        do {
            v189 = ((struct s_140003fc0_36 *)(*(ptr_u *)(((char *)(v185)) + v188 + 8)));
            if (v189 == NULL) goto continue_b223;
            v190 = atomic_add32((uint64_t)&v189->f0x8_32, 0xffffffff);
            if (v190 != 1) goto continue_b223;
            VCALL(v189, 1)(v189);
            v191 = atomic_add32((uint64_t)&v189->f0xc_32, 0xffffffff);
            if (v191 == 1) {
                VCALL(v189, 2)(v189);
            }
        continue_b223:
            v188 = v188 + 16;
        } while (v187 != v188);
        v185 = *(ptr_u *)&local_1c8[8];
    }
    *(uint32_u *)&local_1c8[4] = 0;
    if ((void *)local_1b8 != v185 && v185 != NULL) {
        sub_144d9c130(((uint64_t)(v185)));
    }
    return;
}
