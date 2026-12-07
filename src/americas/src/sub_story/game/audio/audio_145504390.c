#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145504390.h"
#include "americas/src/sub_story/game/network/network_140301860.h"
#include "americas/src/sub_story/game/renderer/renderer_140fbc780.h"

void sub_145504390(struct s_145504390_0 *a1, struct s_145504390_0 *a2, uint64_t a3)
{
    uint64_t v1, v12, v13, v19, v20, v28, v63, v65, v66, v68, v70, v75, v76, v81, v89, v91, v99;
    struct s_145504390_0 *v2, *v5, *v9, *v45, *v46, *v47, *v52, *v54, *v56, *v80, *v95, *v96, *v100, *v101;
    void *v3, *v14, *v15, *v24, *v25, *v31, *v32, *v34, *v35, *v69, *v78, *v79, *v93, *v94;
    int64_t v4, v64, v67, v73, v74, v77, v84, v85, v86, v87, v88, v90, v92;
    uint32_t v6, v8, v16, v18, v23, v27, v33, v37, v40, v42, v48, v49, v51, v53, v71, v72, v82, v83, v97,
        v98;
    uint128_t v7, v10, v11, v17, v21, v22, v26, v29, v30, v36, v38, v39, v41, v43, v44, v50, v55, v58,
        v59, v60, v61, v62;
    bool v57;
    uint128_t local_68;

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if ((int64_t)v1 >= 513) {
        if ((int64_t)a3 >= 1) {
            v2 = a2;
            do {
                v3 = (void *)a2 - 16;
                v4 = (int64_t)((uint64_t)v3 - (uint64_t)a1) >> 4;
                v5 = (void *)a1 + ((int64_t)((uint64_t)a2 - (uint64_t)a1) >> 5 << 4);
                if (__builtin_expect(!!(v4 < 41), 0)) {
                    v6 = v5->f0x8_32;
                    if (v6 < a1->f0x8_32) {
                        v7 = *(uint128_u *)v5;
                        local_68 = v7;
                        *(uint128_u *)v5 = *(uint128_u *)a1;
                        *(uint128_u *)a1 = v7;
                        v8 = v5->f0x8_32;
                    } else {
                        v8 = v6;
                    }
                    if (*(uint32_u *)((void *)a2 - 8) >= v8) {
                        v9 = v5;
                    } else {
                        v10 = *(uint128_u *)v3;
                        local_68 = v10;
                        *(uint128_u *)v5 = v10;
                        *(uint128_u *)v3 = *(uint128_u *)v5;
                        if (v5->f0x8_32 >= a1->f0x8_32) {
                            v9 = v5;
                        } else {
                            v11 = *(uint128_u *)v5;
                            local_68 = v11;
                            *(uint128_u *)v5 = *(uint128_u *)a1;
                            *(uint128_u *)a1 = v11;
                            v9 = v5;
                        }
                    }
                } else {
                    v12 = (uint64_t)(v4 + 1) >> 3;
                    v13 = v12 << 4;
                    v14 = (void *)a1 + v13;
                    v15 = v14 + 8;
                    v16 = *(uint32_u *)v15;
                    if (v16 < a1->f0x8_32) {
                        v17 = *(uint128_u *)v14;
                        local_68 = v17;
                        *(uint128_u *)v14 = *(uint128_u *)a1;
                        *(uint128_u *)a1 = v17;
                        v18 = *(uint32_u *)v15;
                    } else {
                        v18 = v16;
                    }
                    v19 = v12 << 5;
                    v20 = v19 + (uint64_t)a1;
                    if (*(uint32_u *)(v20 + 8) < v18) {
                        v21 = *(uint128_u *)v20;
                        local_68 = v21;
                        *(uint128_u *)v14 = v21;
                        *(uint128_u *)v20 = *(uint128_u *)v14;
                        if (*(uint32_u *)v15 < a1->f0x8_32) {
                            v22 = *(uint128_u *)v14;
                            local_68 = v22;
                            *(uint128_u *)v14 = *(uint128_u *)a1;
                            *(uint128_u *)a1 = v22;
                        }
                    }
                    v23 = v5->f0x8_32;
                    v24 = (void *)v5 - v13;
                    v25 = v24 + 8;
                    if (v23 < *(uint32_u *)v25) {
                        v26 = *(uint128_u *)v5;
                        local_68 = v26;
                        *(uint128_u *)v5 = *(uint128_u *)v24;
                        *(uint128_u *)v24 = v26;
                        v27 = v5->f0x8_32;
                    } else {
                        v27 = v23;
                    }
                    v28 = v13 + (uint64_t)v5;
                    if (*(uint32_u *)(v28 + 8) < v27) {
                        v29 = *(uint128_u *)v28;
                        local_68 = v29;
                        *(uint128_u *)v5 = v29;
                        *(uint128_u *)v28 = *(uint128_u *)v5;
                        if (v5->f0x8_32 < *(uint32_u *)v25) {
                            v30 = *(uint128_u *)v5;
                            local_68 = v30;
                            *(uint128_u *)v5 = *(uint128_u *)v24;
                            *(uint128_u *)v24 = v30;
                        }
                    }
                    v31 = v3 + (-v12 << 4);
                    v32 = v31 + 8;
                    v33 = *(uint32_u *)v32;
                    v34 = v3 - v19;
                    v35 = v34 + 8;
                    if (v33 < *(uint32_u *)v35) {
                        v36 = *(uint128_u *)v31;
                        local_68 = v36;
                        *(uint128_u *)v31 = *(uint128_u *)v34;
                        *(uint128_u *)v34 = v36;
                        v37 = *(uint32_u *)v32;
                    } else {
                        v37 = v33;
                    }
                    if (*(uint32_u *)((void *)a2 - 8) < v37) {
                        v38 = *(uint128_u *)v3;
                        local_68 = v38;
                        *(uint128_u *)v31 = v38;
                        *(uint128_u *)v3 = *(uint128_u *)v31;
                        if (*(uint32_u *)v32 < *(uint32_u *)v35) {
                            v39 = *(uint128_u *)v31;
                            local_68 = v39;
                            *(uint128_u *)v31 = *(uint128_u *)v34;
                            *(uint128_u *)v34 = v39;
                        }
                    }
                    v40 = v5->f0x8_32;
                    if (v40 < *(uint32_u *)v15) {
                        v41 = *(uint128_u *)v5;
                        local_68 = v41;
                        *(uint128_u *)v5 = *(uint128_u *)v14;
                        *(uint128_u *)v14 = v41;
                        v42 = v5->f0x8_32;
                    } else {
                        v42 = v40;
                    }
                    if (*(uint32_u *)v32 < v42) {
                        v43 = *(uint128_u *)v31;
                        local_68 = v43;
                        *(uint128_u *)v5 = v43;
                        *(uint128_u *)v31 = *(uint128_u *)v5;
                        if (v5->f0x8_32 >= *(uint32_u *)v15) {
                            v9 = v5;
                        } else {
                            v44 = *(uint128_u *)v5;
                            local_68 = v44;
                            *(uint128_u *)v5 = *(uint128_u *)v14;
                            *(uint128_u *)v14 = v44;
                            v9 = v5;
                        }
                    } else {
                        v9 = v5;
                    }
                }
                while ((uint64_t)v9 > (uint64_t)a1) {
                    if (v9->f0x8_32 != *(uint32_u *)((void *)v9 - 8)) break;
                    v9 = (void *)v9 - 16;
                }
                v45 = (void *)v5 + 16;
                while ((uint64_t)v45 < (uint64_t)a2) {
                    if (v9->f0x8_32 != v45->f0x8_32) break;
                    v45 = (void *)v45 + 16;
                }
                v46 = v45;
                v47 = v9;
                for (;;) {
                    if ((uint64_t)v45 < (uint64_t)a2) {
                        v48 = v9->f0x8_32;
                        v49 = v45->f0x8_32;
                        if (__builtin_expect(!!(v48 >= v49), 0)) {
                            if (v48 > v49) goto L_1455044ec;
                            if (__builtin_expect(!!(v45 != v46), 0)) {
                                v50 = *(uint128_u *)v46;
                                local_68 = v50;
                                *(uint128_u *)v46 = *(uint128_u *)v45;
                                *(uint128_u *)v45 = v50;
                            }
                            v46 = (void *)v46 + 16;
                        }
                        v45 = (void *)v45 + 16;
                        continue;
                    }
                L_1455044ec:
                    if ((uint64_t)v47 > (uint64_t)a1) {
                        for (;;) {
                            v51 = v9->f0x8_32;
                            v52 = (void *)v47 - 16;
                            v53 = *(uint32_u *)((void *)v47 - 8);
                            if (__builtin_expect(!!(v53 >= v51), 0)) {
                                if (v53 > v51) break;
                                v54 = (void *)v9 - 16;
                                if (v47 == v9) {
                                    v9 = v54;
                                } else {
                                    v55 = *(uint128_u *)v54;
                                    local_68 = v55;
                                    *(uint128_u *)v54 = *(uint128_u *)v52;
                                    *(uint128_u *)v52 = v55;
                                    v9 = v54;
                                }
                            }
                            if ((uint64_t)v52 <= (uint64_t)a1) {
                                v56 = v9;
                                goto L_b30;
                            }
                            v47 = v52;
                        }
                    }
                    v52 = v47;
                    v56 = v9;
                L_b30:
                    v57 = v45 != a2;
                    if (!v57 && v52 == a1) break;
                    if (v52 == a1) {
                        if (v46 != v45) {
                            *(uint128_u *)v56 = *(uint128_u *)v46;
                            v58 = *(uint128_u *)v56;
                            *(uint128_u *)v46 = v58;
                        }
                        v59 = *(uint128_u *)v56;
                        local_68 = v59;
                        *(uint128_u *)v56 = *(uint128_u *)v45;
                        *(uint128_u *)v45 = v59;
                        v45 = (void *)v45 + 16;
                        v9 = (void *)v56 + 16;
                        v46 = (void *)v46 + 16;
                        v47 = a1;
                    } else {
                        v47 = (void *)v52 - 16;
                        if (v57) {
                            v60 = *(uint128_u *)v45;
                            local_68 = v60;
                            *(uint128_u *)v45 = *(uint128_u *)v47;
                            *(uint128_u *)v47 = v60;
                            v45 = (void *)v45 + 16;
                            v9 = v56;
                        } else {
                            v9 = (void *)v56 - 16;
                            if (v52 != v56) {
                                *(uint128_u *)v47 = *(uint128_u *)v9;
                                v61 = *(uint128_u *)v47;
                                *(uint128_u *)v9 = v61;
                            }
                            v62 = *(uint128_u *)v9;
                            local_68 = v62;
                            v46 = (void *)v46 - 16;
                            *(uint128_u *)v46 = v62;
                            *(uint128_u *)v9 = *(uint128_u *)v46;
                        }
                    }
                }
                a3 = (a3 >> 2) + (a3 >> 1);
                if (__builtin_expect(!!((int64_t)((uint64_t)v56 - (uint64_t)a1) < (int64_t)((uint64_t)v2 - (uint64_t)v46)), 0)) {
                    sub_145504390(a1, v56, a3);
                    v2 = a2;
                    a1 = v46;
                } else {
                    sub_145504390(v46, a2, a3);
                    v2 = v56;
                    a2 = v56;
                }
                v1 = (uint64_t)v2 - (uint64_t)a1;
                if ((int64_t)v1 < 513) goto L_b51;
            } while (a3 != 0);
        }
        v63 = (v1 >> 4) - 1;
        v65 = (v63 << 4) + (uint64_t)a1;
        v64 = v63 >> 1;
        v66 = (v64 << 4) + (uint64_t)a1;
        v67 = v1 >> 5;
        for (;;) {
            v68 = v67 - 1;
            v69 = (void *)a1 + (v68 << 4);
            v70 = *(uint64_u *)v69;
            v71 = *(uint32_u *)(v69 + 8);
            v72 = *(uint32_u *)(v69 + 12);
            if (v67 > v64) {
                v73 = v68;
            } else {
                v74 = v68;
                do {
                    v75 = v74 << 1;
                    v76 = v75 + 2;
                    v73 = v75 + 1;
                    if (*(uint32_u *)((void *)a1 + (v76 << 4) + 8) >= *(uint32_u *)((void *)a1 + (v73 << 4) + 8)) {
                        v73 = v76;
                    }
                    *(uint128_u *)((void *)a1 + (v74 << 4)) = *(uint128_u *)((void *)a1 + (v73 << 4));
                    v74 = v73;
                } while (v74 < v64);
            }
            if (__builtin_expect(!!(((uint8_t)v1 & 0x10) == 0 && v73 == v64), 1)) {
                *(uint128_u *)v66 = *(uint128_u *)v65;
                v73 = v63;
            }
            if (__builtin_expect(!!(v73 >= v67), 0)) {
                for (;;) {
                    v77 = (v73 - 1) >> 1;
                    v78 = (void *)a1 + (v77 << 4);
                    if (*(uint32_u *)(v78 + 8) >= v71) break;
                    *(uint128_u *)((void *)a1 + (v73 << 4)) = *(uint128_u *)v78;
                    if (v77 < v67) {
                        v73 = v77;
                        goto continue_b89;
                    }
                    v73 = v77;
                }
            }
        continue_b89:
            v79 = (void *)a1 + (v73 << 4);
            *(uint64_u *)v79 = v70;
            *(uint32_u *)(v79 + 8) = v71;
            *(uint32_u *)(v79 + 12) = v72;
            if (v67 > 1) {
                v67 = v68;
            } else {
                break;
            }
        }
        if ((int64_t)((uint64_t)a2 - (uint64_t)a1) < 17) {
            return;
        }
        do {
            v80 = (void *)a2 - 16;
            v81 = v80->f0x0_64;
            v82 = *(uint32_u *)((void *)a2 - 8);
            v83 = *(uint32_u *)((void *)a2 - 4);
            *(uint128_u *)v80 = *(uint128_u *)a1;
            v84 = (uint64_t)v80 - (uint64_t)a1;
            v85 = (v84 >> 4) - 1;
            v86 = v85 >> 1;
            if (v86 < 1) {
                v87 = 0;
            } else {
                v88 = 0;
                do {
                    v89 = v88 << 1;
                    v90 = v89 + 2;
                    v87 = v89 + 1;
                    if (*(uint32_u *)((void *)a1 + (v90 << 4) + 8) >= *(uint32_u *)((void *)a1 + (v87 << 4) + 8)) {
                        v87 = v90;
                    }
                    *(uint128_u *)((void *)a1 + (v88 << 4)) = *(uint128_u *)((void *)a1 + (v87 << 4));
                    v88 = v87;
                } while (v88 < v86);
            }
            if (((uint8_t)v84 & 0x10) == 0 && v87 == v86) {
                *(uint128_u *)((void *)a1 + (v86 << 4)) = *(uint128_u *)((void *)a1 + (v85 << 4));
                v87 = v85;
            }
            if (v87 < 1) goto continue_b106;
            for (;;) {
                v91 = v87 - 1;
                v92 = v91 >> 1;
                v93 = (void *)a1 + (v92 << 4);
                if (*(uint32_u *)(v93 + 8) >= v82) break;
                *(uint128_u *)((void *)a1 + (v87 << 4)) = *(uint128_u *)v93;
                if (v91 <= 1) {
                    v87 = 0;
                    break;
                }
                v87 = v92;
            }
        continue_b106:
            v94 = (void *)a1 + (v87 << 4);
            *(uint64_u *)v94 = v81;
            *(uint32_u *)(v94 + 8) = v82;
            *(uint32_u *)(v94 + 12) = v83;
            a2 = v80;
        } while (v84 > 16);
        return;
    }
L_b51:
    if (a1 == a2) {
        return;
    }
    if ((void *)&a1->f0x10_64 == a2) {
        return;
    }
    v95 = a1;
    v96 = (void *)a1 + 16;
    for (;;) {
        v97 = v96->f0x8_32;
        v99 = v95->f0x10_64;
        v98 = v96->f0xc_32;
        if (__builtin_expect(!!(v97 < a1->f0x8_32), 0)) {
            sub_140301860(a1, v96, (void *)v95 + 32);
            v100 = a1;
        } else {
            if (v97 >= *(uint32_u *)((void *)v96 - 8)) {
                v100 = v96;
                goto continue_b58;
            }
            v101 = v96;
            for (;;) {
                v100 = (void *)v101 - 16;
                *(uint128_u *)v101 = *(uint128_u *)v100;
                if (v97 < *(uint32_u *)((void *)v101 - 24)) {
                    v101 = v100;
                } else {
                    break;
                }
            }
        }
    continue_b58:
        v100->f0x0_64 = v99;
        v100->f0x8_32 = v97;
        v100->f0xc_32 = v98;
        if ((void *)&v96->f0x10_64 != a2) {
            v95 = v96;
            v96 = (void *)v96 + 16;
        } else {
            break;
        }
    }
    return;
}
