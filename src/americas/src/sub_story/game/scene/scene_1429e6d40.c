#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1429e6d40.h"
#include "americas/src/sub_story/game/network/network_140301860.h"
#include "americas/src/sub_story/game/network/network_1407a03d0.h"
#include "americas/src/sub_story/game/peds/peds_1408dcb10.h"
#include "americas/src/sub_story/game/audio/audio_141a9ee40.h"
#include "americas/src/sub_story/game/scene/scene_141da8660.h"
#include "americas/src/sub_story/game/streaming/streaming_14298b0e0.h"

void sub_1429e6d40(uint64_t a1, uint64_t a2, uint64_t a3)
{
    uint16_t v1, v12;
    struct s_1429e6d40_32 *v2, *v4;
    uint64_t v3, v5, v8, v10;
    void *v6, *v13;
    int32_t v7;
    uint8_t v9;
    struct s_1429e6e60_0 *v11;

    if ((uint32_t)a1 == 0) {
        return;
    }
    v1 = *(uint16_u *)&g_147bc4f48;
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_147bc4f40;
        v3 = v1;
        v4 = v2;
        do {
            v5 = v3 >> 1;
            v6 = (void *)v4 + ((v5 + (v3 & 0xfffffffffffffffe)) << 2);
            v7 = *(uint32_u *)v6;
            v3 = v7 >= (int32_t)a1 ? v5 : ~v5 + v3;
            v4 = (struct s_1429e6d40_32 *)(v7 < (int32_t)a1 ? (uint64_t)v6 + 12 : (uint64_t)v4);
        } while ((int64_t)v3 > 0);
        if ((uint64_t)v4 != (uint64_t)v2 + (uint64_t)v1 * 12 && v4->f0x0_32 == (uint32_t)a1) {
            v4->f0x4_32 = a1;
            v4->f0x8_8 = a2;
            v4->f0x9_8 = a3;
            return;
        }
        if (v1 > 127) {
            return;
        }
    }
    *(uint8_t *)&g_147bc4f38 = 0;
    if (v1 != *(uint16_u *)&g_147bc4f50) {
        v8 = v1;
        v9 = 0;
    } else {
        v10 = (uint64_t)v1 + 16;
        sub_141da8660(v10, v1);
        v8 = *(uint16_u *)&g_147bc4f48;
        a1 = (uint32_t)a1;
        a2 = (uint32_t)a2;
        a3 = (uint32_t)a3;
        v9 = *(uint8_t *)&g_147bc4f38;
    }
    v11 = *(ptr_u *)&g_147bc4f40;
    v12 = v8 + 1;
    *(uint16_u *)&g_147bc4f48 = v12;
    v13 = (void *)v11 + (uint64_t)(uint16_t)v8 * 12;
    *(uint32_u *)v13 = a1;
    *(uint32_u *)(v13 + 4) = a1;
    *(uint8_t *)(v13 + 8) = a2;
    *(uint8_t *)(v13 + 9) = a3;
    if ((v9 & 1) == 0) {
        if (v12 != 0) {
            sub_1429e6e60(v11, (void *)v11 + (uint64_t)v12 * 12, v12);
        }
        *(uint8_t *)&g_147bc4f38 = 1;
    }
    return;
}

