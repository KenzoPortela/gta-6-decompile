#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145520af0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/system/system_1401ebae0.h"
#include "americas/src/sub_story/game/audio/audio_1407aafc0.h"
#include "americas/src/sub_story/game/audio/audio_1415609c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1454223e0.h"

void sub_145520af0(struct s_145520af0_0 *a1)
{
    uint64_t rbp;
    struct s_145520af0_33 *v1;
    uint64_t v2, v10, v11, v14, v15, v35, v39, v40, v44, v45, v67, v68, v69, v109, v110, v111;
    uint32_t v3, v5, v6, v7, v8, v9, v12, v16, v17, v18, v19, v20, v21, v24, v25, v28, v29, v30, v33,
        v34, v37, v38, v41, v42, v46, v47, v48, v49, v51, v52, v55, v56, v57, v58, v59, v60, v61, v62,
        v64, v65, v66, v71, v73, v75, v76, v77, v78, v80, v81, v84, v85, v86, v87, v88, v89, v91, v92,
        v93, v94, v96, v97, v100, v101, v102, v103, v104, v105, v107, v108;
    void *v4, *v13, *v22, *v26, *v31, *v32, *v43, *v53, *v63, *v70, *v74, *v82, *v90, *v98, *v106, *v112,
        *v113, *v114, *v115, *v116, *v117, *v118, *v119, *v120, *v121, *v122, *v123, *v124, *v125, *v126,
        *v127;
    uint128_t v23, v27, v50, v54, v79, v83, v95, v99;
    uint8_t v36, v72;
    uint8_t local_6c[12];
    uint8_t local_60[32];

    if (a1->f0x40_8 == 1) {
        v1 = *(ptr_u *)(a1->f0x8_64 + 8);
        v2 = sub_1401ec990(v1->f0x20_64);
        v3 = a1->f0x10_32;
        v4 = (void *)a1->f0x18_64;
        *(uint64_u *)&local_6c[4] = v2;
        v5 = v3 << 4;
        if (v5 == 0) {
            v6 = 0;
        } else {
            v6 = 0;
            for (;;) {
                if (!sub_overflow_s8(0, *(uint8_t *)(v4 + (uint64_t)(v6 >> 4) * 80 + (v6 & 0xf)))) break;
                v7 = v6 + 1;
                if (v5 == v7) goto L_145521278;
                v6 = v7;
            }
        }
        if (v6 == v5) {
            v8 = v5;
        } else {
            do {
                if (!sub_overflow_s8(0, *(uint8_t *)(v4 + (uint64_t)(v6 >> 4) * 80 + (v6 & 0xf)))) {
                    v8 = v6;
                    goto L_b91;
                }
                v9 = v6 + 1;
                v6 = v9;
            } while (v5 != v6);
        L_145521278:
            v8 = v5;
        }
    L_b91:
        v10 = (uint64_t)(v8 >> 4) * 80;
        v11 = v10 + ((uint64_t)(v8 & 0xf) << 2);
        if (v11 == (uint64_t)v5 * 5) {
            v12 = v5;
            v13 = v4;
            v14 = v3 & 0xfffffff;
        } else {
            v15 = v11 + 16 + (uint64_t)v4;
            do {
                v16 = *(uint32_u *)v15;
                *(uint32_u *)local_6c = v16;
                v17 = a1->f0x20_32;
                if (v17 != 0) {
                    v18 = v17 - 1;
                    v19 = ((v16 >> 16) ^ v16) * 0x85ebca6b;
                    v20 = ((v19 >> 13) ^ v19) * 0xc2b2ae35;
                    v21 = (v20 >> 16) ^ v20;
                    v22 = (void *)a1->f0x28_64;
                    v23 = (uint8_t)v21 & 0x7f;
                    v24 = v21 >> 7;
                    for (;;) {
                        v25 = v24 & v18;
                        v26 = v22 + (uint64_t)v25 * 80;
                        v27 = *(uint128_t *)v26;
                        v28 = movemask8x16(v_eq8x16(v27, v_shuffle8x16(v23, v23, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v28 == 0) {
                            v15 = v28;
                        } else {
                            v15 = (uint16_t)v28;
                            for (;;) {
                                v29 = ctz32((uint32_t)v15);
                                if (*(uint32_u *)(v26 + ((uint64_t)v29 << 2) + 16) == v16) {
                                    if ((v29 | (v25 << 4)) == -1) goto break_b106;
                                    goto L_b99;
                                }
                                v30 = ((uint32_t)v15 - 1) & (uint32_t)v15;
                                if (v30 != 0) {
                                    v15 = v30;
                                } else {
                                    v15 = v30;
                                    break;
                                }
                            }
                        }
                        if (movemask8x16(v_select8x16(v27, v_neg8x16(v27), v27) & v_ne8x16(v27, 0)) != 0) break;
                        v24 = v25 + 1;
                    }
                }
            break_b106:
                v31 = (void *)sub_1407abda0(v1->f0x0_64, v16);
                v32 = *(ptr_u *)v31;
                if (((uint8_t (*)(FD_ANYARGS))VTCALL(v32, 3))(v31, *(uint64_u *)&local_6c[4], v32, v15)   == 0) {
                    sub_1454223e0((void *)a1 + 32, local_60, local_6c);
                    if (*(uint8_t *)&local_60[16] == 1) {
                        v33 = *(uint32_u *)&local_60[12];
                        *(uint32_u *)((uint64_t)(v33 >> 4) * 80 + *(uint64_u *)local_60 + ((uint64_t)(v33 & 0xf) << 2) + 16) = v16;
                    }
                }
            L_b99:
                if (v8 == v5) {
                    v10 = v5;
                    goto continue_b104;
                }
                v10 = v8 + 1;
                for (;;) {
                    if ((uint32_t)v10 >= v5) {
                        if ((uint32_t)v10 == v5) {
                            v10 = v5;
                            break;
                        }
                    } else if (!sub_overflow_s8(0, *(uint8_t *)(v4 + (uint64_t)((uint32_t)v10 >> 4) * 80 + ((uint32_t)v10 & 0xf)))) break;
                    v10 = (uint32_t)v10 + 1;
                }
            continue_b104:
                v34 = a1->f0x10_32;
                v13 = (void *)a1->f0x18_64;
                v35 = (uint64_t)((uint32_t)v10 >> 4) * 80 + (uint64_t)v4 + ((uint64_t)((uint32_t)v10 & 0xf) << 2);
                v14 = v34 & 0xfffffff;
                v15 = v35 + 16;
                v8 = v10;
            } while (v35 != v14 * 80 + (uint64_t)v13);
            v12 = v34 << 4;
            rbp = v16;
        }
        v36 = 1;
        if (a1->f0x14_32 == a1->f0x24_32) {
            if (v12 == 0) {
                v37 = 0;
            } else {
                v37 = 0;
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(v13 + (uint64_t)(v37 >> 4) * 80 + (v37 & 0xf)))) break;
                    v38 = v37 + 1;
                    if (v12 == v38) {
                        v37 = v12;
                        break;
                    }
                    v37 = v38;
                }
            }
            v39 = (uint64_t)((uint32_t)v14 << 4) * 5;
            v40 = (uint64_t)(v37 >> 4) * 80 + ((uint64_t)(v37 & 0xf) << 2);
            if (v40 != v39) {
                v41 = a1->f0x20_32;
                v42 = v41 - 1;
                if (v41 == 0) goto L_b112;
                v43 = (void *)a1->f0x28_64;
                v44 = v39 + 16;
                v45 = v40 + 16;
                for (;;) {
                    v46 = *(uint32_u *)(v13 + v45);
                    v47 = ((v46 >> 16) ^ v46) * 0x85ebca6b;
                    v48 = ((v47 >> 13) ^ v47) * 0xc2b2ae35;
                    v49 = (v48 >> 16) ^ v48;
                    v50 = (uint8_t)v49 & 0x7f;
                    v51 = v49 >> 7;
                    for (;;) {
                        v52 = v51 & v42;
                        v53 = v43 + (uint64_t)v52 * 80;
                        v54 = *(uint128_t *)v53;
                        v55 = movemask8x16(v_eq8x16(v54, v_shuffle8x16(v50, v50, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v55 != 0) {
                            rbp = (uint16_t)v55;
                            do {
                                v56 = ctz32((uint32_t)rbp);
                                if (*(uint32_u *)(v53 + ((uint64_t)v56 << 2) + 16) != v46) goto continue_1455213cd;
                                v57 = (v52 << 4) | v56;
                                if (v57 == -1 || *(uint32_u *)(v43 + (uint64_t)(v57 >> 4) * 80 + ((uint64_t)(v56 & 0xf) << 2) + 16) != v46) goto L_b112;
                                v58 = v12;
                                if (v37 == v12) goto break_b139;
                                v59 = v37 + 1;
                                for (;;) {
                                    if (v59 >= v12) {
                                        if (v59 == v12) goto break_b139;
                                    } else if (!sub_overflow_s8(0, *(uint8_t *)(v13 + (uint64_t)(v59 >> 4) * 80 + (v59 & 0xf)))) {
                                        v58 = v59;
                                        goto break_b139;
                                    }
                                    v59 = v59 + 1;
                                }
                            continue_1455213cd:
                                v60 = ((uint32_t)rbp - 1) & (uint32_t)rbp;
                                rbp = v60;
                            } while (v60 != 0);
                        }
                        v61 = movemask8x16(v_select8x16(v54, v_neg8x16(v54), v54) & v_ne8x16(v54, 0));
                        if (v61 != 0) {
                            rbp = v61;
                            goto L_b112;
                        }
                        v51 = v52 + 1;
                    }
                break_b139:
                    v45 = (uint64_t)(v58 >> 4) * 80 + ((uint64_t)(v58 & 0xf) << 2) + 16;
                    if (v45 == v44) break;
                    v37 = v58;
                }
            }
            v36 = 0;
        }
    L_b112:
        a1->f0x40_8 = v36;
    }
    v62 = a1->f0x30_32;
    v63 = (void *)a1->f0x38_64;
    v64 = v62 << 4;
    if (v64 == 0) {
        v65 = 0;
    } else {
        v65 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v63 + (uint64_t)(v65 >> 4) * 144 + (v65 & 0xf)))) break;
            v66 = v65 + 1;
            if (v64 == v66) {
                v65 = v64;
                break;
            }
            v65 = v66;
        }
    }
    v67 = (uint64_t)v64 * 9;
    v68 = (uint64_t)(v65 >> 4) * 144 + ((uint64_t)(v65 & 0xf) << 3);
    if (v68 != v67) {
        *(uint64_u *)&local_6c[4] = v67 + 16;
        *(ptr_u *)&local_60[24] = (void *)a1 + 32;
        v69 = v68 + 16;
        for (;;) {
            v70 = v63 + v69;
            v71 = *(uint32_u *)v70;
            *(uint32_u *)local_6c = v71;
            v72 = *(uint8_t *)(v70 + 4);
            rbp = (rbp & 0xffffffffffffff00) | v72;
            if (v72 != 1) {
                v73 = a1->f0x10_32;
                if (v73 != 0) {
                    v74 = (void *)a1->f0x18_64;
                    v75 = v73 - 1;
                    v76 = ((v71 >> 16) ^ v71) * 0x85ebca6b;
                    v77 = ((v76 >> 13) ^ v76) * 0xc2b2ae35;
                    v78 = (v77 >> 16) ^ v77;
                    v79 = (uint8_t)v78 & 0x7f;
                    v80 = v78 >> 7;
                    for (;;) {
                        v81 = v80 & v75;
                        v82 = v74 + (uint64_t)v81 * 80;
                        v83 = *(uint128_t *)v82;
                        v84 = movemask8x16(v_eq8x16(v83, v_shuffle8x16(v79, v79, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v84 != 0) {
                            v85 = (uint16_t)v84;
                            do {
                                v86 = ctz32(v85);
                                if (*(uint32_u *)(v82 + ((uint64_t)v86 << 2) + 16) != v71) goto continue_145520fc1;
                                v87 = v86 | (v81 << 4);
                                if (v87 == -1) goto break_b53;
                                sub_1415609c0((void *)a1 + 16, v87);
                                goto break_b53;
                            continue_145520fc1:
                                v88 = (v85 - 1) & v85;
                                v85 = v88;
                            } while (v85 != 0);
                        }
                        if (movemask8x16(v_select8x16(v83, v_neg8x16(v83), v83) & v_ne8x16(v83, 0)) != 0) break;
                        v80 = v81 + 1;
                    }
                }
            break_b53:
                if (a1->f0x41_8 == 1) {
                    a1->f0x40_8 = 1;
                    goto L_b37;
                }
                v89 = a1->f0x20_32;
                if (v89 != 0) {
                    v90 = (void *)a1->f0x28_64;
                    v91 = v89 - 1;
                    v92 = ((v71 >> 16) ^ v71) * 0x85ebca6b;
                    v93 = ((v92 >> 13) ^ v92) * 0xc2b2ae35;
                    v94 = (v93 >> 16) ^ v93;
                    v95 = (uint8_t)v94 & 0x7f;
                    v96 = v94 >> 7;
                    for (;;) {
                        v97 = v96 & v91;
                        v98 = v90 + (uint64_t)v97 * 80;
                        v99 = *(uint128_t *)v98;
                        v100 = movemask8x16(v_eq8x16(v99, v_shuffle8x16(v95, v95, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v100 != 0) {
                            v101 = (uint16_t)v100;
                            do {
                                v102 = ctz32(v101);
                                if (*(uint32_u *)(v98 + ((uint64_t)v102 << 2) + 16) != v71) goto continue_145520fe4;
                                v103 = v102 | (v97 << 4);
                                if (v103 == -1) goto break_b35;
                                sub_1415609c0(*(uint64_u *)&local_60[24], v103);
                                a1->f0x40_8 = 1;
                                if ((a1->f0x41_8 & 1) == 0) goto L_b36;
                                goto L_b37;
                            continue_145520fe4:
                                v104 = (v101 - 1) & v101;
                                v101 = v104;
                            } while (v101 != 0);
                        }
                        if (movemask8x16(v_select8x16(v99, v_neg8x16(v99), v99) & v_ne8x16(v99, 0)) != 0) break;
                        v96 = v97 + 1;
                    }
                }
            } else {
                sub_1454223e0((void *)a1 + 16, local_60, local_6c);
                if (*(uint8_t *)&local_60[16] == 1) {
                    v105 = *(uint32_u *)&local_60[12];
                    *(uint32_u *)((uint64_t)(v105 >> 4) * 80 + *(uint64_u *)local_60 + ((uint64_t)(v105 & 0xf) << 2) + 16) = v71;
                }
            }
        break_b35:
            a1->f0x40_8 = 1;
        L_b36:
            v106 = (void *)sub_1407abda0(*(uint64_u *)*(uint64_u *)(a1->f0x8_64 + 8), v71);
            VCALL(v106, 2)(v106, (uint32_t)rbp, a1->f0x0_32);
        L_b37:
            if (v65 == v64) {
                v107 = v64;
            } else {
                v107 = v65 + 1;
                for (;;) {
                    if (v107 >= v64) {
                        if (v107 == v64) {
                            v107 = v64;
                            break;
                        }
                    } else if (!sub_overflow_s8(0, *(uint8_t *)(v63 + (uint64_t)(v107 >> 4) * 144 + (v107 & 0xf)))) break;
                    v107 = v107 + 1;
                }
            }
            v69 = (uint64_t)(v107 >> 4) * 144 + ((uint64_t)(v107 & 0xf) << 3) + 16;
            if (v69 == *(uint64_u *)&local_6c[4]) break;
            v65 = v107;
        }
        v108 = a1->f0x30_32;
        v63 = (void *)a1->f0x38_64;
    } else {
        v108 = v62;
    }
    if (v108 == 0) {
        a1->f0x34_32 = 0;
        return;
    }
    v109 = v108;
    v110 = (v109 << 4) + (v109 << 7);
    v111 = 0;
    do {
        v112 = v63 + v111;
        if (!sub_overflow_s8(0, *(uint8_t *)v112)) {
            *(uint8_t *)v112 = 128;
        }
        v113 = v112 + 1;
        if (!sub_overflow_s8(0, *(uint8_t *)v113)) {
            *(uint8_t *)v113 = 128;
        }
        v114 = v112 + 2;
        if (!sub_overflow_s8(0, *(uint8_t *)v114)) {
            *(uint8_t *)v114 = 128;
        }
        v115 = v112 + 3;
        if (!sub_overflow_s8(0, *(uint8_t *)v115)) {
            *(uint8_t *)v115 = 128;
        }
        v116 = v112 + 4;
        if (!sub_overflow_s8(0, *(uint8_t *)v116)) {
            *(uint8_t *)v116 = 128;
        }
        v117 = v112 + 5;
        if (!sub_overflow_s8(0, *(uint8_t *)v117)) {
            *(uint8_t *)v117 = 128;
        }
        v118 = v112 + 6;
        if (!sub_overflow_s8(0, *(uint8_t *)v118)) {
            *(uint8_t *)v118 = 128;
        }
        v119 = v112 + 7;
        if (!sub_overflow_s8(0, *(uint8_t *)v119)) {
            *(uint8_t *)v119 = 128;
        }
        v120 = v112 + 8;
        if (!sub_overflow_s8(0, *(uint8_t *)v120)) {
            *(uint8_t *)v120 = 128;
        }
        v121 = v112 + 9;
        if (!sub_overflow_s8(0, *(uint8_t *)v121)) {
            *(uint8_t *)v121 = 128;
        }
        v122 = v112 + 10;
        if (!sub_overflow_s8(0, *(uint8_t *)v122)) {
            *(uint8_t *)v122 = 128;
        }
        v123 = v112 + 11;
        if (!sub_overflow_s8(0, *(uint8_t *)v123)) {
            *(uint8_t *)v123 = 128;
        }
        v124 = v112 + 12;
        if (!sub_overflow_s8(0, *(uint8_t *)v124)) {
            *(uint8_t *)v124 = 128;
        }
        v125 = v112 + 13;
        if (!sub_overflow_s8(0, *(uint8_t *)v125)) {
            *(uint8_t *)v125 = 128;
        }
        v126 = v112 + 14;
        if (!sub_overflow_s8(0, *(uint8_t *)v126)) {
            *(uint8_t *)v126 = 128;
        }
        v127 = v112 + 15;
        if (!sub_overflow_s8(0, *(uint8_t *)v127)) {
            *(uint8_t *)v127 = 128;
        }
        v111 = v111 + 144;
    } while (v110 != v111);
    a1->f0x34_32 = 0;
    return;
}
