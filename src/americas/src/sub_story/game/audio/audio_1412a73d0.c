#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1412a73d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/renderer/renderer_140162d80.h"
#include "americas/src/sub_story/game/system/system_1408d88c0.h"
#include "americas/src/sub_story/game/peds/peds_1408db9a0.h"
#include "americas/src/sub_story/game/peds/peds_141307e40.h"
#include "americas/src/sub_story/game/task/ai_1453df200.h"
#include "americas/src/sub_story/game/task/ai_145501700.h"

void sub_1412a73d0(void)
{
    sub_1412a73e0(); return;
}

void sub_1412a73e0(void)
{
    uint32_t v1, v3, v4, v5, v6, v9, v10, v12, v15, v18, v19, v22, v24, v25, v26, v27, v30, v31, v35,
        v36, v38, v39, v44, v45, v46, v52, v57, v58, v60, v61, v62, v65, v66, v67, v70, v73, v74, v75,
        v77, v80, v83, v84, v87, v89, v90, v91, v92, v94, v95, v96, v98, v99, v100, v103, v104;
    void *v2, *v16, *v20, *v23, *v32, *v33, *v37, *v42, *v47, *v55, *v64, *v81, *v85, *v88, *v101, *v105,
        *v109, *v110, *v111, *v112, *v113, *v114, *v115, *v116, *v117, *v118, *v119, *v120, *v121, *v122,
        *v123, *v124;
    uint64_t v7, v11, v13, v14, v28, v40, v41, v48, v49, v50, v51, v53, v54, v59, v63, v68, v71, v76,
        v78, v79, v93, v106, v107, v108;
    struct s_1412a73e0_35 *v8;
    uint128_t v17, v21, v43, v56, v82, v86;
    struct s_1412a73e0_36 *v29;
    struct s_141307e40_0 *v34;
    struct s_1412a73e0_32 *v69;
    struct s_1412a73e0_33 *v72;
    struct s_1412a73e0_34 *v97;
    struct s_145501700_0 *v102;
    uint32_t local_64;
    uint64_t local_60;
    uint8_t local_58[17];

    if (*(uint8_t *)&g_149e5202c != 1) {
        return;
    }
    v1 = *(uint32_u *)&g_149e51f28;
    v2 = *(ptr_u *)&g_149e51f30;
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
    v6 = *(uint32_u *)&g_149e51f18;
    v7 = (uint64_t)(v4 >> 4) * 272 + (uint8_t)(v4 << 4);
    if (v7 != (uint64_t)(v1 & 0xfffffff) * 272) {
        v8 = v2 + (v7 + 16);
        v9 = v3;
        v10 = v1;
        for (;;) {
            if (v6 != 0) {
                v11 = v8->f0x0_64;
                v12 = v6 - 1;
                v13 = ((v11 >> 33) ^ v11) * 0xff51afd7ed558ccd;
                v14 = ((v13 >> 33) ^ v13) * 0xc4ceb9fe1a85ec53;
                v15 = (v14 >> 33) ^ v14;
                v16 = *(ptr_u *)&g_149e51f20;
                v17 = (uint8_t)v15 & 0x7f;
                v18 = v15 >> 7;
                for (;;) {
                    v19 = v18 & v12;
                    v20 = v16 + (uint64_t)v19 * 272;
                    v21 = *(uint128_t *)v20;
                    v22 = movemask8x16(v_eq8x16(v21, v_shuffle8x16(v17, v17, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v22 != 0) {
                        v23 = v20 + 16;
                        v24 = (uint16_t)v22;
                        do {
                            v25 = ctz32(v24);
                            if (*(uint64_u *)(v23 + (v25 << 4)) != v11) goto continue_1412a7c0a;
                            if ((v25 | (v19 << 4)) == -1) goto break_b74;
                            if (v4 == v9) {
                                v9 = v4;
                                goto L_b96;
                            }
                            v4 = v4 + 1;
                            for (;;) {
                                if (v4 >= v9) {
                                    if (v4 != v9) goto continue_1412a796f;
                                    v4 = v9;
                                    goto L_b96;
                                }
                                if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v4 >> 4) * 272 + (v4 & 0xf)))) goto L_b96;
                            continue_1412a796f:
                                v4 = v4 + 1;
                            }
                        continue_1412a7c0a:
                            v26 = (v24 - 1) & v24;
                            v24 = v26;
                        } while (v24 != 0);
                    }
                    if (movemask8x16(v_select8x16(v21, v_neg8x16(v21), v21) & v_ne8x16(v21, 0)) != 0) break;
                    v18 = v19 + 1;
                }
            }
        break_b74:
            v27 = v8->f0x8_32;
            v28 = (uint64_t)v27 & 0x1ffff;
            if (v28 != 0x1ffff) {
                v29 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v27 >> 17) & 0x1f) << 3));
                if (v29 != NULL) {
                    v30 = *(uint32_u *)(v29->f0x28_64 + (v28 << 2));
                    if (((v30 >> 17) & 0x3ff) == v27 >> 22) {
                        v31 = v29->f0x30_32;
                        if ((v30 & v31) == v31) {
                            v32 = (void *)v29->f0x0_64;
                            if (v32 != NULL) {
                                v33 = v32 + (uint32_t)v28 * v29->f0x8_32;
                                if (sub_1453df200(*(uint8_t *)(v33 + 48)) != 0) {
                                    v34 = *(ptr_u *)&g_149e58258;
                                    if (v34 != NULL) {
                                        sub_141307e40(v34, v33);
                                    }
                                }
                            }
                        }
                    }
                }
            }
            if (v4 != v9) {
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v4 >> 4) * 272 + (v4 & 0xf)))) break;
                    v35 = v4 + 1;
                    if (v9 == v35) {
                        v4 = v9;
                        break;
                    }
                    v4 = v35;
                }
            }
            v36 = v4 >> 4;
            v37 = *(ptr_u *)&g_149e51f30;
            v38 = v36;
            v39 = v4 & 0xf;
            for (;;) {
                v40 = v36;
                v41 = v40 * 272;
                v42 = v37 + v41;
                v43 = *(uint128_t *)v42;
                v44 = movemask8x16(v_select8x16(v43, v_neg8x16(v43), v43) & v_ne8x16(v43, 0));
                v45 = v44 == 0 ? 16 : ctz32(v44);
                if (v36 != v38) {
                    if (v45 == 0) break;
                    v46 = *(uint32_u *)&g_149e51f28;
                    local_64 = v46 - 1;
                    local_60 = v45;
                    v47 = v42 + 16;
                    v48 = 0;
                    while ((v49 = *(uint64_u *)v47, v50 = ((v49 >> 33) ^ v49) * 0xff51afd7ed558ccd, v51 = ((v50 >> 33) ^ v50) * 0xc4ceb9fe1a85ec53, v52 = (((uint32_t)(v51 >> 33) ^ (uint32_t)v51) >> 7) & local_64, v38 - v52 + (v38 < v52 ? v46 : 0) > (v36 < v52 ? v46 : 0) + (v36 - v52))) {
                        v48 = v48 + 1;
                        if (local_60 == v48) {
                            v53 = v45;
                            goto L_b89;
                        }
                        v47 = v47 + 16;
                    }
                    v54 = v39;
                    v55 = v37 + (uint64_t)v38 * 272;
                    *(uint8_t *)(v55 + v54) = *(uint8_t *)(v42 + v48);
                    *(uint128_u *)(v55 + (v54 << 4) + 16) = *(uint128_u *)v47;
                    v37 = *(ptr_u *)&g_149e51f30;
                    v42 = v37 + v41;
                    v56 = *(uint128_t *)v42;
                    v57 = movemask8x16(v_select8x16(v56, v_neg8x16(v56), v56) & v_ne8x16(v56, 0));
                    v53 = v57 != 0 ? ctz32(v57) : 16;
                } else {
                    v53 = v45;
                    v48 = v39;
                }
                v58 = v53 - 1;
                if (v58 == (uint32_t)v48) {
                    v38 = v40;
                    v39 = v48;
                } else {
                    v59 = (uint32_t)v48;
                    *(uint8_t *)(v42 + v59) = *(uint8_t *)(v42 + v58);
                    *(uint128_u *)(v42 + (v59 << 4) + 16) = *(uint128_u *)(v42 + ((uint64_t)v58 << 4) + 16);
                    v37 = *(ptr_u *)&g_149e51f30;
                    v38 = v40;
                    v39 = v58;
                }
            L_b89:
                if ((uint32_t)v53 != 16) break;
                v36 = (v36 + 1) & (*(uint32_u *)&g_149e51f28 - 1);
            }
            *(uint8_t *)(v37 + (uint64_t)v38 * 272 + v39) = 128;
            *(uint32_u *)&g_149e51f2c = *(uint32_u *)&g_149e51f2c - 1;
            v60 = *(uint32_u *)&g_149e51f28;
            v2 = *(ptr_u *)&g_149e51f30;
            v61 = v60 << 4;
            if (v4 == v61) {
                v10 = v60;
                v9 = v4;
            } else {
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v4 >> 4) * 272 + (v4 & 0xf)))) {
                        v10 = v60;
                        v9 = v61;
                        break;
                    }
                    v62 = v4 + 1;
                    if (v61 == v62) {
                        v9 = v61;
                        v10 = v60;
                        v4 = v9;
                        break;
                    }
                    v4 = v62;
                }
            }
        L_b96:
            v63 = (uint8_t)(v4 << 4) + (uint64_t)(v4 >> 4) * 272;
            v8 = v2 + v63 + 16;
            v6 = *(uint32_u *)&g_149e51f18;
            if (v63 == (uint64_t)(v10 & 0xfffffff) * 272) break;
        }
    }
    v64 = *(ptr_u *)&g_149e51f20;
    v65 = v6 << 4;
    if (v65 == 0) {
        v66 = 0;
    } else {
        v66 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v64 + (uint64_t)(v66 >> 4) * 272 + (v66 & 0xf)))) break;
            v67 = v66 + 1;
            if (v65 == v67) {
                v66 = v65;
                break;
            }
            v66 = v67;
        }
    }
    v68 = (uint64_t)(v66 >> 4) * 272 + (uint8_t)(v66 << 4);
    if (v68 != (uint64_t)(v6 & 0xfffffff) * 272) {
        v69 = v64 + (v68 + 16);
        for (;;) {
            v70 = v69->f0x8_32;
            v71 = (uint64_t)v70 & 0x1ffff;
            if (v71 != 0x1ffff) {
                v72 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v70 >> 17) & 0x1f) << 3));
                if (v72 != NULL) {
                    v73 = *(uint32_u *)(v72->f0x28_64 + (v71 << 2));
                    if (((v73 >> 17) & 0x3ff) == v70 >> 22) {
                        v74 = v72->f0x30_32;
                        if ((v73 & v74) == v74 && v72->f0x0_64 != 0) {
                            v75 = *(uint32_u *)&g_149e51f28;
                            if (v75 != 0) {
                                v76 = v69->f0x0_64;
                                v77 = v75 - 1;
                                v78 = ((v76 >> 33) ^ v76) * 0xff51afd7ed558ccd;
                                v79 = ((v78 >> 33) ^ v78) * 0xc4ceb9fe1a85ec53;
                                v80 = (v79 >> 33) ^ v79;
                                v81 = *(ptr_u *)&g_149e51f30;
                                v82 = (uint8_t)v80 & 0x7f;
                                v83 = v80 >> 7;
                                for (;;) {
                                    v84 = v83 & v77;
                                    v85 = v81 + (uint64_t)v84 * 272;
                                    v86 = *(uint128_t *)v85;
                                    v87 = movemask8x16(v_eq8x16(v86, v_shuffle8x16(v82, v82, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                    if (v87 != 0) {
                                        v88 = v85 + 16;
                                        v89 = (uint16_t)v87;
                                        do {
                                            v90 = ctz32(v89);
                                            if (*(uint64_u *)(v88 + (v90 << 4)) == v76) {
                                                if ((v90 | (v84 << 4)) == -1) goto break_b56;
                                                goto L_b47;
                                            }
                                            v91 = (v89 - 1) & v89;
                                            v89 = v91;
                                        } while (v89 != 0);
                                    }
                                    if (movemask8x16(v_select8x16(v86, v_neg8x16(v86), v86) & v_ne8x16(v86, 0)) != 0) break;
                                    v83 = v84 + 1;
                                }
                            }
                        break_b56:
                            sub_1408db9a0(&g_149e51f28, local_58, v69);
                            if (*(uint8_t *)&local_58[16] == 1) {
                                v92 = *(uint32_u *)&local_58[12];
                                v93 = ((v92 & 0xf) << 4) + ((uint64_t)(v92 >> 4) * 272 + *(uint64_u *)local_58);
                                *(uint64_u *)(v93 + 16) = v69->f0x0_64;
                                *(uint32_u *)(v93 + 24) = 0x1ffff;
                                v94 = *(uint32_u *)&local_58[12];
                                v95 = v69->f0x8_32;
                                v96 = v95 & 0x1ffff;
                                *(uint32_u *)(((v94 & 0xf) << 4) + ((uint64_t)(v94 >> 4) * 272 + *(uint64_u *)local_58) + 24) = v95;
                                v97 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v95 >> 17) & 0x1f) << 3));
                                v98 = v97->f0x30_32;
                                v99 = *(uint32_u *)(v97->f0x28_64 + ((uint64_t)v96 << 2));
                                v100 = ((v95 >> 22) ^ ((v99 >> 17) & 0x3ff)) | ((v99 & v98) ^ v98);
                                v101 = (void *)(v100 != 0 ? 0 : v96 * v97->f0x8_32 + v97->f0x0_64);
                                if (((void * (*)(FD_ANYARGS))sub_1453df200)(*(uint8_t *)(v101 + 48), (uint8_t)v100)   != 0) {
                                    v102 = *(ptr_u *)&g_149e58258;
                                    if (v102 != NULL) {
                                        sub_145501700(v102, v101, 0.0, 1);
                                    }
                                }
                            }
                        }
                    }
                }
            }
        L_b47:
            if (v66 == v65) {
                v103 = v65;
            } else {
                v103 = v66 + 1;
                for (;;) {
                    if (v103 >= v65) {
                        if (v103 == v65) {
                            v103 = v65;
                            break;
                        }
                    } else if (!sub_overflow_s8(0, *(uint8_t *)(v64 + (uint64_t)(v103 >> 4) * 272 + (v103 & 0xf)))) break;
                    v103 = v103 + 1;
                }
            }
            v104 = *(uint32_u *)&g_149e51f18;
            v105 = *(ptr_u *)&g_149e51f20;
            v106 = ((v103 & 0xf) << 4) + ((uint64_t)(v103 >> 4) * 272 + (uint64_t)v64);
            v69 = (struct s_1412a73e0_32 *)(v106 + 16);
            if (v106 == (uint64_t)(v104 & 0xfffffff) * 272 + (uint64_t)v105) {
                v6 = v104;
                v64 = v105;
                break;
            }
            v66 = v103;
        }
    }
    if (v6 != 0) {
        v107 = (uint64_t)v6 * 272;
        v108 = 0;
        do {
            v109 = v64 + v108;
            if (!sub_overflow_s8(0, *(uint8_t *)v109)) {
                *(uint8_t *)v109 = 128;
            }
            v110 = v109 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v110)) {
                *(uint8_t *)v110 = 128;
            }
            v111 = v109 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v111)) {
                *(uint8_t *)v111 = 128;
            }
            v112 = v109 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v112)) {
                *(uint8_t *)v112 = 128;
            }
            v113 = v109 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v113)) {
                *(uint8_t *)v113 = 128;
            }
            v114 = v109 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v114)) {
                *(uint8_t *)v114 = 128;
            }
            v115 = v109 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v115)) {
                *(uint8_t *)v115 = 128;
            }
            v116 = v109 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v116)) {
                *(uint8_t *)v116 = 128;
            }
            v117 = v109 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v117)) {
                *(uint8_t *)v117 = 128;
            }
            v118 = v109 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v118)) {
                *(uint8_t *)v118 = 128;
            }
            v119 = v109 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v119)) {
                *(uint8_t *)v119 = 128;
            }
            v120 = v109 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v120)) {
                *(uint8_t *)v120 = 128;
            }
            v121 = v109 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v121)) {
                *(uint8_t *)v121 = 128;
            }
            v122 = v109 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v122)) {
                *(uint8_t *)v122 = 128;
            }
            v123 = v109 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v123)) {
                *(uint8_t *)v123 = 128;
            }
            v124 = v109 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v124)) {
                *(uint8_t *)v124 = 128;
            }
            v108 = v108 + 272;
        } while (v107 != v108);
    }
    *(uint32_u *)&g_149e51f1c = 0;
    *(uint8_t *)&g_149e5202c = 0;
    return;
}
