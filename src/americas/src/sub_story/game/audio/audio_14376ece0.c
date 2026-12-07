#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14376ece0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/peds/peds_140217870.h"
#include "americas/src/sub_story/game/audio/audio_14376e640.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144ed5c40.h"

void sub_14376ece0(struct s_14376ece0_0 *a1, struct s_14376ece0_1 *a2, struct s_14376ece0_2 *a3, uint8_t a4)
{
    struct s_14376ece0_32 *v1;
    uint32_t v2, v4, v6, v7, v9, v13, v16, v17, v18, v20, v21, v24, v25, v26, v27, v28, v29, v30, v31,
        v32, v33, v34, v35, v36, v37, v38, v39, v54, v56, v60, v66, v69, v70, v71, v73, v74, v77, v78,
        v79, v80, v81, v82, v83, v84, v85, v86, v87, v88, v89, v90, v91, v92, v107, v109, v113;
    uint8_t v3, v19, v72;
    uint64_t v5, v8, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v51, v53, v57, v61, v62, v93, v94,
        v95, v96, v97, v98, v99, v100, v101, v102, v104, v106, v110, v114;
    void *v10, *v12, *v14, *v22, *v50, *v52, *v55, *v58, *v63, *v65, *v67, *v75, *v103, *v105, *v108,
        *v111;
    struct s_14376ece0_33 *v11;
    bool v15, v68;
    uint128_t v23, v59, v76, v112;
    struct s_14376ece0_34 *v64;

    v1 = (struct s_14376ece0_32 *)a1->f0x0_64;
    if (v1 == NULL) {
        return;
    }
    v2 = a3->f0x4_32;
    if ((a2->f0x4_32 | v2) == 0) {
        return;
    }
    v3 = a4 ^ 1;
    v4 = 0;
    v5 = v2;
    v6 = v2;
    for (;;) {
        if ((int32_t)v4 >= (int32_t)v1->f0x3c_32) break;
        v7 = a2->f0x4_32;
        if (v7 != 0) {
            v8 = 0;
            v9 = v7;
            do {
                v10 = (void *)a2->f0x8_64;
                v11 = (struct s_14376ece0_33 *)sub_144ed5c40(v1->f0x3c_32, v1->f0x40_64, v4);
                v12 = v10 + (v8 << 2);
                if (*(uint32_u *)v12 != v11->f0x20_32) goto continue_b43;
                for (;;) {
                    v13 = a1->f0x850_32;
                    v14 = (void *)a1->f0x858_64;
                    v15 = v13 == 0;
                    if (v15) {
                        v16 = 0;
                    } else {
                        v17 = *(uint32_u *)v12;
                        v18 = v13 - 1;
                        v19 = (uint8_t)v17 & 0x7f;
                        v20 = v17 >> 7;
                        for (;;) {
                            v21 = v20 & v18;
                            v22 = v14 + (uint64_t)v21 * 144;
                            v23 = *(uint128_t *)v22;
                            v24 = movemask8x16(v_eq8x16(v23, v_shuffle8x16((uint128_t)v19, (uint128_t)v19, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                            if (v24 != 0) {
                                v25 = (uint16_t)v24;
                                do {
                                    v26 = ctz32(v25);
                                    if (*(uint32_u *)(v22 + ((uint64_t)v26 << 3) + 16) != v17) goto continue_14376ee0f;
                                    v27 = v13 << 4;
                                    v28 = v26 | (v21 << 4);
                                    if (v28 == v27) {
                                        v29 = v27;
                                        goto break_b42;
                                    }
                                    v30 = v28;
                                    do {
                                        if (!sub_overflow_s8(0, *(uint8_t *)(v14 + (uint64_t)(v30 >> 4) * 144 + (v30 & 0xf)))) {
                                            v29 = v30;
                                            goto break_b42;
                                        }
                                        v31 = v30 + 1;
                                        v30 = v31;
                                    } while (v27 != v30);
                                    v29 = v27;
                                    goto break_b42;
                                continue_14376ee0f:
                                    v32 = (v25 - 1) & v25;
                                    v25 = v32;
                                } while (v25 != 0);
                            }
                            v33 = movemask8x16(v_select8x16(v23, v_neg8x16(v23), v23) & v_ne8x16(v23, 0));
                            if (v33 != 0) break;
                            v20 = v21 + 1;
                        }
                        v34 = a1->f0x854_32;
                        if (v34 != v13 * 1392 / 100) {
                            v35 = ctz32(v33);
                            *(uint8_t *)(v22 + v35) = v19;
                            a1->f0x854_32 = a1->f0x854_32 + 1;
                            v36 = (v21 << 4) | v35;
                            v14 = (void *)a1->f0x858_64;
                            v37 = a1->f0x850_32 << 4;
                            if (v36 == v37) {
                                v29 = v36;
                            } else {
                                v29 = v36;
                                for (;;) {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(v14 + (uint64_t)(v29 >> 4) * 144 + (v29 & 0xf)))) break;
                                    v38 = v29 + 1;
                                    if (v37 == v38) {
                                        v29 = v37;
                                        break;
                                    }
                                    v29 = v38;
                                }
                            }
                            *(uint32_u *)(v14 + (uint64_t)(v29 >> 4) * 144 + ((uint64_t)(v29 & 0xf) << 3) + 16) = *(uint32_u *)v12;
                            break;
                        }
                        v16 = v34;
                    }
                    v39 = v16 << 1;
                    v40 = mulhi_u64((uint64_t)(v39 < 17 ? 16 : v39) * 100 + 86, 0x2f149902f149903) - 1;
                    v41 = (v40 >> 1) | v40;
                    v42 = (v41 >> 2) | v41;
                    v43 = (v42 >> 4) | v42;
                    v44 = (v43 >> 8) | v43;
                    v45 = ((v44 >> 16) | v44) + 1;
                    v46 = (v45 & 0xfffffffffffffff0) * 9;
                    v47 = sub_144d9c140(16, v46);
                    a1->f0x858_64 = v47;
                    a1->f0x850_32 = (uint32_t)(v45 >> 4);
                    v48 = 0;
                    do {
                        *(uint64_u *)(v47 + v48) = 0x8080808080808080;
                        *(uint64_u *)((void *)(v47 + v48) + 8) = 0x8080808080808080;
                        v48 = v48 + 144;
                    } while (v46 != v48);
                    if (!v15) {
                        v49 = (uint64_t)v13 * 144 + (uint64_t)v14;
                        v50 = v14;
                        do {
                            v51 = 0;
                            do {
                                v52 = v50 + v51;
                                if (sub_overflow_s8(0, *(uint8_t *)v52)) goto continue_b29;
                                v53 = (uint64_t)v50 + (v51 << 3) + 16;
                                v54 = *(uint32_u *)v53;
                                v55 = (void *)a1->f0x858_64;
                                v56 = a1->f0x850_32 - 1;
                                v57 = (v54 >> 7) & v56;
                                for (;;) {
                                    v58 = v55 + v57 * 144;
                                    v59 = *(uint128_t *)v58;
                                    v60 = movemask8x16(v_select8x16(v59, v_neg8x16(v59), v59) & v_ne8x16(v59, 0));
                                    if (v60 != 0) break;
                                    v57 = ((uint32_t)v57 + 1) & v56;
                                }
                                v61 = ctz32(v60);
                                *(uint8_t *)(v58 + v61) = (uint8_t)v54 & 0x7f;
                                *(uint64_u *)(v58 + (v61 << 3) + 16) = *(uint64_u *)v53;
                                *(uint8_t *)v52 = 128;
                            continue_b29:
                                v51 = v51 + 1;
                            } while (v51 != 16);
                            v50 = v50 + 144;
                        } while ((uint64_t)v50 != v49);
                    }
                    if (v14 != NULL) {
                        sub_144d9c130(v14);
                    }
                }
            break_b42:
                *(uint8_t *)(v14 + (uint64_t)(v29 >> 4) * 144 + ((uint64_t)(v29 & 0xf) << 3) + 20) = a4;
                v9 = a2->f0x4_32;
            continue_b43:
                v8 = v8 + 1;
            } while (v8 < v9);
            v5 = a3->f0x4_32;
            v6 = v5;
        }
        if ((uint32_t)v5 == 0) {
            v5 = 0;
        } else {
            v62 = 0;
            do {
                v63 = (void *)a3->f0x8_64;
                v64 = (struct s_14376ece0_34 *)sub_144ed5c40(v1->f0x3c_32, v1->f0x40_64, v4);
                v65 = v63 + (v62 << 2);
                if (*(uint32_u *)v65 != v64->f0x20_32) goto continue_b83;
                for (;;) {
                    v66 = a1->f0x850_32;
                    v67 = (void *)a1->f0x858_64;
                    v68 = v66 == 0;
                    if (v68) {
                        v69 = 0;
                    } else {
                        v70 = *(uint32_u *)v65;
                        v71 = v66 - 1;
                        v72 = (uint8_t)v70 & 0x7f;
                        v73 = v70 >> 7;
                        for (;;) {
                            v74 = v73 & v71;
                            v75 = v67 + (uint64_t)v74 * 144;
                            v76 = *(uint128_t *)v75;
                            v77 = movemask8x16(v_eq8x16(v76, v_shuffle8x16((uint128_t)v72, (uint128_t)v72, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                            if (v77 != 0) {
                                v78 = (uint16_t)v77;
                                do {
                                    v79 = ctz32(v78);
                                    if (*(uint32_u *)(v75 + ((uint64_t)v79 << 3) + 16) != v70) goto continue_14376f115;
                                    v80 = v66 << 4;
                                    v81 = v79 | (v74 << 4);
                                    if (v81 == v80) {
                                        v82 = v80;
                                        goto break_b82;
                                    }
                                    v83 = v81;
                                    do {
                                        if (!sub_overflow_s8(0, *(uint8_t *)(v67 + (uint64_t)(v83 >> 4) * 144 + (v83 & 0xf)))) {
                                            v82 = v83;
                                            goto break_b82;
                                        }
                                        v84 = v83 + 1;
                                        v83 = v84;
                                    } while (v80 != v83);
                                    v82 = v80;
                                    goto break_b82;
                                continue_14376f115:
                                    v85 = (v78 - 1) & v78;
                                    v78 = v85;
                                } while (v78 != 0);
                            }
                            v86 = movemask8x16(v_select8x16(v76, v_neg8x16(v76), v76) & v_ne8x16(v76, 0));
                            if (v86 != 0) break;
                            v73 = v74 + 1;
                        }
                        v87 = a1->f0x854_32;
                        if (v87 != v66 * 1392 / 100) {
                            v88 = ctz32(v86);
                            *(uint8_t *)(v75 + v88) = v72;
                            a1->f0x854_32 = a1->f0x854_32 + 1;
                            v89 = (v74 << 4) | v88;
                            v67 = (void *)a1->f0x858_64;
                            v90 = a1->f0x850_32 << 4;
                            if (v89 == v90) {
                                v82 = v89;
                            } else {
                                v82 = v89;
                                for (;;) {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(v67 + (uint64_t)(v82 >> 4) * 144 + (v82 & 0xf)))) break;
                                    v91 = v82 + 1;
                                    if (v90 == v91) {
                                        v82 = v90;
                                        break;
                                    }
                                    v82 = v91;
                                }
                            }
                            *(uint32_u *)(v67 + (uint64_t)(v82 >> 4) * 144 + ((uint64_t)(v82 & 0xf) << 3) + 16) = *(uint32_u *)v65;
                            break;
                        }
                        v69 = v87;
                    }
                    v92 = v69 << 1;
                    v93 = mulhi_u64((uint64_t)(v92 < 17 ? 16 : v92) * 100 + 86, 0x2f149902f149903) - 1;
                    v94 = (v93 >> 1) | v93;
                    v95 = (v94 >> 2) | v94;
                    v96 = (v95 >> 4) | v95;
                    v97 = (v96 >> 8) | v96;
                    v98 = ((v97 >> 16) | v97) + 1;
                    v99 = (v98 & 0xfffffffffffffff0) * 9;
                    v100 = sub_144d9c140(16, v99);
                    a1->f0x858_64 = v100;
                    a1->f0x850_32 = (uint32_t)(v98 >> 4);
                    v101 = 0;
                    do {
                        *(uint64_u *)(v100 + v101) = 0x8080808080808080;
                        *(uint64_u *)((void *)(v100 + v101) + 8) = 0x8080808080808080;
                        v101 = v101 + 144;
                    } while (v99 != v101);
                    if (!v68) {
                        v102 = (uint64_t)v66 * 144 + (uint64_t)v67;
                        v103 = v67;
                        do {
                            v104 = 0;
                            do {
                                v105 = v103 + v104;
                                if (sub_overflow_s8(0, *(uint8_t *)v105)) goto continue_b69;
                                v106 = (uint64_t)v103 + (v104 << 3) + 16;
                                v107 = *(uint32_u *)v106;
                                v108 = (void *)a1->f0x858_64;
                                v109 = a1->f0x850_32 - 1;
                                v110 = (v107 >> 7) & v109;
                                for (;;) {
                                    v111 = v108 + v110 * 144;
                                    v112 = *(uint128_t *)v111;
                                    v113 = movemask8x16(v_select8x16(v112, v_neg8x16(v112), v112) & v_ne8x16(v112, 0));
                                    if (v113 != 0) break;
                                    v110 = ((uint32_t)v110 + 1) & v109;
                                }
                                v114 = ctz32(v113);
                                *(uint8_t *)(v111 + v114) = (uint8_t)v107 & 0x7f;
                                *(uint64_u *)(v111 + (v114 << 3) + 16) = *(uint64_u *)v106;
                                *(uint8_t *)v105 = 128;
                            continue_b69:
                                v104 = v104 + 1;
                            } while (v104 != 16);
                            v103 = v103 + 144;
                        } while ((uint64_t)v103 != v102);
                    }
                    if (v67 != NULL) {
                        sub_144d9c130(v67);
                    }
                }
            break_b82:
                *(uint8_t *)(v67 + (uint64_t)(v82 >> 4) * 144 + ((uint64_t)(v82 & 0xf) << 3) + 20) = v3;
                v6 = a3->f0x4_32;
            continue_b83:
                v62 = v62 + 1;
                v5 = v6;
            } while (v62 < v5);
        }
        v4 = v4 + 1;
    }
    return;
}
