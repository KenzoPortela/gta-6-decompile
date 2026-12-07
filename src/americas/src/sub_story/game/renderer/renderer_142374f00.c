#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_142374f00.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/task/ai_140060340.h"
#include "americas/src/sub_story/game/system/system_1401f4640.h"
#include "americas/src/sub_story/game/renderer/renderer_140b0bec0.h"

void sub_142374f00(struct s_142374f00_0 *a1, uint64_t a2, struct s_1401f4ec0_1 *a3, void *a4, uint32_t a5, uint32_t a6)
{
    uint128_t v1, v3, v10, v14, v33, v34, v40, v51, v69, v73, v96, v100;
    void *v2, *v6, *v13, *v16, *v36, *v37, *v39, *v42, *v53, *v65, *v72, *v75, *v85, *v92, *v99, *v102,
        *v112;
    uint32_t v4, v5, v11, v12, v15, v17, v18, v22, v23, v24, v26, v27, v28, v32, v35, v38, v41, v43, v44,
        v49, v52, v54, v55, v59, v60, v61, v62, v63, v64, v70, v71, v74, v76, v77, v82, v86, v87, v88,
        v89, v90, v91, v97, v98, v101, v103, v104, v108, v109;
    uint64_t v7, v8, v9, v19, v20, v21, v25, v29, v30, v31, v45, v46, v47, v50, v56, v57, v58, v66, v67,
        v68, v78, v79, v80, v83, v84, v93, v94, v95, v105, v106, v107, v110, v111;
    struct s_140b11000_0 *v48;
    uint8_t v81;
    uint8_t local_100[8];
    uint8_t local_f8[40];
    uint8_t local_d0[17];
    uint8_t local_b4[12];
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;

    v1 = *(uint128_t *)a4;
    v2 = a4 + 16;
    v3 = *(uint128_t *)v2;
    local_88 = v3;
    local_78 = v1;
    if (__builtin_expect(!!((uint8_t)sub_140b11d00(a1, a3, &local_78, &local_88) == 0), 0)) {
        return;
    }
    *(uint64_u *)local_f8 = a2;
    *(uint64_u *)&local_f8[8] = 0x1ffffffff;
    v4 = a1->f0x7060_32;
    if (__builtin_expect(!!(v4 != 0), 1)) {
        v5 = v4 - 1;
        v6 = (void *)a1 + 0x7070;
        v7 = ((a2 >> 33) ^ a2) * 0xff51afd7ed558ccd;
        v8 = ((v7 >> 33) ^ v7) * 0xc4ceb9fe1a85ec53;
        v9 = (v8 >> 33) ^ v8;
        v10 = (uint8_t)v9 & 0x7f;
        v11 = (uint32_t)v9 >> 7;
        for (;;) {
            v12 = v11 & v5;
            v13 = v6 + (uint64_t)v12 * 272;
            v14 = *(uint128_t *)v13;
            v15 = movemask8x16(v_eq8x16(v14, v_shuffle8x16(v10, v10, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (__builtin_expect(!!(v15 != 0), 0)) {
                v16 = v13 + 16;
                v17 = (uint16_t)v15;
                for (;;) {
                    v18 = ctz32(v17);
                    *(uint32_u *)local_100 = v17;
                    v19 = *(uint64_u *)(v16 + (v18 << 4));
                    v20 = ((v19 >> 33) ^ v19) * 0xff51afd7ed558ccd;
                    v21 = ((v20 >> 33) ^ v20) * 0xc4ceb9fe1a85ec53;
                    if (__builtin_expect(!!(((v21 >> 33) ^ v21) == v9), 0)) {
                        if ((v18 | (v12 << 4)) != -1) goto L_b12;
                        goto break_b11;
                    }
                    v22 = *(uint32_u *)local_100;
                    v23 = (v22 - 1) & v22;
                    if (v23 == 0) break;
                    v17 = v23;
                }
            }
            if (movemask8x16(v_select8x16(v14, v_neg8x16(v14), v14) & v_ne8x16(v14, 0)) != 0) break;
            v11 = v12 + 1;
        }
    }
break_b11:
    if (__builtin_expect(!!(a1->f0x7064_32 != v4 * 1392 / 100), 1)) {
    L_b12:
        sub_140b11f60((void *)a1 + 0x7060, local_d0, local_f8);
        if (*(uint8_t *)&local_d0[16] == 1) {
            v24 = *(uint32_u *)&local_d0[12];
            *(uint128_u *)(((v24 & 0xf) << 4) + ((uint64_t)(v24 >> 4) * 272 + *(uint64_u *)local_d0) + 16) = *(uint128_u *)local_f8;
        }
        v3 = *(uint128_t *)v2;
        v1 = *(uint128_t *)a4;
    }
    local_a8 = v3;
    local_98 = v1;
    v25 = sub_140b11e30(a1, a3, &local_98, &local_a8);
    v26 = v25;
    if ((uint8_t)v25 == 0) {
        v27 = a1->f0x5750_32;
        if (v27 != 0) {
            v28 = v27 - 1;
            v29 = ((a2 >> 33) ^ a2) * 0xff51afd7ed558ccd;
            v30 = ((v29 >> 33) ^ v29) * 0xc4ceb9fe1a85ec53;
            v31 = (v30 >> 33) ^ v30;
            v32 = (uint32_t)v31 >> 7;
            v33 = (uint8_t)v31 & 0x7f;
            v34 = v_shuffle8x16(v33, v33, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
            v35 = v32;
            v36 = (void *)a1 + 0x5760;
            v37 = (void *)a1 + 0x5750;
            for (;;) {
                v38 = v35 & v28;
                v39 = v36 + (uint64_t)v38 * 400;
                v40 = *(uint128_t *)v39;
                v41 = movemask8x16(v_eq8x16(v40, v34));
                if (v41 != 0) {
                    *(ptr_u *)local_100 = v37;
                    *(ptr_u *)&local_f8[24] = v36;
                    v42 = v39 + 16;
                    v43 = (uint16_t)v41;
                    for (;;) {
                        v44 = ctz32(v43);
                        *(uint32_u *)&local_f8[20] = v43;
                        v45 = *(uint64_u *)(v42 + (uint64_t)v44 * 24);
                        v46 = ((v45 >> 33) ^ v45) * 0xff51afd7ed558ccd;
                        v47 = ((v46 >> 33) ^ v46) * 0xc4ceb9fe1a85ec53;
                        if (((v47 >> 33) ^ v47) == v31) {
                            v48 = *(ptr_u *)local_100;
                            if ((v44 | (v38 << 4)) == -1) goto break_142375137;
                            for (;;) {
                                v49 = v32 & v28;
                                v50 = *(uint64_u *)&local_f8[24] + (uint64_t)v49 * 400;
                                v51 = *(uint128_t *)v50;
                                v52 = movemask8x16(v_eq8x16(v51, v34));
                                if (__builtin_expect(!!(v52 != 0), 0)) {
                                    v53 = (void *)(v50 + 16);
                                    v54 = (uint16_t)v52;
                                    for (;;) {
                                        v55 = ctz32(v54);
                                        v56 = *(uint64_u *)(v53 + (uint64_t)v55 * 24);
                                        v57 = ((v56 >> 33) ^ v56) * 0xff51afd7ed558ccd;
                                        v58 = ((v57 >> 33) ^ v57) * 0xc4ceb9fe1a85ec53;
                                        if (__builtin_expect(!!(((v58 >> 33) ^ v58) == v31), 0)) {
                                            v59 = v55 | (v49 << 4);
                                            if (v59 == -1) goto break_142375137;
                                            sub_140b11000(v48, v59);
                                            goto break_142375137;
                                        }
                                        v60 = (v54 - 1) & v54;
                                        if (v60 == 0) break;
                                        v54 = v60;
                                    }
                                }
                                if (movemask8x16(v_select8x16(v51, v_neg8x16(v51), v51) & v_ne8x16(v51, 0)) != 0) goto break_142375137;
                                v32 = v49 + 1;
                            }
                        }
                        v61 = *(uint32_u *)&local_f8[20];
                        v62 = (v61 - 1) & v61;
                        if (v62 == 0) {
                            v36 = *(ptr_u *)&local_f8[24];
                            v37 = *(ptr_u *)local_100;
                            break;
                        }
                        v43 = v62;
                    }
                }
                if (movemask8x16(v_select8x16(v40, v_neg8x16(v40), v40) & v_ne8x16(v40, 0)) != 0) break;
                v35 = v38 + 1;
            }
        }
    }
break_142375137:
    v63 = a1->f0x5750_32;
    if (v63 != 0) {
        v64 = v63 - 1;
        v65 = (void *)a1 + 0x5760;
        v66 = ((a2 >> 33) ^ a2) * 0xff51afd7ed558ccd;
        v67 = ((v66 >> 33) ^ v66) * 0xc4ceb9fe1a85ec53;
        v68 = (v67 >> 33) ^ v67;
        v69 = (uint8_t)v68 & 0x7f;
        v70 = (uint32_t)v68 >> 7;
        for (;;) {
            v71 = v70 & v64;
            v72 = v65 + (uint64_t)v71 * 400;
            v73 = *(uint128_t *)v72;
            v74 = movemask8x16(v_eq8x16(v73, v_shuffle8x16(v69, v69, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (__builtin_expect(!!(v74 != 0), 0)) {
                *(ptr_u *)&local_f8[32] = a4;
                v75 = v72 + 16;
                v76 = (uint16_t)v74;
                for (;;) {
                    v77 = ctz32(v76);
                    *(uint32_u *)local_100 = v76;
                    v78 = *(uint64_u *)(v75 + (uint64_t)v77 * 24);
                    v79 = ((v78 >> 33) ^ v78) * 0xff51afd7ed558ccd;
                    v80 = ((v79 >> 33) ^ v79) * 0xc4ceb9fe1a85ec53;
                    if (((v80 >> 33) ^ v80) == v68) {
                        v81 = v26;
                        a4 = *(ptr_u *)&local_f8[32];
                        if ((v77 | (v71 << 4)) == -1) {
                            v26 = v81;
                            goto break_b47;
                        }
                        sub_140b121a0((void *)a1 + 0x5750, local_d0, local_f8);
                        v82 = *(uint32_u *)&local_d0[12];
                        if (*(uint8_t *)&local_d0[16] == 0) {
                            v84 = v82 & 0xf;
                            v83 = v82 >> 4;
                            v85 = *(ptr_u *)local_d0;
                        } else {
                            v85 = *(ptr_u *)local_d0;
                            v83 = v82 >> 4;
                            v84 = v82 & 0xf;
                            *(uint128_u *)(v85 + v83 * 400 + v84 * 24 + 16) = *(uint128_u *)local_f8;
                        }
                        if ((*(uint8_t *)(v85 + v83 * 400 + v84 * 24 + 32) & (uint8_t)v26) == 0) {
                            v26 = v81;
                            goto break_b47;
                        }
                        return;
                    }
                    v86 = *(uint32_u *)local_100;
                    v26 = v26;
                    v87 = (v86 - 1) & v86;
                    if (v87 == 0) {
                        a4 = *(ptr_u *)&local_f8[32];
                        break;
                    }
                    v76 = v87;
                }
            }
            if (movemask8x16(v_select8x16(v73, v_neg8x16(v73), v73) & v_ne8x16(v73, 0)) != 0) break;
            v70 = v71 + 1;
        }
    }
break_b47:
    v88 = a6;
    v89 = a5;
    *(uint64_u *)local_b4 = 0x100000001;
    *(uint32_u *)&local_b4[8] = 1;
    if (((uint8_t)v26 & (uint8_t)sub_1401f4ec0(a1, a3, a4, local_b4, v89, v88, 0, 1, 0xffffffff)) != 1 || a1->f0x817e_8 != 1) {
        return;
    }
    v90 = a1->f0x5750_32;
    if (v90 != 0) {
        v91 = v90 - 1;
        v92 = (void *)a1 + 0x5760;
        v93 = ((a2 >> 33) ^ a2) * 0xff51afd7ed558ccd;
        v94 = ((v93 >> 33) ^ v93) * 0xc4ceb9fe1a85ec53;
        v95 = (v94 >> 33) ^ v94;
        v96 = (uint8_t)v95 & 0x7f;
        v97 = (uint32_t)v95 >> 7;
        for (;;) {
            v98 = v97 & v91;
            v99 = v92 + (uint64_t)v98 * 400;
            v100 = *(uint128_t *)v99;
            v101 = movemask8x16(v_eq8x16(v100, v_shuffle8x16(v96, v96, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (__builtin_expect(!!(v101 != 0), 0)) {
                v102 = v99 + 16;
                v103 = (uint16_t)v101;
                for (;;) {
                    v104 = ctz32(v103);
                    v105 = *(uint64_u *)(v102 + (uint64_t)v104 * 24);
                    v106 = ((v105 >> 33) ^ v105) * 0xff51afd7ed558ccd;
                    v107 = ((v106 >> 33) ^ v106) * 0xc4ceb9fe1a85ec53;
                    if (((v107 >> 33) ^ v107) == v95) {
                        if ((v104 | (v98 << 4)) != -1) goto L_b60;
                        goto break_b59;
                    }
                    v108 = (v103 - 1) & v103;
                    if (v108 == 0) break;
                    v103 = v108;
                }
            }
            if (movemask8x16(v_select8x16(v100, v_neg8x16(v100), v100) & v_ne8x16(v100, 0)) != 0) break;
            v97 = v98 + 1;
        }
    }
break_b59:
    if (a1->f0x5754_32 == v90 * 1392 / 100) {
        return;
    }
L_b60:
    sub_140b121a0((void *)a1 + 0x5750, local_d0, local_f8);
    v109 = *(uint32_u *)&local_d0[12];
    if (*(uint8_t *)&local_d0[16] == 0) {
        v111 = v109 & 0xf;
        v110 = v109 >> 4;
        v112 = *(ptr_u *)local_d0;
    } else {
        v112 = *(ptr_u *)local_d0;
        v110 = v109 >> 4;
        v111 = v109 & 0xf;
        *(uint128_u *)(v112 + v110 * 400 + v111 * 24 + 16) = *(uint128_u *)local_f8;
    }
    *(uint8_t *)(v112 + v110 * 400 + v111 * 24 + 32) = 1;
    return;
}
