#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1454de270.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"
#include "americas/src/sub_story/game/camera/camera_14243d4d0.h"

void sub_1454de270(struct s_1454de270_0 *a1, struct s_1454de270_1 *a2, uint64_t a3)
{
    uint64_t v1, v5, v9, v15, v27, v32, v37, v44, v52, v53, v64, v74, v111;
    struct s_1454de270_1 *v2, *v23, *v43, *v49, *v92, *v96, *v100, *v104;
    uint16_t v3;
    int64_t v4, v6, v13, v14, v18, v26, v28, v29, v30, v31, v38;
    void *v7, *v8, *v10, *v16, *v17, *v19, *v20, *v21, *v22, *v33, *v34, *v35, *v36, *v39, *v40, *v41,
        *v42, *v48, *v54, *v55, *v58, *v59, *v61, *v65, *v66, *v69, *v70, *v75, *v76, *v78, *v79, *v81,
        *v83, *v98;
    float v11, v25, v45, v47, v56, v63, v77, v85, v87, v93, v94, v97, v99, v113;
    uint32_t v12, v24, v46, v50, v51, v57, v60, v62, v68, v71, v73, v80, v82, v84, v86, v88, v89, v95,
        v101, v102, v103, v105, v106, v108, v112;
    uint128_t v67, v72;
    struct s_1454de270_0 *v90, *v91, *v107, *v109, *v110, *v114, *v115;
    uint8_t local_78[16];
    uint32_t local_5c;

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if ((int64_t)v1 >= 660) {
        v2 = a2;
        for (;;) {
            v3 = mulhi_u64(v1, 0xcccccccccccccccd);
            v4 = v1 / 40;
            if ((int64_t)a3 < 1) {
                v5 = v1 / 20 - 1;
                v6 = v5 >> 1;
                v7 = (void *)a1 + v5 * 20;
                v8 = (void *)a1 + v6 * 20;
                for (;;) {
                    v9 = v4 - 1;
                    v10 = (void *)a1 + v9 * 20;
                    v11 = *(float_u *)(v10 + 4);
                    v12 = *(uint32_u *)v10;
                    *(uint32_u *)&local_78[8] = *(uint32_u *)(v10 + 16);
                    *(uint64_u *)local_78 = *(uint64_u *)(v10 + 8);
                    if (v4 > v6) {
                        v13 = v9;
                    } else {
                        v14 = v9;
                        do {
                            v15 = v14 << 1;
                            v13 = v15 + 1;
                            if (!(*(float_u *)((void *)a1 + v13 * 20 + 4) > *(float_u *)((void *)a1 + v14 * 40 + 44))) {
                                v13 = v15 + 2;
                            }
                            v16 = (void *)a1 + v13 * 20;
                            v17 = (void *)a1 + v14 * 20;
                            *(uint32_u *)(v17 + 16) = *(uint32_u *)(v16 + 16);
                            *(uint128_u *)v17 = *(uint128_u *)v16;
                            v14 = v13;
                        } while (v14 < v6);
                    }
                    if (((uint8_t)(v3 >> 4) & 1) == 0 && v13 == v6) {
                        *(uint32_u *)(v8 + 16) = *(uint32_u *)(v7 + 16);
                        *(uint128_u *)v8 = *(uint128_u *)v7;
                        v13 = v5;
                    }
                    if (v13 >= v4) {
                        for (;;) {
                            v18 = (v13 - 1) >> 1;
                            v19 = (void *)a1 + v18 * 20;
                            if (!(v11 > *(float_u *)(v19 + 4))) break;
                            v20 = (void *)a1 + v13 * 20;
                            *(uint32_u *)(v20 + 16) = *(uint32_u *)(v19 + 16);
                            *(uint128_u *)v20 = *(uint128_u *)v19;
                            if (v18 < v4) {
                                v13 = v18;
                                goto continue_b90;
                            }
                            v13 = v18;
                        }
                    }
                continue_b90:
                    v21 = (void *)a1 + v13 * 20;
                    *(uint32_u *)v21 = v12;
                    *(float_u *)(v21 + 4) = v11;
                    *(uint64_u *)(v21 + 8) = *(uint64_u *)local_78;
                    *(uint32_u *)(v21 + 16) = *(uint32_u *)&local_78[8];
                    if (v4 > 1) {
                        v4 = v9;
                    } else {
                        break;
                    }
                }
                if ((int64_t)((uint64_t)a2 - (uint64_t)a1) < 21) {
                    return;
                }
                do {
                    v22 = (void *)a2 - 4;
                    v23 = (void *)a2 - 20;
                    v24 = v23->f0x0_32;
                    v25 = *(float_u *)((void *)a2 - 16);
                    *(uint32_u *)&local_78[8] = *(uint32_u *)v22;
                    *(uint64_u *)local_78 = *(uint64_u *)((void *)a2 - 12);
                    *(uint128_u *)v23 = *(uint128_u *)a1;
                    *(uint32_u *)v22 = a1->f0x10_32;
                    v26 = (uint64_t)v23 - (uint64_t)a1;
                    v27 = (v26 >> 2) * -3689348814741910323;
                    v28 = v27 - 1;
                    v29 = v28 >> 1;
                    if (v29 < 1) {
                        v30 = 0;
                    } else {
                        v31 = 0;
                        do {
                            v32 = v31 << 1;
                            v30 = v32 + 1;
                            if (!(*(float_u *)((void *)a1 + v30 * 20 + 4) > *(float_u *)((void *)a1 + v31 * 40 + 44))) {
                                v30 = v32 + 2;
                            }
                            v33 = (void *)a1 + v30 * 20;
                            v34 = (void *)a1 + v31 * 20;
                            *(uint32_u *)(v34 + 16) = *(uint32_u *)(v33 + 16);
                            *(uint128_u *)v34 = *(uint128_u *)v33;
                            v31 = v30;
                        } while (v31 < v29);
                    }
                    if (((uint8_t)v27 & 1) == 0 && v30 == v29) {
                        v35 = (void *)a1 + v28 * 20;
                        v36 = (void *)a1 + v29 * 20;
                        *(uint32_u *)(v36 + 16) = *(uint32_u *)(v35 + 16);
                        *(uint128_u *)v36 = *(uint128_u *)v35;
                        v30 = v28;
                    }
                    if (v30 < 1) goto continue_b107;
                    for (;;) {
                        v37 = v30 - 1;
                        v38 = v37 >> 1;
                        v39 = (void *)a1 + v38 * 20;
                        if (!(v25 > *(float_u *)(v39 + 4))) break;
                        v40 = (void *)a1 + v30 * 20;
                        *(uint32_u *)(v40 + 16) = *(uint32_u *)(v39 + 16);
                        *(uint128_u *)v40 = *(uint128_u *)v39;
                        if (v37 <= 1) {
                            v30 = 0;
                            break;
                        }
                        v30 = v38;
                    }
                continue_b107:
                    v41 = (void *)a1 + v30 * 20;
                    *(uint32_u *)v41 = v24;
                    *(float_u *)(v41 + 4) = v25;
                    *(uint64_u *)(v41 + 8) = *(uint64_u *)local_78;
                    *(uint32_u *)(v41 + 16) = *(uint32_u *)&local_78[8];
                    a2 = v23;
                } while (v26 > 20);
                return;
            }
            v42 = (void *)a2 - 20;
            v43 = (void *)a1 + v4 * 20;
            v44 = (uint64_t)v42 - (uint64_t)a1;
            if ((int64_t)v44 < 801) {
                v45 = v43->f0x4_f32;
                if (a1->f0x4_f32 > v45) {
                    v46 = v43->f0x0_32;
                    *(uint128_t *)local_78 = *(uint128_u *)&v43->f0x4_32;
                    v43->f0x10_32 = a1->f0x10_32;
                    *(uint128_u *)v43 = *(uint128_u *)a1;
                    a1->f0x0_32 = v46;
                    *(uint128_u *)&a1->f0x4_32 = *(uint128_t *)local_78;
                    v47 = v43->f0x4_f32;
                } else {
                    v47 = v45;
                }
                v48 = (void *)a2 - 16;
                if (!(v47 > *(float_u *)v48)) {
                    v49 = v43;
                } else {
                    v50 = *(uint32_u *)v42;
                    *(uint128_t *)local_78 = *(uint128_u *)v48;
                    *(uint32_u *)((void *)a2 - 4) = v43->f0x10_32;
                    *(uint128_u *)v42 = *(uint128_u *)v43;
                    v43->f0x0_32 = v50;
                    *(uint128_u *)&v43->f0x4_32 = *(uint128_t *)local_78;
                    if (!(a1->f0x4_f32 > v43->f0x4_f32)) {
                        v49 = v43;
                    } else {
                        v51 = v43->f0x0_32;
                        *(uint128_t *)local_78 = *(uint128_u *)&v43->f0x4_32;
                        v43->f0x10_32 = a1->f0x10_32;
                        *(uint128_u *)v43 = *(uint128_u *)a1;
                        a1->f0x0_32 = v51;
                        *(uint128_u *)&a1->f0x4_32 = *(uint128_t *)local_78;
                        v49 = v43;
                    }
                }
            } else {
                v52 = ((v44 >> 2) * 0xcccccccccccccccd + 1) >> 3;
                v53 = v52 * 20;
                v54 = (void *)a1 + v53;
                v55 = v54 + 4;
                v56 = *(float_u *)v55;
                if (a1->f0x4_f32 > v56) {
                    v57 = *(uint32_u *)v54;
                    *(uint128_t *)local_78 = *(uint128_u *)v55;
                    *(uint32_u *)(v54 + 16) = a1->f0x10_32;
                    *(uint128_u *)v54 = *(uint128_u *)a1;
                    a1->f0x0_32 = v57;
                    *(uint128_u *)&a1->f0x4_32 = *(uint128_t *)local_78;
                    v56 = *(float_u *)v55;
                }
                v58 = (void *)a1 + v52 * 40;
                v59 = v58 + 4;
                if (v56 > *(float_u *)v59) {
                    v60 = *(uint32_u *)v58;
                    *(uint128_t *)local_78 = *(uint128_u *)v59;
                    v61 = v54 + 16;
                    *(uint32_u *)(v58 + 16) = *(uint32_u *)v61;
                    *(uint128_u *)v58 = *(uint128_u *)v54;
                    *(uint32_u *)v54 = v60;
                    *(uint128_u *)v55 = *(uint128_t *)local_78;
                    if (a1->f0x4_f32 > *(float_u *)v55) {
                        v62 = *(uint32_u *)v54;
                        *(uint128_t *)local_78 = *(uint128_u *)v55;
                        *(uint32_u *)v61 = a1->f0x10_32;
                        *(uint128_u *)v54 = *(uint128_u *)a1;
                        a1->f0x0_32 = v62;
                        *(uint128_u *)&a1->f0x4_32 = *(uint128_t *)local_78;
                    }
                }
                v63 = v43->f0x4_f32;
                v64 = ((-v52 << 2) - v52) << 2;
                v65 = (void *)v43 + v64;
                v66 = v65 + 4;
                if (*(float_u *)v66 > v63) {
                    v67 = *(uint128_u *)&v43->f0x4_32;
                    v68 = v43->f0x0_32;
                    local_5c = v68;
                    *(uint128_t *)local_78 = v67;
                    v43->f0x10_32 = *(uint32_u *)(v65 + 16);
                    *(uint128_u *)v43 = *(uint128_u *)v65;
                    *(uint32_u *)v65 = v68;
                    *(uint128_u *)v66 = *(uint128_t *)local_78;
                    v63 = v43->f0x4_f32;
                }
                v69 = (void *)v43 + v53;
                v70 = v69 + 4;
                if (v63 > *(float_u *)v70) {
                    v71 = *(uint32_u *)v69;
                    v72 = *(uint128_u *)v70;
                    local_5c = v71;
                    *(uint128_t *)local_78 = v72;
                    *(uint32_u *)(v69 + 16) = v43->f0x10_32;
                    *(uint128_u *)v69 = *(uint128_u *)v43;
                    v43->f0x0_32 = v71;
                    *(uint128_u *)&v43->f0x4_32 = *(uint128_t *)local_78;
                    if (*(float_u *)v66 > v43->f0x4_f32) {
                        v73 = v43->f0x0_32;
                        *(uint128_t *)local_78 = *(uint128_u *)&v43->f0x4_32;
                        v43->f0x10_32 = *(uint32_u *)(v65 + 16);
                        *(uint128_u *)v43 = *(uint128_u *)v65;
                        *(uint32_u *)v65 = v73;
                        *(uint128_u *)v66 = *(uint128_t *)local_78;
                    }
                }
                v74 = v52 << 1;
                v75 = v42 + v64;
                v76 = v75 + 4;
                v77 = *(float_u *)v76;
                v78 = v42 + (((-v74 << 2) - v74) << 2);
                v79 = v78 + 4;
                if (*(float_u *)v79 > v77) {
                    v80 = *(uint32_u *)v75;
                    *(uint128_t *)local_78 = *(uint128_u *)v76;
                    *(uint32_u *)(v75 + 16) = *(uint32_u *)(v78 + 16);
                    *(uint128_u *)v75 = *(uint128_u *)v78;
                    *(uint32_u *)v78 = v80;
                    *(uint128_u *)v79 = *(uint128_t *)local_78;
                    v77 = *(float_u *)v76;
                }
                v81 = (void *)a2 - 16;
                if (v77 > *(float_u *)v81) {
                    v82 = *(uint32_u *)v42;
                    *(uint128_t *)local_78 = *(uint128_u *)v81;
                    v83 = v75 + 16;
                    *(uint32_u *)((void *)a2 - 4) = *(uint32_u *)v83;
                    *(uint128_u *)v42 = *(uint128_u *)v75;
                    *(uint32_u *)v75 = v82;
                    *(uint128_u *)v76 = *(uint128_t *)local_78;
                    if (*(float_u *)v79 > *(float_u *)v76) {
                        v84 = *(uint32_u *)v75;
                        *(uint128_t *)local_78 = *(uint128_u *)v76;
                        *(uint32_u *)v83 = *(uint32_u *)(v78 + 16);
                        *(uint128_u *)v75 = *(uint128_u *)v78;
                        *(uint32_u *)v78 = v84;
                        *(uint128_u *)v79 = *(uint128_t *)local_78;
                    }
                }
                v85 = v43->f0x4_f32;
                if (*(float_u *)v55 > v85) {
                    v86 = v43->f0x0_32;
                    *(uint128_t *)local_78 = *(uint128_u *)&v43->f0x4_32;
                    v43->f0x10_32 = *(uint32_u *)(v54 + 16);
                    *(uint128_u *)v43 = *(uint128_u *)v54;
                    *(uint32_u *)v54 = v86;
                    *(uint128_u *)v55 = *(uint128_t *)local_78;
                    v87 = v43->f0x4_f32;
                } else {
                    v87 = v85;
                }
                if (v87 > *(float_u *)v76) {
                    v88 = *(uint32_u *)v75;
                    *(uint128_t *)local_78 = *(uint128_u *)v76;
                    *(uint32_u *)(v75 + 16) = v43->f0x10_32;
                    *(uint128_u *)v75 = *(uint128_u *)v43;
                    v43->f0x0_32 = v88;
                    *(uint128_u *)&v43->f0x4_32 = *(uint128_t *)local_78;
                    if (*(float_u *)v55 > v43->f0x4_f32) {
                        v89 = v43->f0x0_32;
                        *(uint128_t *)local_78 = *(uint128_u *)&v43->f0x4_32;
                        v43->f0x10_32 = *(uint32_u *)(v54 + 16);
                        *(uint128_u *)v43 = *(uint128_u *)v54;
                        *(uint32_u *)v54 = v89;
                        *(uint128_u *)v55 = *(uint128_t *)local_78;
                        v49 = v43;
                    } else {
                        v49 = v43;
                    }
                } else {
                    v49 = v43;
                }
            }
            while ((uint64_t)v49 > (uint64_t)a1) {
                if (f32_lessgreater(*(float_u *)((void *)v49 - 16), v49->f0x4_f32)) break;
                v49 = (void *)v49 - 20;
            }
            v90 = (void *)v43 + 20;
            while ((uint64_t)v90 < (uint64_t)a2) {
                if (f32_lessgreater(v90->f0x4_f32, v49->f0x4_f32)) break;
                v90 = (void *)v90 + 20;
            }
            v91 = v90;
            v92 = v49;
            for (;;) {
                if ((uint64_t)v90 < (uint64_t)a2) {
                    v93 = v49->f0x4_f32;
                    v94 = v90->f0x4_f32;
                    if (!(v94 > v93)) {
                        if (v93 > v94) goto L_b22;
                        if (v90 != v91) {
                            v95 = v91->f0x0_32;
                            *(uint128_t *)local_78 = *(uint128_u *)&v91->f0x4_32;
                            v91->f0x10_32 = v90->f0x10_32;
                            *(uint128_u *)v91 = *(uint128_u *)v90;
                            v90->f0x0_32 = v95;
                            *(uint128_u *)&v90->f0x4_32 = *(uint128_t *)local_78;
                        }
                        v91 = (void *)v91 + 20;
                    }
                    v90 = (void *)v90 + 20;
                    continue;
                }
            L_b22:
                if ((uint64_t)v92 <= (uint64_t)a1) {
                    v96 = v92;
                } else {
                    do {
                        v97 = v49->f0x4_f32;
                        v96 = (void *)v92 - 20;
                        v98 = (void *)v92 - 16;
                        v99 = *(float_u *)v98;
                        if (!(v97 > v99)) {
                            if (v99 > v97) {
                                v96 = v92;
                                goto L_b29;
                            }
                            v100 = (void *)v49 - 20;
                            if (v92 == v49) {
                                v49 = v100;
                            } else {
                                v101 = v100->f0x0_32;
                                *(uint128_t *)local_78 = *(uint128_u *)((void *)v49 - 16);
                                *(uint32_u *)((void *)v49 - 4) = *(uint32_u *)((void *)v92 - 4);
                                *(uint128_u *)v100 = *(uint128_u *)v96;
                                v96->f0x0_32 = v101;
                                *(uint128_u *)v98 = *(uint128_t *)local_78;
                                v49 = v100;
                            }
                        }
                        v92 = v96;
                    } while ((uint64_t)v92 > (uint64_t)a1);
                }
            L_b29:
                if ((void *)v90 == a2 && (void *)v96 == a1) break;
                if ((void *)v96 == a1) {
                    if (v91 != v90) {
                        v102 = v49->f0x0_32;
                        *(uint128_t *)local_78 = *(uint128_u *)&v49->f0x4_32;
                        v49->f0x10_32 = v91->f0x10_32;
                        *(uint128_u *)v49 = *(uint128_u *)v91;
                        v91->f0x0_32 = v102;
                        *(uint128_u *)&v91->f0x4_32 = *(uint128_t *)local_78;
                    }
                    v103 = v49->f0x0_32;
                    *(uint128_t *)local_78 = *(uint128_u *)&v49->f0x4_32;
                    v49->f0x10_32 = v90->f0x10_32;
                    *(uint128_u *)v49 = *(uint128_u *)v90;
                    v90->f0x0_32 = v103;
                    *(uint128_u *)&v90->f0x4_32 = *(uint128_t *)local_78;
                    v90 = (void *)v90 + 20;
                    v49 = (void *)v49 + 20;
                    v91 = (void *)v91 + 20;
                    v92 = v96;
                } else {
                    v92 = (void *)v96 - 20;
                    if ((void *)v90 == a2) {
                        v104 = (void *)v49 - 20;
                        if (v96 != v49) {
                            v105 = v92->f0x0_32;
                            *(uint128_t *)local_78 = *(uint128_u *)((void *)v96 - 16);
                            *(uint32_u *)((void *)v96 - 4) = *(uint32_u *)((void *)v49 - 4);
                            *(uint128_u *)v92 = *(uint128_u *)v104;
                            v104->f0x0_32 = v105;
                            *(uint128_u *)((void *)v49 - 16) = *(uint128_t *)local_78;
                        }
                        v106 = v104->f0x0_32;
                        *(uint128_t *)local_78 = *(uint128_u *)((void *)v49 - 16);
                        *(uint32_u *)((void *)v49 - 4) = *(uint32_u *)((void *)v91 - 4);
                        v107 = (void *)v91 - 20;
                        *(uint128_u *)v104 = *(uint128_u *)v107;
                        v107->f0x0_32 = v106;
                        *(uint128_u *)((void *)v91 - 16) = *(uint128_t *)local_78;
                        v49 = v104;
                        v91 = v107;
                    } else {
                        v108 = v90->f0x0_32;
                        *(uint128_t *)local_78 = *(uint128_u *)&v90->f0x4_32;
                        v90->f0x10_32 = *(uint32_u *)((void *)v96 - 4);
                        *(uint128_u *)v90 = *(uint128_u *)v92;
                        v92->f0x0_32 = v108;
                        *(uint128_u *)((void *)v96 - 16) = *(uint128_t *)local_78;
                        v90 = (void *)v90 + 20;
                    }
                }
            }
            a3 = (a3 >> 2) + (a3 >> 1);
            if ((int64_t)((uint64_t)v49 - (uint64_t)a1) < (int64_t)((uint64_t)v2 - (uint64_t)v91)) {
                sub_1454de270(a1, v49, a3);
                v2 = a2;
                a1 = v91;
            } else {
                sub_1454de270(v91, a2, a3);
                v2 = v49;
                a2 = v49;
                v91 = a1;
            }
            v1 = (uint64_t)v2 - (uint64_t)a1;
            if ((int64_t)v1 < 660) {
                a1 = v91;
                break;
            }
        }
    }
    if ((void *)a1 == a2) {
        return;
    }
    if ((void *)&a1->f0x14_32 == a2) {
        return;
    }
    v109 = a1;
    v110 = (void *)a1 + 20;
    v111 = 0;
    for (;;) {
        v112 = v109->f0x14_32;
        v113 = v109->f0x18_f32;
        *(uint32_u *)&local_78[8] = v109->f0x24_32;
        *(uint64_u *)local_78 = v109->f0x1c_64;
        if (a1->f0x4_f32 > v113) {
            memmove((void *)a1 + 20, a1, v111 * 20 + 20);
            a1->f0x0_32 = v112;
            v114 = a1;
        } else {
            if (!(*(float_u *)((void *)v110 - 16) > v113)) {
                v114 = v110;
            } else {
                v115 = v110;
                for (;;) {
                    v115->f0x10_32 = *(uint32_u *)((void *)v115 - 4);
                    v114 = (void *)v115 - 20;
                    *(uint128_u *)v115 = *(uint128_u *)v114;
                    if (*(float_u *)((void *)v115 - 36) > v113) {
                        v115 = v114;
                    } else {
                        break;
                    }
                }
            }
            v114->f0x0_32 = v112;
        }
        v114->f0x4_f32 = v113;
        v114->f0x8_64 = *(uint64_u *)local_78;
        v114->f0x10_32 = *(uint32_u *)&local_78[8];
        if ((void *)&v110->f0x14_32 != a2) {
            v109 = v110;
            v110 = (void *)v110 + 20;
            v111 = v111 + 1;
        } else {
            break;
        }
    }
    return;
}
