#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1414f4040.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"

void sub_1414f4040(void *a1, void *a2, uint64_t a3)
{
    uint64_t v1, v13, v16, v17, v21, v22, v26, v34, v61, v62, v68, v69, v79, v82, v91, v97, v107, v113,
        v117, v120;
    void *v2, *v3, *v4, *v7, *v11, *v14, *v18, *v23, *v30, *v32, *v36, *v40, *v46, *v48, *v49, *v50, *v53,
        *v56, *v57, *v58, *v64, *v66, *v70, *v74, *v86, *v87, *v94, *v102, *v103, *v110, *v111, *v112,
        *v115, *v119, *v125;
    int64_t v5, v80, v81, v84, v85, v90, v96, v98, v99, v100, v101, v106;
    uint32_t v6, v8, v10, v12, v15, v19, v24, v25, v27, v28, v31, v33, v35, v37, v39, v41, v42, v43, v45,
        v47, v51, v52, v54, v55, v59, v60, v63, v65, v67, v71, v72, v73, v75, v76, v77, v78, v83, v88,
        v89, v92, v93, v95, v104, v105, v108, v109, v114, v116, v118, v121, v122, v123, v124;
    struct s_1414f4040_37 *v9;
    struct s_1414f4040_33 *v20;
    struct s_1414f4040_34 *v29;
    struct s_1414f4040_35 *v38;
    struct s_1414f4040_36 *v44;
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
                    if (*(uint64_u *)((v6 == 0 ? (uint64_t)v6 : (uint64_t)v7 + v6) + 32) >= *(uint64_u *)((v8 == 0 ? (uint64_t)v8 : (uint64_t)v7 + v8) + 32)) {
                        v9 = (struct s_1414f4040_37 *)(uint64_t)v6;
                    } else {
                        *(uint32_u *)v4 = v8;
                        *(uint32_u *)a1 = v6;
                        v9 = (struct s_1414f4040_37 *)(uint64_t)*(uint32_u *)v4;
                        v7 = *(ptr_u *)&g_14ab83ec0;
                    }
                    v10 = *(uint32_u *)v3;
                    if (*(uint64_u *)((v10 == 0 ? (uint64_t)v10 : (uint64_t)v7 + v10) + 32) < *(uint64_u *)(((uint32_t)(uint64_t)v9 != 0 ? (uint64_t)v9 + (uint64_t)v7 : 0) + 32)) {
                        *(uint32_u *)v3 = (uint32_t)(uint64_t)v9;
                        *(uint32_u *)v4 = v10;
                        v11 = *(ptr_u *)&g_14ab83ec0;
                        v12 = *(uint32_u *)a1;
                        if (*(uint64_u *)((v10 != 0 ? v10 + (uint64_t)v11 : 0) + 32) < *(uint64_u *)((v12 == 0 ? (uint64_t)v12 : (uint64_t)v11 + v12) + 32)) {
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
                    if (*(uint64_u *)((v19 == 0 ? (uint64_t)v19 : (uint64_t)v14 + v19) + 32) >= *(uint64_u *)((v15 == 0 ? (uint64_t)v15 : (uint64_t)v14 + v15) + 32)) {
                        v20 = (struct s_1414f4040_33 *)(uint64_t)v19;
                    } else {
                        *(uint32_u *)v18 = v15;
                        *(uint32_u *)a1 = v19;
                        v20 = (struct s_1414f4040_33 *)(uint64_t)*(uint32_u *)v18;
                        v14 = *(ptr_u *)&g_14ab83ec0;
                    }
                    v21 = v16 << 1;
                    v22 = v13 & 0xfffffffffffffff8;
                    v23 = a1 + v22;
                    v24 = *(uint32_u *)v23;
                    if (*(uint64_u *)((v24 == 0 ? (uint64_t)v24 : (uint64_t)v14 + v24) + 32) < *(uint64_u *)(((uint32_t)(uint64_t)v20 == 0 ? 0 : (uint64_t)v20 + (uint64_t)v14) + 32)) {
                        *(uint32_u *)v23 = (uint32_t)(uint64_t)v20;
                        *(uint32_u *)v18 = v24;
                        v14 = *(ptr_u *)&g_14ab83ec0;
                        v25 = *(uint32_u *)a1;
                        if (*(uint64_u *)((v24 != 0 ? v24 + (uint64_t)v14 : 0) + 32) < *(uint64_u *)((v25 == 0 ? (uint64_t)v25 : (uint64_t)v14 + v25) + 32)) {
                            *(uint32_u *)v18 = v25;
                            *(uint32_u *)a1 = v24;
                            v14 = *(ptr_u *)&g_14ab83ec0;
                        }
                    }
                    v26 = -v16;
                    v27 = *(uint32_u *)(v4 - v17);
                    v28 = *(uint32_u *)v4;
                    if (*(uint64_u *)((v28 == 0 ? (uint64_t)v28 : (uint64_t)v14 + v28) + 32) >= *(uint64_u *)((v27 == 0 ? (uint64_t)v27 : (uint64_t)v14 + v27) + 32)) {
                        v29 = (struct s_1414f4040_34 *)(uint64_t)v28;
                    } else {
                        *(uint32_u *)v4 = v27;
                        *(uint32_u *)(v4 + (v26 << 2)) = v28;
                        v29 = (struct s_1414f4040_34 *)(uint64_t)*(uint32_u *)v4;
                        v14 = *(ptr_u *)&g_14ab83ec0;
                    }
                    v30 = v4 + v17;
                    v31 = *(uint32_u *)v30;
                    if (*(uint64_u *)((v31 == 0 ? (uint64_t)v31 : (uint64_t)v14 + v31) + 32) < *(uint64_u *)(((uint32_t)(uint64_t)v29 != 0 ? (uint64_t)v29 + (uint64_t)v14 : 0) + 32)) {
                        *(uint32_u *)v30 = (uint32_t)(uint64_t)v29;
                        *(uint32_u *)v4 = v31;
                        v14 = *(ptr_u *)&g_14ab83ec0;
                        v32 = v4 + (v26 << 2);
                        v33 = *(uint32_u *)v32;
                        if (*(uint64_u *)((v31 != 0 ? v31 + (uint64_t)v14 : 0) + 32) < *(uint64_u *)((v33 == 0 ? (uint64_t)v33 : (uint64_t)v14 + v33) + 32)) {
                            *(uint32_u *)v4 = v33;
                            *(uint32_u *)v32 = v31;
                            v14 = *(ptr_u *)&g_14ab83ec0;
                        }
                    }
                    v34 = -v21;
                    v35 = *(uint32_u *)(v3 - v22);
                    v36 = v3 + (v26 << 2);
                    v37 = *(uint32_u *)v36;
                    if (*(uint64_u *)((v37 == 0 ? (uint64_t)v37 : (uint64_t)v14 + v37) + 32) >= *(uint64_u *)((v35 == 0 ? (uint64_t)v35 : (uint64_t)v14 + v35) + 32)) {
                        v38 = (struct s_1414f4040_35 *)(uint64_t)v37;
                    } else {
                        *(uint32_u *)v36 = v35;
                        *(uint32_u *)(v3 + (v34 << 2)) = v37;
                        v38 = (struct s_1414f4040_35 *)(uint64_t)*(uint32_u *)v36;
                        v14 = *(ptr_u *)&g_14ab83ec0;
                    }
                    v39 = *(uint32_u *)v3;
                    if (*(uint64_u *)((v39 == 0 ? (uint64_t)v39 : (uint64_t)v14 + v39) + 32) < *(uint64_u *)(((uint32_t)(uint64_t)v38 != 0 ? (uint64_t)v38 + (uint64_t)v14 : 0) + 32)) {
                        *(uint32_u *)v3 = (uint32_t)(uint64_t)v38;
                        *(uint32_u *)v36 = v39;
                        v14 = *(ptr_u *)&g_14ab83ec0;
                        v40 = v3 + (v34 << 2);
                        v41 = *(uint32_u *)v40;
                        if (*(uint64_u *)((v39 != 0 ? v39 + (uint64_t)v14 : 0) + 32) < *(uint64_u *)((v41 == 0 ? (uint64_t)v41 : (uint64_t)v14 + v41) + 32)) {
                            *(uint32_u *)v36 = v41;
                            *(uint32_u *)v40 = v39;
                            v14 = *(ptr_u *)&g_14ab83ec0;
                        }
                    }
                    v42 = *(uint32_u *)v4;
                    v43 = *(uint32_u *)v18;
                    if (*(uint64_u *)((v42 == 0 ? (uint64_t)v42 : (uint64_t)v14 + v42) + 32) >= *(uint64_u *)((v43 == 0 ? (uint64_t)v43 : (uint64_t)v14 + v43) + 32)) {
                        v44 = (struct s_1414f4040_36 *)(uint64_t)v42;
                    } else {
                        *(uint32_u *)v4 = v43;
                        *(uint32_u *)v18 = v42;
                        v44 = (struct s_1414f4040_36 *)(uint64_t)*(uint32_u *)v4;
                        v14 = *(ptr_u *)&g_14ab83ec0;
                    }
                    v45 = *(uint32_u *)v36;
                    if (*(uint64_u *)((v45 == 0 ? (uint64_t)v45 : (uint64_t)v14 + v45) + 32) < *(uint64_u *)(((uint32_t)(uint64_t)v44 != 0 ? (uint64_t)v44 + (uint64_t)v14 : 0) + 32)) {
                        *(uint32_u *)v36 = (uint32_t)(uint64_t)v44;
                        *(uint32_u *)v4 = v45;
                        v46 = *(ptr_u *)&g_14ab83ec0;
                        v47 = *(uint32_u *)v18;
                        if (*(uint64_u *)((v45 != 0 ? v45 + (uint64_t)v46 : 0) + 32) < *(uint64_u *)((v47 == 0 ? (uint64_t)v47 : (uint64_t)v46 + v47) + 32)) {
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
                    if (*(uint64_u *)((v52 == 0 ? (uint64_t)v52 : (uint64_t)v48 + v52) + 32) != *(uint64_u *)((v51 != 0 ? (uint64_t)v48 + v51 : (uint64_t)v51) + 32)) break;
                    v49 = v50;
                }
                v53 = v4 + 4;
                while ((uint64_t)v53 < (uint64_t)a2) {
                    v54 = *(uint32_u *)v53;
                    v55 = *(uint32_u *)v49;
                    if (*(uint64_u *)((v55 == 0 ? (uint64_t)v55 : (uint64_t)v48 + v55) + 32) != *(uint64_u *)((v54 == 0 ? (uint64_t)v54 : (uint64_t)v48 + v54) + 32)) break;
                    v53 = v53 + 4;
                }
                v56 = v53;
                v57 = v49;
                for (;;) {
                    v58 = *(ptr_u *)&g_14ab83ec0;
                    while ((uint64_t)v53 < (uint64_t)a2) {
                        v59 = *(uint32_u *)v49;
                        v60 = *(uint32_u *)v53;
                        v61 = *(uint64_u *)((v59 == 0 ? (uint64_t)v59 : (uint64_t)v58 + v59) + 32);
                        v62 = *(uint64_u *)((v60 == 0 ? (uint64_t)v60 : (uint64_t)v58 + v60) + 32);
                        if (v61 < v62) goto continue_b57;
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
                    continue_b57:
                        v53 = v53 + 4;
                    }
                    if ((uint64_t)v57 > (uint64_t)a1) {
                        v64 = *(ptr_u *)&g_14ab83ec0;
                        for (;;) {
                            v65 = *(uint32_u *)v49;
                            v66 = v57 - 4;
                            v67 = *(uint32_u *)v66;
                            v68 = *(uint64_u *)((v67 == 0 ? (uint64_t)v67 : (uint64_t)v64 + v67) + 32);
                            v69 = *(uint64_u *)((v65 == 0 ? (uint64_t)v65 : (uint64_t)v64 + v65) + 32);
                            if (v68 >= v69) {
                                if (v68 > v69) break;
                                v70 = v49 - 4;
                                if (v57 == v49) {
                                    v49 = v70;
                                } else {
                                    v71 = *(uint32_u *)v70;
                                    *(uint32_u *)v70 = v67;
                                    *(uint32_u *)v66 = v71;
                                    v49 = v70;
                                    v64 = *(ptr_u *)&g_14ab83ec0;
                                }
                            }
                            if ((uint64_t)v66 <= (uint64_t)a1) goto L_b68;
                            v57 = v66;
                        }
                    }
                    v66 = v57;
                L_b68:
                    if (v53 == a2 && v66 == a1) break;
                    if (v66 == a1) {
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
                        v57 = v66 - 4;
                        if (v53 == a2) {
                            v74 = v49 - 4;
                            v75 = *(uint32_u *)v74;
                            if (v66 == v49) {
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
                    sub_1414f4040(v56, a2, a3);
                    v2 = v49;
                    a2 = v49;
                } else {
                    sub_1414f4040(a1, v49, a3);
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
                    if (*(uint64_u *)((v89 != 0 ? (uint64_t)v86 + v89 : (uint64_t)v89) + 32) < *(uint64_u *)((v88 == 0 ? (uint64_t)v88 : (uint64_t)v86 + v88) + 32)) {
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
                    v91 = *(uint64_u *)32;
                    for (;;) {
                        v92 = *(uint32_u *)(a1 + (v90 << 2));
                        if (*(uint64_u *)((v92 == 0 ? (uint64_t)v92 : *(uint64_u *)&g_14ab83ec0 + v92) + 32) >= v91) break;
                        *(uint32_u *)(a1 + (v84 << 2)) = v92;
                        if (v90 < v81) {
                            v84 = v90;
                            goto continue_b96;
                        }
                        v84 = v90;
                        v90 = (v90 - 1) >> 1;
                    }
                } else {
                    for (;;) {
                        v93 = *(uint32_u *)(a1 + (v90 << 2));
                        v94 = *(ptr_u *)&g_14ab83ec0;
                        if (*(uint64_u *)((v93 == 0 ? (uint64_t)v93 : (uint64_t)v94 + v93) + 32) >= *(uint64_u *)(v94 + v83 + 32)) break;
                        *(uint32_u *)(a1 + (v84 << 2)) = v93;
                        if (v90 < v81) {
                            v84 = v90;
                            goto continue_b96;
                        }
                        v84 = v90;
                        v90 = (v90 - 1) >> 1;
                    }
                }
            }
        continue_b96:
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
            v95 = *(uint32_u *)a2;
            *(uint32_u *)a2 = *(uint32_u *)a1;
            v96 = (uint64_t)a2 - (uint64_t)a1;
            v97 = v96 >> 2;
            v98 = v97 - 1;
            v99 = v98 >> 1;
            if (v99 < 1) {
                v100 = 0;
            } else {
                v101 = 0;
                do {
                    v102 = *(ptr_u *)&g_14ab83ec0;
                    v103 = a1 + (v101 << 3);
                    v104 = *(uint32_u *)(v103 + 4);
                    v105 = *(uint32_u *)(v103 + 8);
                    if (*(uint64_u *)((v105 != 0 ? (uint64_t)v102 + v105 : (uint64_t)v105) + 32) < *(uint64_u *)((v104 == 0 ? (uint64_t)v104 : (uint64_t)v102 + v104) + 32)) {
                        v100 = (v101 << 1) + 1;
                    } else {
                        v100 = (v101 << 1) + 2;
                    }
                    *(uint32_u *)(a1 + (v101 << 2)) = *(uint32_u *)(a1 + (v100 << 2));
                    v101 = v100;
                } while (v101 < v99);
            }
            if (((uint8_t)v96 & 4) == 0 && v100 == v99) {
                *(uint32_u *)(a1 + (v99 << 2)) = *(uint32_u *)(a1 + (v97 << 2) - 4);
                v100 = v98;
            }
            if (v100 >= 1) {
                v106 = (v100 - 1) >> 1;
                if (v95 == 0) {
                    v107 = *(uint64_u *)32;
                    for (;;) {
                        v108 = *(uint32_u *)(a1 + (v106 << 2));
                        if (*(uint64_u *)((v108 == 0 ? (uint64_t)v108 : *(uint64_u *)&g_14ab83ec0 + v108) + 32) >= v107) break;
                        *(uint32_u *)(a1 + (v100 << 2)) = v108;
                        if (v106 <= 0) goto continue_b129;
                        v100 = v106;
                        v106 = (uint64_t)(v106 - 1) >> 1;
                    }
                } else {
                    for (;;) {
                        v109 = *(uint32_u *)(a1 + (v106 << 2));
                        v110 = *(ptr_u *)&g_14ab83ec0;
                        if (*(uint64_u *)((v109 == 0 ? (uint64_t)v109 : (uint64_t)v110 + v109) + 32) >= *(uint64_u *)(v110 + v95 + 32)) break;
                        *(uint32_u *)(a1 + (v100 << 2)) = v109;
                        if (v106 <= 0) goto continue_b129;
                        v100 = v106;
                        v106 = (uint64_t)(v106 - 1) >> 1;
                    }
                }
            }
            v106 = v100;
        continue_b129:
            *(uint32_u *)(a1 + (v106 << 2)) = v95;
            if (v96 <= 4) {
                return;
            }
        }
    }
L_b1:
    if (a1 == a2) {
        return;
    }
    v111 = a1 + 4;
    if (v111 == a2) {
        return;
    }
    v112 = v111;
    v113 = 0;
    do {
        v114 = *(uint32_u *)v112;
        v115 = *(ptr_u *)&g_14ab83ec0;
        v116 = *(uint32_u *)a1;
        v117 = *(uint64_u *)((v114 != 0 ? (uint64_t)v115 + v114 : 0) + 32);
        if (v117 >= *(uint64_u *)((v116 == 0 ? (uint64_t)v116 : (uint64_t)v115 + v116) + 32)) {
            v118 = *(uint32_u *)(v112 - 4);
            if (v117 >= *(uint64_u *)((v118 == 0 ? (uint64_t)v118 : (uint64_t)v115 + v118) + 32)) {
                v119 = v112;
                goto continue_b13;
            }
            if (v114 == 0) {
                v120 = *(uint64_u *)32;
                v121 = v118;
                v119 = v112;
                do {
                    *(uint32_u *)v119 = v121;
                    v122 = *(uint32_u *)(v119 - 8);
                    v119 = v119 - 4;
                    v121 = v122;
                } while (v120 < *(uint64_u *)((v121 == 0 ? (uint64_t)v121 : *(uint64_u *)&g_14ab83ec0 + v121) + 32));
            } else {
                v123 = v118;
                v119 = v112;
                do {
                    *(uint32_u *)v119 = v123;
                    v124 = *(uint32_u *)(v119 - 8);
                    v125 = *(ptr_u *)&g_14ab83ec0;
                    v119 = v119 - 4;
                    v123 = v124;
                } while (*(uint64_u *)(v125 + v114 + 32) < *(uint64_u *)((v123 == 0 ? (uint64_t)v123 : (uint64_t)v125 + v123) + 32));
            }
        } else {
            memmove(v111, a1, (v113 << 2) + 4);
            v119 = a1;
        }
    continue_b13:
        v112 = v112 + 4;
        *(uint32_u *)v119 = v114;
        v113 = v113 + 1;
    } while (v112 != a2);
    return;
}
