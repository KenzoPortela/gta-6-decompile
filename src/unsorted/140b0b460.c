#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140b0b460.h"
#include "unsorted/1400189b0.h"
#include "unsorted/140034db0.h"
#include "unsorted/1400c7c00.h"
#include "unsorted/1420a2730.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144e3f350.h"
#include "unsorted/145effc30.h"

void sub_140b0b460(struct s_140b0b460_0 *a1, uint32_t a2, uint32_t a3)
{
    uint32_t v1, v2, v3, v4, v7, v8, v11, v12, v13, v14, v15, v16, v17, v23, v24, v27, v28, v29, v30,
        v37, v38, v45, v55, v56, v57, v58, v59, v60, v63, v64, v67, v68, v69, v70, v71, v72, v73, v79,
        v80, v83, v84, v85, v86, v93, v94, v102, v105, v112, v113;
    void *v5, *v9, *v21, *v33, *v40, *v41, *v43, *v44, *v51, *v52, *v61, *v65, *v77, *v89, *v90, *v96,
        *v97, *v99, *v103, *v104, *v108;
    uint128_t v6, v10, v22, v36, v62, v66, v78, v92;
    uint64_t v18, v19, v20, v26, v31, v32, v34, v39, v46, v47, v48, v50, v53, v74, v75, v76, v82, v87,
        v88, v95, v100, v106, v107, v110;
    struct s_140b0b460_36 *v25;
    uint16_t v35, v42, v49, v91, v98, v109;
    struct s_140b0b460_33 *v54;
    struct s_140b0b460_34 *v81;
    struct s_140b0b460_32 *v101;
    struct s_140b0b460_35 *v111;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;

    if (a2 != 0) {
        v1 = a1->f0x30_32;
        if (v1 == 0) {
            return;
        }
        v2 = ((a3 >> 16) ^ a3) * 0x85ebca6b;
        v3 = ((v2 >> 13) ^ v2) * 0xc2b2ae35;
        v4 = (v3 >> 16) ^ v3;
        v5 = (void *)a1->f0x38_64;
        v6 = (uint8_t)v4 & 0x7f;
        v7 = v4 >> 7;
        for (;;) {
            v8 = v7 & (v1 - 1);
            v9 = v5 + (uint64_t)v8 * 528;
            v10 = *(uint128_t *)v9;
            v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16(v6, v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v11 != 0) {
                v12 = (uint16_t)v11;
                do {
                    v13 = ctz32(v12);
                    if (*(uint32_u *)(v9 + 16 + (v13 << 5)) != a3) goto continue_140b0b993;
                    v14 = (v8 << 4) | v13;
                    if (v14 == -1) {
                        return;
                    }
                    v15 = v14 >> 4;
                    v16 = v15;
                    v17 = v13 & 0xf;
                    v18 = v1;
                    for (;;) {
                        v19 = v15;
                        v20 = v19 * 528;
                        v21 = v5 + v20;
                        v22 = *(uint128_t *)v21;
                        v23 = movemask8x16(v_select8x16(v22, v_neg8x16(v22), v22) & v_ne8x16(v22, 0));
                        v24 = v23 == 0 ? 16 : ctz32(v23);
                        if (v15 != v16) {
                            if (v24 == 0) break;
                            v25 = v21 + 16;
                            local_58 = (uint64_t)v25;
                            v26 = 0;
                            while ((v27 = v25->f0x0_32, v28 = ((v27 >> 16) ^ v27) * 0x85ebca6b, v29 = ((v28 >> 13) ^ v28) * 0xc2b2ae35, v30 = ((v29 >> 7) ^ (v29 >> 23)) & (uint32_t)(v18 - 1), v16 - v30 + (v16 < v30 ? (uint32_t)v18 : 0) > (v15 < v30 ? (uint32_t)v18 : 0) + (v15 - v30))) {
                                v25 = (void *)v25 + 32;
                                local_58 = (uint64_t)v25;
                                v26 = v26 + 1;
                                if (v24 == v26) {
                                    v31 = v24;
                                    goto L_b35;
                                }
                            }
                            v32 = v17;
                            v33 = v5 + (uint64_t)v16 * 528;
                            *(uint8_t *)(v33 + v32) = *(uint8_t *)(v21 + v26);
                            v34 = (v32 << 5) + (uint64_t)v33;
                            *(uint32_u *)(v34 + 16) = v25->f0x0_32;
                            v35 = *(uint16_u *)(v34 + 34);
                            if (v35 != 0) {
                                sub_145effc30(*(uint64_u *)(v34 + 24), v35);
                            }
                            *(uint64_u *)(v34 + 24) = v25->f0x8_64;
                            *(uint32_u *)(v34 + 32) = v25->f0x10_32;
                            v25->f0x8_64 = 0;
                            v25->f0x10_32 = 0;
                            *(uint64_u *)(v34 + 40) = v25->f0x18_64;
                            v5 = (void *)a1->f0x38_64;
                            v21 = v5 + v20;
                            v36 = *(uint128_t *)v21;
                            v37 = movemask8x16(v_select8x16(v36, v_neg8x16(v36), v36) & v_ne8x16(v36, 0));
                            v31 = v37 != 0 ? ctz32(v37) : 16;
                        } else {
                            v31 = v24;
                            v26 = v17;
                        }
                        v38 = v31 - 1;
                        if (v38 != (uint32_t)v26) {
                            v39 = (uint32_t)v26;
                            *(uint8_t *)(v21 + v39) = *(uint8_t *)(v21 + v38);
                            v40 = v21 + ((uint64_t)v38 << 5);
                            v41 = v21 + (v39 << 5);
                            *(uint32_u *)(v41 + 16) = *(uint32_u *)(v40 + 16);
                            v42 = *(uint16_u *)(v41 + 34);
                            if (v42 != 0) {
                                sub_145effc30(*(uint64_u *)(v41 + 24), v42);
                            }
                            v43 = v40 + 24;
                            *(uint64_u *)(v41 + 24) = *(uint64_u *)v43;
                            v44 = v40 + 32;
                            *(uint32_u *)(v41 + 32) = *(uint32_u *)v44;
                            *(uint64_u *)v43 = 0;
                            *(uint32_u *)v44 = 0;
                            *(uint64_u *)(v41 + 40) = *(uint64_u *)(v40 + 40);
                            v5 = (void *)a1->f0x38_64;
                            v17 = v38;
                            v16 = v19;
                        } else {
                            v16 = v19;
                            v17 = v26;
                        }
                    L_b35:
                        if ((uint32_t)v31 != 16) break;
                        v45 = a1->f0x30_32;
                        v15 = (v15 + 1) & (v45 - 1);
                        v18 = v45;
                    }
                    v46 = (uint64_t)v16 * 528 + (uint64_t)v5;
                    v47 = v17;
                    *(uint8_t *)(v47 + v46) = 128;
                    v48 = (v47 << 5) + v46;
                    v49 = *(uint16_u *)(v48 + 34);
                    if (v49 == 0) {
                        v50 = 52;
                        v51 = (void *)a1 + v50;
                        *(uint32_u *)v51 = *(uint32_u *)v51 - 1;
                        return;
                    }
                    v52 = *(ptr_u *)(v48 + 24);
                    v53 = 0;
                    do {
                        v54 = *(ptr_u *)(v52 + v53);
                        if (v54 == NULL) goto continue_b41;
                        v55 = v54->f0x10_32;
                        v54->f0x10_32 = v55 - 1;
                        if (v55 == 1) {
                            VCALL(v54, 0)(v54, 1);
                        }
                    continue_b41:
                        v53 = v53 + 8;
                    } while ((uint32_t)v49 << 3 != v53);
                    v50 = 52;
                    goto break_b59;
                continue_140b0b993:
                    v56 = (v12 - 1) & v12;
                    v12 = v56;
                } while (v12 != 0);
            }
            if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) {
                return;
            }
            v7 = v8 + 1;
        }
    } else {
        v57 = a1->f0x20_32;
        if (v57 == 0) {
            return;
        }
        v58 = ((a3 >> 16) ^ a3) * 0x85ebca6b;
        v59 = ((v58 >> 13) ^ v58) * 0xc2b2ae35;
        v60 = (v59 >> 16) ^ v59;
        v61 = (void *)a1->f0x28_64;
        v62 = (uint8_t)v60 & 0x7f;
        v63 = v60 >> 7;
        for (;;) {
            v64 = v63 & (v57 - 1);
            v65 = v61 + (uint64_t)v64 * 656;
            v66 = *(uint128_t *)v65;
            v67 = movemask8x16(v_eq8x16(v66, v_shuffle8x16(v62, v62, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v67 != 0) {
                v68 = (uint16_t)v67;
                do {
                    v69 = ctz32(v68);
                    if (*(uint32_u *)(v65 + 16 + (uint64_t)v69 * 40) != a3) goto continue_140b0b7a7;
                    v70 = (v64 << 4) | v69;
                    if (v70 == -1) {
                        return;
                    }
                    v71 = v70 >> 4;
                    v72 = v71;
                    v73 = v69 & 0xf;
                    v74 = v57;
                    for (;;) {
                        v75 = v71;
                        v76 = v75 * 656;
                        v77 = v61 + v76;
                        v78 = *(uint128_t *)v77;
                        v79 = movemask8x16(v_select8x16(v78, v_neg8x16(v78), v78) & v_ne8x16(v78, 0));
                        v80 = v79 == 0 ? 16 : ctz32(v79);
                        if (v71 != v72) {
                            local_58 = (uint64_t)v77;
                            if (v80 == 0) break;
                            v81 = v77 + 16;
                            v82 = 0;
                            while ((v83 = v81->f0x0_32, v84 = ((v83 >> 16) ^ v83) * 0x85ebca6b, v85 = ((v84 >> 13) ^ v84) * 0xc2b2ae35, v86 = ((v85 >> 7) ^ (v85 >> 23)) & (uint32_t)(v74 - 1), v72 - v86 + (v72 < v86 ? (uint32_t)v74 : 0) > (v71 < v86 ? (uint32_t)v74 : 0) + (v71 - v86))) {
                                v82 = v82 + 1;
                                if (v80 == v82) {
                                    v87 = v80;
                                    goto L_b12;
                                }
                                v81 = (void *)v81 + 40;
                            }
                            v88 = v73;
                            v89 = v61 + (uint64_t)v72 * 656;
                            *(uint8_t *)(v89 + v88) = *(uint8_t *)(v77 + v82);
                            v90 = v89 + v88 * 40;
                            *(uint32_u *)(v90 + 16) = v81->f0x0_32;
                            v91 = *(uint16_u *)(v90 + 34);
                            if (v91 != 0) {
                                sub_1420a2730(*(uint64_u *)(v90 + 24), v91);
                            }
                            *(uint64_u *)(v90 + 24) = v81->f0x8_64;
                            *(uint32_u *)(v90 + 32) = v81->f0x10_32;
                            v81->f0x8_64 = 0;
                            v81->f0x10_32 = 0;
                            *(uint64_u *)(v90 + 40) = v81->f0x18_64;
                            *(uint8_t *)(v90 + 48) = v81->f0x20_8;
                            v61 = (void *)a1->f0x28_64;
                            v77 = v61 + v76;
                            v92 = *(uint128_t *)v77;
                            v93 = movemask8x16(v_select8x16(v92, v_neg8x16(v92), v92) & v_ne8x16(v92, 0));
                            v87 = v93 != 0 ? ctz32(v93) : 16;
                        } else {
                            v87 = v80;
                            v82 = v73;
                        }
                        v94 = v87 - 1;
                        if (v94 != (uint32_t)v82) {
                            v95 = (uint32_t)v82;
                            local_58 = (uint64_t)v77;
                            v96 = v77 + v95 * 40;
                            *(uint8_t *)(v77 + v95) = *(uint8_t *)(v77 + v94);
                            v97 = v77 + (uint64_t)v94 * 40;
                            *(uint32_u *)(v96 + 16) = *(uint32_u *)(v97 + 16);
                            v98 = *(uint16_u *)(v96 + 34);
                            if (v98 != 0) {
                                v99 = *(ptr_u *)(v96 + 24);
                                local_48 = (uint64_t)a1;
                                local_50 = (uint64_t)v94 * 5;
                                v100 = 0;
                                do {
                                    v101 = *(ptr_u *)(v99 + v100);
                                    if (v101 == NULL) goto continue_b19;
                                    v102 = v101->f0x30_32;
                                    v101->f0x30_32 = v102 - 1;
                                    if (v102 == 1) {
                                        sub_144e3f350(v101);
                                        sub_144d9c130(v101);
                                    }
                                continue_b19:
                                    v100 = v100 + 8;
                                } while ((uint32_t)v98 << 3 != v100);
                                if (v99 != NULL) {
                                    sub_144d9c130(v99);
                                }
                            }
                            v103 = v97 + 24;
                            *(uint64_u *)(v96 + 24) = *(uint64_u *)v103;
                            v104 = v97 + 32;
                            *(uint32_u *)(v96 + 32) = *(uint32_u *)v104;
                            *(uint64_u *)v103 = 0;
                            *(uint32_u *)v104 = 0;
                            *(uint64_u *)(v96 + 40) = *(uint64_u *)(v97 + 40);
                            *(uint8_t *)(v96 + 48) = *(uint8_t *)(v97 + 48);
                            v61 = (void *)a1->f0x28_64;
                            v73 = v94;
                            v72 = v75;
                        } else {
                            v72 = v75;
                            v73 = v82;
                        }
                    L_b12:
                        if ((uint32_t)v87 != 16) break;
                        v105 = a1->f0x20_32;
                        v71 = (v71 + 1) & (v105 - 1);
                        v74 = v105;
                    }
                    v106 = (uint64_t)v72 * 656 + (uint64_t)v61;
                    v107 = v73;
                    *(uint8_t *)(v107 + v106) = 128;
                    v108 = (void *)(v106 + v107 * 40);
                    v109 = *(uint16_u *)(v108 + 34);
                    if (v109 == 0) {
                        v50 = 36;
                        v51 = (void *)a1 + v50;
                        *(uint32_u *)v51 = *(uint32_u *)v51 - 1;
                        return;
                    }
                    v52 = *(ptr_u *)(v108 + 24);
                    v110 = 0;
                    do {
                        v111 = *(ptr_u *)(v52 + v110);
                        if (v111 == NULL) goto continue_b57;
                        v112 = v111->f0x30_32;
                        v111->f0x30_32 = v112 - 1;
                        if (v112 == 1) {
                            sub_144e3f350(v111);
                            sub_144d9c130(v111);
                        }
                    continue_b57:
                        v110 = v110 + 8;
                    } while ((uint32_t)v109 << 3 != v110);
                    v50 = 36;
                    goto break_b59;
                continue_140b0b7a7:
                    v113 = (v68 - 1) & v68;
                    v68 = v113;
                } while (v68 != 0);
            }
            if (movemask8x16(v_select8x16(v66, v_neg8x16(v66), v66) & v_ne8x16(v66, 0)) != 0) {
                return;
            }
            v63 = v64 + 1;
        }
    }
break_b59:
    if (v52 == NULL) {
        v51 = (void *)a1 + v50;
        *(uint32_u *)v51 = *(uint32_u *)v51 - 1;
        return;
    }
    sub_144d9c130(v52);
    v51 = (void *)a1 + v50;
    *(uint32_u *)v51 = *(uint32_u *)v51 - 1;
    return;
}
