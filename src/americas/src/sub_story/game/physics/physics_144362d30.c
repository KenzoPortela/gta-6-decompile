#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144362d30.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_144362d30(struct s_144362d30_0 *a1, struct s_144362d30_1 *a2, void *a3)
{
    uint32_t v1, v3, v4, v5, v6, v8, v11, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24,
        v26, v27, v28, v29, v47, v48, v50, v54, v55, v58, v59, v62, v74, v80, v82, v83, v88, v92;
    void *v2, *v9, *v12, *v25, *v40, *v41, *v43, *v44, *v45, *v46, *v56, *v57, *v60, *v61, *v72, *v75,
        *v78, *v81, *v86, *v90, *v91, *v95, *v96, *v97, *v98, *v99, *v100, *v101, *v102, *v103, *v104,
        *v105, *v106, *v107, *v108, *v109, *v110;
    uint8_t v7, v49;
    uint128_t v10, v53, v87;
    uint64_t v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v42, v51, v52, v63, v64, v65, v66, v67,
        v68, v69, v70, v71, v73, v76, v77, v79, v84, v85, v89, v93, v94;

    for (;;) {
        v1 = a1->f0x0_32;
        v2 = (void *)a1->f0x8_64;
        if (v1 == 0) {
            v3 = 0;
            v4 = 0;
        } else {
            v6 = *(uint32_u *)a3;
            v5 = v1 - 1;
            v7 = (uint8_t)v6 & 0x7f;
            v8 = (v6 >> 7) & v5;
            for (;;) {
                v9 = v2 + (uint64_t)v8 * 528;
                v10 = *(uint128_t *)v9;
                v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16((uint128_t)v7, (uint128_t)v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v11 != 0) {
                    v12 = v9 + 16;
                    v13 = (uint16_t)v11;
                    do {
                        v14 = ctz32(v13);
                        if (*(uint32_u *)(v12 + (v14 << 5)) != v6) goto continue_144362df4;
                        v15 = v1 << 4;
                        v16 = v14 | (v8 << 4);
                        if (v16 == v15) {
                            v17 = v15;
                        } else {
                            v18 = v16;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v18 >> 4) * 528 + (v18 & 0xf)))) {
                                    v17 = v18;
                                    goto L_b88;
                                }
                                v19 = v18 + 1;
                                v18 = v19;
                            } while (v15 != v18);
                            v17 = v15;
                        }
                    L_b88:
                        a2->f0x8_32 = v15;
                        a2->f0xc_32 = v17;
                        a2->f0x10_8 = 0;
                        a2->f0x0_64 = (uint64_t)v2;
                        return;
                    continue_144362df4:
                        v20 = (v13 - 1) & v13;
                        v13 = v20;
                    } while (v13 != 0);
                }
                v21 = movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0));
                if (v21 != 0) break;
                v8 = (v8 + 1) & v5;
            }
            v22 = a1->f0x4_32;
            if (v22 != v1 * 1392 / 100) {
                v23 = ctz32(v21);
                *(uint8_t *)(v9 + v23) = v7;
                a1->f0x4_32 = a1->f0x4_32 + 1;
                v24 = (v8 << 4) | v23;
                v26 = a1->f0x0_32 << 4;
                v25 = (void *)a1->f0x8_64;
                if (v24 != v26) {
                    v27 = v24;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v25 + (uint64_t)(v27 >> 4) * 528 + (v27 & 0xf)))) break;
                        v28 = v27 + 1;
                        if (v26 == v28) {
                            v27 = v26;
                            break;
                        }
                        v27 = v28;
                    }
                } else {
                    v27 = v24;
                }
                a2->f0x0_64 = (uint64_t)v25;
                a2->f0x8_32 = v26;
                a2->f0xc_32 = v27;
                a2->f0x10_8 = 1;
                break;
            }
            v3 = v22;
            v4 = v1;
        }
        v29 = v3 << 1;
        v30 = mulhi_u64((uint64_t)(v29 < 17 ? 16 : v29) * 100 + 86, 0x2f149902f149903) - 1;
        v31 = (v30 >> 1) | v30;
        v32 = (v31 >> 2) | v31;
        v33 = (v32 >> 4) | v32;
        v34 = (v33 >> 8) | v33;
        v35 = ((v34 >> 16) | v34) + 1;
        v36 = (v35 >> 4) * 528;
        v37 = sub_144d9c140(16, v36);
        a1->f0x8_64 = v37;
        a1->f0x0_32 = (uint32_t)(v35 >> 4);
        v38 = 0;
        do {
            *(uint64_u *)(v37 + v38) = 0x8080808080808080;
            *(uint64_u *)((void *)(v37 + v38) + 8) = 0x8080808080808080;
            v38 = v38 + 528;
        } while (v36 != v38);
        if (v4 != 0) {
            v39 = (uint64_t)v4 * 528 + (uint64_t)v2;
            v40 = v2;
            do {
                v41 = v40 + 16;
                v42 = 0;
                do {
                    v43 = v40 + v42;
                    if (sub_overflow_s8(0, *(uint8_t *)v43)) goto continue_b16;
                    v44 = v41 + (v42 << 5);
                    v45 = v44 + 16;
                    v46 = v44 + 20;
                    v47 = *(uint32_u *)v44;
                    v48 = a1->f0x0_32;
                    v49 = (uint8_t)v47 & 0x7f;
                    v50 = (v48 - 1) & (v47 >> 7);
                    v51 = v48;
                    do {
                        v52 = a1->f0x8_64 + (uint64_t)v50 * 528;
                        v53 = *(uint128_t *)v52;
                        v54 = movemask8x16(v_select8x16(v53, v_neg8x16(v53), v53) & v_ne8x16(v53, 0));
                        if (v54 == 0) goto continue_b77;
                        v55 = ctz32(v54);
                        *(uint8_t *)(v52 + v55) = v49;
                        v56 = (void *)(v52 + (v55 << 5));
                        *(uint32_u *)(v56 + 16) = *(uint32_u *)v44;
                        *(uint64_u *)(v56 + 24) = *(uint64_u *)(v44 + 8);
                        v57 = v56 + 32;
                        *(uint128_u *)v57 = 0;
                        v58 = *(uint32_u *)v46;
                        v59 = *(uint32_u *)v45;
                        if ((((v59 & 0xfffffff) == 0) & (v58 != 0)) != 1) {
                            *(uint32_u *)v57 = v59;
                            *(uint32_u *)(v56 + 36) = v58;
                            *(uint32_u *)v46 = 0;
                            v60 = v44 + 24;
                            *(uint64_u *)(v56 + 40) = *(uint64_u *)v60;
                            *(uint64_u *)v60 = 0;
                            v61 = v45;
                        } else {
                            if (v58 < 14) {
                                v62 = 1;
                            } else {
                                v63 = mulhi_u64((uint64_t)v58 * 100 + 86, 0x2f149902f149903) - 1;
                                v64 = (v63 >> 1) | v63;
                                v65 = (v64 >> 2) | v64;
                                v66 = (v65 >> 4) | v65;
                                v67 = (v66 >> 8) | v66;
                                v68 = (v67 >> 16) | v67;
                                v62 = (((v68 >> 32) | v68) + 1) >> 4;
                            }
                            v69 = v62;
                            v70 = (v69 << 4) + (v69 << 6);
                            v71 = sub_144d9c140(16, v70);
                            v72 = v56 + 40;
                            *(uint64_u *)v72 = v71;
                            if (v71 == 0) {
                                __trap("bp");
                            }
                            *(uint32_u *)v57 = v62;
                            v73 = 0;
                            do {
                                *(uint64_u *)(v71 + v73) = 0x8080808080808080;
                                *(uint64_u *)((void *)(v71 + v73) + 8) = 0x8080808080808080;
                                v73 = v73 + 80;
                            } while (v70 != v73);
                            v74 = *(uint32_u *)v45;
                            if (v74 != 0) {
                                v75 = *(ptr_u *)(v44 + 24);
                                v76 = (uint64_t)v74 * 80 + (uint64_t)v75;
                                do {
                                    v77 = 0;
                                    do {
                                        v78 = v75 + v77;
                                        if (sub_overflow_s8(0, *(uint8_t *)v78)) goto continue_b34;
                                        v79 = (uint64_t)v75 + (v77 << 2) + 16;
                                        v80 = *(uint32_u *)v79;
                                        v82 = *(uint32_u *)v57 - 1;
                                        v81 = *(ptr_u *)v72;
                                        v83 = (v80 >> 7) & v82;
                                        v84 = v83 * 80;
                                        v85 = v83;
                                        for (;;) {
                                            v86 = v81 + v84;
                                            v87 = *(uint128_t *)v86;
                                            v88 = movemask8x16(v_select8x16(v87, v_neg8x16(v87), v87) & v_ne8x16(v87, 0));
                                            if (v88 != 0) break;
                                            v85 = ((uint32_t)v85 + 1) & v82;
                                            v84 = v85 * 80;
                                        }
                                        v89 = ctz32(v88);
                                        *(uint8_t *)(v86 + v89) = (uint8_t)v80 & 0x7f;
                                        *(uint32_u *)(v86 + (v89 << 2) + 16) = *(uint32_u *)v79;
                                        *(uint8_t *)v78 = 128;
                                    continue_b34:
                                        v77 = v77 + 1;
                                    } while (v77 != 16);
                                    v75 = v75 + 80;
                                } while ((uint64_t)v75 != v76);
                            }
                            *(uint32_u *)(v56 + 36) = *(uint32_u *)v46;
                            v61 = v46;
                        }
                        *(uint32_u *)v61 = 0;
                        *(uint8_t *)v43 = 128;
                        v90 = v44 + 24;
                        v91 = *(ptr_u *)v90;
                        v92 = *(uint32_u *)v45;
                        if (v92 != 0) {
                            v93 = ((uint64_t)v92 << 4) + ((uint64_t)v92 << 6);
                            v94 = 0;
                            do {
                                v95 = v91 + v94;
                                if (!sub_overflow_s8(0, *(uint8_t *)v95)) {
                                    *(uint8_t *)v95 = 128;
                                }
                                v96 = v95 + 1;
                                if (!sub_overflow_s8(0, *(uint8_t *)v96)) {
                                    *(uint8_t *)v96 = 128;
                                }
                                v97 = v95 + 2;
                                if (!sub_overflow_s8(0, *(uint8_t *)v97)) {
                                    *(uint8_t *)v97 = 128;
                                }
                                v98 = v95 + 3;
                                if (!sub_overflow_s8(0, *(uint8_t *)v98)) {
                                    *(uint8_t *)v98 = 128;
                                }
                                v99 = v95 + 4;
                                if (!sub_overflow_s8(0, *(uint8_t *)v99)) {
                                    *(uint8_t *)v99 = 128;
                                }
                                v100 = v95 + 5;
                                if (!sub_overflow_s8(0, *(uint8_t *)v100)) {
                                    *(uint8_t *)v100 = 128;
                                }
                                v101 = v95 + 6;
                                if (!sub_overflow_s8(0, *(uint8_t *)v101)) {
                                    *(uint8_t *)v101 = 128;
                                }
                                v102 = v95 + 7;
                                if (!sub_overflow_s8(0, *(uint8_t *)v102)) {
                                    *(uint8_t *)v102 = 128;
                                }
                                v103 = v95 + 8;
                                if (!sub_overflow_s8(0, *(uint8_t *)v103)) {
                                    *(uint8_t *)v103 = 128;
                                }
                                v104 = v95 + 9;
                                if (!sub_overflow_s8(0, *(uint8_t *)v104)) {
                                    *(uint8_t *)v104 = 128;
                                }
                                v105 = v95 + 10;
                                if (!sub_overflow_s8(0, *(uint8_t *)v105)) {
                                    *(uint8_t *)v105 = 128;
                                }
                                v106 = v95 + 11;
                                if (!sub_overflow_s8(0, *(uint8_t *)v106)) {
                                    *(uint8_t *)v106 = 128;
                                }
                                v107 = v95 + 12;
                                if (!sub_overflow_s8(0, *(uint8_t *)v107)) {
                                    *(uint8_t *)v107 = 128;
                                }
                                v108 = v95 + 13;
                                if (!sub_overflow_s8(0, *(uint8_t *)v108)) {
                                    *(uint8_t *)v108 = 128;
                                }
                                v109 = v95 + 14;
                                if (!sub_overflow_s8(0, *(uint8_t *)v109)) {
                                    *(uint8_t *)v109 = 128;
                                }
                                v110 = v95 + 15;
                                if (!sub_overflow_s8(0, *(uint8_t *)v110)) {
                                    *(uint8_t *)v110 = 128;
                                }
                                v94 = v94 + 80;
                            } while (v93 != v94);
                            v91 = *(ptr_u *)v90;
                        }
                        *(uint32_u *)v46 = 0;
                        if (__builtin_expect(!!(v91 != NULL), 0)) {
                            sub_144d9c130(v91);
                        }
                        *(uint32_u *)v45 = 0;
                        *(uint64_u *)v90 = 0;
                        v51 = a1->f0x0_32;
                    continue_b77:
                        v50 = (v50 + 1) & (uint32_t)(v51 - 1);
                    } while ((uint16_t)v54 == 0);
                continue_b16:
                    v42 = v42 + 1;
                } while (v42 != 16);
                v40 = v40 + 528;
            } while ((uint64_t)v40 != v39);
        }
        if (v2 != NULL) {
            sub_144d9c130(v2);
        }
    }
    return;
}
