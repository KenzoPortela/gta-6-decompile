#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1455407d0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_1407b0760.h"
#include "americas/src/sub_story/game/audio/audio_14259e340.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

void sub_1455407d0(void *a1, uint32_t a2)
{
    uint32_t v1, v4, v6, v7, v8, v11, v13, v14, v15, v27, v30, v31, v32, v33, v36, v38, v39, v40, v41,
        v42, v43, v47, v48, v52, v56, v57, v58, v59, v72, v77, v85, v87, v91, v92, v113, v114, v115, v116,
        v117, v118, v119;
    void *v2, *v9, *v12, *v17, *v19, *v20, *v21, *v25, *v26, *v34, *v37, *v68, *v73, *v75, *v76, *v78,
        *v81, *v82, *v84, *v89, *v93, *v94, *v103, *v106, *v110, *v111, *v112;
    uint8_t v3, v86;
    uint128_t v5, v10, v35, v90;
    uint64_t v16, v23, v24, v28, v44, v45, v46, v49, v50, v51, v53, v54, v55, v60, v61, v62, v63, v64,
        v65, v66, v67, v69, v70, v71, v74, v79, v80, v83, v88, v96, v97, v98, v99, v100, v101, v102, v104,
        v105, v120, v121, v122, v123;
    bool v18, v29;
    int32_t v22, v95;
    v256_t v107, v108, v109;
    uint32_t local_d4;

    sub_140004b40(&g_14764b4a0);
    v1 = *(uint32_u *)&g_14764b4c0;
    v2 = *(ptr_u *)&g_14764b4c8;
    v3 = (uint8_t)a2 & 0x7f;
    v4 = a2 >> 7;
    if (v1 == 0) {
        v5 = v_shuffle8x16((uint128_t)v3, (uint128_t)v3, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
    } else {
        v6 = v1 - 1;
        v5 = v_shuffle8x16((uint128_t)v3, (uint128_t)v3, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
        v7 = v4;
        for (;;) {
            v8 = v7 & v6;
            v9 = v2 + (uint64_t)v8 * 1296;
            v10 = *(uint128_t *)v9;
            v11 = movemask8x16(v_eq8x16(v10, v5));
            if (v11 != 0) {
                v12 = v9 + 16;
                v13 = (uint16_t)v11;
                do {
                    v14 = ctz32(v13);
                    if (*(uint32_u *)(v12 + v14 * 80) != a2) goto continue_14554087a;
                    v15 = (v8 << 4) | v14;
                    v16 = (v14 & 0xf) * 80 + ((uint64_t)(v15 >> 4) * 1296 + (uint64_t)v2);
                    v17 = (void *)(v16 + 16);
                    v18 = v15 == -1;
                    v19 = (void *)((v18 ? 0 : (uint64_t)v17) + 8);
                    v20 = v15 != -1 ? v19 : NULL;
                    if (v18) goto break_b7;
                    v21 = (void *)(v16 + 88);
                    v22 = *(uint32_u *)v21;
                    if (v22 == 8) goto break_b7;
                    if (v22 < 1) {
                        v23 = (uint32_t)v22;
                        goto L_b46;
                    }
                    v24 = (uint64_t)(uint32_t)v22 << 3;
                    v25 = v17 + v24;
                    for (;;) {
                        if (*(uint64_u *)v19 == (uint64_t)a1) break;
                        v26 = v19 + 8;
                        if (v19 == v25) {
                            v19 = v26;
                            break;
                        }
                        v19 = v26;
                    }
                    if ((uint64_t)v19 == (uint64_t)v20 + v24) {
                        v23 = (uint32_t)v22;
                        goto L_b46;
                    }
                    if ((uint32_t)(~((uint64_t)v19 - (uint64_t)v20) >> 3) != 0) {
                        sub_144d9dab0(&g_14764b4a0); return;
                    }
                    v23 = (uint32_t)v22;
                    goto L_b46;
                continue_14554087a:
                    v27 = (v13 - 1) & v13;
                    v13 = v27;
                } while (v13 != 0);
            }
            if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) break;
            v7 = v8 + 1;
        }
    }
break_b7:
    v28 = v1;
    for (;;) {
        v29 = (uint32_t)v28 == 0;
        if (v29) {
            v30 = 0;
        } else {
            v31 = v28 - 1;
            v32 = v4;
            for (;;) {
                v33 = v32 & v31;
                v34 = v2 + (uint64_t)v33 * 1296;
                v35 = *(uint128_t *)v34;
                v36 = movemask8x16(v_eq8x16(v35, v5));
                if (v36 != 0) {
                    v37 = v34 + 16;
                    v38 = (uint16_t)v36;
                    do {
                        v39 = ctz32(v38);
                        if (*(uint32_u *)(v37 + v39 * 80) != a2) goto continue_1455408fc;
                        v40 = (uint32_t)v28 << 4;
                        v41 = v39 | (v33 << 4);
                        if (v41 != v40) {
                            v42 = v41;
                            do {
                                if (sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v42 >> 4) * 1296 + (v42 & 0xf)))) goto continue_145540cf4;
                                v43 = v42;
                                v44 = v43 >> 4;
                                v45 = v43 & 0xf;
                                v46 = ((uint32_t)(v45 * 5) << 4) + ((uint64_t)v2 + v44 * 1296);
                                v21 = (void *)(v46 + 88);
                                v23 = *(uint32_u *)v21;
                                v20 = (void *)(v46 + 24);
                                goto L_b45;
                            continue_145540cf4:
                                v47 = v42 + 1;
                                v42 = v47;
                            } while (v40 != v42);
                            v48 = v40;
                            v49 = v48 >> 4;
                            v50 = v48 & 0xf;
                            v51 = ((uint32_t)(v50 * 5) << 4) + ((uint64_t)v2 + v49 * 1296);
                            v21 = (void *)(v51 + 88);
                            v23 = *(uint32_u *)v21;
                            v20 = (void *)(v51 + 24);
                        } else {
                            v52 = v40;
                            v53 = v52 >> 4;
                            v54 = v52 & 0xf;
                            v55 = ((uint32_t)(v54 * 5) << 4) + ((uint64_t)v2 + v53 * 1296);
                            v21 = (void *)(v55 + 88);
                            v23 = *(uint32_u *)v21;
                            v20 = (void *)(v55 + 24);
                        }
                    L_b45:
                        goto L_b46;
                    continue_1455408fc:
                        v56 = (v38 - 1) & v38;
                        v38 = v56;
                    } while (v38 != 0);
                }
                v57 = movemask8x16(v_select8x16(v35, v_neg8x16(v35), v35) & v_ne8x16(v35, 0));
                if (v57 != 0) break;
                v32 = v33 + 1;
            }
            v58 = *(uint32_u *)&g_14764b4c4;
            if (v58 != (uint32_t)v28 * 1392 / 100) break;
            v30 = v58;
        }
        v59 = v30 << 1;
        v60 = mulhi_u64((uint64_t)(v59 < 17 ? 16 : v59) * 100 + 86, 0x2f149902f149903) - 1;
        v61 = (v60 >> 1) | v60;
        v62 = (v61 >> 2) | v61;
        v63 = (v62 >> 4) | v62;
        v64 = (v63 >> 8) | v63;
        v65 = ((v64 >> 16) | v64) + 1;
        v66 = v65 >> 4;
        v67 = v66 * 1296;
        v68 = (void *)sub_144d9c140(16, v67);
        *(ptr_u *)&g_14764b4c8 = v68;
        *(uint32_u *)&g_14764b4c0 = (uint32_t)(v65 >> 4);
        v69 = 0;
        do {
            *(uint64_u *)(v68 + v69) = 0x8080808080808080;
            *(uint64_u *)(v68 + v69 + 8) = 0x8080808080808080;
            v69 = v69 + 1296;
        } while (v67 != v69);
        if (!v29) {
            v70 = (uint64_t)(uint32_t)v28 * 1296 + (uint64_t)v2;
            v71 = (uint64_t)v68 - (uint64_t)v2;
            v72 = v66 + 0x1ffffff;
            v73 = v68 + 120;
            v74 = 0;
            v75 = v2;
            v76 = v2 + 120;
            v77 = v66 - 1;
            do {
                v78 = v75 + 16;
                v79 = v74 * 0xfffffffffffffaf0 + v71;
                v80 = 0;
                v81 = v76;
                do {
                    v82 = v75 + v80;
                    if (sub_overflow_s8(0, *(uint8_t *)v82)) goto continue_b21;
                    v83 = v79 - ((v80 << 4) + (v80 << 6));
                    v84 = v78 + v80 * 80;
                    v85 = *(uint32_u *)v84;
                    v86 = (uint8_t)v85 & 0x7f;
                    local_d4 = ((uint64_t)v85 & 0xffffffffffffff00) | v86;
                    v87 = (v85 >> 7) & v72;
                    do {
                        v88 = (uint64_t)v87 * 1296;
                        v89 = v68 + v88;
                        v90 = *(uint128_t *)v89;
                        v91 = movemask8x16(v_select8x16(v90, v_neg8x16(v90), v90) & v_ne8x16(v90, 0));
                        if (v91 == 0) goto continue_b25;
                        v92 = ctz32(v91);
                        *(uint8_t *)(v89 + v92) = v86;
                        v93 = v89 + v92 * 80;
                        v94 = v93 + 16;
                        *(uint32_u *)v94 = *(uint32_u *)v84;
                        v95 = *(uint32_u *)(v84 + 72);
                        *(uint32_u *)(v93 + 88) = v95;
                        if (v95 == 0) {
                            *(uint8_t *)v82 = 128;
                        } else {
                            v96 = (int64_t)v95 << 3;
                            v97 = v96 - 8;
                            if (v97 > 119) {
                                v98 = (uint64_t)(v92 << 4) * 5;
                                if (v83 + v88 + v98 > 127) {
                                    v99 = v88 + v98 + (uint64_t)v73;
                                    v100 = (v97 >> 3) + 1;
                                    v101 = v100 & 0xfffffffffffffff0;
                                    v102 = v101 << 3;
                                    v94 = v94 + v102;
                                    v103 = v84 + v102;
                                    v104 = 0;
                                    do {
                                        v105 = v104 << 3;
                                        v106 = v81 + v105;
                                        v107 = *(v256_u *)(v106 - 64);
                                        v108 = *(v256_u *)(v106 - 32);
                                        v109 = *(v256_u *)v106;
                                        v110 = (void *)(v99 + v105);
                                        *(v256_u *)(v110 - 96) = *(v256_u *)(v106 - 96);
                                        *(v256_u *)(v110 - 64) = v107;
                                        *(v256_u *)(v110 - 32) = v108;
                                        *(v256_u *)v110 = v109;
                                        v104 = v104 + 16;
                                    } while (v101 != v104);
                                    v77 = v77;
                                    if (v100 == v101) {
                                        *(uint8_t *)v82 = 128;
                                        goto continue_b25;
                                    }
                                } else {
                                    v77 = v77;
                                    v103 = v84;
                                }
                            } else {
                                v103 = v84;
                            }
                            v111 = v84 + v96;
                            v112 = v94 + 8;
                            do {
                                v103 = v103 + 8;
                                *(uint64_u *)v112 = *(uint64_u *)v103;
                                v112 = v112 + 8;
                            } while (v103 != v111);
                            *(uint8_t *)v82 = 128;
                        }
                    continue_b25:
                        v87 = (v87 + 1) & v77;
                    } while ((uint16_t)v91 == 0);
                continue_b21:
                    v80 = v80 + 1;
                    v81 = v81 + 80;
                } while (v80 != 16);
                v75 = v75 + 1296;
                v74 = v74 + 1;
                v76 = v76 + 1296;
            } while ((uint64_t)v75 != v70);
        }
        if (v2 == NULL) {
            v2 = v68;
            v28 = v66;
        } else {
            sub_144d9c130(v2);
            v2 = *(ptr_u *)&g_14764b4c8;
            v28 = *(uint32_u *)&g_14764b4c0;
        }
    }
    v113 = ctz32(v57);
    v114 = (uint32_t)v28 << 4;
    v115 = (v33 << 4) | v113;
    *(uint8_t *)(v34 + v113) = v3;
    *(uint32_u *)&g_14764b4c4 = v58 + 1;
    if (v115 != v114) {
        v116 = v115;
        do {
            if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v116 >> 4) * 1296 + (v116 & 0xf)))) {
                v117 = v116;
                goto L_b64;
            }
            v118 = v116 + 1;
            v116 = v118;
        } while (v114 != v116);
        v117 = v114;
    } else {
        v117 = v114;
    }
L_b64:
    v119 = v117 & 0xf;
    v120 = v117 >> 4;
    v121 = v119 * 80 + (v120 * 1296 + (uint64_t)v2);
    *(uint32_u *)(v121 + 16) = a2;
    *(uint32_u *)(v121 + 88) = 0;
    v122 = v119;
    v123 = ((uint32_t)(v122 * 5) << 4) + ((uint64_t)v2 + v120 * 1296);
    v21 = (void *)(v123 + 88);
    v23 = *(uint32_u *)v21;
    v20 = (void *)(v123 + 24);
L_b46:
    *(uint32_u *)v21 = v23 + 1;
    *(ptr_u *)(v20 + ((int64_t)(int32_t)v23 << 3)) = a1;
    sub_144d9dab0(&g_14764b4a0); return;
}
