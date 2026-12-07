#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_140b0b460.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140034db0.h"
#include "americas/src/sub_story/game/peds/peds_1400c7c00.h"
#include "americas/src/sub_story/game/network/network_1420a2730.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/system/system_144e3f350.h"
#include "americas/src/sub_story/game/network/network_145effc30.h"

void sub_140b0b460(struct s_140b0b460_0 *a1, uint32_t a2, uint32_t a3)
{
    uint32_t v1, v2, v3, v4, v5, v8, v9, v12, v14, v15, v16, v17, v18, v19, v25, v26, v28, v30, v31, v32,
        v33, v40, v41, v48, v59, v60, v61, v62, v63, v64, v65, v68, v69, v72, v74, v75, v76, v77, v78,
        v79, v85, v86, v87, v90, v91, v92, v93, v100, v101, v111, v114, v122, v123;
    void *v6, *v10, *v13, *v23, *v36, *v43, *v44, *v46, *v47, *v54, *v56, *v66, *v70, *v73, *v83, *v96,
        *v97, *v104, *v105, *v107, *v112, *v113, *v117;
    uint128_t v7, v11, v24, v39, v67, v71, v84, v99;
    uint64_t v20, v21, v22, v29, v34, v35, v37, v42, v49, v50, v51, v53, v55, v57, v80, v81, v82, v89,
        v94, v95, v102, v103, v108, v109, v115, v116, v119, v120;
    struct s_140b0b460_36 *v27;
    uint16_t v38, v45, v52, v98, v106, v118;
    struct s_140b0b460_33 *v58;
    struct s_140b0b460_34 *v88;
    struct s_140b0b460_32 *v110;
    struct s_140b0b460_35 *v121;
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
        v4 = v1 - 1;
        v5 = (v3 >> 16) ^ v3;
        v6 = (void *)a1->f0x38_64;
        v7 = (uint8_t)v5 & 0x7f;
        v8 = v5 >> 7;
        for (;;) {
            v9 = v8 & v4;
            v10 = v6 + (uint64_t)v9 * 528;
            v11 = *(uint128_t *)v10;
            v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16(v7, v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v12 != 0) {
                v13 = v10 + 16;
                v14 = (uint16_t)v12;
                do {
                    v15 = ctz32(v14);
                    if (*(uint32_u *)(v13 + (v15 << 5)) != a3) goto continue_140b0b993;
                    v16 = (v9 << 4) | v15;
                    if (v16 == -1) {
                        return;
                    }
                    v17 = v16 >> 4;
                    v18 = v17;
                    v19 = v15 & 0xf;
                    v20 = v1;
                    for (;;) {
                        v21 = v17;
                        v22 = v21 * 528;
                        v23 = v6 + v22;
                        v24 = *(uint128_t *)v23;
                        v25 = movemask8x16(v_select8x16(v24, v_neg8x16(v24), v24) & v_ne8x16(v24, 0));
                        v26 = v25 == 0 ? 16 : ctz32(v25);
                        if (v17 != v18) {
                            if (v26 == 0) break;
                            v27 = v23 + 16;
                            local_58 = (uint64_t)v27;
                            v28 = v20 - 1;
                            v29 = 0;
                            while ((v30 = v27->f0x0_32, v31 = ((v30 >> 16) ^ v30) * 0x85ebca6b, v32 = ((v31 >> 13) ^ v31) * 0xc2b2ae35, v33 = ((v32 >> 7) ^ (v32 >> 23)) & v28, v18 - v33 + (v18 < v33 ? (uint32_t)v20 : 0) > (v17 < v33 ? (uint32_t)v20 : 0) + (v17 - v33))) {
                                v27 = (void *)v27 + 32;
                                local_58 = (uint64_t)v27;
                                v29 = v29 + 1;
                                if (v26 == v29) {
                                    v34 = v26;
                                    goto L_b35;
                                }
                            }
                            v35 = v19;
                            v36 = v6 + (uint64_t)v18 * 528;
                            *(uint8_t *)(v36 + v35) = *(uint8_t *)(v23 + v29);
                            v37 = (v35 << 5) + (uint64_t)v36;
                            *(uint32_u *)(v37 + 16) = v27->f0x0_32;
                            v38 = *(uint16_u *)(v37 + 34);
                            if (v38 != 0) {
                                sub_145effc30(*(uint64_u *)(v37 + 24), v38);
                            }
                            *(uint64_u *)(v37 + 24) = v27->f0x8_64;
                            *(uint32_u *)(v37 + 32) = v27->f0x10_32;
                            v27->f0x8_64 = 0;
                            v27->f0x10_32 = 0;
                            *(uint64_u *)(v37 + 40) = v27->f0x18_64;
                            v6 = (void *)a1->f0x38_64;
                            v23 = v6 + v22;
                            v39 = *(uint128_t *)v23;
                            v40 = movemask8x16(v_select8x16(v39, v_neg8x16(v39), v39) & v_ne8x16(v39, 0));
                            v34 = v40 != 0 ? ctz32(v40) : 16;
                        } else {
                            v34 = v26;
                            v29 = v19;
                        }
                        v41 = v34 - 1;
                        if (v41 != (uint32_t)v29) {
                            v42 = (uint32_t)v29;
                            *(uint8_t *)(v23 + v42) = *(uint8_t *)(v23 + v41);
                            v43 = v23 + ((uint64_t)v41 << 5);
                            v44 = v23 + (v42 << 5);
                            *(uint32_u *)(v44 + 16) = *(uint32_u *)(v43 + 16);
                            v45 = *(uint16_u *)(v44 + 34);
                            if (v45 != 0) {
                                sub_145effc30(*(uint64_u *)(v44 + 24), v45);
                            }
                            v46 = v43 + 24;
                            *(uint64_u *)(v44 + 24) = *(uint64_u *)v46;
                            v47 = v43 + 32;
                            *(uint32_u *)(v44 + 32) = *(uint32_u *)v47;
                            *(uint64_u *)v46 = 0;
                            *(uint32_u *)v47 = 0;
                            *(uint64_u *)(v44 + 40) = *(uint64_u *)(v43 + 40);
                            v6 = (void *)a1->f0x38_64;
                            v19 = v41;
                            v18 = v21;
                        } else {
                            v18 = v21;
                            v19 = v29;
                        }
                    L_b35:
                        if ((uint32_t)v34 != 16) break;
                        v48 = a1->f0x30_32;
                        v17 = (v17 + 1) & (v48 - 1);
                        v20 = v48;
                    }
                    v49 = (uint64_t)v18 * 528 + (uint64_t)v6;
                    v50 = v19;
                    *(uint8_t *)(v50 + v49) = 128;
                    v51 = (v50 << 5) + v49;
                    v52 = *(uint16_u *)(v51 + 34);
                    if (v52 == 0) {
                        v53 = 52;
                        v54 = (void *)a1 + v53;
                        *(uint32_u *)v54 = *(uint32_u *)v54 - 1;
                        return;
                    }
                    v55 = (uint32_t)v52 << 3;
                    v56 = *(ptr_u *)(v51 + 24);
                    v57 = 0;
                    do {
                        v58 = *(ptr_u *)(v56 + v57);
                        if (v58 == NULL) goto continue_b41;
                        v59 = atomic_add32((uint64_t)&v58->f0x10_32, 0xffffffff);
                        if (v59 == 1) {
                            VCALL(v58, 0)(v58, 1);
                        }
                    continue_b41:
                        v57 = v57 + 8;
                    } while (v55 != v57);
                    v53 = 52;
                    goto break_b59;
                continue_140b0b993:
                    v60 = (v14 - 1) & v14;
                    v14 = v60;
                } while (v14 != 0);
            }
            if (movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0)) != 0) {
                return;
            }
            v8 = v9 + 1;
        }
    } else {
        v61 = a1->f0x20_32;
        if (v61 == 0) {
            return;
        }
        v62 = ((a3 >> 16) ^ a3) * 0x85ebca6b;
        v63 = ((v62 >> 13) ^ v62) * 0xc2b2ae35;
        v64 = v61 - 1;
        v65 = (v63 >> 16) ^ v63;
        v66 = (void *)a1->f0x28_64;
        v67 = (uint8_t)v65 & 0x7f;
        v68 = v65 >> 7;
        for (;;) {
            v69 = v68 & v64;
            v70 = v66 + (uint64_t)v69 * 656;
            v71 = *(uint128_t *)v70;
            v72 = movemask8x16(v_eq8x16(v71, v_shuffle8x16(v67, v67, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v72 != 0) {
                v73 = v70 + 16;
                v74 = (uint16_t)v72;
                do {
                    v75 = ctz32(v74);
                    if (*(uint32_u *)(v73 + (uint64_t)v75 * 40) != a3) goto continue_140b0b7a7;
                    v76 = (v69 << 4) | v75;
                    if (v76 == -1) {
                        return;
                    }
                    v77 = v76 >> 4;
                    v78 = v77;
                    v79 = v75 & 0xf;
                    v80 = v61;
                    for (;;) {
                        v81 = v77;
                        v82 = v81 * 656;
                        v83 = v66 + v82;
                        v84 = *(uint128_t *)v83;
                        v85 = movemask8x16(v_select8x16(v84, v_neg8x16(v84), v84) & v_ne8x16(v84, 0));
                        v86 = v85 == 0 ? 16 : ctz32(v85);
                        if (v77 != v78) {
                            local_58 = (uint64_t)v83;
                            if (v86 == 0) break;
                            v87 = v80 - 1;
                            v88 = v83 + 16;
                            v89 = 0;
                            while ((v90 = v88->f0x0_32, v91 = ((v90 >> 16) ^ v90) * 0x85ebca6b, v92 = ((v91 >> 13) ^ v91) * 0xc2b2ae35, v93 = ((v92 >> 7) ^ (v92 >> 23)) & v87, v78 - v93 + (v78 < v93 ? (uint32_t)v80 : 0) > (v77 < v93 ? (uint32_t)v80 : 0) + (v77 - v93))) {
                                v89 = v89 + 1;
                                if (v86 == v89) {
                                    v94 = v86;
                                    goto L_b12;
                                }
                                v88 = (void *)v88 + 40;
                            }
                            v95 = v79;
                            v96 = v66 + (uint64_t)v78 * 656;
                            *(uint8_t *)(v96 + v95) = *(uint8_t *)(v83 + v89);
                            v97 = v96 + v95 * 40;
                            *(uint32_u *)(v97 + 16) = v88->f0x0_32;
                            v98 = *(uint16_u *)(v97 + 34);
                            if (v98 != 0) {
                                sub_1420a2730(*(uint64_u *)(v97 + 24), v98);
                            }
                            *(uint64_u *)(v97 + 24) = v88->f0x8_64;
                            *(uint32_u *)(v97 + 32) = v88->f0x10_32;
                            v88->f0x8_64 = 0;
                            v88->f0x10_32 = 0;
                            *(uint64_u *)(v97 + 40) = v88->f0x18_64;
                            *(uint8_t *)(v97 + 48) = v88->f0x20_8;
                            v66 = (void *)a1->f0x28_64;
                            v83 = v66 + v82;
                            v99 = *(uint128_t *)v83;
                            v100 = movemask8x16(v_select8x16(v99, v_neg8x16(v99), v99) & v_ne8x16(v99, 0));
                            v94 = v100 != 0 ? ctz32(v100) : 16;
                        } else {
                            v94 = v86;
                            v89 = v79;
                        }
                        v101 = v94 - 1;
                        if (v101 != (uint32_t)v89) {
                            v102 = (uint32_t)v89;
                            local_58 = (uint64_t)v83;
                            v103 = (uint64_t)v101 * 5;
                            v104 = v83 + v102 * 40;
                            *(uint8_t *)(v83 + v102) = *(uint8_t *)(v83 + v101);
                            v105 = v83 + (uint64_t)v101 * 40;
                            *(uint32_u *)(v104 + 16) = *(uint32_u *)(v105 + 16);
                            v106 = *(uint16_u *)(v104 + 34);
                            if (v106 != 0) {
                                v107 = *(ptr_u *)(v104 + 24);
                                local_48 = (uint64_t)a1;
                                v108 = (uint32_t)v106 << 3;
                                local_50 = v103;
                                v109 = 0;
                                do {
                                    v110 = *(ptr_u *)(v107 + v109);
                                    if (v110 == NULL) goto continue_b19;
                                    v111 = atomic_add32((uint64_t)&v110->f0x30_32, 0xffffffff);
                                    if (v111 == 1) {
                                        sub_144e3f350(v110);
                                        ((void (*)(FD_ANYARGS))sub_144d9c130)(v110, 64);
                                    }
                                continue_b19:
                                    v109 = v109 + 8;
                                } while (v108 != v109);
                                if (v107 != NULL) {
                                    sub_144d9c130(v107);
                                }
                            }
                            v112 = v105 + 24;
                            *(uint64_u *)(v104 + 24) = *(uint64_u *)v112;
                            v113 = v105 + 32;
                            *(uint32_u *)(v104 + 32) = *(uint32_u *)v113;
                            *(uint64_u *)v112 = 0;
                            *(uint32_u *)v113 = 0;
                            *(uint64_u *)(v104 + 40) = *(uint64_u *)(v105 + 40);
                            *(uint8_t *)(v104 + 48) = *(uint8_t *)(v105 + 48);
                            v66 = (void *)a1->f0x28_64;
                            v79 = v101;
                            v78 = v81;
                        } else {
                            v78 = v81;
                            v79 = v89;
                        }
                    L_b12:
                        if ((uint32_t)v94 != 16) break;
                        v114 = a1->f0x20_32;
                        v77 = (v77 + 1) & (v114 - 1);
                        v80 = v114;
                    }
                    v115 = (uint64_t)v78 * 656 + (uint64_t)v66;
                    v116 = v79;
                    *(uint8_t *)(v116 + v115) = 128;
                    v117 = (void *)(v115 + v116 * 40);
                    v118 = *(uint16_u *)(v117 + 34);
                    if (v118 == 0) {
                        v53 = 36;
                        v54 = (void *)a1 + v53;
                        *(uint32_u *)v54 = *(uint32_u *)v54 - 1;
                        return;
                    }
                    v119 = (uint32_t)v118 << 3;
                    v56 = *(ptr_u *)(v117 + 24);
                    v120 = 0;
                    do {
                        v121 = *(ptr_u *)(v56 + v120);
                        if (v121 == NULL) goto continue_b57;
                        v122 = atomic_add32((uint64_t)&v121->f0x30_32, 0xffffffff);
                        if (v122 == 1) {
                            sub_144e3f350(v121);
                            ((void (*)(FD_ANYARGS))sub_144d9c130)(v121, 64);
                        }
                    continue_b57:
                        v120 = v120 + 8;
                    } while (v119 != v120);
                    v53 = 36;
                    goto break_b59;
                continue_140b0b7a7:
                    v123 = (v74 - 1) & v74;
                    v74 = v123;
                } while (v74 != 0);
            }
            if (movemask8x16(v_select8x16(v71, v_neg8x16(v71), v71) & v_ne8x16(v71, 0)) != 0) {
                return;
            }
            v68 = v69 + 1;
        }
    }
break_b59:
    if (v56 == NULL) {
        v54 = (void *)a1 + v53;
        *(uint32_u *)v54 = *(uint32_u *)v54 - 1;
        return;
    }
    sub_144d9c130(v56);
    v54 = (void *)a1 + v53;
    *(uint32_u *)v54 = *(uint32_u *)v54 - 1;
    return;
}
