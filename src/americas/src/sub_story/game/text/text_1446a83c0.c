#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1446a83c0.h"
#include "americas/src/sub_story/game/network/network_140301860.h"
#include "americas/src/sub_story/game/renderer/renderer_1415d5ff0.h"

void sub_1446a83c0(struct s_1446a83c0_0 *a1, struct s_1446a83c0_0 *a2, uint64_t a3)
{
    uint64_t v1, v12, v13, v18, v19, v26, v59, v61, v62, v64, v67, v71, v72, v77, v85, v87, v95;
    struct s_1446a83c0_0 *v2, *v5, *v9, *v42, *v43, *v44, *v48, *v51, *v55, *v76, *v91, *v92, *v96, *v97;
    void *v3, *v14, *v15, *v23, *v24, *v29, *v30, *v31, *v33, *v65, *v74, *v75, *v89, *v90;
    int64_t v4, v60, v63, v69, v70, v73, v80, v81, v82, v83, v84, v86, v88;
    float v6, v7, v16, v22, v32, v37, v38, v45, v46, v49, v50, v66, v78, v93;
    uint128_t v8, v10, v11, v17, v20, v21, v25, v27, v28, v34, v35, v36, v39, v40, v41, v47, v52, v53,
        v54, v56, v57, v58;
    uint32_t v68, v79, v94;
    uint128_t local_78;

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if ((int64_t)v1 > 512) {
        if ((int64_t)a3 >= 1) {
            v2 = a2;
            do {
                v3 = (void *)a2 - 16;
                v4 = (int64_t)((uint64_t)v3 - (uint64_t)a1) >> 4;
                v5 = (void *)a1 + ((int64_t)((uint64_t)a2 - (uint64_t)a1) >> 5 << 4);
                if (v4 < 41) {
                    v6 = v5->f0x8_f32;
                    if (!(a1->f0x8_f32 > v6)) {
                        v7 = v6;
                    } else {
                        v8 = *(uint128_u *)v5;
                        local_78 = v8;
                        *(uint128_u *)v5 = *(uint128_u *)a1;
                        *(uint128_u *)a1 = v8;
                        v7 = v5->f0x8_f32;
                    }
                    if (!(v7 > *(float_u *)((void *)a2 - 8))) {
                        v9 = v5;
                    } else {
                        v10 = *(uint128_u *)v3;
                        local_78 = v10;
                        *(uint128_u *)v3 = *(uint128_u *)v5;
                        *(uint128_u *)v5 = v10;
                        if (!(a1->f0x8_f32 > v5->f0x8_f32)) {
                            v9 = v5;
                        } else {
                            v11 = *(uint128_u *)v5;
                            local_78 = v11;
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
                    v16 = *(float_u *)v15;
                    if (a1->f0x8_f32 > v16) {
                        v17 = *(uint128_u *)v14;
                        local_78 = v17;
                        *(uint128_u *)v14 = *(uint128_u *)a1;
                        *(uint128_u *)a1 = v17;
                        v16 = *(float_u *)v15;
                    }
                    v18 = v12 << 5;
                    v19 = v18 + (uint64_t)a1;
                    if (v16 > *(float_u *)(v19 + 8)) {
                        v20 = *(uint128_u *)v19;
                        local_78 = v20;
                        *(uint128_u *)v19 = *(uint128_u *)v14;
                        *(uint128_u *)v14 = v20;
                        if (a1->f0x8_f32 > *(float_u *)v15) {
                            v21 = *(uint128_u *)v14;
                            local_78 = v21;
                            *(uint128_u *)v14 = *(uint128_u *)a1;
                            *(uint128_u *)a1 = v21;
                        }
                    }
                    v22 = v5->f0x8_f32;
                    v23 = (void *)v5 - v13;
                    v24 = v23 + 8;
                    if (*(float_u *)v24 > v22) {
                        v25 = *(uint128_u *)v5;
                        local_78 = v25;
                        *(uint128_u *)v5 = *(uint128_u *)v23;
                        *(uint128_u *)v23 = v25;
                        v22 = v5->f0x8_f32;
                    }
                    v26 = v13 + (uint64_t)v5;
                    if (v22 > *(float_u *)(v26 + 8)) {
                        v27 = *(uint128_u *)v26;
                        local_78 = v27;
                        *(uint128_u *)v26 = *(uint128_u *)v5;
                        *(uint128_u *)v5 = v27;
                        if (*(float_u *)v24 > v5->f0x8_f32) {
                            v28 = *(uint128_u *)v5;
                            local_78 = v28;
                            *(uint128_u *)v5 = *(uint128_u *)v23;
                            *(uint128_u *)v23 = v28;
                        }
                    }
                    v29 = v3 - v18;
                    v30 = v3 + (-v12 << 4);
                    v31 = v30 + 8;
                    v32 = *(float_u *)v31;
                    v33 = v29 + 8;
                    if (*(float_u *)v33 > v32) {
                        v34 = *(uint128_u *)v30;
                        local_78 = v34;
                        *(uint128_u *)v30 = *(uint128_u *)v29;
                        *(uint128_u *)v29 = v34;
                        v32 = *(float_u *)v31;
                    }
                    if (v32 > *(float_u *)((void *)a2 - 8)) {
                        v35 = *(uint128_u *)v3;
                        local_78 = v35;
                        *(uint128_u *)v3 = *(uint128_u *)v30;
                        *(uint128_u *)v30 = v35;
                        if (*(float_u *)v33 > *(float_u *)v31) {
                            v36 = *(uint128_u *)v30;
                            local_78 = v36;
                            *(uint128_u *)v30 = *(uint128_u *)v29;
                            *(uint128_u *)v29 = v36;
                        }
                    }
                    v37 = v5->f0x8_f32;
                    if (!(*(float_u *)v15 > v37)) {
                        v38 = v37;
                    } else {
                        v39 = *(uint128_u *)v5;
                        local_78 = v39;
                        *(uint128_u *)v5 = *(uint128_u *)v14;
                        *(uint128_u *)v14 = v39;
                        v38 = v5->f0x8_f32;
                    }
                    if (!(v38 > *(float_u *)v31)) {
                        v9 = v5;
                    } else {
                        v40 = *(uint128_u *)v30;
                        local_78 = v40;
                        *(uint128_u *)v30 = *(uint128_u *)v5;
                        *(uint128_u *)v5 = v40;
                        if (!(*(float_u *)v15 > v5->f0x8_f32)) {
                            v9 = v5;
                        } else {
                            v41 = *(uint128_u *)v5;
                            local_78 = v41;
                            *(uint128_u *)v5 = *(uint128_u *)v14;
                            *(uint128_u *)v14 = v41;
                            v9 = v5;
                        }
                    }
                }
                while ((uint64_t)v9 > (uint64_t)a1) {
                    if (f32_lessgreater(*(float_u *)((void *)v9 - 8), v9->f0x8_f32)) break;
                    v9 = (void *)v9 - 16;
                }
                v42 = (void *)v5 + 16;
                while ((uint64_t)v42 < (uint64_t)a2) {
                    if (f32_lessgreater(v42->f0x8_f32, v9->f0x8_f32)) break;
                    v42 = (void *)v42 + 16;
                }
                v43 = v42;
                v44 = v9;
                for (;;) {
                    if ((uint64_t)v42 < (uint64_t)a2) {
                        v45 = v9->f0x8_f32;
                        v46 = v42->f0x8_f32;
                        if (!(v46 > v45)) {
                            if (v45 > v46) goto L_b51;
                            if (v42 != v43) {
                                v47 = *(uint128_u *)v43;
                                local_78 = v47;
                                *(uint128_u *)v43 = *(uint128_u *)v42;
                                *(uint128_u *)v42 = v47;
                            }
                            v43 = (void *)v43 + 16;
                        }
                        v42 = (void *)v42 + 16;
                        continue;
                    }
                L_b51:
                    if ((uint64_t)v44 <= (uint64_t)a1) {
                        v48 = v44;
                    } else {
                        do {
                            v49 = v9->f0x8_f32;
                            v48 = (void *)v44 - 16;
                            v50 = *(float_u *)((void *)v44 - 8);
                            if (!(v49 > v50)) {
                                if (v50 > v49) {
                                    v48 = v44;
                                    goto L_b61;
                                }
                                v51 = (void *)v9 - 16;
                                if (v44 == v9) {
                                    v9 = v51;
                                } else {
                                    v52 = *(uint128_u *)v51;
                                    local_78 = v52;
                                    *(uint128_u *)v51 = *(uint128_u *)v48;
                                    *(uint128_u *)v48 = v52;
                                    v9 = v51;
                                }
                            }
                            v44 = v48;
                        } while ((uint64_t)v44 > (uint64_t)a1);
                    }
                L_b61:
                    if (v42 == a2 && v48 == a1) break;
                    if (v48 == a1) {
                        if (v43 != v42) {
                            v53 = *(uint128_u *)v9;
                            *(uint128_u *)v9 = *(uint128_u *)v43;
                            *(uint128_u *)v43 = v53;
                        }
                        v54 = *(uint128_u *)v9;
                        local_78 = v54;
                        *(uint128_u *)v9 = *(uint128_u *)v42;
                        *(uint128_u *)v42 = v54;
                        v42 = (void *)v42 + 16;
                        v9 = (void *)v9 + 16;
                        v43 = (void *)v43 + 16;
                        v44 = a1;
                    } else {
                        v44 = (void *)v48 - 16;
                        if (v42 == a2) {
                            v55 = (void *)v9 - 16;
                            if (v48 != v9) {
                                v56 = *(uint128_u *)v44;
                                *(uint128_u *)v44 = *(uint128_u *)v55;
                                *(uint128_u *)v55 = v56;
                            }
                            v57 = *(uint128_u *)v55;
                            local_78 = v57;
                            v43 = (void *)v43 - 16;
                            *(uint128_u *)v55 = *(uint128_u *)v43;
                            *(uint128_u *)v43 = v57;
                            v9 = v55;
                        } else {
                            v58 = *(uint128_u *)v42;
                            local_78 = v58;
                            *(uint128_u *)v42 = *(uint128_u *)v44;
                            *(uint128_u *)v44 = v58;
                            v42 = (void *)v42 + 16;
                        }
                    }
                }
                a3 = (a3 >> 2) + (a3 >> 1);
                if ((int64_t)((uint64_t)v9 - (uint64_t)a1) >= (int64_t)((uint64_t)v2 - (uint64_t)v43)) {
                    sub_1446a83c0(v43, a2, a3);
                    v2 = v9;
                    a2 = v9;
                } else {
                    sub_1446a83c0(a1, v9, a3);
                    v2 = a2;
                    a1 = v43;
                }
                v1 = (uint64_t)v2 - (uint64_t)a1;
                if ((int64_t)v1 < 513) goto L_b1;
            } while (a3 != 0);
        }
        v59 = (v1 >> 4) - 1;
        v60 = v59 >> 1;
        v61 = (v59 << 4) + (uint64_t)a1;
        v62 = (v60 << 4) + (uint64_t)a1;
        v63 = v1 >> 5;
        for (;;) {
            v64 = v63 - 1;
            v65 = (void *)a1 + (v64 << 4);
            v66 = *(float_u *)(v65 + 8);
            v67 = *(uint64_u *)v65;
            v68 = *(uint32_u *)(v65 + 12);
            if (v63 > v60) {
                v69 = v64;
            } else {
                v70 = v64;
                do {
                    v71 = v70 << 1;
                    v69 = v71 + 1;
                    v72 = v71 + 2;
                    if (!(*(float_u *)((void *)a1 + (v69 << 4) + 8) > *(float_u *)((void *)a1 + (v72 << 4) + 8))) {
                        v69 = v72;
                    }
                    *(uint128_u *)((void *)a1 + (v70 << 4)) = *(uint128_u *)((void *)a1 + (v69 << 4));
                    v70 = v69;
                } while (v70 < v60);
            }
            if (((uint8_t)v1 & 0x10) == 0 && v69 == v60) {
                *(uint128_u *)v62 = *(uint128_u *)v61;
                v69 = v59;
            }
            if (v69 >= v63) {
                for (;;) {
                    v73 = (v69 - 1) >> 1;
                    v74 = (void *)a1 + (v73 << 4);
                    if (!(v66 > *(float_u *)(v74 + 8))) break;
                    *(uint128_u *)((void *)a1 + (v69 << 4)) = *(uint128_u *)v74;
                    if (v73 < v63) {
                        v69 = v73;
                        break;
                    }
                    v69 = v73;
                }
            }
            v75 = (void *)a1 + (v69 << 4);
            *(uint64_u *)v75 = v67;
            *(float_u *)(v75 + 8) = v66;
            *(uint32_u *)(v75 + 12) = v68;
            if (v63 > 1) {
                v63 = v64;
            } else {
                break;
            }
        }
        if ((int64_t)((uint64_t)a2 - (uint64_t)a1) < 17) {
            return;
        }
        for (;;) {
            v76 = (void *)a2 - 16;
            v77 = v76->f0x0_64;
            v78 = *(float_u *)((void *)a2 - 8);
            v79 = *(uint32_u *)((void *)a2 - 4);
            *(uint128_u *)v76 = *(uint128_u *)a1;
            v80 = (uint64_t)v76 - (uint64_t)a1;
            v81 = (v80 >> 4) - 1;
            v82 = v81 >> 1;
            if (v82 < 1) {
                v83 = 0;
            } else {
                v84 = 0;
                do {
                    v85 = v84 << 1;
                    v83 = v85 + 1;
                    v86 = v85 + 2;
                    if (!(*(float_u *)((void *)a1 + (v83 << 4) + 8) > *(float_u *)((void *)a1 + (v86 << 4) + 8))) {
                        v83 = v86;
                    }
                    *(uint128_u *)((void *)a1 + (v84 << 4)) = *(uint128_u *)((void *)a1 + (v83 << 4));
                    v84 = v83;
                } while (v84 < v82);
            }
            if (((uint8_t)v80 & 0x10) == 0 && v83 == v82) {
                *(uint128_u *)((void *)a1 + (v82 << 4)) = *(uint128_u *)((void *)a1 + (v81 << 4));
                v83 = v81;
            }
            if (v83 < 1) goto continue_b106;
            for (;;) {
                v87 = v83 - 1;
                v88 = v87 >> 1;
                v89 = (void *)a1 + (v88 << 4);
                if (!(v78 > *(float_u *)(v89 + 8))) break;
                *(uint128_u *)((void *)a1 + (v83 << 4)) = *(uint128_u *)v89;
                if (v87 <= 1) {
                    v83 = 0;
                    break;
                }
                v83 = v88;
            }
        continue_b106:
            v90 = (void *)a1 + (v83 << 4);
            *(uint64_u *)v90 = v77;
            *(float_u *)(v90 + 8) = v78;
            *(uint32_u *)(v90 + 12) = v79;
            if (v80 <= 16) {
                return;
            }
            a2 = v76;
        }
    }
L_b1:
    if (a1 == a2) {
        return;
    }
    if ((void *)&a1->f0x10_64 == a2) {
        return;
    }
    v91 = (void *)a1 + 16;
    v92 = a1;
    for (;;) {
        v93 = v91->f0x8_f32;
        v94 = v91->f0xc_32;
        v95 = v92->f0x10_64;
        if (!(a1->f0x8_f32 > v93)) {
            if (!(*(float_u *)((void *)v91 - 8) > v93)) {
                v96 = v91;
            } else {
                v97 = v91;
                for (;;) {
                    v96 = (void *)v97 - 16;
                    *(uint128_u *)v97 = *(uint128_u *)v96;
                    if (*(float_u *)((void *)v97 - 24) > v93) {
                        v97 = v96;
                    } else {
                        break;
                    }
                }
            }
        } else {
            sub_140301860(a1, v91, (void *)v92 + 32);
            v96 = a1;
        }
        v96->f0x0_64 = v95;
        v96->f0x8_f32 = v93;
        v96->f0xc_32 = v94;
        if ((void *)&v91->f0x10_64 != a2) {
            v92 = v91;
            v91 = (void *)v91 + 16;
        } else {
            break;
        }
    }
    return;
}
