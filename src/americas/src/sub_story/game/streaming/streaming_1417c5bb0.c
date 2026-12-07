#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1417c5bb0.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"

void sub_1417c5bb0(void *a1, void *a2, uint64_t a3)
{
    uint64_t v1, v13, v16, v17, v21, v22, v26, v34, v79, v82, v96, v111;
    void *v2, *v3, *v4, *v7, *v11, *v14, *v18, *v23, *v30, *v32, *v36, *v40, *v46, *v48, *v49, *v50, *v53,
        *v56, *v57, *v58, *v64, *v65, *v70, *v74, *v86, *v87, *v93, *v101, *v102, *v108, *v109, *v110,
        *v113, *v117, *v122;
    int64_t v5, v80, v81, v84, v85, v90, v95, v97, v98, v99, v100, v105;
    uint32_t v6, v8, v10, v12, v15, v19, v24, v25, v27, v28, v31, v33, v35, v37, v39, v41, v42, v43, v45,
        v47, v51, v52, v54, v55, v59, v60, v61, v62, v63, v66, v67, v68, v69, v71, v72, v73, v75, v76,
        v77, v78, v83, v88, v89, v91, v92, v94, v103, v104, v106, v107, v112, v114, v115, v116, v118,
        v119, v120, v121;
    struct s_1417c5bb0_37 *v9;
    struct s_1417c5bb0_33 *v20;
    struct s_1417c5bb0_34 *v29;
    struct s_1417c5bb0_35 *v38;
    struct s_1417c5bb0_36 *v44;
    uint64_t local_48;

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if ((int64_t)v1 > 128) {
        if ((int64_t)a3 >= 1) {
            v2 = a2;
            do {
                v3 = a2 - 4;
                v4 = a1 + ((int64_t)((uint64_t)a2 - (uint64_t)a1) >> 3 << 2);
                v5 = (int64_t)((uint64_t)v3 - (uint64_t)a1) >> 2;
                if (v5 < 41) {
                    v6 = *(uint32_u *)v4;
                    v7 = *(ptr_u *)&g_14ab83ec0;
                    v8 = *(uint32_u *)a1;
                    if (*(uint32_u *)((v6 == 0 ? (uint64_t)v6 : (uint64_t)v7 + v6) + 32) >= *(uint32_u *)((v8 == 0 ? (uint64_t)v8 : (uint64_t)v7 + v8) + 32)) {
                        v9 = (struct s_1417c5bb0_37 *)(uint64_t)v6;
                    } else {
                        *(uint32_u *)v4 = v8;
                        *(uint32_u *)a1 = v6;
                        v9 = (struct s_1417c5bb0_37 *)(uint64_t)*(uint32_u *)v4;
                        v7 = *(ptr_u *)&g_14ab83ec0;
                    }
                    v10 = *(uint32_u *)v3;
                    if (*(uint32_u *)((v10 == 0 ? (uint64_t)v10 : (uint64_t)v7 + v10) + 32) < *(uint32_u *)(((uint32_t)(uint64_t)v9 != 0 ? (uint64_t)v9 + (uint64_t)v7 : 0) + 32)) {
                        *(uint32_u *)v3 = (uint32_t)(uint64_t)v9;
                        *(uint32_u *)v4 = v10;
                        v11 = *(ptr_u *)&g_14ab83ec0;
                        v12 = *(uint32_u *)a1;
                        if (*(uint32_u *)((v10 != 0 ? v10 + (uint64_t)v11 : 0) + 32) < *(uint32_u *)((v12 == 0 ? (uint64_t)v12 : (uint64_t)v11 + v12) + 32)) {
                            *(uint32_u *)v4 = v12;
                            *(uint32_u *)a1 = v10;
                        }
                    }
                } else {
                    v13 = v5 + 1;
                    v14 = *(ptr_u *)&g_14ab83ec0;
                    v15 = *(uint32_u *)a1;
                    local_48 = (uint64_t)v2;
                    v16 = v13 >> 3;
                    v17 = v16 << 2;
                    v18 = a1 + v17;
                    v19 = *(uint32_u *)v18;
                    if (*(uint32_u *)((v19 == 0 ? (uint64_t)v19 : (uint64_t)v14 + v19) + 32) >= *(uint32_u *)((v15 == 0 ? (uint64_t)v15 : (uint64_t)v14 + v15) + 32)) {
                        v20 = (struct s_1417c5bb0_33 *)(uint64_t)v19;
                    } else {
                        *(uint32_u *)v18 = v15;
                        *(uint32_u *)a1 = v19;
                        v20 = (struct s_1417c5bb0_33 *)(uint64_t)*(uint32_u *)v18;
                        v14 = *(ptr_u *)&g_14ab83ec0;
                    }
                    v21 = v16 << 1;
                    v22 = v13 & 0xfffffffffffffff8;
                    v23 = a1 + v22;
                    v24 = *(uint32_u *)v23;
                    if (*(uint32_u *)((v24 == 0 ? (uint64_t)v24 : (uint64_t)v14 + v24) + 32) < *(uint32_u *)(((uint32_t)(uint64_t)v20 == 0 ? 0 : (uint64_t)v20 + (uint64_t)v14) + 32)) {
                        *(uint32_u *)v23 = (uint32_t)(uint64_t)v20;
                        *(uint32_u *)v18 = v24;
                        v14 = *(ptr_u *)&g_14ab83ec0;
                        v25 = *(uint32_u *)a1;
                        if (*(uint32_u *)((v24 != 0 ? v24 + (uint64_t)v14 : 0) + 32) < *(uint32_u *)((v25 == 0 ? (uint64_t)v25 : (uint64_t)v14 + v25) + 32)) {
                            *(uint32_u *)v18 = v25;
                            *(uint32_u *)a1 = v24;
                            v14 = *(ptr_u *)&g_14ab83ec0;
                        }
                    }
                    v26 = -v16;
                    v27 = *(uint32_u *)(v4 - v17);
                    v28 = *(uint32_u *)v4;
                    if (*(uint32_u *)((v28 == 0 ? (uint64_t)v28 : (uint64_t)v14 + v28) + 32) >= *(uint32_u *)((v27 == 0 ? (uint64_t)v27 : (uint64_t)v14 + v27) + 32)) {
                        v29 = (struct s_1417c5bb0_34 *)(uint64_t)v28;
                    } else {
                        *(uint32_u *)v4 = v27;
                        *(uint32_u *)(v4 + (v26 << 2)) = v28;
                        v29 = (struct s_1417c5bb0_34 *)(uint64_t)*(uint32_u *)v4;
                        v14 = *(ptr_u *)&g_14ab83ec0;
                    }
                    v30 = v4 + v17;
                    v31 = *(uint32_u *)v30;
                    if (*(uint32_u *)((v31 == 0 ? (uint64_t)v31 : (uint64_t)v14 + v31) + 32) < *(uint32_u *)(((uint32_t)(uint64_t)v29 != 0 ? (uint64_t)v29 + (uint64_t)v14 : 0) + 32)) {
                        *(uint32_u *)v30 = (uint32_t)(uint64_t)v29;
                        *(uint32_u *)v4 = v31;
                        v14 = *(ptr_u *)&g_14ab83ec0;
                        v32 = v4 + (v26 << 2);
                        v33 = *(uint32_u *)v32;
                        if (*(uint32_u *)((v31 != 0 ? v31 + (uint64_t)v14 : 0) + 32) < *(uint32_u *)((v33 == 0 ? (uint64_t)v33 : (uint64_t)v14 + v33) + 32)) {
                            *(uint32_u *)v4 = v33;
                            *(uint32_u *)v32 = v31;
                            v14 = *(ptr_u *)&g_14ab83ec0;
                        }
                    }
                    v34 = -v21;
                    v35 = *(uint32_u *)(v3 - v22);
                    v36 = v3 + (v26 << 2);
                    v37 = *(uint32_u *)v36;
                    if (*(uint32_u *)((v37 == 0 ? (uint64_t)v37 : (uint64_t)v14 + v37) + 32) >= *(uint32_u *)((v35 == 0 ? (uint64_t)v35 : (uint64_t)v14 + v35) + 32)) {
                        v38 = (struct s_1417c5bb0_35 *)(uint64_t)v37;
                    } else {
                        *(uint32_u *)v36 = v35;
                        *(uint32_u *)(v3 + (v34 << 2)) = v37;
                        v38 = (struct s_1417c5bb0_35 *)(uint64_t)*(uint32_u *)v36;
                        v14 = *(ptr_u *)&g_14ab83ec0;
                    }
                    v39 = *(uint32_u *)v3;
                    if (*(uint32_u *)((v39 == 0 ? (uint64_t)v39 : (uint64_t)v14 + v39) + 32) < *(uint32_u *)(((uint32_t)(uint64_t)v38 != 0 ? (uint64_t)v38 + (uint64_t)v14 : 0) + 32)) {
                        *(uint32_u *)v3 = (uint32_t)(uint64_t)v38;
                        *(uint32_u *)v36 = v39;
                        v14 = *(ptr_u *)&g_14ab83ec0;
                        v40 = v3 + (v34 << 2);
                        v41 = *(uint32_u *)v40;
                        if (*(uint32_u *)((v39 != 0 ? v39 + (uint64_t)v14 : 0) + 32) < *(uint32_u *)((v41 == 0 ? (uint64_t)v41 : (uint64_t)v14 + v41) + 32)) {
                            *(uint32_u *)v36 = v41;
                            *(uint32_u *)v40 = v39;
                            v14 = *(ptr_u *)&g_14ab83ec0;
                        }
                    }
                    v42 = *(uint32_u *)v4;
                    v43 = *(uint32_u *)v18;
                    if (*(uint32_u *)((v42 == 0 ? (uint64_t)v42 : (uint64_t)v14 + v42) + 32) >= *(uint32_u *)((v43 == 0 ? (uint64_t)v43 : (uint64_t)v14 + v43) + 32)) {
                        v44 = (struct s_1417c5bb0_36 *)(uint64_t)v42;
                    } else {
                        *(uint32_u *)v4 = v43;
                        *(uint32_u *)v18 = v42;
                        v44 = (struct s_1417c5bb0_36 *)(uint64_t)*(uint32_u *)v4;
                        v14 = *(ptr_u *)&g_14ab83ec0;
                    }
                    v45 = *(uint32_u *)v36;
                    if (*(uint32_u *)((v45 == 0 ? (uint64_t)v45 : (uint64_t)v14 + v45) + 32) < *(uint32_u *)(((uint32_t)(uint64_t)v44 != 0 ? (uint64_t)v44 + (uint64_t)v14 : 0) + 32)) {
                        *(uint32_u *)v36 = (uint32_t)(uint64_t)v44;
                        *(uint32_u *)v4 = v45;
                        v46 = *(ptr_u *)&g_14ab83ec0;
                        v47 = *(uint32_u *)v18;
                        if (*(uint32_u *)((v45 != 0 ? v45 + (uint64_t)v46 : 0) + 32) < *(uint32_u *)((v47 == 0 ? (uint64_t)v47 : (uint64_t)v46 + v47) + 32)) {
                            *(uint32_u *)v4 = v47;
                            *(uint32_u *)v18 = v45;
                        }
                    }
                }
                v48 = *(ptr_u *)&g_14ab83ec0;
                v49 = v4;
                while ((uint64_t)v49 > (uint64_t)a1) {
                    v50 = v49 - 4;
                    v51 = *(uint32_u *)v50;
                    v52 = *(uint32_u *)v49;
                    if (*(uint32_u *)((v52 == 0 ? (uint64_t)v52 : (uint64_t)v48 + v52) + 32) != *(uint32_u *)((v51 != 0 ? (uint64_t)v48 + v51 : (uint64_t)v51) + 32)) break;
                    v49 = v50;
                }
                v53 = v4 + 4;
                while ((uint64_t)v53 < (uint64_t)a2) {
                    v54 = *(uint32_u *)v53;
                    v55 = *(uint32_u *)v49;
                    if (*(uint32_u *)((v55 == 0 ? (uint64_t)v55 : (uint64_t)v48 + v55) + 32) != *(uint32_u *)((v54 == 0 ? (uint64_t)v54 : (uint64_t)v48 + v54) + 32)) break;
                    v53 = v53 + 4;
                }
                v56 = v53;
                v57 = v49;
                for (;;) {
                    v58 = *(ptr_u *)&g_14ab83ec0;
                    while ((uint64_t)v53 < (uint64_t)a2) {
                        v59 = *(uint32_u *)v49;
                        v60 = *(uint32_u *)v53;
                        v61 = *(uint32_u *)((v59 == 0 ? (uint64_t)v59 : (uint64_t)v58 + v59) + 32);
                        v62 = *(uint32_u *)((v60 == 0 ? (uint64_t)v60 : (uint64_t)v58 + v60) + 32);
                        if (v61 < v62) goto continue_b55;
                        if (v61 > v62) break;
                        if (v53 == v56) {
                            v56 = v56 + 4;
                        } else {
                            v63 = *(uint32_u *)v56;
                            *(uint32_u *)v56 = v60;
                            *(uint32_u *)v53 = v63;
                            v58 = *(ptr_u *)&g_14ab83ec0;
                            v56 = v56 + 4;
                        }
                    continue_b55:
                        v53 = v53 + 4;
                    }
                    if ((uint64_t)v57 <= (uint64_t)a1) {
                        v64 = v57;
                    } else {
                        v65 = *(ptr_u *)&g_14ab83ec0;
                        do {
                            v66 = *(uint32_u *)v49;
                            v64 = v57 - 4;
                            v67 = *(uint32_u *)v64;
                            v68 = *(uint32_u *)((v67 == 0 ? (uint64_t)v67 : (uint64_t)v65 + v67) + 32);
                            v69 = *(uint32_u *)((v66 == 0 ? (uint64_t)v66 : (uint64_t)v65 + v66) + 32);
                            if (v68 >= v69) {
                                if (v68 > v69) {
                                    v64 = v57;
                                    goto L_b66;
                                }
                                v70 = v49 - 4;
                                if (v57 == v49) {
                                    v49 = v70;
                                } else {
                                    v71 = *(uint32_u *)v70;
                                    *(uint32_u *)v70 = v67;
                                    *(uint32_u *)v64 = v71;
                                    v49 = v70;
                                    v65 = *(ptr_u *)&g_14ab83ec0;
                                }
                            }
                            v57 = v64;
                        } while ((uint64_t)v57 > (uint64_t)a1);
                    }
                L_b66:
                    if (v53 == a2 && v64 == a1) break;
                    if (v64 == a1) {
                        v72 = *(uint32_u *)v49;
                        if (v56 == v53) {
                            v73 = v72;
                        } else {
                            *(uint32_u *)v49 = *(uint32_u *)v56;
                            *(uint32_u *)v56 = v72;
                            v73 = *(uint32_u *)v49;
                        }
                        *(uint32_u *)v49 = *(uint32_u *)v53;
                        *(uint32_u *)v53 = v73;
                        v53 = v53 + 4;
                        v49 = v49 + 4;
                        v56 = v56 + 4;
                        v57 = a1;
                    } else {
                        v57 = v64 - 4;
                        if (v53 == a2) {
                            v74 = v49 - 4;
                            v75 = *(uint32_u *)v74;
                            if (v64 == v49) {
                                v76 = v75;
                            } else {
                                v77 = *(uint32_u *)v57;
                                *(uint32_u *)v57 = v75;
                                *(uint32_u *)v74 = v77;
                                v76 = v77;
                            }
                            v56 = v56 - 4;
                            *(uint32_u *)v74 = *(uint32_u *)v56;
                            *(uint32_u *)v56 = v76;
                            v49 = v74;
                        } else {
                            v78 = *(uint32_u *)v53;
                            *(uint32_u *)v53 = *(uint32_u *)v57;
                            *(uint32_u *)v57 = v78;
                            v53 = v53 + 4;
                        }
                    }
                }
                a3 = (a3 >> 2) + (a3 >> 1);
                if ((int64_t)((uint64_t)v49 - (uint64_t)a1) >= (int64_t)((uint64_t)v2 - (uint64_t)v56)) {
                    sub_1417c5bb0(v56, a2, a3);
                    v2 = v49;
                    a2 = v49;
                } else {
                    sub_1417c5bb0(a1, v49, a3);
                    v2 = a2;
                    a1 = v56;
                }
                v1 = (uint64_t)v2 - (uint64_t)a1;
                if ((int64_t)v1 < 129) goto L_b1;
            } while (a3 != 0);
        }
        v79 = (v1 >> 2) - 1;
        v80 = v79 >> 1;
        v81 = v1 >> 3;
        for (;;) {
            v82 = v81 - 1;
            v83 = *(uint32_u *)(a1 + (v81 << 2) - 4);
            if (v81 > v80) {
                v84 = v82;
            } else {
                v85 = v82;
                do {
                    v86 = *(ptr_u *)&g_14ab83ec0;
                    v87 = a1 + (v85 << 3);
                    v88 = *(uint32_u *)(v87 + 4);
                    v89 = *(uint32_u *)(v87 + 8);
                    if (*(uint32_u *)((v89 != 0 ? (uint64_t)v86 + v89 : (uint64_t)v89) + 32) < *(uint32_u *)((v88 == 0 ? (uint64_t)v88 : (uint64_t)v86 + v88) + 32)) {
                        v84 = (v85 << 1) + 1;
                    } else {
                        v84 = (v85 << 1) + 2;
                    }
                    *(uint32_u *)(a1 + (v85 << 2)) = *(uint32_u *)(a1 + (v84 << 2));
                    v85 = v84;
                } while (v85 < v80);
            }
            if (((uint8_t)v1 & 4) == 0 && v84 == v80) {
                *(uint32_u *)(a1 + (v80 << 2)) = *(uint32_u *)(a1 + (v1 & 0xfffffffffffffffc) - 4);
                v84 = v79;
            }
            if (v84 >= v81) {
                v90 = (v84 - 1) >> 1;
                if (v83 == 0) {
                    for (;;) {
                        v91 = *(uint32_u *)(a1 + (v90 << 2));
                        if (*(uint32_u *)((v91 == 0 ? (uint64_t)v91 : *(uint64_u *)&g_14ab83ec0 + v91) + 32) >= *(uint32_u *)32) break;
                        *(uint32_u *)(a1 + (v84 << 2)) = v91;
                        if (v90 < v81) {
                            v84 = v90;
                            goto continue_b94;
                        }
                        v84 = v90;
                        v90 = (v90 - 1) >> 1;
                    }
                } else {
                    for (;;) {
                        v92 = *(uint32_u *)(a1 + (v90 << 2));
                        v93 = *(ptr_u *)&g_14ab83ec0;
                        if (*(uint32_u *)((v92 == 0 ? (uint64_t)v92 : (uint64_t)v93 + v92) + 32) >= *(uint32_u *)(v93 + v83 + 32)) break;
                        *(uint32_u *)(a1 + (v84 << 2)) = v92;
                        if (v90 < v81) {
                            v84 = v90;
                            goto continue_b94;
                        }
                        v84 = v90;
                        v90 = (v90 - 1) >> 1;
                    }
                }
            }
        continue_b94:
            *(uint32_u *)(a1 + (v84 << 2)) = v83;
            if (v81 > 1) {
                v81 = v82;
            } else {
                break;
            }
        }
        if ((int64_t)((uint64_t)a2 - (uint64_t)a1) < 5) {
            return;
        }
        for (;;) {
            a2 = a2 - 4;
            v94 = *(uint32_u *)a2;
            *(uint32_u *)a2 = *(uint32_u *)a1;
            v95 = (uint64_t)a2 - (uint64_t)a1;
            v96 = v95 >> 2;
            v97 = v96 - 1;
            v98 = v97 >> 1;
            if (v98 < 1) {
                v99 = 0;
            } else {
                v100 = 0;
                do {
                    v101 = *(ptr_u *)&g_14ab83ec0;
                    v102 = a1 + (v100 << 3);
                    v103 = *(uint32_u *)(v102 + 4);
                    v104 = *(uint32_u *)(v102 + 8);
                    if (*(uint32_u *)((v104 != 0 ? (uint64_t)v101 + v104 : (uint64_t)v104) + 32) < *(uint32_u *)((v103 == 0 ? (uint64_t)v103 : (uint64_t)v101 + v103) + 32)) {
                        v99 = (v100 << 1) + 1;
                    } else {
                        v99 = (v100 << 1) + 2;
                    }
                    *(uint32_u *)(a1 + (v100 << 2)) = *(uint32_u *)(a1 + (v99 << 2));
                    v100 = v99;
                } while (v100 < v98);
            }
            if (((uint8_t)v95 & 4) == 0 && v99 == v98) {
                *(uint32_u *)(a1 + (v98 << 2)) = *(uint32_u *)(a1 + (v96 << 2) - 4);
                v99 = v97;
            }
            if (v99 < 1) goto continue_b124;
            v105 = (uint64_t)(v99 - 1) >> 1;
            if (v94 == 0) {
                for (;;) {
                    v106 = *(uint32_u *)(a1 + (v105 << 2));
                    if (*(uint32_u *)((v106 == 0 ? (uint64_t)v106 : *(uint64_u *)&g_14ab83ec0 + v106) + 32) >= *(uint32_u *)32) break;
                    *(uint32_u *)(a1 + (v99 << 2)) = v106;
                    if (v105 == 0) {
                        v99 = 0;
                        break;
                    }
                    v99 = v105;
                    v105 = (uint64_t)(v105 - 1) >> 1;
                }
            } else {
                for (;;) {
                    v107 = *(uint32_u *)(a1 + (v105 << 2));
                    v108 = *(ptr_u *)&g_14ab83ec0;
                    if (*(uint32_u *)((v107 == 0 ? (uint64_t)v107 : (uint64_t)v108 + v107) + 32) >= *(uint32_u *)(v108 + v94 + 32)) break;
                    *(uint32_u *)(a1 + (v99 << 2)) = v107;
                    if (v105 == 0) {
                        v99 = 0;
                        break;
                    }
                    v99 = v105;
                    v105 = (uint64_t)(v105 - 1) >> 1;
                }
            }
        continue_b124:
            *(uint32_u *)(a1 + (v99 << 2)) = v94;
            if (v95 <= 4) {
                return;
            }
        }
    }
L_b1:
    if (a1 == a2) {
        return;
    }
    v109 = a1 + 4;
    if (v109 == a2) {
        return;
    }
    v110 = v109;
    v111 = 0;
    do {
        v112 = *(uint32_u *)v110;
        v113 = *(ptr_u *)&g_14ab83ec0;
        v114 = *(uint32_u *)a1;
        v115 = *(uint32_u *)((v112 != 0 ? (uint64_t)v113 + v112 : 0) + 32);
        if (v115 >= *(uint32_u *)((v114 == 0 ? (uint64_t)v114 : (uint64_t)v113 + v114) + 32)) {
            v116 = *(uint32_u *)(v110 - 4);
            if (v115 >= *(uint32_u *)((v116 == 0 ? (uint64_t)v116 : (uint64_t)v113 + v116) + 32)) {
                v117 = v110;
                goto continue_b11;
            }
            if (v112 == 0) {
                v118 = v116;
                v117 = v110;
                do {
                    *(uint32_u *)v117 = v118;
                    v119 = *(uint32_u *)(v117 - 8);
                    v117 = v117 - 4;
                    v118 = v119;
                } while (*(uint32_u *)32 < *(uint32_u *)((v118 == 0 ? (uint64_t)v118 : *(uint64_u *)&g_14ab83ec0 + v118) + 32));
            } else {
                v120 = v116;
                v117 = v110;
                do {
                    *(uint32_u *)v117 = v120;
                    v121 = *(uint32_u *)(v117 - 8);
                    v122 = *(ptr_u *)&g_14ab83ec0;
                    v117 = v117 - 4;
                    v120 = v121;
                } while (*(uint32_u *)(v122 + v112 + 32) < *(uint32_u *)((v120 == 0 ? (uint64_t)v120 : (uint64_t)v122 + v120) + 32));
            }
        } else {
            memmove(v109, a1, (v111 << 2) + 4);
            v117 = a1;
        }
    continue_b11:
        v110 = v110 + 4;
        *(uint32_u *)v117 = v112;
        v111 = v111 + 1;
    } while (v110 != a2);
    return;
}
