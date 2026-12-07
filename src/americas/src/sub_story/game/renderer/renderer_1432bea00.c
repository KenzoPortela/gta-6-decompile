#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1432bea00.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/renderer/alphaOit.h"
#include "americas/src/sub_story/game/audio/audio_141354aa0.h"
#include "americas/src/sub_story/game/renderer/renderer_14503ae80.h"
#include "americas/src/sub_story/game/renderer/renderer_1455bd040.h"

void sub_1432bea00(void *a1, void *a2, int64_t a3)
{
    uint64_t v1, v3, v12, v13, v14, v17, v19, v26, v28, v35, v37, v44, v46, v54, v56, v63, v65, v71, v75,
        v77, v84, v86, v94, v95, v96, v98, v99, v100, v101, v104, v106, v108, v117, v119;
    void *v2, *v6, *v7, *v8, *v10, *v11, *v15, *v20, *v21, *v29, *v30, *v38, *v39, *v47, *v48, *v52, *v57,
        *v58, *v66, *v67, *v72, *v73, *v78, *v79, *v87, *v88, *v93, *v97, *v102, *v103, *v109, *v110,
        *v111, *v115, *v120, *v121, *v125;
    uint64_t v4, v5, v9;
    uint32_t v16, v18, v25, v27, v34, v36, v43, v45, v53, v55, v62, v64, v74, v76, v83, v85, v105, v107,
        v116, v118;
    float v22, v23, v31, v32, v40, v41, v49, v50, v59, v60, v68, v69, v80, v81, v90, v91, v112, v113,
        v122, v123;
    bool v24, v33, v42, v51, v61, v70, v82, v89, v92, v114, v124;
    uint8_t local_80[40];
    uint8_t local_58[24];

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if ((int64_t)v1 >= 257) {
        v2 = a2;
        do {
            if (__builtin_expect(!!(a3 < 1), 1)) {
                v3 = v1 >> 3;
                v4 = (v1 >> 4) - 1;
                for (;;) {
                    *(uint64_u *)local_80 = *(uint64_u *)(a1 + (v4 << 3));
                    sub_1432bf910(a1, v4, v3, local_80);
                    if ((uint64_t)(v4 + 1) > 1) {
                        v4 = v4 - 1;
                    } else {
                        break;
                    }
                }
                v5 = (uint64_t)v2 - (uint64_t)a1;
                if (v5 < 9) {
                    return;
                }
                v6 = v2 - 8;
                for (;;) {
                    v5 = v5 - 8;
                    *(uint64_u *)v6 = *(uint64_u *)a1;
                    *(uint64_u *)local_80 = *(uint64_u *)v6;
                    sub_1432bf910(a1, 0, v5 >> 3, local_80);
                    if (__builtin_expect(!!(v5 <= 8), 0)) {
                        return;
                    }
                    v6 = v6 - 8;
                }
            }
            *(ptr_u *)&local_58[8] = a2;
            *(ptr_u *)&local_80[24] = v2;
            *(ptr_u *)&local_80[32] = a1;
            *(uint64_u *)&local_58[16] = a3;
            v7 = a1 + (v1 >> 4 << 3);
            v8 = v2 - 8;
            v9 = (int64_t)((uint64_t)v8 - (uint64_t)a1) >> 3;
            if (__builtin_expect(!!(v9 < 41), 0)) {
                v10 = v8;
                v11 = a1;
            } else {
                v12 = v9 + 1;
                v13 = v12 & 0xfffffffffffffff8;
                v14 = v12 >> 3 << 4;
                a1 = (void *)(*(uint64_u *)&local_80[32] + v13);
                sub_1432bfb40(*(uint64_u *)&local_80[32], a1, *(uint64_u *)&local_80[32] + v14);
                sub_1432bfb40(v7 - v13, v7, v7 + v13);
                v11 = *(ptr_u *)&local_80[32];
                v10 = v8 - v13;
                sub_1432bfb40(v8 - v14, v10, v8);
                v2 = *(ptr_u *)&local_80[24];
            }
            sub_1432bfb40(a1, v7, v10);
            a2 = v7;
            for (;;) {
                v15 = a2 - 8;
                sub_1455bd040(local_80, a2);
                v16 = *(uint32_u *)&local_80[12];
                v17 = (uint64_t)(v16 & 0xf) * 544 + ((uint64_t)(v16 >> 4) * 8720 + *(uint64_u *)local_80);
                sub_1455bd040(local_80, v15);
                v18 = *(uint32_u *)&local_80[12];
                v19 = (uint64_t)(v18 & 0xf) * 544 + ((uint64_t)(v18 >> 4) * 8720 + *(uint64_u *)local_80);
                v20 = (void *)(v17 + 552);
                v21 = (void *)(v19 + 552);
                if (*(uint32_u *)v20 != *(uint32_u *)v21) {
                    if (*(uint32_u *)v20 > *(uint32_u *)v21) break;
                } else {
                    v22 = *(float_u *)(v17 + 536);
                    v23 = *(float_u *)(v19 + 536);
                    v24 = f32_unordered(v22, v23);
                    if (f32_lessgreater(v22, v23) || v24) {
                        if (v23 > v22) break;
                    } else if (*(uint32_u *)(v17 + 540) > *(uint32_u *)(v19 + 540)) break;
                }
                sub_1455bd040(local_80, v15);
                v25 = *(uint32_u *)&local_80[12];
                v26 = (uint64_t)(v25 & 0xf) * 544 + ((uint64_t)(v25 >> 4) * 8720 + *(uint64_u *)local_80);
                sub_1455bd040(local_80, a2);
                v27 = *(uint32_u *)&local_80[12];
                v28 = (uint64_t)(v27 & 0xf) * 544 + ((uint64_t)(v27 >> 4) * 8720 + *(uint64_u *)local_80);
                v29 = (void *)(v26 + 552);
                v30 = (void *)(v28 + 552);
                if (*(uint32_u *)v29 != *(uint32_u *)v30) {
                    if (*(uint32_u *)v29 > *(uint32_u *)v30) break;
                } else {
                    v31 = *(float_u *)(v26 + 536);
                    v32 = *(float_u *)(v28 + 536);
                    v33 = f32_unordered(v31, v32);
                    if (f32_lessgreater(v31, v32) || v33) {
                        if (v32 > v31) break;
                    } else if (*(uint32_u *)(v26 + 540) > *(uint32_u *)(v28 + 540)) break;
                }
                if ((uint64_t)v15 <= (uint64_t)v11) {
                    a2 = v15;
                    break;
                }
                a2 = v15;
            }
            for (;;) {
                v7 = v7 + 8;
                if ((uint64_t)v7 >= (uint64_t)v2) break;
                sub_1455bd040(local_80, a2);
                v34 = *(uint32_u *)&local_80[12];
                v35 = (uint64_t)(v34 & 0xf) * 544 + ((uint64_t)(v34 >> 4) * 8720 + *(uint64_u *)local_80);
                sub_1455bd040(local_80, v7);
                v36 = *(uint32_u *)&local_80[12];
                v37 = (uint64_t)(v36 & 0xf) * 544 + ((uint64_t)(v36 >> 4) * 8720 + *(uint64_u *)local_80);
                v38 = (void *)(v35 + 552);
                v39 = (void *)(v37 + 552);
                if (*(uint32_u *)v38 != *(uint32_u *)v39) {
                    if (*(uint32_u *)v38 > *(uint32_u *)v39) break;
                } else {
                    v40 = *(float_u *)(v35 + 536);
                    v41 = *(float_u *)(v37 + 536);
                    v42 = f32_unordered(v40, v41);
                    if (f32_lessgreater(v40, v41) || v42) {
                        if (v41 > v40) break;
                    } else if (*(uint32_u *)(v35 + 540) > *(uint32_u *)(v37 + 540)) break;
                }
                sub_1455bd040(local_80, v7);
                v43 = *(uint32_u *)&local_80[12];
                v44 = (uint64_t)(v43 & 0xf) * 544 + ((uint64_t)(v43 >> 4) * 8720 + *(uint64_u *)local_80);
                sub_1455bd040(local_80, a2);
                v45 = *(uint32_u *)&local_80[12];
                v46 = (uint64_t)(v45 & 0xf) * 544 + ((uint64_t)(v45 >> 4) * 8720 + *(uint64_u *)local_80);
                v47 = (void *)(v44 + 552);
                v48 = (void *)(v46 + 552);
                if (*(uint32_u *)v47 != *(uint32_u *)v48) {
                    if (*(uint32_u *)v47 > *(uint32_u *)v48) break;
                } else {
                    v49 = *(float_u *)(v44 + 536);
                    v50 = *(float_u *)(v46 + 536);
                    v51 = f32_unordered(v49, v50);
                    if (f32_lessgreater(v49, v50) || v51) {
                        if (v50 > v49) break;
                    } else if (*(uint32_u *)(v44 + 540) > *(uint32_u *)(v46 + 540)) break;
                }
            }
            a1 = v7;
            v52 = a2;
            for (;;) {
                if ((uint64_t)v7 < (uint64_t)v2) {
                    sub_1455bd040(local_80, v7);
                    v53 = *(uint32_u *)&local_80[12];
                    v54 = (uint64_t)(v53 & 0xf) * 544 + ((uint64_t)(v53 >> 4) * 8720 + *(uint64_u *)local_80);
                    sub_1455bd040(local_80, a2);
                    v55 = *(uint32_u *)&local_80[12];
                    v56 = (uint64_t)(v55 & 0xf) * 544 + ((uint64_t)(v55 >> 4) * 8720 + *(uint64_u *)local_80);
                    v57 = (void *)(v54 + 552);
                    v58 = (void *)(v56 + 552);
                    if (*(uint32_u *)v57 != *(uint32_u *)v58) {
                        if (*(uint32_u *)v57 > *(uint32_u *)v58) {
                            v7 = v7 + 8;
                            continue;
                        }
                    } else {
                        v59 = *(float_u *)(v54 + 536);
                        v60 = *(float_u *)(v56 + 536);
                        v61 = f32_unordered(v59, v60);
                        if (f32_lessgreater(v59, v60) || v61) {
                            if (v60 > v59) {
                                v7 = v7 + 8;
                                continue;
                            }
                        } else if (*(uint32_u *)(v54 + 540) > *(uint32_u *)(v56 + 540)) {
                            v7 = v7 + 8;
                            continue;
                        }
                    }
                    sub_1455bd040(local_80, a2);
                    v62 = *(uint32_u *)&local_80[12];
                    v63 = (uint64_t)(v62 & 0xf) * 544 + ((uint64_t)(v62 >> 4) * 8720 + *(uint64_u *)local_80);
                    sub_1455bd040(local_80, v7);
                    v64 = *(uint32_u *)&local_80[12];
                    v65 = (uint64_t)(v64 & 0xf) * 544 + ((uint64_t)(v64 >> 4) * 8720 + *(uint64_u *)local_80);
                    v66 = (void *)(v63 + 552);
                    v67 = (void *)(v65 + 552);
                    if (__builtin_expect(!!(*(uint32_u *)v66 != *(uint32_u *)v67), 0)) {
                        if (*(uint32_u *)v66 > *(uint32_u *)v67) goto L_b55;
                    } else {
                        v68 = *(float_u *)(v63 + 536);
                        v69 = *(float_u *)(v65 + 536);
                        v70 = f32_unordered(v68, v69);
                        if (f32_lessgreater(v68, v69) || v70) {
                            if (v69 > v68) goto L_b55;
                        } else if (*(uint32_u *)(v63 + 540) > *(uint32_u *)(v65 + 540)) goto L_b55;
                    }
                    if (v7 == a1) {
                        a1 = a1 + 8;
                        v7 = v7 + 8;
                        continue;
                    }
                    *(uint64_u *)a1 = *(uint64_u *)v7;
                    v71 = *(uint64_u *)a1;
                    *(uint64_u *)v7 = v71;
                    a1 = a1 + 8;
                    v7 = v7 + 8;
                    continue;
                }
            L_b55:
                if ((uint64_t)v52 <= (uint64_t)v11) {
                    v72 = v52;
                } else {
                    v73 = v52 - 8;
                    for (;;) {
                        sub_1455bd040(local_80, a2);
                        v74 = *(uint32_u *)&local_80[12];
                        v75 = (uint64_t)(v74 & 0xf) * 544 + ((uint64_t)(v74 >> 4) * 8720 + *(uint64_u *)local_80);
                        sub_1455bd040(local_80, v73);
                        v76 = *(uint32_u *)&local_80[12];
                        v77 = (uint64_t)(v76 & 0xf) * 544 + ((uint64_t)(v76 >> 4) * 8720 + *(uint64_u *)local_80);
                        v78 = (void *)(v75 + 552);
                        v79 = (void *)(v77 + 552);
                        if (*(uint32_u *)v78 != *(uint32_u *)v79) {
                            if (*(uint32_u *)v78 > *(uint32_u *)v79) goto continue_b76;
                        } else {
                            v80 = *(float_u *)(v75 + 536);
                            v81 = *(float_u *)(v77 + 536);
                            v82 = f32_unordered(v80, v81);
                            if (f32_lessgreater(v80, v81) || v82) {
                                if (v81 > v80) goto continue_b76;
                            } else if (*(uint32_u *)(v75 + 540) > *(uint32_u *)(v77 + 540)) goto continue_b76;
                        }
                        v72 = v73 + 8;
                        sub_1455bd040(local_80, v73);
                        v83 = *(uint32_u *)&local_80[12];
                        v84 = (uint64_t)(v83 & 0xf) * 544 + ((uint64_t)(v83 >> 4) * 8720 + *(uint64_u *)local_80);
                        sub_1455bd040(local_80, a2);
                        v85 = *(uint32_u *)&local_80[12];
                        v86 = (uint64_t)(v85 & 0xf) * 544 + ((uint64_t)(v85 >> 4) * 8720 + *(uint64_u *)local_80);
                        v87 = (void *)(v84 + 552);
                        v88 = (void *)(v86 + 552);
                        if (*(uint32_u *)v87 != *(uint32_u *)v88) {
                            v89 = *(uint32_u *)v87 <= *(uint32_u *)v88;
                        } else {
                            v90 = *(float_u *)(v84 + 536);
                            v91 = *(float_u *)(v86 + 536);
                            v92 = f32_unordered(v90, v91);
                            if (__builtin_expect(!!(!f32_lessgreater(v90, v91) && !v92), 1)) {
                                v11 = *(ptr_u *)&local_80[32];
                                if (*(uint32_u *)(v84 + 540) <= *(uint32_u *)(v86 + 540)) goto L_b73;
                                goto L_b86;
                            }
                            v89 = !(v91 > v90);
                        }
                        v11 = *(ptr_u *)&local_80[32];
                        if (!v89) {
                            v72 = v52;
                            goto L_b86;
                        }
                    L_b73:
                        v93 = a2 - 8;
                        if (v72 != a2) {
                            v94 = *(uint64_u *)v93;
                            *(uint64_u *)v93 = *(uint64_u *)v73;
                            *(uint64_u *)v73 = v94;
                        }
                        a2 = v93;
                    continue_b76:
                        if ((uint64_t)v73 > (uint64_t)v11) {
                            v73 = v73 - 8;
                            v52 = v52 - 8;
                        } else {
                            break;
                        }
                    }
                    v72 = v73;
                }
            L_b86:
                if ((uint64_t)v7 == *(uint64_u *)&local_80[24] && v72 == v11) break;
                if (__builtin_expect(!!(!(v72 == v11)), 0)) {
                    v52 = v72 - 8;
                    if ((uint64_t)v7 == *(uint64_u *)&local_80[24]) {
                        v97 = a2 - 8;
                        v98 = *(uint64_u *)v97;
                        if (v72 != a2) {
                            v99 = *(uint64_u *)v52;
                            *(uint64_u *)v52 = v98;
                            *(uint64_u *)v97 = v99;
                            v98 = v99;
                        }
                        a1 = a1 - 8;
                        v2 = *(ptr_u *)&local_80[24];
                        *(uint64_u *)v97 = *(uint64_u *)a1;
                        *(uint64_u *)a1 = v98;
                        a2 = v97;
                    } else {
                        v100 = *(uint64_u *)v7;
                        v2 = *(ptr_u *)&local_80[24];
                        *(uint64_u *)v7 = *(uint64_u *)v52;
                        *(uint64_u *)v52 = v100;
                        v7 = v7 + 8;
                    }
                } else {
                    if (a1 != v7) {
                        v95 = *(uint64_u *)a2;
                        *(uint64_u *)a2 = *(uint64_u *)a1;
                        *(uint64_u *)a1 = v95;
                    }
                    v96 = *(uint64_u *)a2;
                    *(uint64_u *)a2 = *(uint64_u *)v7;
                    *(uint64_u *)v7 = v96;
                    v7 = v7 + 8;
                    v2 = *(ptr_u *)&local_80[24];
                    a2 = a2 + 8;
                    a1 = a1 + 8;
                    v52 = v72;
                }
            }
            v101 = *(uint64_u *)&local_58[16];
            a3 = (v101 >> 2) + (v101 >> 1);
            if ((int64_t)((uint64_t)a2 - (uint64_t)v11) >= (int64_t)(*(uint64_u *)&local_58[8] - (uint64_t)a1)) {
                sub_1432bea00(a1, *(uint64_u *)&local_80[24], a3);
                a1 = v11;
                v2 = a2;
            } else {
                sub_1432bea00(v11, a2, a3);
                a2 = *(ptr_u *)&local_80[24];
                v2 = a2;
                v11 = a1;
            }
            v1 = (uint64_t)a2 - (uint64_t)a1;
        } while ((int64_t)v1 > 256);
        a1 = v11;
        a2 = v2;
    }
    if (__builtin_expect(!!(a1 == a2), 1)) {
        return;
    }
    v102 = a1 + 8;
    if (v102 == a2) {
        return;
    }
    *(ptr_u *)&local_80[24] = a2;
    v103 = a1;
    do {
        v104 = *(uint64_u *)(v103 + 8);
        *(uint64_u *)local_58 = v104;
        sub_1455bd040(local_80, a1);
        v105 = *(uint32_u *)&local_80[12];
        v106 = (uint64_t)(v105 & 0xf) * 544 + ((uint64_t)(v105 >> 4) * 8720 + *(uint64_u *)local_80);
        sub_1455bd040(local_80, local_58);
        v107 = *(uint32_u *)&local_80[12];
        v108 = (uint64_t)(v107 & 0xf) * 544 + ((uint64_t)(v107 >> 4) * 8720 + *(uint64_u *)local_80);
        v109 = (void *)(v106 + 552);
        v110 = (void *)(v108 + 552);
        if (*(uint32_u *)v109 != *(uint32_u *)v110) {
            if (*(uint32_u *)v109 <= *(uint32_u *)v110) {
                v111 = v102;
                goto L_b108;
            }
        } else {
            v112 = *(float_u *)(v106 + 536);
            v113 = *(float_u *)(v108 + 536);
            v114 = f32_unordered(v112, v113);
            if (f32_lessgreater(v112, v113) || v114) {
                if (!(v113 > v112)) {
                    v111 = v102;
                    goto L_b108;
                }
            } else if (*(uint32_u *)(v106 + 540) <= *(uint32_u *)(v108 + 540)) {
                v111 = v102;
                goto L_b108;
            }
        }
        sub_14503ae80(a1, v102, v103 + 16);
        *(uint64_u *)a1 = v104;
        goto continue_b120;
        for (;;) {
        L_b108:
            v115 = v111 - 8;
            sub_1455bd040(local_80, v115);
            v116 = *(uint32_u *)&local_80[12];
            v117 = (uint64_t)(v116 & 0xf) * 544 + ((uint64_t)(v116 >> 4) * 8720 + *(uint64_u *)local_80);
            sub_1455bd040(local_80, local_58);
            v118 = *(uint32_u *)&local_80[12];
            v119 = (uint64_t)(v118 & 0xf) * 544 + ((uint64_t)(v118 >> 4) * 8720 + *(uint64_u *)local_80);
            v120 = (void *)(v117 + 552);
            v121 = (void *)(v119 + 552);
            if (*(uint32_u *)v120 != *(uint32_u *)v121) {
                if (*(uint32_u *)v120 <= *(uint32_u *)v121) break;
                *(uint64_u *)v111 = *(uint64_u *)v115;
                v111 = v115;
            } else {
                v122 = *(float_u *)(v117 + 536);
                v123 = *(float_u *)(v119 + 536);
                v124 = f32_unordered(v122, v123);
                if (f32_lessgreater(v122, v123) || v124) {
                    if (!(v123 > v122)) break;
                    *(uint64_u *)v111 = *(uint64_u *)v115;
                    v111 = v115;
                } else {
                    if (*(uint32_u *)(v117 + 540) <= *(uint32_u *)(v119 + 540)) break;
                    *(uint64_u *)v111 = *(uint64_u *)v115;
                    v111 = v115;
                }
            }
        }
        *(uint64_u *)v111 = *(uint64_u *)local_58;
    continue_b120:
        v125 = v102 + 8;
        v103 = v102;
        v102 = v125;
    } while ((uint64_t)v102 != *(uint64_u *)&local_80[24]);
    return;
}

