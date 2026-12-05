#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1401dc4a0.h"
#include "unsorted/140001000.h"
#include "unsorted/140003a10.h"
#include "unsorted/14000ae60.h"
#include "unsorted/14006a390.h"
#include "unsorted/140126b20.h"
#include "unsorted/14058d380.h"
#include "unsorted/140ec2bd0.h"
#include "unsorted/143c644b0.h"
#include "unsorted/144eb14c0.h"
#include "unsorted/144fd3af0.h"
#include "unsorted/144fd3c00.h"
#include "unsorted/145261280.h"
#include "unsorted/14530aaa0.h"
#include "unsorted/14530ab20.h"
#include "unsorted/1455a3760.h"
#include "unsorted/1455db8cc.h"

int32_t sub_1401dc4a0(void *a1, uint32_t a2, void *a3)
{
    uint128_t xmm0;
    uint64_t v1, v6, v12, v20, v21, v24, v41, v43, v47, v55, v66, v68, v76, v81, v90, v97, v98, v99, v105,
        v106, v107, v113, v114, v115, v126, v127, v130, v131, v133, v137, v140, v141, v143, v144, v147,
        v148, v151;
    void *v2, *v4, *v23, *v32, *v44, *v45, *v52, *v53, *v58, *v84, *v89, *v104, *v109, *v134;
    uint32_t v3, v5, v10, v16, v22, v25, v26, v27, v28, v30, v31, v34, v35, v36, v37, v38, v39, v42, v46,
        v50, v57, v59, v60, v62, v63, v67, v69, v70, v71, v72, v74, v88, v91, v92, v94, v95, v100, v103,
        v108, v110, v112, v119, v120, v121, v122, v123, v132, v149, v153;
    struct s_1401dc4a0_34 *v7;
    struct s_1401dc4a0_33 *v8;
    uint16_t v9, v15, v49, v102, v111;
    bool v11, v19, v93, v136;
    struct s_144eb5520_1 *v13;
    struct s_1401dc4a0_35 *v14;
    struct s_1401dc4a0_36 *v17;
    uint8_t v18, v51, v56, v64, v85, v86;
    uint128_t v29, v33, v65, v77, v78, v79, v80;
    int32_t v40, v73, v75;
    struct s_1401dc4a0_40 *v48;
    struct s_1401dc4a0_41 *v54;
    struct s_1401dc4a0_42 *v61;
    float v82, v83, v125, v128, v129, v135, v138, v139, v142, v145, v146, v150, v152;
    struct s_144eb5520_1 *v87;
    int8_t v96;
    struct s_1401dc4a0_45 *v101;
    int64_t v116, v117, v118;
    struct s_1401dc4a0_46 *v124;
    uint8_t local_2f8[108];
    uint8_t local_28a[38];
    uint8_t local_264[28];
    uint8_t local_248[24];
    uint8_t local_230[8];
    uint8_t local_228[208];
    uint8_t local_118[64];
    uint8_t local_d8[32];

    *(uint16_u *)local_28a = 0xffff;
    if ((uint8_t)sub_1455a3760(a1, a2, local_28a, a3) == 0) {
        v1 = a2 - 2;
        *(ptr_u *)&local_28a[10] = a3;
        v2 = *(ptr_u *)&g_14a9e88c0;
        v3 = *(uint32_u *)(a1 + ((uint64_t)(a2 - 1) << 3));
        v4 = a1 + (v1 << 3);
        v5 = *(uint32_u *)v4;
        v6 = (uint64_t)v3 & 0xffff;
        if (v6 == 0xffff) {
            v7 = NULL;
        } else if ((uint32_t)v6 > 4799) {
            v7 = NULL;
        } else {
            v8 = *(ptr_u *)(v2 + (v6 << 3) + 3120);
            if (v8 == NULL) {
                v7 = NULL;
            } else {
                v9 = v8->f0x8_16;
                v10 = v3 >> 16;
                v11 = v8->f0x48_16 != 0;
                if (v10 >= v9) {
                    v7 = NULL;
                } else if (((v9 != 0) | v11) == 0) {
                    v7 = NULL;
                } else {
                    v7 = (struct s_1401dc4a0_34 *)((uint64_t)v10 * 52 + v8->f0x0_64);
                }
            }
        }
        v12 = (uint64_t)v5 & 0xffff;
        if (v12 == 0xffff) {
            v13 = NULL;
        } else if ((uint32_t)v12 > 4799) {
            v13 = NULL;
        } else {
            v14 = *(ptr_u *)(v2 + (v12 << 3) + 3120);
            if (v14 == NULL) {
                v13 = NULL;
            } else {
                v15 = v14->f0x8_16;
                if (((v14->f0x48_16 != 0) | (v15 != 0)) != 1) {
                    v13 = NULL;
                } else {
                    v16 = v5 >> 16;
                    if (v16 >= v15) {
                        v13 = NULL;
                    } else {
                        v13 = (struct s_144eb5520_1 *)((uint64_t)v16 * 52 + v14->f0x0_64);
                    }
                }
            }
        }
        v17 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        *(ptr_u *)&local_2f8[72] = v13;
        if (v17->f0x8_8 == 0) {
            ((void (*)(FD_ANYARGS))sub_1455db994)(  &xmm0);
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                v13 = *(ptr_u *)&local_2f8[72];
            } else {
                ((void (*)(FD_ANYARGS))sub_1455db994)(  &xmm0);
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                    v13 = *(ptr_u *)&local_2f8[72];
                } else {
                    ((void (*)(FD_ANYARGS))sub_1455db994)(  &xmm0);
                    v13 = *(ptr_u *)&local_2f8[72];
                }
            }
        }
        *(uint32_u *)&local_228[200] = 16;
        *(uint32_u *)&local_228[128] = 16;
        *(uint32_u *)&local_d8[24] = 16;
        v18 = v7->f0x2c_8;
        v19 = v18 == 0;
        if (v19) {
            v20 = 0;
        } else {
            v20 = 0;
            do {
                v21 = (uint64_t)local_2f8 + (v20 << 2);
                *(uint32_u *)(v21 + 416) = 0;
                *(uint32_u *)(v21 + 344) = 0x3f800000;
                *(uint32_u *)(v21 + 576) = 0x3f800000;
                v20 = v20 + 1;
            } while (v18 != v20);
        }
        *(uint32_u *)&local_228[204] = v20;
        *(uint32_u *)&local_228[132] = v20;
        *(uint32_u *)&local_d8[28] = v20;
        if (*(uint16_u *)v4 == 0xffff) {
            *(uint32_u *)&local_2f8[100] = 0;
        } else {
            *(uint32_u *)&local_2f8[100] = (v20 & 0xffffffffffffff00) | *(uint8_t *)(v4 + 6);
        }
        v22 = *(uint32_u *)&g_14a1e78d0;
        v23 = *(ptr_u *)&g_14a1e78d8;
        *(uint32_u *)&local_2f8[88] = 0xffffffff;
        *(uint128_t *)local_118 = v_eq32x4(xmm0, xmm0);
        *(uint64_u *)&local_118[16] = 0;
        *(uint32_u *)&local_118[24] = 0x3f1eb852;
        *(v256_u *)&local_118[32] = v256(0, 0, 0, 0);
        if (v22 == 0) {
            v24 = v22;
        } else {
            v25 = v22 - 1;
            v26 = ((v3 >> 16) ^ v3) * 0x85ebca6b;
            v27 = ((v26 >> 13) ^ v26) * 0xc2b2ae35;
            v28 = (v27 >> 16) ^ v27;
            v29 = (uint8_t)v28 & 0x7f;
            v30 = v28 >> 7;
            for (;;) {
                v31 = v30 & v25;
                v32 = v23 + (uint64_t)v31 * 1552;
                v33 = *(uint128_t *)v32;
                v34 = movemask8x16(v_eq8x16(v33, v_shuffle8x16(v29, v29, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v34 != 0) {
                    v35 = (uint16_t)v34;
                    do {
                        v36 = ctz32(v35);
                        if (*(uint32_u *)(v32 + 16 + v36 * 96) == v3) {
                            v13 = *(ptr_u *)&local_2f8[72];
                            v37 = v31 << 4;
                            *(uint32_u *)&local_2f8[88] = v36 | v37;
                            v1 = v37;
                            v24 = v25;
                            goto break_b37;
                        }
                        v38 = (v35 - 1) & v35;
                        v35 = v38;
                    } while (v35 != 0);
                    v13 = *(ptr_u *)&local_2f8[72];
                }
                if (movemask8x16(v_select8x16(v33, v_neg8x16(v33), v33) & v_ne8x16(v33, 0)) != 0) {
                    v1 = v31;
                    v24 = v25;
                    break;
                }
                v30 = v31 + 1;
            }
        }
    break_b37:
        *(ptr_u *)&local_2f8[80] = a1;
        if (v19) {
            *(uint64_u *)&local_28a[2] = 0;
            v39 = 0;
            v40 = 0;
            v41 = 0;
        } else {
            v42 = *(uint32_u *)&local_2f8[88];
            *(uint64_u *)&local_264[20] = v5;
            *(uint64_u *)&local_28a[2] = 0;
            *(uint32_u *)&local_2f8[104] = 0;
            *(uint32_u *)&local_28a[22] = 0;
            *(uint64_u *)&local_264[12] = v42 == -1 ? 0 : (v42 & 0xf) * 96 + ((uint64_t)v23 + (uint64_t)(v42 >> 4) * 1552) + 16;
            v43 = 0;
            v39 = 0;
            do {
                v44 = *(ptr_u *)&g_14a9e88c0;
                v45 = (void *)(*(uint64_u *)(*(uint64_u *)(v44 + ((uint64_t)v7->f0x14_16 << 3) + 3120) + 16) + ((uint64_t)((int16_t)v7->f0x26_16 + (uint32_t)v43) << 5));
                v46 = *(uint32_u *)(v45 + 4);
                v47 = (uint64_t)v46 & 0xffff;
                if (v47 == 0xffff || (uint32_t)v47 > 4799) goto continue_b56;
                v48 = *(ptr_u *)(v44 + (v47 << 3) + 3120);
                if (v48 == NULL) goto continue_b56;
                v49 = v48->f0x8_16;
                v50 = v46 >> 16;
                v51 = v48->f0x48_16 != 0;
                if (v50 >= v49 || ((v49 != 0) | v51) == 0) goto continue_b56;
                v52 = (void *)v48->f0x0_64;
                if (v52 == NULL) goto continue_b56;
                v53 = v52 + (uint64_t)v50 * 52;
                if (v53 == v13) goto continue_b56;
                if (*(uint32_u *)&local_2f8[88] != -1) {
                    v54 = *(ptr_u *)&local_264[12];
                    v55 = sub_14530aaa0(v54->f0x14_32, v54->f0x18_64, *(uint64_u *)&local_264[20], v46);
                    v13 = *(ptr_u *)&local_2f8[72];
                    if ((uint8_t)v55 == 0) goto continue_b56;
                }
                if ((uint8_t)sub_145261280(*(uint64_u *)&local_2f8[80], v13, v7, v53, v45) != 0) {
                    v56 = *(uint8_t *)(v53 + 45);
                    *(uint32_u *)&local_28a[34] = v39;
                    v57 = (uint32_t)1 << ((uint8_t)v43 & 0x1f);
                    *(uint64_u *)&local_264[4] = v56;
                    v58 = *(ptr_u *)&g_14a9e88c0;
                    *(uint32_u *)&local_28a[30] = v56 == 0 ? v57 : 0;
                    sub_144eb5a10(v58, local_248, v13, v7);
                    sub_144eb5a60(*(uint64_u *)&g_14a9e88c0, local_d8, v7, v53);
                    v59 = *(uint32_u *)&local_28a[34];
                    v60 = (uint32_t)sub_144eb5bb0(local_248, local_d8, local_118) != 8 ? 0 : v57;
                    *(uint32_u *)&local_28a[26] = *(uint8_t *)(v45 + 27);
                    v61 = (struct s_1401dc4a0_42 *)sub_144fd3c00(*(uint16_u *)(v45 + 30));
                    if (v61 == NULL) {
                        v62 = 0x3f800000;
                        v63 = 0x3f800000;
                    } else {
                        v64 = *(uint8_t *)(v53 + 43);
                        v65 = sub_144fd3af0(v61, v64);
                        if (v61->f0x0_32 > 4) {
                            v62 = (uint32_t)sub_14530ab20(v61);
                            v63 = v65;
                        } else if (!(as_f32((uint32_t)sub_144fd3af0(v61, v64)) > 0.3f)) {
                            v62 = 0x3f800000;
                            v63 = v65;
                        } else {
                            v62 = (uint32_t)sub_14530ab20(v61);
                            v63 = v65;
                        }
                    }
                    v66 = *(uint64_u *)&local_264[4];
                    v67 = *(uint32_u *)&local_28a[30];
                    v68 = (uint64_t)local_2f8 + (v43 << 2);
                    *(uint32_u *)(v68 + 576) = v62;
                    *(uint32_u *)&local_2f8[104] = *(uint32_u *)&local_2f8[104] | v60;
                    *(uint32_u *)(v68 + 344) = v63;
                    v69 = *(uint32_u *)(g_14a15e260 + (v66 << 2));
                    *(uint32_u *)&local_28a[22] = *(uint32_u *)&local_28a[22] | v67;
                    v13 = *(ptr_u *)&local_2f8[72];
                    *(uint64_u *)&local_28a[2] = (uint32_t)*(uint64_u *)&local_28a[2] + *(uint32_u *)&local_28a[26];
                    *(uint32_u *)(v68 + 416) = v69;
                    v39 = v59 | ((uint32_t)1 << ((uint32_t)v43 & 0x1f));
                }
            continue_b56:
                v43 = v43 + 1;
            } while (v18 != v43);
            v70 = *(uint32_u *)&local_28a[22];
            v71 = popcnt32(v39);
            if (v70 == 0) {
                v72 = *(uint32_u *)&local_2f8[104];
                v73 = v71;
            } else {
                v74 = popcnt32(v70);
                v72 = *(uint32_u *)&local_2f8[104];
                if (v71 <= v74) {
                    v73 = v71;
                } else {
                    v73 = v71 - v74;
                    v39 = ~v70 & v39;
                }
            }
            if (v72 == 0) {
                v24 = v71;
                v40 = v73;
            } else {
                v75 = popcnt32(v72);
                if (v73 <= v75) {
                    v24 = (uint32_t)v75;
                    v40 = v73;
                } else {
                    v40 = v73 - v75;
                    v39 = ~v72 & v39;
                    v24 = (uint32_t)v75;
                }
            }
            if (v40 < 1) {
                v1 = 0xffff;
                v41 = 0;
            } else {
                v76 = 0;
                v77 = 0x7f7fffff;
                v78 = 0xff7fffff;
                v79 = 0x7f7fffff;
                v80 = 0xff7fffff;
                do {
                    if ((v39 >> ((uint32_t)v76 & 0x1f)) & 1) {
                        v81 = (uint64_t)local_2f8 + (v76 << 2);
                        v82 = *(float_u *)(v81 + 416);
                        v83 = *(float_u *)(v81 + 344);
                        v77 = insert128(v77, as_u32(f32_min_x86(as_f32((uint32_t)v77), v82)), 0, 32);
                        v78 = insert128(v78, as_u32(f32_max_x86(as_f32((uint32_t)v78), v82)), 0, 32);
                        v79 = insert128(v79, as_u32(f32_min_x86(as_f32((uint32_t)v79), v83)), 0, 32);
                        v80 = insert128(v80, as_u32(f32_max_x86(as_f32((uint32_t)v80), v83)), 0, 32);
                    }
                    v76 = v76 + 1;
                } while (v18 != v76);
                v41 = (uint32_t)(v_fcmp_olt32x4(v77, v78) | v_fcmp_olt32x4(v79, v80));
                v1 = 0xffff;
            }
        }
        if ((v7->f0xc_8 & 4) != 0) {
            v84 = *(ptr_u *)&g_14a9e88c0;
            *(uint64_u *)&local_2f8[88] = v41;
            v85 = *(uint8_t *)(sub_144eb5520(v84, v13, v7) + 27);
            v86 = v7->f0x2b_8;
            if (v86 == 0) {
                v87 = *(ptr_u *)&local_2f8[72];
                if (v85 < 2) {
                    v1 = (v1 & 0xffffffffffff0000) | 0xffff;
                    v88 = 0xffff0000;
                    v24 = __clobbered_rcx;
                    goto L_b91;
                }
            } else {
                v1 = (v1 & 0xffffffffffff0000) | 0xffff;
                if (v85 < 2) {
                    v88 = 0xffff0000;
                    v87 = *(ptr_u *)&local_2f8[72];
                    v24 = __clobbered_rcx;
                    goto L_b91;
                }
                v87 = *(ptr_u *)&local_2f8[72];
                if (v86 != 1) {
                    v88 = 0xffff0000;
                    v24 = __clobbered_rcx;
                    goto L_b91;
                }
            }
            v1 = (v1 & 0xffffffffffff0000) | 0xffff;
            if (v7->f0x2c_8 != 3) {
                v88 = 0xffff0000;
                v24 = __clobbered_rcx;
            } else {
                *(uint32_u *)local_230 = 0xffffffff;
                *(uint32_u *)local_264 = 0xffffffff;
                if ((uint8_t)sub_14058dc80(v84, v7, local_230, local_264) == 0) {
                    v88 = 0xffff0000;
                    v87 = *(ptr_u *)&local_2f8[72];
                    v24 = __clobbered_rcx;
                } else {
                    v89 = *(ptr_u *)&g_14a9e88c0;
                    v90 = sub_14058df70(v89, v7);
                    if (*(uint32_u *)&local_28a[2] != v85) {
                        v88 = 0xffff0000;
                        v87 = *(ptr_u *)&local_2f8[72];
                        v24 = __clobbered_rcx;
                    } else {
                        v91 = *(uint32_u *)local_264;
                        v92 = *(uint32_u *)local_230;
                        v93 = (uint8_t)v90 != 0;
                        v94 = v93 ? v92 : v91;
                        v95 = v93 ? v91 : v92;
                        v96 = *(uint32_u *)&local_2f8[100];
                        if (((v96 == 0) & (uint8_t)v90) == 0) {
                            if ((((uint32_t)*(uint64_u *)&local_28a[2] - 1 != (uint32_t)v96) | (uint8_t)v90) != 0) {
                                if (((v96 == 1) & (uint8_t)v90) == 0 && ((uint8_t)v90 | ((uint32_t)*(uint64_u *)&local_28a[2] - 2 != (uint32_t)v96)) != 0) {
                                    v1 = v95;
                                    v87 = *(ptr_u *)&local_2f8[72];
                                    v88 = (uint32_t)v1 & 0xffff0000;
                                    v24 = v94;
                                    goto L_b91;
                                }
                                v41 = *(uint64_u *)&local_2f8[88];
                                v87 = *(ptr_u *)&local_2f8[72];
                                if (((uint8_t)v41 & 1) != 0) {
                                    v24 = v94;
                                    goto L_b106;
                                }
                                v97 = *(uint64_u *)&local_2f8[80] + 304;
                                v98 = *(uint64_u *)v97;
                                v99 = (uint64_t)(uint32_t)v98 * 0x5cdcfaa7 + (v98 >> 32);
                                *(uint64_u *)v97 = v99;
                                v1 = 0.1f > (float)(int32_t)((uint32_t)v99 & 0x7fffff) * 1.1920929e-7f ? v94 : v95;
                                v88 = (uint32_t)v1 & 0xffff0000;
                                v24 = v94;
                                goto L_b91;
                            }
                        }
                        v100 = v94 & 0xffff;
                        if (v100 != 0xffff && v100 <= 4799) {
                            v101 = *(ptr_u *)(v89 + ((uint64_t)v100 << 3) + 3120);
                            if (v101 != NULL) {
                                v102 = v101->f0x8_16;
                                if (((v101->f0x48_16 != 0) | (v102 != 0)) == 1) {
                                    v103 = v94 >> 16;
                                    if (v103 < v102) {
                                        v104 = (void *)v101->f0x0_64;
                                        if (v104 != NULL && (*(uint8_t *)(v104 + (uint64_t)v103 * 52 + 14) & 2) != 0) {
                                            v1 = v95;
                                            v87 = *(ptr_u *)&local_2f8[72];
                                            v88 = (uint32_t)v1 & 0xffff0000;
                                            v24 = v94;
                                            goto L_b91;
                                        }
                                    }
                                }
                            }
                        }
                        v41 = *(uint64_u *)&local_2f8[88];
                        v87 = *(ptr_u *)&local_2f8[72];
                        if (((uint8_t)v41 & 1) != 0) {
                            v24 = v94;
                            goto L_b106;
                        }
                        v105 = *(uint64_u *)&local_2f8[80] + 304;
                        v106 = *(uint64_u *)v105;
                        v107 = (uint64_t)(uint32_t)v106 * 0x5cdcfaa7 + (v106 >> 32);
                        *(uint64_u *)v105 = v107;
                        v1 = !(0.75f > (float)(int32_t)((uint32_t)v107 & 0x7fffff) * 1.1920929e-7f) ? v94 : v95;
                        v88 = (uint32_t)v1 & 0xffff0000;
                        v24 = v94;
                    }
                }
            }
        L_b91:
            if (v87 != NULL && (uint16_t)v1 == 0xffff) {
                sub_14058d380(*(uint64_u *)&g_14a9e88c0, local_230, v7, v87, (uint8_t)*(uint32_u *)&local_2f8[100], 0, *(uint64_u *)&local_2f8[80] + 304, 0);
                v108 = *(uint32_u *)local_230;
                v1 = v108;
                v88 = v108 & 0xffff0000;
                v24 = __clobbered_rcx;
            }
            v41 = *(uint64_u *)&local_2f8[88];
            if ((uint16_t)v1 != 0xffff) {
                v109 = *(ptr_u *)&g_14a9e88c0;
                v110 = v88 | (uint16_t)v1;
                *(uint16_u *)local_230 = 0xffff;
                if ((uint8_t)sub_140ec4930(v109, v7, v110, local_230) == 0) {
                    v24 = __clobbered_rcx;
                } else {
                    v111 = *(uint16_u *)local_230;
                    if ((v39 >> ((uint32_t)v111 & 0x1f)) & 1) {
                        *(uint32_u *)*(uint64_u *)&local_28a[10] = v110;
                        return (uint32_t)v111;
                    }
                    v24 = v111;
                }
            }
        }
    L_b106:
        v112 = (v24 & 0xffffffffffff0000) | 0xffff;
        if (v40 == 0) {
            return v112;
        }
        if (v40 != 1) {
            if (((uint8_t)v41 & 1) == 0) {
                v113 = *(uint64_u *)&local_2f8[80] + 304;
                v114 = *(uint64_u *)v113;
                v115 = (uint64_t)(uint32_t)v114 * 0x5cdcfaa7 + (v114 >> 32);
                v116 = (uint32_t)v115 & 0x7fffffff;
                v117 = v40;
                v118 = v116 / v117;
                if ((int32_t)v118 != v118) __trap("de");
                v119 = v116 % v117;
                *(uint64_u *)v113 = v115;
                if (v19) {
                    return v112;
                }
                v120 = 0;
                v121 = 0;
                do {
                    if (!((v39 >> (v120 & 0x1f)) & 1)) goto continue_b125;
                    if (v121 == v119) {
                        *(uint32_u *)*(uint64_u *)&local_28a[10] = *(uint32_u *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14a9e88c0 + ((uint64_t)v7->f0x14_16 << 3) + 3120) + 16) + ((uint64_t)((int16_t)v7->f0x26_16 + v120) << 5) + 4);
                        return v120;
                    }
                    v121 = v121 + 1;
                continue_b125:
                    v122 = v120 + 1;
                    v120 = v122;
                } while (v18 != v120);
            } else {
                *(uint32_u *)local_230 = 16;
                if (v19) {
                    v123 = 0;
                    v124 = *(ptr_u *)&local_2f8[80];
                } else {
                    v124 = *(ptr_u *)&local_2f8[80];
                    v125 = 1.0f / *(float_u *)g_14a15e260;
                    v126 = 0;
                    v123 = 0;
                    do {
                        if ((v39 >> ((uint32_t)v126 & 0x1f)) & 1) {
                            v127 = (uint64_t)local_2f8 + (v126 << 2);
                            v128 = 0.5f * *(float_u *)(v127 + 416);
                            v129 = *(float_u *)(v127 + 344);
                            v130 = (uint64_t)local_2f8 + ((uint64_t)v123 << 3);
                            *(uint32_u *)(v130 + 208) = v126;
                            *(float_u *)(v130 + 212) = f32_fma(f32_min_x86(v129, 2.0f), -0.25f, 0.5f) + f32_fma(-v125, v128, 0.5f);
                            v123 = v123 + 1;
                        }
                        v126 = v126 + 1;
                    } while (v18 != v126);
                }
                v131 = v123;
                *(uint32_u *)&local_230[4] = v123;
                sub_143c69cc0(local_228, local_2f8 + (v131 << 3) + 208, v131);
                v132 = *(uint32_u *)&local_230[4];
                if (v132 == 0) {
                    v133 = (uint64_t)local_228;
                    v134 = *(ptr_u *)&local_28a[10];
                } else {
                    v135 = *(float_u *)&local_228[4];
                    v134 = *(ptr_u *)&local_28a[10];
                    v136 = f32_unordered(v135, 0.5f);
                    if (v135 > 0.5f) {
                        if (f32_lessgreater(v135, 0.5f) || v136) {
                            v137 = 0;
                            v138 = 0.0f;
                            for (;;) {
                                v139 = *(float_u *)(local_2f8 + (v137 << 3) + 212);
                                if (0.5f >= v139) break;
                                v138 = v139 + v138;
                                v137 = v137 + 1;
                                if (v132 == v137) {
                                    v140 = v132;
                                    goto L_b152;
                                }
                            }
                            v140 = (uint32_t)v137;
                        } else {
                            v141 = 0;
                            v138 = 0.0f;
                            for (;;) {
                                v142 = *(float_u *)(local_2f8 + (v141 << 3) + 212);
                                if (0.5f >= v142) break;
                                v138 = v142 + v138;
                                v141 = v141 + 1;
                                if (v132 == v141) {
                                    v140 = v132;
                                    goto L_b152;
                                }
                            }
                            v140 = (uint32_t)v141;
                        }
                    } else if (f32_lessgreater(v135, 0.5f) || v136) {
                        v138 = 0.0f;
                        v143 = 0;
                        do {
                            v138 = v138 + *(float_u *)(local_2f8 + (v143 << 3) + 212);
                            v143 = v143 + 1;
                        } while (v132 != v143);
                        v140 = v132;
                    } else {
                        v144 = 0;
                        v138 = 0.0f;
                        for (;;) {
                            v145 = *(float_u *)(local_2f8 + (v144 << 3) + 212);
                            if (0.5f > v145) break;
                            v138 = v145 + v138;
                            v144 = v144 + 1;
                            if (v132 == v144) {
                                v140 = v132;
                                goto L_b152;
                            }
                        }
                        v140 = (uint32_t)v144;
                    }
                L_b152:
                    if (!(v138 > 0.0f)) {
                        v146 = 0.0f;
                    } else {
                        v147 = v124->f0x130_64;
                        v148 = (uint64_t)(uint32_t)v147 * 0x5cdcfaa7 + (v147 >> 32);
                        v124->f0x130_64 = v148;
                        v146 = v138 * 1.1920929e-7f * (float)(int32_t)((uint32_t)v148 & 0x7fffff);
                    }
                    if ((int32_t)(v140 - 1) < 0) {
                        v133 = (uint64_t)local_228;
                        v149 = *(uint32_u *)v133;
                        *(uint32_u *)v134 = *(uint32_u *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14a9e88c0 + ((uint64_t)v7->f0x14_16 << 3) + 3120) + 16) + ((uint64_t)((int16_t)v7->f0x26_16 + v149) << 5) + 4);
                        return v149;
                    }
                    v150 = 0.0f;
                    v133 = (uint64_t)local_228;
                    v151 = (uint32_t)v140;
                    for (;;) {
                        v152 = v150 + *(float_u *)(v133 + 4);
                        if (v152 >= v146) break;
                        if (v151 == 1) {
                            v133 = (uint64_t)local_228;
                            v149 = *(uint32_u *)v133;
                            *(uint32_u *)v134 = *(uint32_u *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14a9e88c0 + ((uint64_t)v7->f0x14_16 << 3) + 3120) + 16) + ((uint64_t)((int16_t)v7->f0x26_16 + v149) << 5) + 4);
                            return v149;
                        }
                        v150 = v152;
                        v133 = v133 + 8;
                        v151 = v151 - 1;
                    }
                }
                v149 = *(uint32_u *)v133;
                *(uint32_u *)v134 = *(uint32_u *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14a9e88c0 + ((uint64_t)v7->f0x14_16 << 3) + 3120) + 16) + ((uint64_t)((int16_t)v7->f0x26_16 + v149) << 5) + 4);
                v112 = v149;
            }
        } else {
            if (v19) {
                return v112;
            }
            v120 = 0;
            do {
                if ((v39 >> (v120 & 0x1f)) & 1) {
                    *(uint32_u *)*(uint64_u *)&local_28a[10] = *(uint32_u *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14a9e88c0 + ((uint64_t)v7->f0x14_16 << 3) + 3120) + 16) + ((uint64_t)((int16_t)v7->f0x26_16 + v120) << 5) + 4);
                    return v120;
                }
                v153 = v120 + 1;
                v120 = v153;
            } while (v18 != v120);
        }
    } else {
        v112 = *(uint16_u *)local_28a;
    }
    return v112;
}
