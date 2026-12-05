#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140fea940.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140004ce0.h"
#include "unsorted/14011f640.h"
#include "unsorted/140229980.h"
#include "unsorted/140275110.h"
#include "unsorted/1406141f0.h"
#include "unsorted/1406af070.h"
#include "unsorted/1406b9590.h"
#include "unsorted/1406b96b0.h"
#include "unsorted/1406b9830.h"
#include "unsorted/1408734e0.h"
#include "unsorted/140c8e2d0.h"
#include "unsorted/140e063e0.h"
#include "unsorted/14204d1e0.h"
#include "unsorted/14204d270.h"
#include "unsorted/1425da060.h"
#include "unsorted/1425e0300.h"
#include "unsorted/1425e06b0.h"
#include "unsorted/1437437d0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144f66800.h"
#include "unsorted/144fbd980.h"

int32_t sub_140fea940(struct s_140fea940_0 *a1, struct s_140fea940_1 *a2, uint32_t a3, uint32_t a4, uint64_t a5)
{
    uint64_t v1, v5, v8, v9, v10, v13, v15, v23, v31, v37, v38, v39, v41, v43, v47, v53, v58, v59, v60,
        v61, v64, v65, v67, v69, v70, v73, v75, v76, v77, v78, v80, v110, v120, v126, v136, v148, v149,
        v151, v152, v153, v157, v162, v171, v180, v183;
    uint32_t v2, v7, v16, v30, v33, v34, v36, v40, v42, v50, v51, v56, v66, v71, v82, v83, v106, v107,
        v112, v113, v116, v117, v121, v125, v129, v130, v138, v139, v150, v158, v166, v176, v178, v179,
        v182, v185, v186;
    uint8_t v3, v14, v18, v20, v21, v28, v45, v46, v54, v57, v62, v74, v88, v122, v123, v124, v132, v133,
        v134, v135, v159, v160, v161, v164, v175;
    void *v4, *v17, *v29, *v35, *v48, *v68, *v79, *v85, *v102, *v104, *v108, *v115, *v127, *v140, *v143,
        *v144, *v145, *v146, *v154, *v155, *v165, *v167, *v168, *v169, *v170, *v172, *v173, *v174, *v181;
    struct s_140fea940_32 *v6, *v49;
    struct s_140fea940_34 *v11;
    int32_t v12, v22;
    struct s_140fea940_35 *v19;
    struct s_140fea940_36 *v24;
    uint128_t v25, v55, v84, v87, v89, v90, v94, v95, v96, v97, v98;
    struct s_1425e0130_0 *v26;
    struct s_140fea940_37 *v27;
    struct s_140fea940_55 *v32;
    struct s_140fea940_38 *v44;
    struct s_140fea940_40 *v52;
    bool v63, v141;
    struct s_140fea940_45 *v72;
    struct s_140fea940_46 *v81;
    struct s_1425dcbf0_0 *v86;
    float v91, v92, v93, v99, v100;
    struct s_1425e0300_0 *v101;
    struct s_140fea940_49 *v103;
    struct s_140fea940_50 *v105;
    struct s_1425dcbf0_0 *v109;
    struct s_140fea940_51 *v111;
    struct s_1425e06b0_0 *v114;
    struct s_140fea940_47 *v118;
    struct s_140fea940_48 *v119;
    struct s_140fea940_42 *v128;
    uint16_t v131, v163;
    struct s_140fea940_43 *v137;
    struct s_140fea940_44 *v142;
    struct s_1425e06b0_0 *v147;
    struct s_1406b9590_0 *v156;
    struct s_1425da200_0 *v177;
    struct s_140fea940_54 *v184;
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
        v1 = 0;
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    v2 = a4;
    v3 = (uint8_t)sub_144fbdf10(a1->f0x138_8);
    if (((a3 > 63) & v3) != 0) {
        v1 = 0;
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    v4 = (void *)a2->f0x0_64;
    v5 = a2->f0x8_32;
    *(uint64_u *)&local_388[40] = (uint64_t)a3 * 504 + a1->f0x128_64;
    v6 = ((struct s_140fea940_32 *)(*(ptr_u *)v4));
    v7 = v6->f0xc_32;
    v8 = 0;
    while ((v5 << 4) - 16 != v8) {
        v9 = (uint64_t)v4 + v8 + 16;
        if (*(uint32_u *)(*(uint64_u *)v9 + 12) != v7) {
            v10 = v9 - (uint64_t)v4;
            a2->f0x8_32 = (uint32_t)(v10 >> 4);
            v5 = v10 >> 4;
            break;
        }
        v8 = v8 + 16;
    }
    if (v6->f0xa4_32 == 0) {
        v1 = 0;
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    v11 = ((struct s_140fea940_34 *)(*(ptr_u *)&g_148f05d50));
    v12 = v6->f0x68_32;
    *(uint32_u *)&local_320[20] = a3;
    *(uint64_u *)&local_3a6[6] = v5;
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
            v2 = (uint8_t)a4 > v18 ? (uint32_t)(uint8_t)a4 : (uint32_t)v18;
        }
        v19 = ((struct s_140231120_60 *)(*(ptr_u *)&local_34a[10]));
        v20 = *(uint8_t *)&local_3a6[1];
        v21 = local_3a7;
        *(uint64_u *)&local_388[32] = (uint8_t)a4;
        v22 = v19->f0x140_32;
        v23 = sub_1425db630(v11, v21, (uint8_t)v22, v20);
        *(uint32_u *)&local_3a6[2] = v2;
        v16 = (uint32_t)sub_1425db630(v11, (uint8_t)v2, (uint8_t)v22, v20);
        *(uint32_u *)&local_3a6[18] = v23;
        if (((v3 ^ 1) | ((uint16_t)v23 == 0)) == 0) {
            v24 = ((struct s_140fea940_36 *)(*(ptr_u *)&local_388[40]));
            v25 = sub_143743bd0(v4, *(uint64_u *)&local_3a6[6], (uint32_t)v22, (v24->f0x1f0_8 & 2) >> 1);
            *(uint32_u *)&local_3a6[18] = (float)(int64_t)(uint64_t)v11->f0x690_32 > as_f32((uint32_t)v25) * v24->f0x1e8_f32 * (float)(int32_t)(uint32_t)*(uint16_u *)(((char *)((void *)v11)) + (int64_t)v22 * 10 + (*(uint64_u *)&local_388[32] << 1) + 1556) ? 0 : *(uint32_u *)&local_3a6[18];
        }
        v26 = (struct s_1425e0130_0 *)a5;
        v27 = ((struct s_140004ce0_1 *)(*(ptr_u *)&local_34a[18]));
        if (v26 == NULL) {
            v15 = *(uint64_u *)&local_3a6[6];
            v2 = ((uint64_t)v22 & 0xffffffffffffff00) | local_3a7;
        } else {
            v28 = local_3a7;
            v15 = *(uint64_u *)&local_3a6[6];
            if (*(uint16_u *)&local_3a6[18] == 0) {
                v2 = ((uint64_t)v22 & 0xffffffffffffff00) | v28;
            } else {
                *(ptr_u *)local_1d8 = v4;
                *(uint32_u *)&local_1d8[8] = v15;
                sub_1425e0130(v26, ((struct s_140058f30_0 *)(local_308)), ((uint64_t)(local_1d8)), (uint8_t)(v28 < 4 ? (uint32_t)(v28 != 0) : 2));
                v29 = *(ptr_u *)&local_1c8[8];
                v30 = *(uint32_u *)&local_1c8[4];
                if (v30 != 0) {
                    v31 = 0;
                    do {
                        v32 = ((struct s_140003fc0_36 *)(*(ptr_u *)(((char *)(v29)) + v31 + 8)));
                        if (v32 == NULL) goto continue_b235;
                        v33 = v32->f0x8_32;
                        v32->f0x8_32 = v33 - 1;
                        if (v33 != 1) goto continue_b235;
                        VCALL(v32, 1)(v32);
                        v34 = v32->f0xc_32;
                        v32->f0xc_32 = v34 - 1;
                        if (v34 == 1) {
                            VCALL(v32, 2)(v32);
                        }
                    continue_b235:
                        v31 = v31 + 16;
                    } while ((uint64_t)v30 << 4 != v31);
                    v29 = *(ptr_u *)&local_1c8[8];
                }
                *(uint32_u *)&local_1c8[4] = 0;
                if ((void *)local_1b8 != v29 && v29 != NULL) {
                    sub_144d9c130(((uint64_t)(v29)));
                }
                *(ptr_u *)&local_1c8[8] = local_1b8;
                *(uint32_u *)local_1c8 = 16;
                sub_1406b96b0(((struct s_140003fc0_0 *)(local_1c8)), ((struct s_140003fc0_0 *)(local_308)));
                v35 = *(ptr_u *)&local_308[8];
                v36 = *(uint32_u *)&local_308[4];
                if (v36 != 0) {
                    v37 = 0;
                    do {
                        v38 = *(uint64_u *)(((char *)(v35)) + v37 + 8);
                        if (v38 == 0) goto continue_b229;
                        v39 = v38 + 8;
                        v40 = *(uint32_u *)v39;
                        *(uint32_u *)v39 = v40 - 1;
                        if (v40 != 1) goto continue_b229;
                        VCALL(v38, 1)(v38);
                        v41 = v38 + 12;
                        v42 = *(uint32_u *)v41;
                        *(uint32_u *)v41 = v42 - 1;
                        if (v42 == 1) {
                            VCALL(v38, 2)(v38);
                        }
                    continue_b229:
                        v37 = v37 + 16;
                    } while ((uint64_t)v36 << 4 != v37);
                    v35 = *(ptr_u *)&local_308[8];
                } else {
                    v38 = (uint64_t)local_308;
                }
                v2 = (v38 & 0xffffffffffffff00) | local_3a7;
                *(uint32_u *)&local_308[4] = 0;
                if ((void *)&local_308[16] != v35 && v35 != NULL) {
                    sub_144d9c130(((uint64_t)(v35)));
                }
                v4 = (void *)v27->f0x0_64;
                v15 = v27->f0x8_32;
            }
        }
    }
    v43 = (int64_t)v12 * 160;
    v44 = (struct s_140fea940_38 *)(*(uint64_u *)&local_388[40] + v43);
    v45 = (uint8_t)sub_14204d1e0(v44->f0x8c_32, ((void *)(v44->f0x90_64)), v4, (uint32_t)v15);
    *(uint8_t *)&local_3a6[17] = v45;
    if (v45 == 0 || (uint16_t)*(uint32_u *)&local_3a6[18] != v44->f0x98_16) {
        *(uint64_u *)&local_320[8] = v43;
        v46 = *(uint8_t *)&local_3a6[1];
        v47 = (uint64_t)(uint32_t)v15 << 4;
        v48 = ((char *)(v4)) + v47;
        sub_1425dea90(((struct s_1425da160_0 *)(local_34a)), v4, v48, *(uint32_u *)&local_3a6[18], v46);
        sub_1425dea90(((struct s_1425da160_0 *)(local_354)), v4, v48, v16, v46);
        v49 = ((struct s_140fea940_32 *)(*(ptr_u *)v4));
        *(uint64_u *)&local_32c[4] = v12;
        v50 = v49->f0x68_32;
        if (v50 == 0) {
            v51 = (uint32_t)(v49->f0x6c_32 != 0x3817131d) + 1;
        } else {
            if (v50 == 2) {
                v52 = ((struct s_140004ce0_1 *)(*(ptr_u *)&local_34a[18]));
                if ((uint32_t)v15 != 1 || v49->f0xa4_32 != 1) goto L_b41;
                v53 = v49->f0xa8_64;
                if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0x3f800000, *(uint128_u *)(v53 + 224))) & 7) != 0) goto L_b41;
                if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0x3f80000000000000, *(uint128_u *)(v53 + 240))) & 7) != 0) goto L_b41;
                v54 = *(uint32_u *)&local_3a6[2];
                v55 = v_fcmp_oeq32x4(u128(0x3f800000, 0x0), *(uint128_u *)(v53 + 256));
                *(uint64_u *)local_320 = 0;
                *(uint8_t *)local_3a6 = v54 < 4 ? (uint32_t)(v54 != 0) : 2;
                v56 = movemask32x4(v55);
                v57 = ~(uint8_t)v56;
                if ((v57 & 7) != 0) goto L_b42;
                v58 = ((uint64_t)v56 & 0xffffffffffffff00) | v57;
                goto L_b92;
            }
            v51 = 1;
        }
        v52 = ((struct s_140004ce0_1 *)(*(ptr_u *)&local_34a[18]));
        if ((uint32_t)v15 <= v51) {
            if ((uint32_t)v15 != 0) {
                *(uint64_u *)&local_3a6[6] = v15;
                v59 = 0;
                v60 = 0;
                do {
                    v60 = sub_1406af070((uint32_t)v60, *(uint32_u *)(*(uint64_u *)(((char *)(v4)) + v59) + 164));
                    v59 = v59 + 16;
                } while (v47 != v59);
                v15 = *(uint64_u *)&local_3a6[6];
                if ((uint32_t)v60 > v51) goto L_b41;
                if ((uint32_t)v15 != 0) {
                    v61 = 0;
                    do {
                        if ((uint8_t)sub_140c8e6b0(((struct s_140c8e6b0_0 *)(*(uint64_u *)(((char *)(v4)) + v61)))) == 0) goto L_b41;
                        v61 = v61 + 16;
                    } while (v47 != v61);
                }
            }
            v62 = *(uint32_u *)&local_3a6[2];
            *(uint64_u *)local_320 = 0;
            v63 = v62 != 0;
            *(uint8_t *)local_3a6 = v62 < 4 ? (uint32_t)v63 : 2;
            v58 = v63;
            v53 = v49->f0xa8_64;
        L_b92:
            *(uint64_u *)&local_388[24] = 0;
            *(ptr_u *)&local_3a6[6] = v4;
            *(ptr_u *)&local_388[32] = v44;
            *(uint32_u *)&local_3a6[2] = (v58 & 0xffffffffffffff00) | 1;
            v64 = v12;
            v65 = 0;
            v66 = 1;
            for (;;) {
                if (v53 == (uint64_t)v49->f0xa4_32 * 320 + v49->f0xa8_64) {
                    v67 = v65 + 1;
                } else {
                    v68 = (void *)(v53 + 288);
                    v69 = (int64_t)(int32_t)(v64 + v65) * 160;
                    v70 = *(uint64_u *)&local_388[40] + v69;
                    *(uint64_u *)&local_308[32] = *(uint64_u *)(v53 + 40);
                    *(v256_u *)local_308 = *(v256_u *)(v53 + 8);
                    v71 = v49->f0x8_32;
                    if (((uint8_t)v71 & 1) != 0) {
                        v72 = ((struct s_140e06560_0 *)(*(ptr_u *)&local_34a[10]));
                        if (v72->f0x144_8 != 1 || *(uint16_u *)local_354 != 0) {
                            v73 = *(uint64_u *)local_308;
                            if (v73 == 0) {
                                v74 = v71;
                            } else {
                                if ((*(uint32_u *)(((char *)(v68)) + (v65 << 2)) & 0x1fffffff) != 0) goto L_b130;
                                if (sub_144f66960(v73) != 0) goto L_b130;
                                v74 = v49->f0x8_32;
                            }
                        } else {
                            v74 = v71;
                        }
                    } else {
                        v74 = v71;
                        v72 = ((struct s_140e06560_0 *)(*(ptr_u *)&local_34a[10]));
                    }
                    if ((v74 & 2) != 0 && (v72->f0x144_8 != 1 || *(uint16_u *)&local_354[2] != 0)) {
                        v75 = *(uint64_u *)&local_308[8];
                        if (v75 != 0) {
                            if ((*(uint32_u *)(((char *)(v68)) + (v65 << 2)) & 0x1fffffff) != 0) goto L_b130;
                            if (sub_144f66960(v75) != 0) goto L_b130;
                            v74 = v49->f0x8_32;
                        }
                    }
                    if ((v74 & 4) != 0 && (v72->f0x144_8 != 1 || *(uint16_u *)&local_354[4] != 0)) {
                        v76 = *(uint64_u *)&local_308[16];
                        if (v76 != 0) {
                            if ((*(uint32_u *)(((char *)(v68)) + (v65 << 2)) & 0x1fffffff) != 0) goto L_b130;
                            if (sub_144f66960(v76) != 0) goto L_b130;
                            v74 = v49->f0x8_32;
                        }
                    }
                    if ((v74 & 8) != 0 && (v72->f0x144_8 != 1 || *(uint16_u *)&local_354[6] != 0)) {
                        v77 = *(uint64_u *)&local_308[24];
                        if (v77 != 0) {
                            if ((*(uint32_u *)(((char *)(v68)) + (v65 << 2)) & 0x1fffffff) != 0) goto L_b130;
                            if (sub_144f66960(v77) != 0) goto L_b130;
                            v74 = v49->f0x8_32;
                        }
                    }
                    if ((v74 & 0x10) != 0 && (v72->f0x144_8 != 1 || *(uint16_u *)&local_354[8] != 0)) {
                        v78 = *(uint64_u *)&local_308[32];
                        if (v78 != 0) {
                            if ((*(uint32_u *)(((char *)(v68)) + (v65 << 2)) & 0x1fffffff) != 0) goto L_b130;
                            if (sub_144f66960(v78) != 0) goto L_b130;
                        }
                    }
                    if (*(uint16_u *)local_34a == 0) goto L_b143;
                    v79 = (void *)(v70 + 157);
                    *(uint8_t *)v79 = *(uint8_t *)v79 | 1;
                    *(uint32_u *)&local_3a6[2] = 0;
                    goto L_b143;
                L_b130:
                    if (v72->f0x144_8 != 1) {
                        *(uint8_t *)local_390 = 0;
                        ((uint64_t (*)(FD_ANYARGS))sub_143743ed0)(local_388, local_308, local_390, local_3a6,   &v80);
                        v81 = ((struct s_140003fc0_36 *)(*(ptr_u *)(v70 + 128)));
                        if (v81 != NULL) {
                            v82 = v81->f0x8_32;
                            v81->f0x8_32 = v82 - 1;
                            if (v82 == 1) {
                                v80 = VCALL(v81, 1)(v81);
                                v83 = v81->f0xc_32;
                                v81->f0xc_32 = v83 - 1;
                                if (v83 == 1) {
                                    v80 = VCALL(v81, 2)(v81);
                                }
                            }
                        }
                        v84 = *(uint128_t *)local_388;
                        *(uint64_u *)&local_388[24] = (v80 & 0xffffffffffffff00) | 1;
                        *(uint128_u *)(v70 + 120) = v84;
                        v85 = (void *)(v70 + 157);
                        *(uint8_t *)v85 = *(uint8_t *)v85 | 1;
                        *(uint32_u *)&local_3a6[2] = 0;
                    } else {
                        v86 = (struct s_1425dcbf0_0 *)sub_1408734e0(((void *)(*(uint64_u *)(v70 + 104))));
                        v87 = *(uint128_t *)(v53 + 224);
                        v88 = (*(uint8_t *)&local_3a6[17] ^ 1) | (v86 == NULL);
                        v89 = v_shuffle32x4(v_fmul32x4(v87, v87), 0, 0, 1, 2, 7);
                        v90 = v_fadd32x4(v_shuffle32x4(v89, v89, 0, 2, 4, 6), v_shuffle32x4(v89, v89, 1, 3, 5, 7));
                        v91 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v90, v90, 0, 2, 4, 6), v_shuffle32x4(v90, v90, 1, 3, 5, 7)));
                        v92 = as_f32(rsqrtss(as_u32(v91)));
                        v93 = 1.0f / as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v91) & as_u32(f32_fma(f32_fma(-0.5f, v92 * v92 * v91, 0.5f), v92, v92) * v91));
                        v94 = insert128(0x3f800000, as_u32(v93), 0, 32);
                        *(float_u *)local_390 = v93;
                        v95 = *(uint128_t *)(v53 + 240);
                        v96 = v_shuffle32x4(v_fmul32x4(v95, v95), 0, 0, 1, 2, 7);
                        v97 = v_fadd32x4(v_shuffle32x4(v96, v96, 0, 2, 4, 6), v_shuffle32x4(v96, v96, 1, 3, 5, 7));
                        v98 = v_fadd32x4(v_shuffle32x4(v97, v97, 0, 2, 4, 6), v_shuffle32x4(v97, v97, 1, 3, 5, 7));
                        v99 = as_f32(rsqrtss((uint32_t)v98));
                        v100 = 1.0f / as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v98)), 0, 32) & insert128(v98, as_u32(f32_fma(f32_fma(-0.5f, v99 * v99 * as_f32((uint32_t)v98), 0.5f), v99, v99) * as_f32((uint32_t)v98)), 0, 32)));
                        *(float_u *)local_32c = v100;
                        if (v88 == 0) {
                            if ((uint8_t)sub_143743e00(v86, ((struct s_141f75d10_32 *)(local_308))) != 0) {
                                sub_1425dcbf0(v86, ((struct s_141f75d10_32 *)(local_308)), ((struct s_1425da160_2 *)(local_354)), v94, v100, *(uint8_t *)local_3a6);
                                *(uint32_u *)&local_3a6[2] = 0;
                                goto L_b143;
                            }
                        }
                        v101 = (struct s_1425e0300_0 *)a5;
                        v102 = (void *)(*(uint64_u *)&local_388[40] + v69 + 120);
                        if (v101 == NULL) {
                            v103 = NULL;
                        } else {
                            sub_1425e0300(v101, ((uint64_t)(local_388)), ((struct s_141f75d10_32 *)(local_308)));
                            v104 = *(ptr_u *)local_388;
                            v103 = ((struct s_140003fc0_36 *)(*(ptr_u *)&local_388[8]));
                            if (v104 != NULL) {
                                sub_14204d270(((struct s_1405f0ff0_0 *)(local_388)), ((struct s_140073760_0 *)(sub_1408734e0(v104))));
                                v105 = ((struct s_140003fc0_36 *)(*(ptr_u *)(v70 + 128)));
                                if (v105 != NULL) {
                                    v106 = v105->f0x8_32;
                                    v105->f0x8_32 = v106 - 1;
                                    if (v106 == 1) {
                                        VCALL(v105, 1)(v105);
                                        v107 = v105->f0xc_32;
                                        v105->f0xc_32 = v107 - 1;
                                        if (v107 == 1) {
                                            VCALL(v105, 2)(v105);
                                        }
                                    }
                                }
                                v108 = *(ptr_u *)local_388;
                                *(uint128_u *)v102 = *(uint128_t *)local_388;
                                v109 = (struct s_1425dcbf0_0 *)sub_1408734e0(v108);
                                ((void (*)(FD_ANYARGS))sub_1425dcbf0)(v109, local_308, local_354, v94, v100, *(uint8_t *)local_3a6,   &v110);
                                goto L_b165;
                            }
                        }
                        ((uint64_t (*)(FD_ANYARGS))sub_143743e10)(local_388, local_308, local_354, local_390, local_32c, local_3a6, v68,   &v110);
                        v111 = ((struct s_140003fc0_36 *)(*(ptr_u *)(v70 + 128)));
                        if (v111 != NULL) {
                            v112 = v111->f0x8_32;
                            v111->f0x8_32 = v112 - 1;
                            if (v112 == 1) {
                                v110 = VCALL(v111, 1)(v111);
                                v113 = v111->f0xc_32;
                                v111->f0xc_32 = v113 - 1;
                                if (v113 == 1) {
                                    v110 = VCALL(v111, 2)(v111);
                                }
                            }
                        }
                        v114 = (struct s_1425e06b0_0 *)a5;
                        *(uint128_u *)v102 = *(uint128_t *)local_388;
                        if (v114 != NULL) {
                            ((void (*)(FD_ANYARGS))sub_1425e06b0)(v114, v102,   &v110);
                        }
                    L_b165:
                        v115 = (void *)(v70 + 157);
                        *(uint8_t *)v115 = *(uint8_t *)v115 | 1;
                        *(uint64_u *)&local_388[24] = (v110 & 0xffffffffffffff00) | 1;
                        if (v103 != NULL) {
                            v116 = v103->f0x8_32;
                            v103->f0x8_32 = v116 - 1;
                            if (v116 == 1) {
                                VCALL(v103, 1)(v103);
                                v117 = v103->f0xc_32;
                                v103->f0xc_32 = v117 - 1;
                                if (v117 != 1) {
                                    *(uint32_u *)&local_3a6[2] = 0;
                                    goto L_b143;
                                }
                                VCALL(v103, 2)(v103);
                                *(uint32_u *)&local_3a6[2] = 0;
                                goto L_b143;
                            }
                        }
                        *(uint32_u *)&local_3a6[2] = 0;
                    }
                L_b143:
                    v118 = ((struct s_140004ce0_1 *)(*(ptr_u *)&local_34a[18]));
                    v119 = ((struct s_140fea940_48 *)(*(ptr_u *)&local_3a6[6]));
                    v4 = (void *)v118->f0x0_64;
                    *(uint8_t *)(v70 + 155) = (uint8_t)sub_1406151a0(((void *)((int64_t)((uint64_t)v119 - (uint64_t)v4) >> 4)));
                    v120 = v49->f0xa8_64;
                    *(uint8_t *)(v70 + 156) = (uint8_t)sub_1406151a0(((void *)(((int64_t)(v53 - v120) >> 6) * -3689348814741910323)));
                    v53 = v53 + 320;
                    if (v53 == (uint64_t)v49->f0xa4_32 * 320 + v120) {
                        v64 = *(uint64_u *)&local_32c[4];
                        v44 = ((struct s_140fea940_38 *)(*(ptr_u *)&local_388[32]));
                        if ((uint64_t)&v119->f0x10_64 != ((uint64_t)v118->f0x8_32 << 4) + (uint64_t)v4) {
                            v49 = (struct s_140fea940_32 *)v119->f0x10_64;
                            *(ptr_u *)&local_3a6[6] = ((char *)((void *)v119)) + 16;
                            v53 = v49->f0xa8_64;
                        }
                    } else {
                        v64 = *(uint64_u *)&local_32c[4];
                        v44 = ((struct s_140fea940_38 *)(*(ptr_u *)&local_388[32]));
                    }
                    v67 = v65 + 1;
                    v66 = v67;
                }
                if ((uint32_t)v64 != 0 || v65 != 0) {
                    break;
                } else {
                    v65 = v67;
                }
            }
            v52 = ((struct s_140004ce0_1 *)(*(ptr_u *)&local_34a[18]));
            v121 = *(uint64_u *)&local_388[24];
            *(uint32_u *)&local_3a6[6] = 0;
            *(uint32_u *)&local_388[32] = v121;
            v122 = 2;
            v123 = 0;
            goto L_b171;
        }
    L_b41:
        v124 = *(uint32_u *)&local_3a6[2];
        *(uint64_u *)local_320 = 0;
        *(uint8_t *)local_3a6 = v124 < 4 ? (uint32_t)(v124 != 0) : 2;
    L_b42:
        v125 = *(uint32_u *)&local_3a6[18];
        if ((uint16_t)v125 == 0) {
            *(uint32_u *)&local_3a6[6] = 0;
            *(uint32_u *)&local_388[32] = 0;
            *(uint64_u *)&local_388[24] = 0;
            *(uint32_u *)&local_3a6[2] = ((uint64_t)v125 & 0xffffffffffffff00) | 1;
            v123 = 0;
            v122 = 0;
            v66 = 1;
        } else {
            sub_140c8e750(local_308, v4, (uint32_t)v15, (uint16_t)v125);
            v126 = *(uint64_u *)local_308;
            v127 = ((char *)((void *)v44)) + 120;
            *(uint64_u *)local_320 = v126;
            if (*(uint64_u *)v127 != 0) {
                v128 = ((struct s_140003fc0_36 *)(*(ptr_u *)(((char *)((void *)v44)) + 128)));
                if (v128 != NULL) {
                    v129 = v128->f0x8_32;
                    v128->f0x8_32 = v129 - 1;
                    if (v129 == 1) {
                        VCALL(v128, 1)(v128);
                        v130 = v128->f0xc_32;
                        v128->f0xc_32 = v130 - 1;
                        if (v130 == 1) {
                            VCALL(v128, 2)(v128);
                        }
                    }
                }
                *(uint128_u *)v127 = 0;
                v4 = (void *)v52->f0x0_64;
                v15 = v52->f0x8_32;
            }
            *(uint8_t *)&local_388[4] = 0;
            *(uint32_u *)local_388 = 0;
            *(ptr_u *)local_1e8 = v4;
            *(uint32_u *)&local_1e8[8] = v15;
            sub_143743f60(local_32c, ((struct s_140004ce0_1 *)(local_1e8)));
            sub_143743fe0(((struct s_1400554e0_0 *)(local_390)), ((void *)(v52->f0x0_64)), v52->f0x8_32);
            v131 = *(uint16_u *)local_34a;
            v132 = *(uint32_u *)local_32c;
            if (((v131 == 0) | ((v132 & 1) == 0)) == 0) {
                v133 = *(uint8_t *)local_390;
                *(uint8_t *)local_388 = v133;
                v134 = v133;
            } else {
                v134 = 0;
            }
            if ((v132 & 2) != 0 && *(uint16_u *)&local_34a[2] != 0) {
                *(uint8_t *)&local_388[1] = *(uint8_t *)&local_390[1];
            }
            if ((v132 & 4) != 0 && *(uint16_u *)&local_34a[4] != 0) {
                *(uint8_t *)&local_388[2] = *(uint8_t *)&local_390[2];
            }
            if ((v132 & 8) != 0 && *(uint16_u *)&local_34a[6] != 0) {
                *(uint8_t *)&local_388[3] = *(uint8_t *)&local_390[3];
            }
            if ((v132 & 0x10) != 0 && *(uint16_u *)&local_34a[8] != 0) {
                *(uint8_t *)&local_388[4] = *(uint8_t *)&local_390[4];
            }
            v135 = local_3a7;
            ((void (*)(FD_ANYARGS))sub_1425ddf20)(*(uint64_u *)&g_148f05d40, local_308, local_34a, local_388, v126, (uint8_t)(v135 < 4 ? (uint32_t)(v135 != 0) : 2), local_355,   &v136);
            v137 = ((struct s_140003fc0_36 *)(*(ptr_u *)(((char *)((void *)v44)) + 128)));
            if (v137 != NULL) {
                v138 = v137->f0x8_32;
                v137->f0x8_32 = v138 - 1;
                if (v138 == 1) {
                    v136 = VCALL(v137, 1)(v137);
                    v139 = v137->f0xc_32;
                    v137->f0xc_32 = v139 - 1;
                    if (v139 == 1) {
                        v136 = VCALL(v137, 2)(v137);
                    }
                }
            }
            v140 = *(ptr_u *)local_308;
            *(uint128_u *)v127 = *(uint128_t *)local_308;
            v141 = v140 == NULL;
            *(uint32_u *)&local_3a6[2] = (v136 & 0xffffffffffffff00) | (uint8_t)v141;
            if (v141) {
                *(uint32_u *)&local_3a6[6] = 0;
                *(uint64_u *)&local_388[24] = 0;
                v123 = 0;
            } else {
                v142 = (struct s_140fea940_44 *)VCALL(v140, 2)(v140);
                if ((uint8_t)(uint64_t)v142 == 0) {
                    if (*(uint8_t *)&local_3a6[17] == 0) {
                        *(uint32_u *)&local_3a6[6] = 0;
                        v123 = 1;
                    } else {
                        v143 = ((char *)((void *)v44)) + 104;
                        v144 = *(ptr_u *)v143;
                        if (v144 == NULL) {
                            *(uint32_u *)&local_3a6[6] = 0;
                            v123 = 1;
                        } else {
                            v142 = (struct s_140fea940_44 *)VCALL(v144, 2)(v144);
                            if ((uint8_t)(uint64_t)v142 == 0) {
                                *(uint32_u *)&local_3a6[6] = 0;
                                v123 = 1;
                            } else {
                                v142 = (struct s_140fea940_44 *)sub_1408734e0(((void *)(*(uint64_u *)v143)));
                                if (v142 != NULL) {
                                    *(uint32_u *)&local_3a6[6] = 0;
                                    v123 = 1;
                                } else {
                                    v145 = *(ptr_u *)v143;
                                    v142 = (struct s_140fea940_44 *)VCALL(v145, 5)(v145, 0);
                                    if (v142->f0x3f_8 != v134) {
                                        *(uint32_u *)&local_3a6[6] = 0;
                                        v123 = 1;
                                    } else {
                                        v146 = *(ptr_u *)v143;
                                        v142 = (struct s_140fea940_44 *)VCALL(v146, 5)(v146, 0);
                                        if (v142->f0x38_16 <= v131) {
                                            *(uint32_u *)&local_3a6[6] = 0;
                                            v123 = 1;
                                        } else {
                                            v142 = (struct s_140fea940_44 *)(((uint64_t)v142 & 0xffffffffffffff00) | 1);
                                            *(uint32_u *)&local_3a6[6] = (uint32_t)(uint64_t)v142;
                                            v123 = 0;
                                        }
                                    }
                                }
                            }
                        }
                    }
                } else {
                    *(uint32_u *)&local_3a6[6] = 0;
                    v123 = 0;
                }
                v147 = (struct s_1425e06b0_0 *)a5;
                if (v147 != NULL) {
                    ((void (*)(FD_ANYARGS))sub_1425e06b0)(v147, v127,   &v142);
                }
                v44->f0x9d_8 = v44->f0x9d_8 | 1;
                *(uint64_u *)&local_388[24] = ((uint64_t)v142 & 0xffffffffffffff00) | 1;
            }
            v4 = (void *)v52->f0x0_64;
            *(uint32_u *)&local_388[32] = 0;
            v122 = 0;
            v66 = 1;
        }
    L_b171:
        v148 = *(uint64_u *)&local_320[8];
        v149 = *(uint64_u *)&local_388[40];
        v150 = v52->f0x8_32;
        *(uint128_t *)local_308 = 0;
        if (v150 != 0) {
            v151 = (uint64_t)v150 << 4;
            v152 = sub_144d9c140(8, v151);
            *(uint64_u *)&local_308[8] = v152;
            if (v152 == 0) {
                __trap("bp");
            }
            *(uint32_u *)local_308 = v150;
            v153 = 0;
            do {
                v154 = (void *)(v152 + v153);
                if (v154 != NULL) {
                    v155 = ((char *)(v4)) + v153;
                    *(uint64_u *)v154 = *(uint64_u *)v155;
                    *(uint64_u *)(((char *)(v154)) + 8) = *(uint64_u *)(((char *)(v155)) + 8);
                }
                v153 = v153 + 16;
            } while (v151 != v153);
            *(uint32_u *)&local_308[4] = v150;
        }
        v156 = (struct s_1406b9590_0 *)sub_1406b9590(((struct s_140003fc0_0 *)(v149 + v148 + 136)), ((struct s_140003fc0_0 *)(local_308)));
        *(uint32_u *)&local_308[4] = 0;
        v157 = *(uint64_u *)&local_308[8];
        if (v157 != 0) {
            sub_144d9c130(v157);
        }
        v158 = *(uint32_u *)&local_3a6[18];
        v159 = local_3a7;
        v160 = v44->f0x9d_8 & 0xf9;
        v44->f0x98_16 = v158;
        v44->f0x9a_8 = v159;
        v161 = v160 | v122;
        v44->f0x9d_8 = v161;
        if (v66 >= 2) {
            v162 = (int64_t)(int32_t)((uint32_t)*(uint64_u *)&local_32c[4] + 1) * 160 + *(uint64_u *)&local_388[40];
            v163 = v158;
            v164 = v161;
            do {
                v165 = (void *)(v162 + 140);
                *(uint32_u *)v165 = 0;
                v166 = v44->f0x8c_32;
                if (v166 == 0) goto continue_b192;
                v167 = (void *)v44->f0x90_64;
                v168 = (void *)(v162 + 144);
                v169 = *(ptr_u *)v168;
                v170 = (void *)(v162 + 136);
                if (*(uint32_u *)v170 < v166) {
                    if (v169 != NULL) {
                        sub_144d9c130(((uint64_t)(v169)));
                    }
                    *(uint64_u *)v168 = 0;
                    *(uint32_u *)v170 = 0;
                    v169 = (void *)sub_144d9c140(8, (uint64_t)v166 << 4);
                    *(ptr_u *)v168 = v169;
                    if (v169 == NULL) {
                        __trap("bp");
                    }
                    *(uint32_u *)v170 = v166;
                }
                v171 = 0;
                do {
                    v172 = ((char *)(v169)) + v171;
                    if (v172 != NULL) {
                        v173 = ((char *)(v167)) + v171;
                        *(uint64_u *)v172 = *(uint64_u *)v173;
                        *(uint64_u *)(((char *)(v172)) + 8) = *(uint64_u *)(((char *)(v173)) + 8);
                    }
                    v171 = v171 + 16;
                } while ((uint64_t)v166 << 4 != v171);
                *(uint32_u *)v165 = v166;
                v164 = v44->f0x9d_8;
                v163 = v44->f0x98_16;
            continue_b192:
                v174 = (void *)(v162 + 157);
                v175 = *(uint8_t *)v174;
                *(uint16_u *)(v162 + 152) = v163;
                *(uint8_t *)(v162 + 154) = v159;
                *(uint8_t *)v174 = (v175 & 0xf9) | (v164 & 2);
            } while (v66 != 2);
        }
        if (v123 == 0) {
            if (*(uint8_t *)&local_3a6[6] == 0) {
                if ((*(uint8_t *)&local_388[32] & 1) == 0) {
                    v1 = *(uint64_u *)&local_388[24];
                    if ((*(uint8_t *)&local_3a6[2] & 1) != 0) {
                        sub_143744b60(((struct class_1465005f0 *)(*(uint64_u *)&local_34a[10])), *(uint32_u *)&local_320[20], *(uint64_u *)&local_32c[4], v66);
                    }
                } else {
                    ((struct class_1465005f0 *)((struct class_1465005f0 *)*(uint64_u *)&local_34a[10]))->vf2();
                    v1 = *(uint64_u *)&local_388[24];
                }
            } else {
                sub_1425da890(((struct s_1425da890_0 *)(*(uint64_u *)&g_148f05d50)), ((struct s_1425da890_1 *)(((char *)((void *)v44)) + 104)), ((struct s_1425da890_2 *)(((char *)((void *)v44)) + 120)));
                v1 = *(uint64_u *)&local_388[24];
            }
        } else {
            v176 = v44->f0x8c_32;
            v177 = ((struct s_1425da200_0 *)(*(ptr_u *)&g_148f05d50));
            v178 = *(uint32_u *)(*(uint64_u *)&local_34a[10] + 320);
            v179 = *(uint32_u *)(*(uint64_u *)&local_388[40] + 492);
            *(uint64_u *)local_1f8 = v44->f0x90_64;
            *(uint32_u *)&local_1f8[8] = v176;
            sub_1425da200(v177, local_320, ((struct s_140004ce0_1 *)(local_1f8)), ((char *)((void *)v44)) + 120, ((uint64_t)(local_34a)), v159, v178, *(uint8_t *)&local_3a6[1], v179, ((uint64_t)(local_1c8)));
            v1 = *(uint64_u *)&local_388[24];
        }
    } else {
        v44->f0x9d_8 = v44->f0x9d_8 & 0xfb;
        v44->f0x9a_8 = v2;
        if (v12 != 0) {
            v1 = 0;
        } else {
            v180 = *(uint64_u *)&local_388[40] + 317;
            *(uint8_t *)v180 = *(uint8_t *)v180 & 0xfb;
            v1 = 0;
        }
    }
    v181 = *(ptr_u *)&local_1c8[8];
    v182 = *(uint32_u *)&local_1c8[4];
    if (v182 != 0) {
        v183 = 0;
        do {
            v184 = ((struct s_140003fc0_36 *)(*(ptr_u *)(((char *)(v181)) + v183 + 8)));
            if (v184 == NULL) goto continue_b223;
            v185 = v184->f0x8_32;
            v184->f0x8_32 = v185 - 1;
            if (v185 != 1) goto continue_b223;
            VCALL(v184, 1)(v184);
            v186 = v184->f0xc_32;
            v184->f0xc_32 = v186 - 1;
            if (v186 == 1) {
                VCALL(v184, 2)(v184);
            }
        continue_b223:
            v183 = v183 + 16;
        } while ((uint64_t)v182 << 4 != v183);
        v181 = *(ptr_u *)&local_1c8[8];
    }
    *(uint32_u *)&local_1c8[4] = 0;
    if ((void *)local_1b8 != v181 && v181 != NULL) {
        sub_144d9c130(((uint64_t)(v181)));
    }
    return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
}