void sub_1432bf510(struct s_1432bf510_0 *a1, void *a2)
{
    uint32_t v1, v3, v7, v9, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26,
        v27, v28;
    uint64_t v2, v4, v6;
    void *v5, *v10;
    uint8_t v8;
    uint128_t v11;

    v1 = *(uint32_u *)&g_148562520;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        __trap("bp");
    }
    v2 = *(uint64_u *)a2;
    v3 = v1 - 1;
    v4 = ((v2 >> 33) ^ v2) * 0xff51afd7ed558ccd;
    v5 = *(ptr_u *)&g_148562528;
    v6 = ((v4 >> 33) ^ v4) * 0xc4ceb9fe1a85ec53;
    v7 = (v6 >> 33) ^ v6;
    v8 = (uint8_t)v7 & 0x7f;
    v9 = (v7 >> 7) & v3;
    for (;;) {
        v10 = v5 + (uint64_t)v9 * 272;
        v11 = *(uint128_t *)v10;
        v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16((uint128_t)v8, (uint128_t)v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v12 != 0) {
            v13 = (uint16_t)v12;
            for (;;) {
                v14 = ctz32(v13);
                if (*(uint64_u *)(v10 + (v14 << 4) + 16) == v2) {
                    v16 = v14 | (v9 << 4);
                    v15 = v1 << 4;
                    if (v16 != v15) {
                        v17 = v16;
                        do {
                            if (!sub_overflow_s8(0, *(uint8_t *)(v5 + (uint64_t)(v17 >> 4) * 272 + (v17 & 0xf)))) {
                                v18 = v17;
                                goto L_b20;
                            }
                            v19 = v17 + 1;
                            v17 = v19;
                        } while (v15 != v17);
                        v18 = v15;
                    } else {
                        v18 = v15;
                    }
                L_b20:
                    a1->f0x8_32 = v15;
                    a1->f0xc_32 = v18;
                    a1->f0x10_8 = 0;
                    a1->f0x0_64 = (uint64_t)v5;
                    return;
                }
                v20 = (v13 - 1) & v13;
                if (v20 == 0) break;
                v13 = v20;
            }
        }
        v21 = movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0));
        if (v21 == 0) goto continue_1432bf69b;
        v22 = *(uint32_u *)&g_148562524;
        if (v22 == v1 * 1392 / 100) {
            __trap("bp");
        }
        v23 = ctz32(v21);
        v24 = v1 << 4;
        *(uint8_t *)(v10 + v23) = v8;
        v25 = (v9 << 4) | v23;
        *(uint32_u *)&g_148562524 = v22 + 1;
        if (__builtin_expect(!!(v25 == v24), 1)) {
            v26 = v24;
        } else {
            v27 = v25;
            do {
                if (!sub_overflow_s8(0, *(uint8_t *)(v5 + (uint64_t)(v27 >> 4) * 272 + (v27 & 0xf)))) {
                    v26 = v27;
                    goto L_b9;
                }
                v28 = v27 + 1;
                v27 = v28;
            } while (v24 != v27);
            v26 = v24;
        }
    L_b9:
        a1->f0x0_64 = (uint64_t)v5;
        a1->f0x8_32 = v24;
        a1->f0xc_32 = v26;
        a1->f0x10_8 = 1;
        break;
    continue_1432bf69b:
        v9 = (v9 + 1) & v3;
    }
    return;
}

