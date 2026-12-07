#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_142b1bec0.h"
#include "americas/src/sub_story/game/frontend/frontend_1401f1480.h"
#include "americas/src/sub_story/game/script/script_142ab3d70.h"
#include "americas/src/sub_story/game/script/script_142abf290.h"

void sub_142b1bec0(uint32_t a1, uint8_t a2)
{
    uint32_t v1, v3, v5, v6, v9, v11, v12, v13, v16, v20, v21, v23, v24, v26, v27, v29, v30, v33, v35,
        v36, v39, v41, v42, v43, v44, v46, v48, v49, v52, v54, v55, v56, v57, v59, v60, v63, v65, v66,
        v67, v69, v70, v71, v73, v77, v79, v80, v81, v84, v86, v87, v88, v89, v90, v92, v93, v94, v97,
        v99, v100, v101, v102, v103, v105, v106, v107, v110, v112, v113, v114, v115, v116, v118;
    void *v2, *v7, *v10, *v17, *v18, *v22, *v25, *v28, *v37, *v40, *v50, *v53, *v61, *v64, *v76, *v78,
        *v82, *v85, *v91, *v95, *v98, *v104, *v108, *v111;
    uint128_t v4, v8, v34, v38, v47, v51, v58, v62, v74, v75, v83, v96, v109;
    uint64_t v14, v15, v31, v32, v45, v68, v72;
    uint8_t v19;
    bool v117;

    if (a1 == 0) {
        return;
    }
    v1 = *(uint32_u *)&g_1498f8130;
    if (v1 == 0) {
        return;
    }
    v2 = *(ptr_u *)&g_1498f8138;
    v3 = v1 - 1;
    v4 = (uint8_t)a1 & 0x7f;
    v5 = a1 >> 7;
    for (;;) {
        v6 = v5 & v3;
        v7 = v2 + (uint64_t)v6 * 400;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v9 != 0) {
            v10 = v7 + 16;
            v11 = (uint16_t)v9;
            do {
                v12 = ctz32(v11);
                if (*(uint32_u *)(v10 + (uint64_t)v12 * 24) != a1) goto continue_142b1bf3e;
                v13 = (v6 << 4) | v12;
                v14 = (uint64_t)v2 + (uint64_t)(v13 >> 4) * 400 + (uint64_t)(v12 & 0xf) * 24;
                v15 = v13 != -1 ? v14 + 16 : 0;
                if (v13 == -1) {
                    return;
                }
                v16 = *(uint32_u *)(v14 + 28);
                if (v16 == 0) {
                    return;
                }
                v17 = *(ptr_u *)(v15 + 16);
                v18 = *(ptr_u *)&g_1498f8118;
                v19 = (a2 - 1) | 1;
                v20 = *(uint32_u *)&g_1498f80e0;
                v21 = v20 - 1;
                v22 = *(ptr_u *)&g_1498f80e8;
                v23 = *(uint32_u *)&g_1498f80f0;
                v24 = v23 - 1;
                v25 = *(ptr_u *)&g_1498f80f8;
                v26 = *(uint32_u *)&g_1498f8100;
                v27 = v26 - 1;
                v29 = *(uint32_u *)&g_1498f8110;
                v28 = *(ptr_u *)&g_1498f8108;
                v30 = v29 << 4;
                v31 = (uint64_t)(v29 & 0xfffffff) * 1424 + 16;
                v32 = 0;
                for (;;) {
                    v33 = *(uint32_u *)(v17 + (v32 << 2));
                    if (v20 != 0) {
                        v34 = (uint8_t)v33 & 0x7f;
                        v35 = v33 >> 7;
                        for (;;) {
                            v36 = v35 & v21;
                            v37 = v22 + (uint64_t)v36 * 528;
                            v38 = *(uint128_t *)v37;
                            v39 = movemask8x16(v_eq8x16(v38, v_shuffle8x16(v34, v34, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                            if (__builtin_expect(!!(v39 != 0), 1)) {
                                v40 = v37 + 16;
                                v41 = (uint16_t)v39;
                                do {
                                    v42 = ctz32(v41);
                                    if (*(uint32_u *)(v40 + (v42 << 5)) != v33) goto continue_142b1c09b;
                                    v43 = (v36 << 4) | v42;
                                    if (v43 == -1) goto break_b22;
                                    v44 = v42 & 0xf;
                                    v45 = (uint64_t)(v43 >> 4) * 528 + *(uint64_u *)&g_1498f80e8;
                                    goto L_b32;
                                continue_142b1c09b:
                                    v46 = (v41 - 1) & v41;
                                    v41 = v46;
                                } while (v41 != 0);
                            }
                            if (movemask8x16(v_select8x16(v38, v_neg8x16(v38), v38) & v_ne8x16(v38, 0)) != 0) break;
                            v35 = v36 + 1;
                        }
                    }
                break_b22:
                    if (v23 != 0) {
                        v47 = (uint8_t)v33 & 0x7f;
                        v48 = v33 >> 7;
                        for (;;) {
                            v49 = v48 & v24;
                            v50 = v25 + (uint64_t)v49 * 528;
                            v51 = *(uint128_t *)v50;
                            v52 = movemask8x16(v_eq8x16(v51, v_shuffle8x16(v47, v47, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                            if (v52 != 0) {
                                v53 = v50 + 16;
                                v54 = (uint16_t)v52;
                                do {
                                    v55 = ctz32(v54);
                                    if (*(uint32_u *)(v53 + (v55 << 5)) != v33) goto continue_142b1c135;
                                    v56 = (v49 << 4) | v55;
                                    if (v56 == -1) goto break_b33;
                                    v44 = v55 & 0xf;
                                    v45 = (uint64_t)(v56 >> 4) * 528 + *(uint64_u *)&g_1498f80f8;
                                    goto L_b32;
                                continue_142b1c135:
                                    v57 = (v54 - 1) & v54;
                                    v54 = v57;
                                } while (v54 != 0);
                            }
                            if (movemask8x16(v_select8x16(v51, v_neg8x16(v51), v51) & v_ne8x16(v51, 0)) != 0) break;
                            v48 = v49 + 1;
                        }
                    }
                break_b33:
                    if (v26 != 0) {
                        v58 = (uint8_t)v33 & 0x7f;
                        v59 = v33 >> 7;
                        for (;;) {
                            v60 = v59 & v27;
                            v61 = v28 + (uint64_t)v60 * 784;
                            v62 = *(uint128_t *)v61;
                            v63 = movemask8x16(v_eq8x16(v62, v_shuffle8x16(v58, v58, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                            if (v63 != 0) {
                                v64 = v61 + 16;
                                v65 = (uint16_t)v63;
                                do {
                                    v66 = ctz32(v65);
                                    if (*(uint32_u *)(v64 + v66 * 48) != v33) goto continue_142b1c1d9;
                                    v67 = (v60 << 4) | v66;
                                    if (v67 == -1) goto break_b43;
                                    v68 = (v66 & 0xf) * 48 + ((uint64_t)(v67 >> 4) * 784 + *(uint64_u *)&g_1498f8108) + 24;
                                    goto L_b89;
                                continue_142b1c1d9:
                                    v69 = (v65 - 1) & v65;
                                    v65 = v69;
                                } while (v65 != 0);
                            }
                            if (movemask8x16(v_select8x16(v62, v_neg8x16(v62), v62) & v_ne8x16(v62, 0)) != 0) break;
                            v59 = v60 + 1;
                        }
                    }
                break_b43:
                    if (__builtin_expect(!!(v30 == 0), 1)) {
                        v70 = 0;
                    } else {
                        v70 = 0;
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(v18 + (uint64_t)(v70 >> 4) * 1424 + (v70 & 0xf)))) break;
                            v71 = v70 + 1;
                            if (v30 == v71) {
                                v70 = v30;
                                break;
                            }
                            v70 = v71;
                        }
                    }
                    v72 = (uint64_t)(v70 >> 4) * 1424 + (v70 & 0xf) * 88 + 16;
                    if (v72 == v31) goto continue_b90;
                    v73 = v33 >> 7;
                    v74 = (uint8_t)v33 & 0x7f;
                    v75 = v_shuffle8x16(v74, v74, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
                    do {
                        v76 = v18 + v72;
                        v77 = *(uint32_u *)(v76 + 40);
                        if (v77 != 0) {
                            v78 = *(ptr_u *)(v76 + 48);
                            v79 = v77 - 1;
                            v80 = v73;
                            for (;;) {
                                v81 = v80 & v79;
                                v82 = v78 + (uint64_t)v81 * 528;
                                v83 = *(uint128_t *)v82;
                                v84 = movemask8x16(v_eq8x16(v83, v75));
                                if (v84 != 0) {
                                    v85 = v82 + 16;
                                    v86 = (uint16_t)v84;
                                    do {
                                        v87 = ctz32(v86);
                                        if (*(uint32_u *)(v85 + (v87 << 5)) != v33) goto continue_142b1c2d6;
                                        v88 = (v81 << 4) | v87;
                                        if (v88 == -1) goto break_142b1c2fd;
                                        v68 = ((v87 & 0xf) << 5) + ((uint64_t)v78 + (uint64_t)(v88 >> 4) * 528) + 24;
                                        goto L_b89;
                                    continue_142b1c2d6:
                                        v89 = (v86 - 1) & v86;
                                        v86 = v89;
                                    } while (v86 != 0);
                                }
                                if (movemask8x16(v_select8x16(v83, v_neg8x16(v83), v83) & v_ne8x16(v83, 0)) != 0) break;
                                v80 = v81 + 1;
                            }
                        }
                    break_142b1c2fd:
                        v90 = *(uint32_u *)(v76 + 56);
                        if (v90 != 0) {
                            v91 = *(ptr_u *)(v76 + 64);
                            v92 = v90 - 1;
                            v93 = v73;
                            for (;;) {
                                v94 = v93 & v92;
                                v95 = v91 + (uint64_t)v94 * 528;
                                v96 = *(uint128_t *)v95;
                                v97 = movemask8x16(v_eq8x16(v96, v75));
                                if (v97 != 0) {
                                    v98 = v95 + 16;
                                    v99 = (uint16_t)v97;
                                    do {
                                        v100 = ctz32(v99);
                                        if (*(uint32_u *)(v98 + (v100 << 5)) != v33) goto continue_142b1c348;
                                        v101 = (v94 << 4) | v100;
                                        if (v101 == -1) goto break_142b1c36e;
                                        v68 = ((v100 & 0xf) << 5) + ((uint64_t)v91 + (uint64_t)(v101 >> 4) * 528) + 24;
                                        goto L_b89;
                                    continue_142b1c348:
                                        v102 = (v99 - 1) & v99;
                                        v99 = v102;
                                    } while (v99 != 0);
                                }
                                if (movemask8x16(v_select8x16(v96, v_neg8x16(v96), v96) & v_ne8x16(v96, 0)) != 0) break;
                                v93 = v94 + 1;
                            }
                        }
                    break_142b1c36e:
                        v103 = *(uint32_u *)(v76 + 72);
                        if (v103 != 0) {
                            v104 = *(ptr_u *)(v76 + 80);
                            v105 = v103 - 1;
                            v106 = v73;
                            for (;;) {
                                v107 = v106 & v105;
                                v108 = v104 + (uint64_t)v107 * 784;
                                v109 = *(uint128_t *)v108;
                                v110 = movemask8x16(v_eq8x16(v109, v75));
                                if (__builtin_expect(!!(v110 != 0), 0)) {
                                    v111 = v108 + 16;
                                    v112 = (uint16_t)v110;
                                    do {
                                        v113 = ctz32(v112);
                                        if (*(uint32_u *)(v111 + v113 * 48) != v33) goto continue_142b1c3ba;
                                        v114 = (v107 << 4) | v113;
                                        if (v114 == -1) goto break_142b1c3e4;
                                        v68 = (v113 & 0xf) * 48 + ((uint64_t)v104 + (uint64_t)(v114 >> 4) * 784) + 24;
                                        goto L_b89;
                                    continue_142b1c3ba:
                                        v115 = (v112 - 1) & v112;
                                        v112 = v115;
                                    } while (v112 != 0);
                                }
                                if (movemask8x16(v_select8x16(v109, v_neg8x16(v109), v109) & v_ne8x16(v109, 0)) != 0) break;
                                v106 = v107 + 1;
                            }
                        }
                    break_142b1c3e4:
                        if (v70 == v30) {
                            v116 = v30;
                            goto continue_b84;
                        }
                        v116 = v70 + 1;
                        for (;;) {
                            v117 = v116 == v30;
                            if (v116 >= v30) {
                                if (v117) break;
                            } else if (!sub_overflow_s8(0, *(uint8_t *)(v18 + (uint64_t)(v116 >> 4) * 1424 + (v116 & 0xf)))) goto continue_b84;
                            v116 = v116 + 1;
                        }
                        v116 = v30;
                    continue_b84:
                        v72 = (uint64_t)(v116 >> 4) * 1424 + (v116 & 0xf) * 88 + 16;
                        v70 = v116;
                    } while (v72 != v31);
                    goto continue_b90;
                L_b32:
                    v68 = (v44 << 5) + v45 + 24;
                L_b89:
                    *(uint8_t *)v68 = *(uint8_t *)v68 + v19;
                continue_b90:
                    v32 = v32 + 1;
                    if (v32 == v16) {
                        return;
                    }
                }
            continue_142b1bf3e:
                v118 = (v11 - 1) & v11;
                v11 = v118;
            } while (v11 != 0);
        }
        if (movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0)) != 0) break;
        v5 = v6 + 1;
    }
    return;
}