void sub_1429e6e60(struct s_1429e6e60_0 *a1, struct s_1429e6e60_0 *a2, uint64_t a3)
{
    uint64_t v1, v4, v9, v13, v15, v16, v17, v23, v27, v30, v32, v36, v41, v43, v46, v52, v56, v59, v64,
        v68, v70, v79, v86, v89, v91, v95, v99, v102, v104, v105, v110, v113, v116, v117, v124, v128,
        v133, v139, v146;
    struct s_1429e6e60_0 *v2, *v5, *v10, *v72, *v73, *v74, *v75, *v80, *v83, *v92, *v125, *v144, *v145,
        *v148, *v149;
    void *v3, *v11, *v18, *v21, *v24, *v25, *v28, *v33, *v37, *v38, *v39, *v44, *v45, *v48, *v50, *v53,
        *v54, *v57, *v60, *v65, *v66, *v71, *v84, *v87, *v93, *v96, *v97, *v100, *v103, *v107, *v108,
        *v111, *v118, *v119, *v121, *v122, *v123, *v135, *v136, *v137, *v138, *v141, *v142, *v143;
    int32_t v6, v7, v19, v20, v31, v34, v47, v49, v61, v62, v76, v77, v81, v82, v112, v126, v147;
    uint32_t v8, v12, v14, v22, v26, v29, v35, v40, v42, v51, v55, v58, v63, v67, v69, v78, v85, v88,
        v90, v94, v98, v101;
    int64_t v106, v109, v114, v115, v120, v127, v129, v130, v131, v132, v134, v140;
    uint64_t local_50;
    uint32_t local_48;

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if ((int64_t)v1 > 395) {
        if ((int64_t)a3 >= 1) {
            v2 = a2;
            do {
                v3 = (void *)a2 - 12;
                v4 = (uint64_t)v3 - (uint64_t)a1;
                v5 = (void *)a1 + ((((int64_t)((uint64_t)a2 - (uint64_t)a1) >> 2) * -6148914691236517205) >> 1) * 12;
                if ((int64_t)v4 < 481) {
                    v6 = v5->f0x0_32;
                    if (v6 >= (int32_t)a1->f0x0_32) {
                        v7 = v6;
                    } else {
                        v8 = v5->f0x8_32;
                        local_48 = v8;
                        v9 = v5->f0x0_64;
                        local_50 = v9;
                        v5->f0x8_32 = a1->f0x8_32;
                        v5->f0x0_64 = a1->f0x0_64;
                        a1->f0x8_32 = v8;
                        a1->f0x0_64 = v9;
                        v7 = v5->f0x0_32;
                    }
                    if (*(int32_u *)v3 >= v7) {
                        v10 = v5;
                    } else {
                        v11 = (void *)a2 - 4;
                        v12 = *(uint32_u *)v11;
                        local_48 = v12;
                        v13 = *(uint64_u *)v3;
                        local_50 = v13;
                        *(uint32_u *)v11 = v5->f0x8_32;
                        *(uint64_u *)v3 = v5->f0x0_64;
                        v5->f0x8_32 = v12;
                        v5->f0x0_64 = v13;
                        if ((int32_t)v5->f0x0_32 >= (int32_t)a1->f0x0_32) {
                            v10 = v5;
                        } else {
                            v14 = v5->f0x8_32;
                            local_48 = v14;
                            v15 = v5->f0x0_64;
                            local_50 = v15;
                            v5->f0x8_32 = a1->f0x8_32;
                            v5->f0x0_64 = a1->f0x0_64;
                            a1->f0x8_32 = v14;
                            a1->f0x0_64 = v15;
                            v10 = v5;
                        }
                    }
                } else {
                    v16 = ((v4 >> 2) * 0xaaaaaaaaaaaaaaab + 1) >> 3;
                    v17 = v16 * 12;
                    v18 = (void *)a1 + v17;
                    v19 = *(uint32_u *)v18;
                    if (v19 >= (int32_t)a1->f0x0_32) {
                        v20 = v19;
                    } else {
                        v21 = v18 + 8;
                        v22 = *(uint32_u *)v21;
                        local_48 = v22;
                        v23 = *(uint64_u *)v18;
                        local_50 = v23;
                        *(uint32_u *)v21 = a1->f0x8_32;
                        *(uint64_u *)v18 = a1->f0x0_64;
                        a1->f0x8_32 = v22;
                        a1->f0x0_64 = v23;
                        v20 = *(uint32_u *)v18;
                    }
                    v24 = (void *)a1 + v16 * 24;
                    if (*(int32_u *)v24 < v20) {
                        v25 = v24 + 8;
                        v26 = *(uint32_u *)v25;
                        local_48 = v26;
                        v27 = *(uint64_u *)v24;
                        local_50 = v27;
                        v28 = v18 + 8;
                        *(uint32_u *)v25 = *(uint32_u *)v28;
                        *(uint64_u *)v24 = *(uint64_u *)v18;
                        *(uint32_u *)v28 = v26;
                        *(uint64_u *)v18 = v27;
                        if (*(int32_u *)v18 < (int32_t)a1->f0x0_32) {
                            v29 = *(uint32_u *)v28;
                            local_48 = v29;
                            v30 = *(uint64_u *)v18;
                            local_50 = v30;
                            *(uint32_u *)v28 = a1->f0x8_32;
                            *(uint64_u *)v18 = a1->f0x0_64;
                            a1->f0x8_32 = v29;
                            a1->f0x0_64 = v30;
                        }
                    }
                    v31 = v5->f0x0_32;
                    v32 = ((-v16 << 1) - v16) << 2;
                    v33 = (void *)v5 + v32;
                    if (v31 >= *(int32_u *)v33) {
                        v34 = v31;
                    } else {
                        v35 = v5->f0x8_32;
                        local_48 = v35;
                        v36 = v5->f0x0_64;
                        local_50 = v36;
                        v37 = v33 + 8;
                        v5->f0x8_32 = *(uint32_u *)v37;
                        v5->f0x0_64 = *(uint64_u *)v33;
                        *(uint32_u *)v37 = v35;
                        *(uint64_u *)v33 = v36;
                        v34 = v5->f0x0_32;
                    }
                    v38 = (void *)v5 + v17;
                    if (*(int32_u *)v38 < v34) {
                        v39 = v38 + 8;
                        v40 = *(uint32_u *)v39;
                        local_48 = v40;
                        v41 = *(uint64_u *)v38;
                        local_50 = v41;
                        *(uint32_u *)v39 = v5->f0x8_32;
                        *(uint64_u *)v38 = v5->f0x0_64;
                        v5->f0x8_32 = v40;
                        v5->f0x0_64 = v41;
                        if ((int32_t)v5->f0x0_32 < *(int32_u *)v33) {
                            v42 = v5->f0x8_32;
                            local_48 = v42;
                            v43 = v5->f0x0_64;
                            local_50 = v43;
                            v44 = v33 + 8;
                            v5->f0x8_32 = *(uint32_u *)v44;
                            v5->f0x0_64 = *(uint64_u *)v33;
                            *(uint32_u *)v44 = v42;
                            *(uint64_u *)v33 = v43;
                        }
                    }
                    v45 = v3 + v32;
                    v46 = v16 << 1;
                    v47 = *(uint32_u *)v45;
                    v48 = v3 + (((-v46 << 1) - v46) << 2);
                    if (v47 >= *(int32_u *)v48) {
                        v49 = v47;
                    } else {
                        v50 = v45 + 8;
                        v51 = *(uint32_u *)v50;
                        local_48 = v51;
                        v52 = *(uint64_u *)v45;
                        local_50 = v52;
                        v53 = v48 + 8;
                        *(uint32_u *)v50 = *(uint32_u *)v53;
                        *(uint64_u *)v45 = *(uint64_u *)v48;
                        *(uint32_u *)v53 = v51;
                        *(uint64_u *)v48 = v52;
                        v49 = *(uint32_u *)v45;
                    }
                    if (*(int32_u *)v3 < v49) {
                        v54 = (void *)a2 - 4;
                        v55 = *(uint32_u *)v54;
                        local_48 = v55;
                        v56 = *(uint64_u *)v3;
                        local_50 = v56;
                        v57 = v45 + 8;
                        *(uint32_u *)v54 = *(uint32_u *)v57;
                        *(uint64_u *)v3 = *(uint64_u *)v45;
                        *(uint32_u *)v57 = v55;
                        *(uint64_u *)v45 = v56;
                        if (*(int32_u *)v45 < *(int32_u *)v48) {
                            v58 = *(uint32_u *)v57;
                            local_48 = v58;
                            v59 = *(uint64_u *)v45;
                            local_50 = v59;
                            v60 = v48 + 8;
                            *(uint32_u *)v57 = *(uint32_u *)v60;
                            *(uint64_u *)v45 = *(uint64_u *)v48;
                            *(uint32_u *)v60 = v58;
                            *(uint64_u *)v48 = v59;
                        }
                    }
                    v61 = v5->f0x0_32;
                    if (v61 >= *(int32_u *)v18) {
                        v62 = v61;
                    } else {
                        v63 = v5->f0x8_32;
                        local_48 = v63;
                        v64 = v5->f0x0_64;
                        local_50 = v64;
                        v65 = v18 + 8;
                        v5->f0x8_32 = *(uint32_u *)v65;
                        v5->f0x0_64 = *(uint64_u *)v18;
                        *(uint32_u *)v65 = v63;
                        *(uint64_u *)v18 = v64;
                        v62 = v5->f0x0_32;
                    }
                    if (*(int32_u *)v45 >= v62) {
                        v10 = v5;
                    } else {
                        v66 = v45 + 8;
                        v67 = *(uint32_u *)v66;
                        local_48 = v67;
                        v68 = *(uint64_u *)v45;
                        local_50 = v68;
                        *(uint32_u *)v66 = v5->f0x8_32;
                        *(uint64_u *)v45 = v5->f0x0_64;
                        v5->f0x8_32 = v67;
                        v5->f0x0_64 = v68;
                        if ((int32_t)v5->f0x0_32 >= *(int32_u *)v18) {
                            v10 = v5;
                        } else {
                            v69 = v5->f0x8_32;
                            local_48 = v69;
                            v70 = v5->f0x0_64;
                            local_50 = v70;
                            v71 = v18 + 8;
                            v5->f0x8_32 = *(uint32_u *)v71;
                            v5->f0x0_64 = *(uint64_u *)v18;
                            *(uint32_u *)v71 = v69;
                            *(uint64_u *)v18 = v70;
                            v10 = v5;
                        }
                    }
                }
                while ((uint64_t)v10 > (uint64_t)a1) {
                    v72 = (void *)v10 - 12;
                    if (v10->f0x0_32 != v72->f0x0_32) break;
                    v10 = v72;
                }
                v73 = (void *)v5 + 12;
                while ((uint64_t)v73 < (uint64_t)a2) {
                    if (v10->f0x0_32 != v73->f0x0_32) break;
                    v73 = (void *)v73 + 12;
                }
                v74 = v73;
                v75 = v10;
                for (;;) {
                    if ((uint64_t)v73 < (uint64_t)a2) {
                        v76 = v10->f0x0_32;
                        v77 = v73->f0x0_32;
                        if (v76 >= v77) {
                            if (v76 > v77) goto L_1429e7358;
                            if (v73 != v74) {
                                v78 = v74->f0x8_32;
                                local_48 = v78;
                                v79 = v74->f0x0_64;
                                local_50 = v79;
                                v74->f0x8_32 = v73->f0x8_32;
                                v74->f0x0_64 = v73->f0x0_64;
                                v73->f0x8_32 = v78;
                                v73->f0x0_64 = v79;
                            }
                            v74 = (void *)v74 + 12;
                        }
                        v73 = (void *)v73 + 12;
                        continue;
                    }
                L_1429e7358:
                    if ((uint64_t)v75 <= (uint64_t)a1) {
                        v80 = v75;
                    } else {
                        do {
                            v81 = v10->f0x0_32;
                            v80 = (void *)v75 - 12;
                            v82 = v80->f0x0_32;
                            if (v82 >= v81) {
                                if (v82 > v81) {
                                    v80 = v75;
                                    goto L_b61;
                                }
                                v83 = (void *)v10 - 12;
                                if (v75 == v10) {
                                    v10 = v83;
                                } else {
                                    v84 = (void *)v10 - 4;
                                    v85 = *(uint32_u *)v84;
                                    local_48 = v85;
                                    v86 = v83->f0x0_64;
                                    local_50 = v86;
                                    v87 = (void *)v75 - 4;
                                    *(uint32_u *)v84 = *(uint32_u *)v87;
                                    v83->f0x0_64 = v80->f0x0_64;
                                    *(uint32_u *)v87 = v85;
                                    v80->f0x0_64 = v86;
                                    v10 = v83;
                                }
                            }
                            v75 = v80;
                        } while ((uint64_t)v75 > (uint64_t)a1);
                    }
                L_b61:
                    if (v73 == a2 && v80 == a1) break;
                    if (v80 == a1) {
                        if (v74 != v73) {
                            v88 = v10->f0x8_32;
                            v89 = v10->f0x0_64;
                            v10->f0x8_32 = v74->f0x8_32;
                            v10->f0x0_64 = v74->f0x0_64;
                            v74->f0x8_32 = v88;
                            v74->f0x0_64 = v89;
                        }
                        v90 = v10->f0x8_32;
                        local_48 = v90;
                        v91 = v10->f0x0_64;
                        local_50 = v91;
                        v10->f0x8_32 = v73->f0x8_32;
                        v10->f0x0_64 = v73->f0x0_64;
                        v73->f0x8_32 = v90;
                        v73->f0x0_64 = v91;
                        v73 = (void *)v73 + 12;
                        v10 = (void *)v10 + 12;
                        v74 = (void *)v74 + 12;
                        v75 = a1;
                    } else {
                        v75 = (void *)v80 - 12;
                        if (v73 == a2) {
                            v92 = (void *)v10 - 12;
                            if (v80 != v10) {
                                v93 = (void *)v80 - 4;
                                v94 = *(uint32_u *)v93;
                                v95 = v75->f0x0_64;
                                v96 = (void *)v10 - 4;
                                *(uint32_u *)v93 = *(uint32_u *)v96;
                                v75->f0x0_64 = v92->f0x0_64;
                                *(uint32_u *)v96 = v94;
                                v92->f0x0_64 = v95;
                            }
                            v97 = (void *)v10 - 4;
                            v98 = *(uint32_u *)v97;
                            local_48 = v98;
                            v99 = v92->f0x0_64;
                            local_50 = v99;
                            v100 = (void *)v74 - 4;
                            *(uint32_u *)v97 = *(uint32_u *)v100;
                            v74 = (void *)v74 - 12;
                            v92->f0x0_64 = v74->f0x0_64;
                            *(uint32_u *)v100 = v98;
                            v74->f0x0_64 = v99;
                            v10 = v92;
                        } else {
                            v101 = v73->f0x8_32;
                            local_48 = v101;
                            v102 = v73->f0x0_64;
                            local_50 = v102;
                            v103 = (void *)v80 - 4;
                            v73->f0x8_32 = *(uint32_u *)v103;
                            v73->f0x0_64 = v75->f0x0_64;
                            *(uint32_u *)v103 = v101;
                            v75->f0x0_64 = v102;
                            v73 = (void *)v73 + 12;
                        }
                    }
                }
                a3 = (a3 >> 2) + (a3 >> 1);
                if ((int64_t)((uint64_t)v10 - (uint64_t)a1) >= (int64_t)((uint64_t)v2 - (uint64_t)v74)) {
                    sub_1429e6e60(v74, a2, a3);
                    v2 = v10;
                    a2 = v10;
                } else {
                    sub_1429e6e60(a1, v10, a3);
                    v2 = a2;
                    a1 = v74;
                }
                v1 = (uint64_t)v2 - (uint64_t)a1;
                if ((int64_t)v1 < 396) goto L_b1;
            } while (a3 != 0);
        }
        v104 = (v1 >> 2) * 0xaaaaaaaaaaaaaaab;
        v105 = v104 - 1;
        v106 = v105 >> 1;
        v107 = (void *)a1 + v105 * 12;
        v108 = (void *)a1 + ((v106 + (v105 & 0xfffffffffffffffe)) << 2);
        v109 = v104 >> 1;
        for (;;) {
            v110 = v109 - 1;
            v111 = (void *)a1 + v110 * 12;
            v112 = *(uint32_u *)v111;
            v113 = *(uint64_u *)(v111 + 4);
            if (v109 > v106) {
                v114 = v110;
            } else {
                v115 = v110;
                do {
                    v116 = v115 << 1;
                    v117 = v116 + 2;
                    v114 = v116 + 1;
                    if (*(int32_u *)((void *)a1 + v117 * 12) >= *(int32_u *)((void *)a1 + v114 * 12)) {
                        v114 = v117;
                    }
                    v118 = (void *)a1 + v114 * 12;
                    v119 = (void *)a1 + v115 * 12;
                    *(uint32_u *)(v119 + 8) = *(uint32_u *)(v118 + 8);
                    *(uint64_u *)v119 = *(uint64_u *)v118;
                    v115 = v114;
                } while (v115 < v106);
            }
            if (((uint8_t)v104 & 1) == 0 && v114 == v106) {
                *(uint32_u *)(v108 + 8) = *(uint32_u *)(v107 + 8);
                *(uint64_u *)v108 = *(uint64_u *)v107;
                v114 = v105;
            }
            if (v114 >= v109) {
                for (;;) {
                    v120 = (v114 - 1) >> 1;
                    v121 = (void *)a1 + v120 * 12;
                    if (*(int32_u *)v121 >= v112) break;
                    v122 = (void *)a1 + v114 * 12;
                    *(uint32_u *)(v122 + 8) = *(uint32_u *)(v121 + 8);
                    *(uint64_u *)v122 = *(uint64_u *)v121;
                    if (v120 < v109) {
                        v114 = v120;
                        break;
                    }
                    v114 = v120;
                }
            }
            v123 = (void *)a1 + v114 * 12;
            *(uint32_u *)v123 = v112;
            *(uint64_u *)(v123 + 4) = v113;
            if (v109 > 1) {
                v109 = v110;
            } else {
                break;
            }
        }
        if ((int64_t)((uint64_t)a2 - (uint64_t)a1) < 13) {
            return;
        }
        for (;;) {
            v124 = *(uint64_u *)((void *)a2 - 8);
            v125 = (void *)a2 - 12;
            v126 = v125->f0x0_32;
            *(uint32_u *)((void *)a2 - 4) = a1->f0x8_32;
            v125->f0x0_64 = a1->f0x0_64;
            v127 = (uint64_t)v125 - (uint64_t)a1;
            v128 = (v127 >> 2) * -6148914691236517205;
            v129 = v128 - 1;
            v130 = v129 >> 1;
            if (v130 < 1) {
                v131 = 0;
            } else {
                v132 = 0;
                do {
                    v133 = v132 << 1;
                    v134 = v133 + 2;
                    v131 = v133 + 1;
                    if (*(int32_u *)((void *)a1 + v134 * 12) >= *(int32_u *)((void *)a1 + v131 * 12)) {
                        v131 = v134;
                    }
                    v135 = (void *)a1 + v131 * 12;
                    v136 = (void *)a1 + v132 * 12;
                    *(uint32_u *)(v136 + 8) = *(uint32_u *)(v135 + 8);
                    *(uint64_u *)v136 = *(uint64_u *)v135;
                    v132 = v131;
                } while (v132 < v130);
            }
            if (((uint8_t)v128 & 1) == 0 && v131 == v130) {
                v137 = (void *)a1 + v129 * 12;
                v138 = (void *)a1 + v130 * 12;
                *(uint32_u *)(v138 + 8) = *(uint32_u *)(v137 + 8);
                *(uint64_u *)v138 = *(uint64_u *)v137;
                v131 = v129;
            }
            if (v131 < 1) goto continue_b106;
            for (;;) {
                v139 = v131 - 1;
                v140 = v139 >> 1;
                v141 = (void *)a1 + ((v140 + (v139 & 0xfffffffffffffffe)) << 2);
                if (*(int32_u *)v141 >= v126) break;
                v142 = (void *)a1 + v131 * 12;
                *(uint32_u *)(v142 + 8) = *(uint32_u *)(v141 + 8);
                *(uint64_u *)v142 = *(uint64_u *)v141;
                if (v139 <= 1) {
                    v131 = 0;
                    break;
                }
                v131 = v140;
            }
        continue_b106:
            v143 = (void *)a1 + v131 * 12;
            *(uint32_u *)v143 = v126;
            *(uint64_u *)(v143 + 4) = v124;
            if (v127 <= 12) {
                return;
            }
            a2 = v125;
        }
    }
L_b1:
    if (a1 == a2) {
        return;
    }
    if ((void *)&a1->f0xc_32 == a2) {
        return;
    }
    v144 = a1;
    v145 = (void *)a1 + 12;
    for (;;) {
        v146 = v145->f0x4_64;
        v147 = v144->f0xc_32;
        if (v147 >= (int32_t)a1->f0x0_32) {
            if (v147 >= *(int32_u *)((void *)v145 - 12)) {
                v148 = v145;
            } else {
                v149 = v145;
                for (;;) {
                    v148 = (void *)v149 - 12;
                    v149->f0x8_32 = *(uint32_u *)((void *)v149 - 4);
                    v149->f0x0_64 = v148->f0x0_64;
                    if (v147 < *(int32_u *)((void *)v149 - 24)) {
                        v149 = v148;
                    } else {
                        break;
                    }
                }
            }
        } else {
            sub_140301860(a1, v145, (void *)v144 + 24);
            v148 = a1;
        }
        v148->f0x0_32 = v147;
        v148->f0x4_64 = v146;
        if ((void *)&v145->f0xc_32 != a2) {
            v144 = v145;
            v145 = (void *)v145 + 12;
        } else {
            break;
        }
    }
    return;
}