void sub_1432bf710(struct s_1432bf710_0 *a1, void *a2)
{
    uint32_t v1, v3, v7, v9, v12, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27,
        v28, v29;
    uint64_t v2, v4, v6;
    void *v5, *v10, *v13;
    uint8_t v8;
    uint128_t v11;

    v1 = *(uint32_u *)&g_148562510;
    if (v1 == 0) {
        __trap("bp");
    }
    v2 = *(uint64_u *)a2;
    v3 = v1 - 1;
    v4 = ((v2 >> 33) ^ v2) * 0xff51afd7ed558ccd;
    v5 = *(ptr_u *)&g_148562518;
    v6 = ((v4 >> 33) ^ v4) * 0xc4ceb9fe1a85ec53;
    v7 = (v6 >> 33) ^ v6;
    v8 = (uint8_t)v7 & 0x7f;
    v9 = (v7 >> 7) & v3;
    for (;;) {
        v10 = v5 + (uint64_t)v9 * 272;
        v11 = *(uint128_t *)v10;
        v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16((uint128_t)v8, (uint128_t)v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v12 != 0) {
            v13 = v10 + 16;
            v14 = (uint16_t)v12;
            for (;;) {
                v15 = ctz32(v14);
                if (*(uint64_u *)(v13 + (v15 << 4)) == v2) {
                    v17 = v15 | (v9 << 4);
                    v16 = v1 << 4;
                    if (v17 == v16) {
                        v18 = v16;
                    } else {
                        v19 = v17;
                        do {
                            if (!sub_overflow_s8(0, *(uint8_t *)(v5 + (uint64_t)(v19 >> 4) * 272 + (v19 & 0xf)))) {
                                v18 = v19;
                                goto L_b19;
                            }
                            v20 = v19 + 1;
                            v19 = v20;
                        } while (v16 != v19);
                        v18 = v16;
                    }
                L_b19:
                    a1->f0x8_32 = v16;
                    a1->f0xc_32 = v18;
                    a1->f0x10_8 = 0;
                    a1->f0x0_64 = (uint64_t)v5;
                    return;
                }
                v21 = (v14 - 1) & v14;
                if (v21 == 0) break;
                v14 = v21;
            }
        }
        v22 = movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0));
        if (v22 == 0) goto continue_1432bf8b3;
        v23 = *(uint32_u *)&g_148562514;
        if (v23 == v1 * 1392 / 100) {
            __trap("bp");
        }
        v24 = ctz32(v22);
        v25 = v1 << 4;
        *(uint8_t *)(v10 + v24) = v8;
        v26 = (v9 << 4) | v24;
        *(uint32_u *)&g_148562514 = v23 + 1;
        if (v26 == v25) {
            v27 = v25;
        } else {
            v28 = v26;
            do {
                if (!sub_overflow_s8(0, *(uint8_t *)(v5 + (uint64_t)(v28 >> 4) * 272 + (v28 & 0xf)))) {
                    v27 = v28;
                    goto L_b9;
                }
                v29 = v28 + 1;
                v28 = v29;
            } while (v25 != v28);
            v27 = v25;
        }
    L_b9:
        a1->f0x0_64 = (uint64_t)v5;
        a1->f0x8_32 = v25;
        a1->f0xc_32 = v27;
        a1->f0x10_8 = 1;
        break;
    continue_1432bf8b3:
        v9 = (v9 + 1) & v3;
    }
    return;
}

