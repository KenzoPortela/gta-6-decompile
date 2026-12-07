#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141d8a2f0.h"
#include "americas/src/sub_story/game/network/network_140301860.h"

void sub_141d8a2f0(struct s_141d8a2f0_0 *a1, struct s_141d8a2f0_1 *a2, uint64_t a3)
{
    uint64_t v1, v4, v5, v6, v9, v13, v14, v15, v27, v32, v37, v44, v45, v46, v53, v59, v73;
    struct s_141d8a2f0_1 *v2, *v23, *v43, *v89, *v102, *v106, *v109, *v115;
    int64_t v3, v18, v26, v28, v29, v30, v31, v38;
    void *v7, *v8, *v10, *v16, *v17, *v19, *v20, *v21, *v22, *v33, *v34, *v35, *v36, *v39, *v40, *v41,
        *v42, *v47, *v48, *v51, *v54, *v56, *v60, *v61, *v63, *v65, *v66, *v69, *v70, *v71, *v74, *v75,
        *v77, *v79, *v80, *v82, *v84, *v88, *v90, *v93, *v97, *v110, *v112, *v116, *v118, *v119, *v121,
        *v123;
    uint128_t v11, v24, v52, v55, v57, v62, v67, v68, v78, v81, v83, v87, v91, v92, v96, v98, v99, v105,
        v111, v113, v114, v117, v120, v122, v126;
    uint32_t v12, v25;
    int16_t v49, v50, v58, v64, v72, v76, v85, v86, v94, v95, v103, v104, v107, v108, v127;
    struct s_141d8a2f0_0 *v100, *v101, *v124, *v125, *v129, *v130, *v131;
    uint16_t v128;
    uint128_t local_58;
    uint8_t local_48[8];

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if ((int64_t)v1 > 791) {
        v2 = a2;
        for (;;) {
            v3 = v1 / 48;
            if ((int64_t)a3 < 1) {
                v4 = v1 / 24;
                v5 = v4 - 1;
                v6 = v5 >> 1;
                v8 = (void *)a1 + ((v6 + (v5 & 0xfffffffffffffffe)) << 3);
                v7 = (void *)a1 + v5 * 24;
                for (;;) {
                    v9 = v3 - 1;
                    v10 = (void *)a1 + v9 * 24;
                    *(uint32_u *)local_48 = *(uint32_u *)(v10 + 16);
                    v11 = *(uint128_u *)v10;
                    v12 = *(uint32_u *)(v10 + 20);
                    if (v3 > (int64_t)v6) {
                        v13 = v9;
                    } else {
                        v14 = v9;
                        do {
                            v15 = v14 << 1;
                            v13 = v15 + 1;
                            if (*(int16_u *)((void *)a1 + v14 * 48 + 68) >= *(int16_u *)((void *)a1 + v13 * 24 + 20)) {
                                v13 = v15 + 2;
                            }
                            v16 = (void *)a1 + v13 * 24;
                            v17 = (void *)a1 + v14 * 24;
                            *(uint64_u *)(v17 + 16) = *(uint64_u *)(v16 + 16);
                            *(uint128_u *)v17 = *(uint128_u *)v16;
                            v14 = v13;
                        } while (v14 < v6);
                    }
                    if (__builtin_expect(!!(((uint8_t)v4 & 1) == 0 && v13 == v6), 0)) {
                        *(uint64_u *)(v8 + 16) = *(uint64_u *)(v7 + 16);
                        *(uint128_u *)v8 = *(uint128_u *)v7;
                        v13 = v5;
                    }
                    if ((int64_t)v13 >= v3) {
                        for (;;) {
                            v18 = (int64_t)(v13 - 1) >> 1;
                            v19 = (void *)a1 + v18 * 24;
                            if (*(int16_u *)(v19 + 20) >= (int16_t)v12) break;
                            v20 = (void *)a1 + v13 * 24;
                            *(uint64_u *)(v20 + 16) = *(uint64_u *)(v19 + 16);
                            *(uint128_u *)v20 = *(uint128_u *)v19;
                            if (__builtin_expect(!!(v18 < v3), 0)) {
                                v13 = v18;
                                goto continue_b89;
                            }
                            v13 = v18;
                        }
                    }
                continue_b89:
                    v21 = (void *)a1 + v13 * 24;
                    *(uint32_u *)(v21 + 16) = *(uint32_u *)local_48;
                    *(uint128_u *)v21 = v11;
                    *(uint32_u *)(v21 + 20) = v12;
                    if (v3 > 1) {
                        v3 = v9;
                    } else {
                        break;
                    }
                }
                if ((int64_t)((uint64_t)a2 - (uint64_t)a1) < 25) {
                    return;
                }
                do {
                    v22 = (void *)a2 - 8;
                    *(uint32_u *)local_48 = *(uint32_u *)v22;
                    v23 = (void *)a2 - 24;
                    v24 = *(uint128_u *)v23;
                    v25 = *(uint32_u *)((void *)a2 - 4);
                    *(uint64_u *)v22 = a1->f0x10_64;
                    *(uint128_u *)v23 = *(uint128_u *)a1;
                    v26 = (uint64_t)v23 - (uint64_t)a1;
                    v27 = (v26 >> 3) * -6148914691236517205;
                    v28 = v27 - 1;
                    v29 = v28 >> 1;
                    if (v29 < 1) {
                        v30 = 0;
                    } else {
                        v31 = 0;
                        do {
                            v32 = v31 << 1;
                            v30 = v32 + 1;
                            if (*(int16_u *)((void *)a1 + v31 * 48 + 68) >= *(int16_u *)((void *)a1 + v30 * 24 + 20)) {
                                v30 = v32 + 2;
                            }
                            v33 = (void *)a1 + v30 * 24;
                            v34 = (void *)a1 + v31 * 24;
                            *(uint64_u *)(v34 + 16) = *(uint64_u *)(v33 + 16);
                            *(uint128_u *)v34 = *(uint128_u *)v33;
                            v31 = v30;
                        } while (v31 < v29);
                    }
                    if (((uint8_t)v27 & 1) == 0 && v30 == v29) {
                        v35 = (void *)a1 + v28 * 24;
                        v36 = (void *)a1 + v29 * 24;
                        *(uint64_u *)(v36 + 16) = *(uint64_u *)(v35 + 16);
                        *(uint128_u *)v36 = *(uint128_u *)v35;
                        v30 = v28;
                    }
                    if (v30 < 1) goto continue_b108;
                    for (;;) {
                        v37 = v30 - 1;
                        v38 = v37 >> 1;
                        v39 = (void *)a1 + ((v38 + (v37 & 0xfffffffffffffffe)) << 3);
                        if (*(int16_u *)(v39 + 20) >= (int16_t)v25) break;
                        v40 = (void *)a1 + v30 * 24;
                        *(uint64_u *)(v40 + 16) = *(uint64_u *)(v39 + 16);
                        *(uint128_u *)v40 = *(uint128_u *)v39;
                        if (v37 <= 1) {
                            v30 = 0;
                            break;
                        }
                        v30 = v38;
                    }
                continue_b108:
                    v41 = (void *)a1 + v30 * 24;
                    *(uint32_u *)(v41 + 16) = *(uint32_u *)local_48;
                    *(uint128_u *)v41 = v24;
                    *(uint32_u *)(v41 + 20) = v25;
                    a2 = v23;
                } while (v26 > 24);
                return;
            }
            v42 = (void *)a2 - 24;
            v44 = (uint64_t)v42 - (uint64_t)a1;
            v43 = (void *)a1 + v3 * 24;
            if ((int64_t)v44 > 960) {
                v45 = ((v44 >> 3) * 0xaaaaaaaaaaaaaaab + 1) >> 3;
                v46 = v45 * 24;
                v47 = (void *)a1 + v46;
                v48 = v47 + 20;
                v49 = *(uint16_u *)v48;
                if (v49 >= (int16_t)a1->f0x14_16) {
                    v50 = v49;
                } else {
                    v51 = v47 + 16;
                    *(uint64_u *)local_48 = *(uint64_u *)v51;
                    v52 = *(uint128_u *)v47;
                    local_58 = v52;
                    *(uint64_u *)v51 = a1->f0x10_64;
                    *(uint128_u *)v47 = *(uint128_u *)a1;
                    a1->f0x10_64 = *(uint64_u *)local_48;
                    *(uint128_u *)a1 = v52;
                    v50 = *(uint16_u *)v48;
                }
                v53 = v45 * 48 + (uint64_t)a1;
                if (*(int16_u *)(v53 + 20) < v50) {
                    v54 = (void *)(v53 + 16);
                    *(uint64_u *)local_48 = *(uint64_u *)v54;
                    v55 = *(uint128_u *)v53;
                    local_58 = v55;
                    v56 = v47 + 16;
                    *(uint64_u *)v54 = *(uint64_u *)v56;
                    *(uint128_u *)v53 = *(uint128_u *)v47;
                    *(uint64_u *)v56 = *(uint64_u *)local_48;
                    *(uint128_u *)v47 = v55;
                    if (*(int16_u *)v48 < (int16_t)a1->f0x14_16) {
                        *(uint64_u *)local_48 = *(uint64_u *)v56;
                        v57 = *(uint128_u *)v47;
                        local_58 = v57;
                        *(uint64_u *)v56 = a1->f0x10_64;
                        *(uint128_u *)v47 = *(uint128_u *)a1;
                        a1->f0x10_64 = *(uint64_u *)local_48;
                        *(uint128_u *)a1 = v57;
                    }
                }
                v58 = v43->f0x14_16;
                v59 = ((-v45 << 1) - v45) << 3;
                v60 = (void *)v43 + v59;
                v61 = v60 + 20;
                if (v58 < *(int16_u *)v61) {
                    *(uint64_u *)local_48 = v43->f0x10_64;
                    v62 = *(uint128_u *)v43;
                    local_58 = v62;
                    v63 = v60 + 16;
                    v43->f0x10_64 = *(uint64_u *)v63;
                    *(uint128_u *)v43 = *(uint128_u *)v60;
                    *(uint64_u *)v63 = *(uint64_u *)local_48;
                    *(uint128_u *)v60 = v62;
                    v64 = v43->f0x14_16;
                } else {
                    v64 = v58;
                }
                v65 = (void *)v43 + v46;
                if (*(int16_u *)(v65 + 20) < v64) {
                    v66 = v65 + 16;
                    *(uint64_u *)local_48 = *(uint64_u *)v66;
                    v67 = *(uint128_u *)v65;
                    local_58 = v67;
                    *(uint64_u *)v66 = v43->f0x10_64;
                    v43->f0x10_64 = *(uint64_u *)local_48;
                    *(uint128_u *)v65 = *(uint128_u *)v43;
                    *(uint128_u *)v43 = v67;
                    if ((int16_t)v43->f0x14_16 < *(int16_u *)v61) {
                        *(uint64_u *)local_48 = v43->f0x10_64;
                        v68 = *(uint128_u *)v43;
                        local_58 = v68;
                        v69 = v60 + 16;
                        v43->f0x10_64 = *(uint64_u *)v69;
                        *(uint128_u *)v43 = *(uint128_u *)v60;
                        *(uint64_u *)v69 = *(uint64_u *)local_48;
                        *(uint128_u *)v60 = v68;
                    }
                }
                v70 = v42 + v59;
                v71 = v70 + 20;
                v72 = *(uint16_u *)v71;
                v73 = v45 << 1;
                v74 = v42 + (((-v73 << 1) - v73) << 3);
                v75 = v74 + 20;
                if (v72 >= *(int16_u *)v75) {
                    v76 = v72;
                } else {
                    v77 = v70 + 16;
                    *(uint64_u *)local_48 = *(uint64_u *)v77;
                    v78 = *(uint128_u *)v70;
                    local_58 = v78;
                    v79 = v74 + 16;
                    *(uint64_u *)v77 = *(uint64_u *)v79;
                    *(uint128_u *)v70 = *(uint128_u *)v74;
                    *(uint64_u *)v79 = *(uint64_u *)local_48;
                    *(uint128_u *)v74 = v78;
                    v76 = *(uint16_u *)v71;
                }
                if (*(int16_u *)((void *)a2 - 4) < v76) {
                    v80 = (void *)a2 - 8;
                    *(uint64_u *)local_48 = *(uint64_u *)v80;
                    v81 = *(uint128_u *)v42;
                    local_58 = v81;
                    v82 = v70 + 16;
                    *(uint64_u *)v80 = *(uint64_u *)v82;
                    *(uint64_u *)v82 = *(uint64_u *)local_48;
                    *(uint128_u *)v42 = *(uint128_u *)v70;
                    *(uint128_u *)v70 = v81;
                    if (*(int16_u *)v71 < *(int16_u *)v75) {
                        *(uint64_u *)local_48 = *(uint64_u *)v82;
                        v83 = *(uint128_u *)v70;
                        local_58 = v83;
                        v84 = v74 + 16;
                        *(uint64_u *)v82 = *(uint64_u *)v84;
                        *(uint128_u *)v70 = *(uint128_u *)v74;
                        *(uint64_u *)v84 = *(uint64_u *)local_48;
                        *(uint128_u *)v74 = v83;
                    }
                }
                v85 = v43->f0x14_16;
                if (v85 >= *(int16_u *)v48) {
                    v86 = v85;
                } else {
                    *(uint64_u *)local_48 = v43->f0x10_64;
                    v87 = *(uint128_u *)v43;
                    local_58 = v87;
                    v88 = v47 + 16;
                    v43->f0x10_64 = *(uint64_u *)v88;
                    *(uint128_u *)v43 = *(uint128_u *)v47;
                    *(uint64_u *)v88 = *(uint64_u *)local_48;
                    *(uint128_u *)v47 = v87;
                    v86 = v43->f0x14_16;
                }
                if (*(int16_u *)v71 >= v86) {
                    v89 = v43;
                } else {
                    v90 = v70 + 16;
                    *(uint64_u *)local_48 = *(uint64_u *)v90;
                    v91 = *(uint128_u *)v70;
                    local_58 = v91;
                    *(uint64_u *)v90 = v43->f0x10_64;
                    v43->f0x10_64 = *(uint64_u *)local_48;
                    *(uint128_u *)v70 = *(uint128_u *)v43;
                    *(uint128_u *)v43 = v91;
                    if ((int16_t)v43->f0x14_16 >= *(int16_u *)v48) {
                        v89 = v43;
                    } else {
                        *(uint64_u *)local_48 = v43->f0x10_64;
                        v92 = *(uint128_u *)v43;
                        local_58 = v92;
                        v93 = v47 + 16;
                        v43->f0x10_64 = *(uint64_u *)v93;
                        *(uint128_u *)v43 = *(uint128_u *)v47;
                        *(uint64_u *)v93 = *(uint64_u *)local_48;
                        *(uint128_u *)v47 = v92;
                        v89 = v43;
                    }
                }
            } else {
                v94 = v43->f0x14_16;
                if (v94 >= (int16_t)a1->f0x14_16) {
                    v95 = v94;
                } else {
                    *(uint64_u *)local_48 = v43->f0x10_64;
                    v96 = *(uint128_u *)v43;
                    local_58 = v96;
                    v43->f0x10_64 = a1->f0x10_64;
                    *(uint128_u *)v43 = *(uint128_u *)a1;
                    a1->f0x10_64 = *(uint64_u *)local_48;
                    *(uint128_u *)a1 = v96;
                    v95 = v43->f0x14_16;
                }
                if (*(int16_u *)((void *)a2 - 4) >= v95) {
                    v89 = v43;
                } else {
                    v97 = (void *)a2 - 8;
                    v98 = *(uint128_u *)v42;
                    *(uint64_u *)local_48 = *(uint64_u *)v97;
                    local_58 = v98;
                    *(uint64_u *)v97 = v43->f0x10_64;
                    v43->f0x10_64 = *(uint64_u *)local_48;
                    *(uint128_u *)v42 = *(uint128_u *)v43;
                    *(uint128_u *)v43 = v98;
                    if ((int16_t)v43->f0x14_16 >= (int16_t)a1->f0x14_16) {
                        v89 = v43;
                    } else {
                        *(uint64_u *)local_48 = v43->f0x10_64;
                        v99 = *(uint128_u *)v43;
                        local_58 = v99;
                        v43->f0x10_64 = a1->f0x10_64;
                        *(uint128_u *)v43 = *(uint128_u *)a1;
                        a1->f0x10_64 = *(uint64_u *)local_48;
                        *(uint128_u *)a1 = v99;
                        v89 = v43;
                    }
                }
            }
            while ((uint64_t)v89 > (uint64_t)a1) {
                if (v89->f0x14_16 != *(uint16_u *)((void *)v89 - 4)) break;
                v89 = (void *)v89 - 24;
            }
            v100 = (void *)v43 + 24;
            while ((uint64_t)v100 < (uint64_t)a2) {
                if (v89->f0x14_16 != v100->f0x14_16) break;
                v100 = (void *)v100 + 24;
            }
            v101 = v100;
            v102 = v89;
            for (;;) {
                if (__builtin_expect(!!((uint64_t)v100 < (uint64_t)a2), 0)) {
                    v103 = v89->f0x14_16;
                    v104 = v100->f0x14_16;
                    if (v103 >= v104) {
                        if (v103 > v104) goto L_141d8a532;
                        if (v100 != v101) {
                            *(uint64_u *)local_48 = v101->f0x10_64;
                            v105 = *(uint128_u *)v101;
                            local_58 = v105;
                            v101->f0x10_64 = v100->f0x10_64;
                            *(uint128_u *)v101 = *(uint128_u *)v100;
                            v100->f0x10_64 = *(uint64_u *)local_48;
                            *(uint128_u *)v100 = v105;
                        }
                        v101 = (void *)v101 + 24;
                    }
                    v100 = (void *)v100 + 24;
                    continue;
                }
            L_141d8a532:
                if ((uint64_t)v102 <= (uint64_t)a1) {
                    v106 = v102;
                } else {
                    do {
                        v107 = *(uint16_u *)((void *)v102 - 4);
                        v108 = v89->f0x14_16;
                        v106 = (void *)v102 - 24;
                        if (v107 >= v108) {
                            if (v107 > v108) {
                                v106 = v102;
                                goto L_b37;
                            }
                            v109 = (void *)v89 - 24;
                            if (v102 == v89) {
                                v89 = v109;
                            } else {
                                v110 = (void *)v89 - 8;
                                *(uint64_u *)local_48 = *(uint64_u *)v110;
                                v111 = *(uint128_u *)v109;
                                local_58 = v111;
                                v112 = (void *)v102 - 8;
                                *(uint64_u *)v110 = *(uint64_u *)v112;
                                *(uint128_u *)v109 = *(uint128_u *)v106;
                                *(uint64_u *)v112 = *(uint64_u *)local_48;
                                *(uint128_u *)v106 = v111;
                                v89 = v109;
                            }
                        }
                        v102 = v106;
                    } while ((uint64_t)v102 > (uint64_t)a1);
                }
            L_b37:
                if ((void *)v100 == a2 && (void *)v106 == a1) break;
                if (__builtin_expect(!!((void *)v106 == a1), 0)) {
                    if (v101 != v100) {
                        *(uint64_u *)local_48 = v89->f0x10_64;
                        v113 = *(uint128_u *)v89;
                        v89->f0x10_64 = v101->f0x10_64;
                        *(uint128_u *)v89 = *(uint128_u *)v101;
                        v101->f0x10_64 = *(uint64_u *)local_48;
                        *(uint128_u *)v101 = v113;
                    }
                    *(uint64_u *)local_48 = v89->f0x10_64;
                    v114 = *(uint128_u *)v89;
                    local_58 = v114;
                    v89->f0x10_64 = v100->f0x10_64;
                    *(uint128_u *)v89 = *(uint128_u *)v100;
                    v100->f0x10_64 = *(uint64_u *)local_48;
                    *(uint128_u *)v100 = v114;
                    v100 = (void *)v100 + 24;
                    v89 = (void *)v89 + 24;
                    v101 = (void *)v101 + 24;
                    v102 = v106;
                } else {
                    v102 = (void *)v106 - 24;
                    if ((void *)v100 == a2) {
                        v115 = (void *)v89 - 24;
                        if (__builtin_expect(!!(v106 != v89), 0)) {
                            v116 = (void *)v106 - 8;
                            *(uint64_u *)local_48 = *(uint64_u *)v116;
                            v117 = *(uint128_u *)v102;
                            v118 = (void *)v89 - 8;
                            *(uint64_u *)v116 = *(uint64_u *)v118;
                            *(uint64_u *)v118 = *(uint64_u *)local_48;
                            *(uint128_u *)v102 = *(uint128_u *)v115;
                            *(uint128_u *)v115 = v117;
                        }
                        v119 = (void *)v89 - 8;
                        *(uint64_u *)local_48 = *(uint64_u *)v119;
                        v120 = *(uint128_u *)v115;
                        local_58 = v120;
                        v121 = (void *)v101 - 8;
                        *(uint64_u *)v119 = *(uint64_u *)v121;
                        v101 = (void *)v101 - 24;
                        *(uint128_u *)v115 = *(uint128_u *)v101;
                        *(uint64_u *)v121 = *(uint64_u *)local_48;
                        *(uint128_u *)v101 = v120;
                        v89 = v115;
                    } else {
                        *(uint64_u *)local_48 = v100->f0x10_64;
                        v122 = *(uint128_u *)v100;
                        local_58 = v122;
                        v123 = (void *)v106 - 8;
                        v100->f0x10_64 = *(uint64_u *)v123;
                        *(uint128_u *)v100 = *(uint128_u *)v102;
                        *(uint64_u *)v123 = *(uint64_u *)local_48;
                        *(uint128_u *)v102 = v122;
                        v100 = (void *)v100 + 24;
                    }
                }
            }
            a3 = (a3 >> 2) + (a3 >> 1);
            if (!((int64_t)((uint64_t)v89 - (uint64_t)a1) >= (int64_t)((uint64_t)v2 - (uint64_t)v101))) {
                sub_141d8a2f0(a1, v89, a3);
                v2 = a2;
                a1 = v101;
            } else {
                sub_141d8a2f0(v101, a2, a3);
                v2 = v89;
                a2 = v89;
                v101 = a1;
            }
            v1 = (uint64_t)v2 - (uint64_t)a1;
            if ((int64_t)v1 < 792) {
                a1 = v101;
                break;
            }
        }
    }
    if ((void *)a1 == a2) {
        return;
    }
    v124 = (void *)a1 + 24;
    if ((void *)v124 == a2) {
        return;
    }
    v125 = a1;
    do {
        *(uint32_u *)local_48 = v124->f0x10_32;
        v126 = *(uint128_u *)v124;
        v127 = v125->f0x2c_16;
        v128 = v125->f0x2e_16;
        if (v127 < (int16_t)a1->f0x14_16) {
            sub_140301860(a1, v124, (void *)v125 + 48);
            a1->f0x10_32 = *(uint32_u *)local_48;
            *(uint128_u *)a1 = v126;
            v129 = a1;
        } else {
            if (v127 >= *(int16_u *)((void *)v124 - 4)) {
                v129 = v124;
            } else {
                v130 = v124;
                for (;;) {
                    v130->f0x10_64 = *(uint64_u *)((void *)v130 - 8);
                    v129 = (void *)v130 - 24;
                    *(uint128_u *)v130 = *(uint128_u *)v129;
                    if (v127 < *(int16_u *)((void *)v130 - 28)) {
                        v130 = v129;
                    } else {
                        break;
                    }
                }
            }
            v129->f0x10_32 = *(uint32_u *)local_48;
            *(uint128_u *)v129 = v126;
        }
        v129->f0x14_16 = v127;
        v129->f0x16_16 = v128;
        v131 = (void *)v124 + 24;
        v125 = v124;
        v124 = v131;
    } while ((void *)v124 != a2);
    return;
}
