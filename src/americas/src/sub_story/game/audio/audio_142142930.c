#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142142930.h"
#include "americas/src/sub_story/game/physics/physics_140037f30.h"
#include "americas/src/sub_story/game/network/network_140301860.h"
#include "americas/src/sub_story/game/scene/scene_14052a0c0.h"

void sub_142142930(struct s_142142930_0 *a1, struct s_142142930_1 *a2, uint64_t a3)
{
    uint64_t v1, v4, v5, v6, v9, v13, v14, v15, v28, v33, v38, v46, v57, v58, v72, v87;
    struct s_142142930_1 *v2, *v23, *v45, *v52, *v108, *v114, *v119, *v127;
    int64_t v3, v18, v27, v29, v30, v31, v32, v39;
    void *v7, *v8, *v10, *v16, *v17, *v19, *v20, *v21, *v22, *v25, *v34, *v35, *v36, *v37, *v40, *v41,
        *v42, *v43, *v44, *v51, *v59, *v60, *v65, *v66, *v73, *v74, *v78, *v79, *v84, *v85, *v88, *v89,
        *v93, *v115, *v120, *v128, *v131, *v132, *v135, *v138, *v143;
    uint16_t v11, v26, v47, v48, v49, v53, v55, v61, v62, v63, v67, v69, v71, v75, v76, v80, v82, v86,
        v90, v91, v94, v96, v98, v99, v100, v102, v104, v109, v110, v112, v116, v117, v121, v123, v125,
        v129, v133, v136, v141;
    uint32_t v12, v24, v50, v54, v56, v64, v68, v70, v77, v81, v83, v92, v95, v97, v101, v103, v105, v113,
        v122, v124, v126, v130, v134, v137, v142;
    struct s_142142930_0 *v106, *v107, *v139, *v140, *v144, *v145;
    bool v111, v118;
    uint32_t local_50;
    uint16_t local_4c;

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if ((int64_t)v1 > 197) {
        v2 = a2;
        for (;;) {
            v3 = v1 / 12;
            if ((int64_t)a3 < 1) {
                v4 = v1 / 6;
                v5 = v4 - 1;
                v6 = v5 >> 1;
                v7 = (void *)a1 + v5 * 6;
                v8 = (void *)a1 + ((v6 + (v5 & 0xfffffffffffffffe)) << 1);
                for (;;) {
                    v9 = v3 - 1;
                    v10 = (void *)a1 + v9 * 6;
                    v11 = *(uint16_u *)(v10 + 4);
                    v12 = *(uint32_u *)v10;
                    if (v3 > (int64_t)v6) {
                        v13 = v9;
                    } else {
                        v14 = v9;
                        do {
                            v15 = v14 << 1;
                            v13 = v15 + 1;
                            if (*(uint16_u *)((void *)a1 + v14 * 12 + 16) <= *(uint16_u *)((void *)a1 + v13 * 6 + 4)) {
                                v13 = v15 + 2;
                            }
                            v16 = (void *)a1 + v13 * 6;
                            v17 = (void *)a1 + v14 * 6;
                            *(uint16_u *)(v17 + 4) = *(uint16_u *)(v16 + 4);
                            *(uint32_u *)v17 = *(uint32_u *)v16;
                            v14 = v13;
                        } while (v14 < v6);
                    }
                    if (((uint8_t)v4 & 1) == 0 && v13 == v6) {
                        *(uint16_u *)(v8 + 4) = *(uint16_u *)(v7 + 4);
                        *(uint32_u *)v8 = *(uint32_u *)v7;
                        v13 = v5;
                    }
                    if (__builtin_expect(!!((int64_t)v13 >= v3), 0)) {
                        for (;;) {
                            v18 = (int64_t)(v13 - 1) >> 1;
                            v19 = (void *)a1 + v18 * 6;
                            v20 = v19 + 4;
                            if (*(uint16_u *)v20 <= v11) break;
                            v21 = (void *)a1 + v13 * 6;
                            *(uint16_u *)(v21 + 4) = *(uint16_u *)v20;
                            *(uint32_u *)v21 = *(uint32_u *)v19;
                            if (v18 < v3) {
                                v13 = v18;
                                goto continue_b90;
                            }
                            v13 = v18;
                        }
                    }
                continue_b90:
                    v22 = (void *)a1 + v13 * 6;
                    *(uint32_u *)v22 = v12;
                    *(uint16_u *)(v22 + 4) = v11;
                    if (__builtin_expect(!!(v3 > 1), 1)) {
                        v3 = v9;
                    } else {
                        break;
                    }
                }
                if ((int64_t)((uint64_t)a2 - (uint64_t)a1) < 7) {
                    return;
                }
                do {
                    v23 = (void *)a2 - 6;
                    v24 = v23->f0x0_32;
                    v25 = (void *)a2 - 2;
                    v26 = *(uint16_u *)v25;
                    v23->f0x0_32 = a1->f0x0_32;
                    *(uint16_u *)v25 = a1->f0x4_16;
                    v27 = (uint64_t)v23 - (uint64_t)a1;
                    v28 = (v27 >> 1) * -6148914691236517205;
                    v29 = v28 - 1;
                    v30 = v29 >> 1;
                    if (v30 < 1) {
                        v31 = 0;
                    } else {
                        v32 = 0;
                        do {
                            v33 = v32 << 1;
                            v31 = v33 + 1;
                            if (*(uint16_u *)((void *)a1 + v32 * 12 + 16) <= *(uint16_u *)((void *)a1 + v31 * 6 + 4)) {
                                v31 = v33 + 2;
                            }
                            v34 = (void *)a1 + v31 * 6;
                            v35 = (void *)a1 + v32 * 6;
                            *(uint16_u *)(v35 + 4) = *(uint16_u *)(v34 + 4);
                            *(uint32_u *)v35 = *(uint32_u *)v34;
                            v32 = v31;
                        } while (v32 < v30);
                    }
                    if (((uint8_t)v28 & 1) == 0 && v31 == v30) {
                        v36 = (void *)a1 + v29 * 6;
                        v37 = (void *)a1 + v30 * 6;
                        *(uint16_u *)(v37 + 4) = *(uint16_u *)(v36 + 4);
                        *(uint32_u *)v37 = *(uint32_u *)v36;
                        v31 = v29;
                    }
                    if (v31 < 1) goto continue_b108;
                    for (;;) {
                        v38 = v31 - 1;
                        v39 = v38 >> 1;
                        v40 = (void *)a1 + ((v39 + (v38 & 0xfffffffffffffffe)) << 1);
                        v41 = v40 + 4;
                        if (*(uint16_u *)v41 <= v26) break;
                        v42 = (void *)a1 + v31 * 6;
                        *(uint16_u *)(v42 + 4) = *(uint16_u *)v41;
                        *(uint32_u *)v42 = *(uint32_u *)v40;
                        if (v38 <= 1) {
                            v31 = 0;
                            break;
                        }
                        v31 = v39;
                    }
                continue_b108:
                    v43 = (void *)a1 + v31 * 6;
                    *(uint32_u *)v43 = v24;
                    *(uint16_u *)(v43 + 4) = v26;
                    a2 = v23;
                } while (v27 > 6);
                return;
            }
            v44 = (void *)a2 - 6;
            v45 = (void *)a1 + v3 * 6;
            v46 = (uint64_t)v44 - (uint64_t)a1;
            if (__builtin_expect(!!((int64_t)v46 < 241), 0)) {
                v47 = v45->f0x4_16;
                if (v47 <= a1->f0x4_16) {
                    v48 = v47;
                } else {
                    v49 = v45->f0x4_16;
                    local_4c = v49;
                    v50 = v45->f0x0_32;
                    local_50 = v50;
                    v45->f0x4_16 = a1->f0x4_16;
                    v45->f0x0_32 = a1->f0x0_32;
                    a1->f0x4_16 = v49;
                    a1->f0x0_32 = v50;
                    v48 = v45->f0x4_16;
                }
                v51 = (void *)a2 - 2;
                if (*(uint16_u *)v51 <= v48) {
                    v52 = v45;
                } else {
                    v53 = *(uint16_u *)v51;
                    local_4c = v53;
                    v54 = *(uint32_u *)v44;
                    local_50 = v54;
                    *(uint16_u *)v51 = v45->f0x4_16;
                    *(uint32_u *)v44 = v45->f0x0_32;
                    v45->f0x4_16 = v53;
                    v45->f0x0_32 = v54;
                    if (v45->f0x4_16 > a1->f0x4_16) {
                        v55 = v45->f0x4_16;
                        local_4c = v55;
                        v56 = v45->f0x0_32;
                        local_50 = v56;
                        v45->f0x4_16 = a1->f0x4_16;
                        v45->f0x0_32 = a1->f0x0_32;
                        a1->f0x4_16 = v55;
                        a1->f0x0_32 = v56;
                        v52 = v45;
                    } else {
                        v52 = v45;
                    }
                }
            } else {
                v57 = ((v46 >> 1) * 0xaaaaaaaaaaaaaaab + 1) >> 3;
                v58 = v57 * 6;
                v59 = (void *)a1 + v58;
                v60 = v59 + 4;
                v61 = *(uint16_u *)v60;
                if (v61 <= a1->f0x4_16) {
                    v62 = v61;
                } else {
                    v63 = *(uint16_u *)v60;
                    local_4c = v63;
                    v64 = *(uint32_u *)v59;
                    local_50 = v64;
                    *(uint32_u *)v59 = a1->f0x0_32;
                    *(uint16_u *)v60 = a1->f0x4_16;
                    a1->f0x4_16 = v63;
                    a1->f0x0_32 = v64;
                    v62 = *(uint16_u *)v60;
                }
                v65 = (void *)a1 + v57 * 12;
                v66 = v65 + 4;
                if (*(uint16_u *)v66 > v62) {
                    v67 = *(uint16_u *)v66;
                    local_4c = v67;
                    v68 = *(uint32_u *)v65;
                    local_50 = v68;
                    *(uint16_u *)v66 = *(uint16_u *)v60;
                    *(uint32_u *)v65 = *(uint32_u *)v59;
                    *(uint16_u *)v60 = v67;
                    *(uint32_u *)v59 = v68;
                    if (*(uint16_u *)v60 > a1->f0x4_16) {
                        v69 = *(uint16_u *)v60;
                        local_4c = v69;
                        v70 = *(uint32_u *)v59;
                        local_50 = v70;
                        *(uint16_u *)v60 = a1->f0x4_16;
                        *(uint32_u *)v59 = a1->f0x0_32;
                        a1->f0x4_16 = v69;
                        a1->f0x0_32 = v70;
                    }
                }
                v71 = v45->f0x4_16;
                v72 = ((-v57 << 1) - v57) << 1;
                v73 = (void *)v45 + v72;
                v74 = v73 + 4;
                if (v71 <= *(uint16_u *)v74) {
                    v75 = v71;
                } else {
                    v76 = v45->f0x4_16;
                    local_4c = v76;
                    v77 = v45->f0x0_32;
                    local_50 = v77;
                    v45->f0x4_16 = *(uint16_u *)v74;
                    v45->f0x0_32 = *(uint32_u *)v73;
                    *(uint16_u *)v74 = v76;
                    v75 = v45->f0x4_16;
                    *(uint32_u *)v73 = v77;
                }
                v78 = (void *)v45 + v58;
                v79 = v78 + 4;
                if (*(uint16_u *)v79 > v75) {
                    v80 = *(uint16_u *)v79;
                    local_4c = v80;
                    v81 = *(uint32_u *)v78;
                    local_50 = v81;
                    *(uint16_u *)v79 = v45->f0x4_16;
                    *(uint32_u *)v78 = v45->f0x0_32;
                    v45->f0x4_16 = v80;
                    v45->f0x0_32 = v81;
                    if (v45->f0x4_16 > *(uint16_u *)v74) {
                        v82 = v45->f0x4_16;
                        local_4c = v82;
                        v83 = v45->f0x0_32;
                        local_50 = v83;
                        v45->f0x4_16 = *(uint16_u *)v74;
                        v45->f0x0_32 = *(uint32_u *)v73;
                        *(uint16_u *)v74 = v82;
                        *(uint32_u *)v73 = v83;
                    }
                }
                v84 = v44 + v72;
                v85 = v84 + 4;
                v86 = *(uint16_u *)v85;
                v87 = v57 << 1;
                v88 = v44 + (((-v87 << 1) - v87) << 1);
                v89 = v88 + 4;
                if (v86 <= *(uint16_u *)v89) {
                    v90 = v86;
                } else {
                    v91 = *(uint16_u *)v85;
                    local_4c = v91;
                    v92 = *(uint32_u *)v84;
                    local_50 = v92;
                    *(uint16_u *)v85 = *(uint16_u *)v89;
                    *(uint32_u *)v84 = *(uint32_u *)v88;
                    *(uint16_u *)v89 = v91;
                    v90 = *(uint16_u *)v85;
                    *(uint32_u *)v88 = v92;
                }
                v93 = (void *)a2 - 2;
                if (*(uint16_u *)v93 > v90) {
                    v94 = *(uint16_u *)v93;
                    local_4c = v94;
                    v95 = *(uint32_u *)v44;
                    local_50 = v95;
                    *(uint16_u *)v93 = *(uint16_u *)v85;
                    *(uint32_u *)v44 = *(uint32_u *)v84;
                    *(uint16_u *)v85 = v94;
                    *(uint32_u *)v84 = v95;
                    if (*(uint16_u *)v85 > *(uint16_u *)v89) {
                        v96 = *(uint16_u *)v85;
                        local_4c = v96;
                        v97 = *(uint32_u *)v84;
                        local_50 = v97;
                        *(uint16_u *)v85 = *(uint16_u *)v89;
                        *(uint32_u *)v84 = *(uint32_u *)v88;
                        *(uint16_u *)v89 = v96;
                        *(uint32_u *)v88 = v97;
                    }
                }
                v98 = v45->f0x4_16;
                if (v98 <= *(uint16_u *)v60) {
                    v99 = v98;
                } else {
                    v100 = v45->f0x4_16;
                    local_4c = v100;
                    v101 = v45->f0x0_32;
                    local_50 = v101;
                    v45->f0x4_16 = *(uint16_u *)v60;
                    v45->f0x0_32 = *(uint32_u *)v59;
                    *(uint16_u *)v60 = v100;
                    v99 = v45->f0x4_16;
                    *(uint32_u *)v59 = v101;
                }
                if (*(uint16_u *)v85 <= v99) {
                    v52 = v45;
                } else {
                    v102 = *(uint16_u *)v85;
                    local_4c = v102;
                    v103 = *(uint32_u *)v84;
                    local_50 = v103;
                    *(uint16_u *)v85 = v45->f0x4_16;
                    *(uint32_u *)v84 = v45->f0x0_32;
                    v45->f0x4_16 = v102;
                    v45->f0x0_32 = v103;
                    if (v45->f0x4_16 <= *(uint16_u *)v60) {
                        v52 = v45;
                    } else {
                        v104 = v45->f0x4_16;
                        local_4c = v104;
                        v105 = v45->f0x0_32;
                        local_50 = v105;
                        v45->f0x4_16 = *(uint16_u *)v60;
                        v45->f0x0_32 = *(uint32_u *)v59;
                        *(uint16_u *)v60 = v104;
                        *(uint32_u *)v59 = v105;
                        v52 = v45;
                    }
                }
            }
            while ((uint64_t)v52 > (uint64_t)a1) {
                if (v52->f0x4_16 != *(uint16_u *)((void *)v52 - 2)) break;
                v52 = (void *)v52 - 6;
            }
            v106 = (void *)v45 + 6;
            while ((uint64_t)v106 < (uint64_t)a2) {
                if (v52->f0x4_16 != v106->f0x4_16) break;
                v106 = (void *)v106 + 6;
            }
            v107 = v106;
            v108 = v52;
            for (;;) {
                if ((uint64_t)v106 < (uint64_t)a2) {
                    v109 = v52->f0x4_16;
                    v110 = v106->f0x4_16;
                    v111 = v109 < v110;
                    if (v109 <= v110) {
                        if (v111) goto L_b49;
                        if (v106 != v107) {
                            v112 = v107->f0x4_16;
                            local_4c = v112;
                            v113 = v107->f0x0_32;
                            local_50 = v113;
                            v107->f0x0_32 = v106->f0x0_32;
                            v107->f0x4_16 = v106->f0x4_16;
                            v106->f0x4_16 = v112;
                            v106->f0x0_32 = v113;
                        }
                        v107 = (void *)v107 + 6;
                    }
                    v106 = (void *)v106 + 6;
                    continue;
                }
            L_b49:
                if ((uint64_t)v108 <= (uint64_t)a1) {
                    v114 = v108;
                } else {
                    do {
                        v115 = (void *)v108 - 2;
                        v116 = *(uint16_u *)v115;
                        v117 = v52->f0x4_16;
                        v114 = (void *)v108 - 6;
                        v118 = v116 < v117;
                        if (__builtin_expect(!!(v116 <= v117), 1)) {
                            if (v118) {
                                v114 = v108;
                                goto L_b58;
                            }
                            v119 = (void *)v52 - 6;
                            if (v108 == v52) {
                                v52 = v119;
                            } else {
                                v120 = (void *)v52 - 2;
                                v121 = *(uint16_u *)v120;
                                local_4c = v121;
                                v122 = v119->f0x0_32;
                                local_50 = v122;
                                *(uint16_u *)v120 = *(uint16_u *)v115;
                                v119->f0x0_32 = v114->f0x0_32;
                                *(uint16_u *)v115 = v121;
                                v114->f0x0_32 = v122;
                                v52 = v119;
                            }
                        }
                        v108 = v114;
                    } while ((uint64_t)v108 > (uint64_t)a1);
                }
            L_b58:
                if ((void *)v106 == a2 && (void *)v114 == a1) break;
                if (__builtin_expect(!!((void *)v114 == a1), 0)) {
                    if (__builtin_expect(!!(v107 != v106), 0)) {
                        v123 = v52->f0x4_16;
                        v124 = v52->f0x0_32;
                        v52->f0x4_16 = v107->f0x4_16;
                        v52->f0x0_32 = v107->f0x0_32;
                        v107->f0x4_16 = v123;
                        v107->f0x0_32 = v124;
                    }
                    v125 = v52->f0x4_16;
                    local_4c = v125;
                    v126 = v52->f0x0_32;
                    local_50 = v126;
                    v52->f0x4_16 = v106->f0x4_16;
                    v52->f0x0_32 = v106->f0x0_32;
                    v106->f0x4_16 = v125;
                    v106->f0x0_32 = v126;
                    v106 = (void *)v106 + 6;
                    v52 = (void *)v52 + 6;
                    v107 = (void *)v107 + 6;
                    v108 = v114;
                } else {
                    v108 = (void *)v114 - 6;
                    if ((void *)v106 == a2) {
                        v127 = (void *)v52 - 6;
                        if (v114 != v52) {
                            v128 = (void *)v114 - 2;
                            v129 = *(uint16_u *)v128;
                            v130 = v108->f0x0_32;
                            v131 = (void *)v52 - 2;
                            *(uint16_u *)v128 = *(uint16_u *)v131;
                            v108->f0x0_32 = v127->f0x0_32;
                            *(uint16_u *)v131 = v129;
                            v127->f0x0_32 = v130;
                        }
                        v132 = (void *)v52 - 2;
                        v133 = *(uint16_u *)v132;
                        local_4c = v133;
                        v134 = v127->f0x0_32;
                        local_50 = v134;
                        v135 = (void *)v107 - 2;
                        *(uint16_u *)v132 = *(uint16_u *)v135;
                        v107 = (void *)v107 - 6;
                        v127->f0x0_32 = v107->f0x0_32;
                        *(uint16_u *)v135 = v133;
                        v107->f0x0_32 = v134;
                        v52 = v127;
                    } else {
                        v136 = v106->f0x4_16;
                        local_4c = v136;
                        v137 = v106->f0x0_32;
                        local_50 = v137;
                        v138 = (void *)v114 - 2;
                        v106->f0x4_16 = *(uint16_u *)v138;
                        v106->f0x0_32 = v108->f0x0_32;
                        *(uint16_u *)v138 = v136;
                        v108->f0x0_32 = v137;
                        v106 = (void *)v106 + 6;
                    }
                }
            }
            a3 = (a3 >> 2) + (a3 >> 1);
            if ((int64_t)((uint64_t)v52 - (uint64_t)a1) >= (int64_t)((uint64_t)v2 - (uint64_t)v107)) {
                sub_142142930(v107, a2, a3);
                v2 = v52;
                a2 = v52;
                v107 = a1;
            } else {
                sub_142142930(a1, v52, a3);
                v2 = a2;
                a1 = v107;
            }
            v1 = (uint64_t)v2 - (uint64_t)a1;
            if ((int64_t)v1 < 198) {
                a1 = v107;
                break;
            }
        }
    }
    if ((void *)a1 == a2) {
        return;
    }
    if ((void *)&a1->f0x6_32 == a2) {
        return;
    }
    v139 = a1;
    v140 = (void *)a1 + 6;
    for (;;) {
        v141 = v139->f0xa_16;
        v142 = v139->f0x6_32;
        if (v141 > a1->f0x4_16) {
            sub_140301860(a1, v140, (void *)v139 + 12);
            a1->f0x0_32 = v142;
            v143 = (void *)a1 + 4;
        } else {
            if (v141 > *(uint16_u *)((void *)v140 - 2)) {
                v144 = v140;
                for (;;) {
                    v144->f0x4_16 = *(uint16_u *)((void *)v144 - 2);
                    v145 = (void *)v144 - 6;
                    v144->f0x0_32 = v145->f0x0_32;
                    if (v141 <= *(uint16_u *)((void *)v144 - 8)) break;
                    v144 = v145;
                }
            } else {
                v145 = v140;
            }
            v143 = (void *)v145 + 4;
            v145->f0x0_32 = v142;
        }
        *(uint16_u *)v143 = v141;
        if ((void *)&v140->f0x6_32 != a2) {
            v139 = v140;
            v140 = (void *)v140 + 6;
        } else {
            break;
        }
    }
    return;
}