void sub_1432bf910(void *a1, int64_t a2, uint64_t a3, void *a4)
{
    int64_t v1, v2, v3, v4, v19;
    void *v5, *v6, *v11, *v12, *v20, *v25, *v26;
    uint32_t v7, v9, v21, v23;
    uint64_t v8, v10, v17, v18, v22, v24;
    bool v13, v16, v29;
    float v14, v15, v27, v28;
    uint8_t local_68[40];

    v1 = a3 - 1;
    *(uint64_u *)&local_68[32] = a3;
    *(uint64_u *)&local_68[24] = v1;
    v2 = v1 >> 1;
    if (v2 <= a2) {
        v3 = a2;
    } else {
        v4 = a2;
        do {
            v5 = a1 + (v4 << 4);
            v6 = v5 + 16;
            sub_1455bd040(local_68, v5 + 8);
            v7 = *(uint32_u *)&local_68[12];
            v8 = (uint64_t)(v7 & 0xf) * 544 + ((uint64_t)(v7 >> 4) * 8720 + *(uint64_u *)local_68);
            sub_1455bd040(local_68, v6);
            v9 = *(uint32_u *)&local_68[12];
            v10 = (uint64_t)(v9 & 0xf) * 544 + ((uint64_t)(v9 >> 4) * 8720 + *(uint64_u *)local_68);
            v11 = (void *)(v8 + 552);
            v12 = (void *)(v10 + 552);
            if (*(uint32_u *)v11 != *(uint32_u *)v12) {
                v13 = *(uint32_u *)v11 <= *(uint32_u *)v12;
            } else {
                v14 = *(float_u *)(v8 + 536);
                v15 = *(float_u *)(v10 + 536);
                v16 = f32_unordered(v14, v15);
                if (f32_lessgreater(v14, v15) || v16) {
                    v13 = !(v15 > v14);
                } else {
                    v13 = *(uint32_u *)(v8 + 540) <= *(uint32_u *)(v10 + 540);
                }
            }
            v17 = v4 << 1;
            v3 = v13 ? v17 + 2 : v17 + 1;
            *(uint64_u *)(a1 + (v4 << 3)) = *(uint64_u *)(a1 + (v3 << 3));
            v4 = v3;
        } while (v4 < v2);
    }
    v18 = *(uint64_u *)&local_68[32];
    if (((uint8_t)v18 & 1) == 0 && v3 == v2) {
        v3 = *(uint64_u *)&local_68[24];
        *(uint64_u *)(a1 + (v2 << 3)) = *(uint64_u *)(a1 + (v18 << 3) - 8);
    }
    if (v3 <= a2) {
        *(uint64_u *)(a1 + (v3 << 3)) = *(uint64_u *)a4;
        return;
    }
    do {
        v19 = (v3 - 1) >> 1;
        v20 = a1 + (v19 << 3);
        sub_1455bd040(local_68, a4);
        v21 = *(uint32_u *)&local_68[12];
        v22 = (uint64_t)(v21 & 0xf) * 544 + ((uint64_t)(v21 >> 4) * 8720 + *(uint64_u *)local_68);
        sub_1455bd040(local_68, v20);
        v23 = *(uint32_u *)&local_68[12];
        v24 = (uint64_t)(v23 & 0xf) * 544 + ((uint64_t)(v23 >> 4) * 8720 + *(uint64_u *)local_68);
        v25 = (void *)(v22 + 552);
        v26 = (void *)(v24 + 552);
        if (*(uint32_u *)v25 != *(uint32_u *)v26) {
            if (*(uint32_u *)v25 > *(uint32_u *)v26) goto continue_b22;
        } else {
            v27 = *(float_u *)(v22 + 536);
            v28 = *(float_u *)(v24 + 536);
            v29 = f32_unordered(v27, v28);
            if (f32_lessgreater(v27, v28) || v29) {
                if (v28 > v27) goto continue_b22;
            } else if (*(uint32_u *)(v22 + 540) > *(uint32_u *)(v24 + 540)) goto continue_b22;
        }
        *(uint64_u *)(a1 + (v3 << 3)) = *(uint64_u *)a4;
        return;
    continue_b22:
        *(uint64_u *)(a1 + (v3 << 3)) = *(uint64_u *)v20;
        v3 = v19;
    } while (v3 > a2);
    v3 = v19;
    *(uint64_u *)(a1 + (v3 << 3)) = *(uint64_u *)a4;
    return;
}

void sub_1432bfb40(void *a1, void *a2, void *a3)
{
    uint32_t v1, v3, v11, v13, v21, v23;
    uint64_t v2, v4, v10, v12, v14, v20, v22, v24, v30;
    void *v5, *v6, *v15, *v16, *v25, *v26;
    float v7, v8, v17, v18, v27, v28;
    bool v9, v19, v29;
    uint8_t local_40[16];

    sub_1455bd040(local_40, a1);
    v1 = *(uint32_u *)&local_40[12];
    v2 = (uint64_t)(v1 & 0xf) * 544 + ((uint64_t)(v1 >> 4) * 8720 + *(uint64_u *)local_40);
    sub_1455bd040(local_40, a2);
    v3 = *(uint32_u *)&local_40[12];
    v4 = (uint64_t)(v3 & 0xf) * 544 + ((uint64_t)(v3 >> 4) * 8720 + *(uint64_u *)local_40);
    v5 = (void *)(v2 + 552);
    v6 = (void *)(v4 + 552);
    if (*(uint32_u *)v5 != *(uint32_u *)v6) {
        if (*(uint32_u *)v5 <= *(uint32_u *)v6) goto L_1432bfc23;
    } else {
        v7 = *(float_u *)(v2 + 536);
        v8 = *(float_u *)(v4 + 536);
        v9 = f32_unordered(v7, v8);
        if (__builtin_expect(!!(f32_lessgreater(v7, v8) || v9), 0)) {
            if (!(v8 > v7)) goto L_1432bfc23;
        } else if (*(uint32_u *)(v2 + 540) <= *(uint32_u *)(v4 + 540)) goto L_1432bfc23;
    }
    v10 = *(uint64_u *)a2;
    *(uint64_u *)a2 = *(uint64_u *)a1;
    *(uint64_u *)a1 = v10;
L_1432bfc23:
    sub_1455bd040(local_40, a2);
    v11 = *(uint32_u *)&local_40[12];
    v12 = (uint64_t)(v11 & 0xf) * 544 + ((uint64_t)(v11 >> 4) * 8720 + *(uint64_u *)local_40);
    sub_1455bd040(local_40, a3);
    v13 = *(uint32_u *)&local_40[12];
    v14 = (uint64_t)(v13 & 0xf) * 544 + ((uint64_t)(v13 >> 4) * 8720 + *(uint64_u *)local_40);
    v15 = (void *)(v12 + 552);
    v16 = (void *)(v14 + 552);
    if (__builtin_expect(!!(*(uint32_u *)v15 != *(uint32_u *)v16), 0)) {
        if (*(uint32_u *)v15 <= *(uint32_u *)v16) {
            return;
        }
    } else {
        v17 = *(float_u *)(v12 + 536);
        v18 = *(float_u *)(v14 + 536);
        v19 = f32_unordered(v17, v18);
        if (f32_lessgreater(v17, v18) || v19) {
            if (!(v18 > v17)) {
                return;
            }
        } else if (*(uint32_u *)(v12 + 540) <= *(uint32_u *)(v14 + 540)) {
            return;
        }
    }
    v20 = *(uint64_u *)a3;
    *(uint64_u *)a3 = *(uint64_u *)a2;
    *(uint64_u *)a2 = v20;
    sub_1455bd040(local_40, a1);
    v21 = *(uint32_u *)&local_40[12];
    v22 = (uint64_t)(v21 & 0xf) * 544 + ((uint64_t)(v21 >> 4) * 8720 + *(uint64_u *)local_40);
    sub_1455bd040(local_40, a2);
    v23 = *(uint32_u *)&local_40[12];
    v24 = (uint64_t)(v23 & 0xf) * 544 + ((uint64_t)(v23 >> 4) * 8720 + *(uint64_u *)local_40);
    v25 = (void *)(v22 + 552);
    v26 = (void *)(v24 + 552);
    if (*(uint32_u *)v25 != *(uint32_u *)v26) {
        if (*(uint32_u *)v25 <= *(uint32_u *)v26) {
            return;
        }
    } else {
        v27 = *(float_u *)(v22 + 536);
        v28 = *(float_u *)(v24 + 536);
        v29 = f32_unordered(v27, v28);
        if (f32_lessgreater(v27, v28) || v29) {
            if (!(v28 > v27)) {
                return;
            }
        } else if (*(uint32_u *)(v22 + 540) <= *(uint32_u *)(v24 + 540)) {
            return;
        }
    }
    v30 = *(uint64_u *)a2;
    *(uint64_u *)a2 = *(uint64_u *)a1;
    *(uint64_u *)a1 = v30;
    return;
}
