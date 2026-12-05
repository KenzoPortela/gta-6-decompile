#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1404a0c20.h"
#include "unsorted/1430f42b0.h"
#include "unsorted/144d9a260.h"

void sub_1404a0c20(struct s_1404a0c20_0 *a1, struct s_1404a0c20_1 *a2, int64_t a3)
{
    uint64_t v1, v3, v5, v11, v12, v15, v16, v26, v27, v30, v31, v35, v36, v37, v38, v46, v47, v51, v75,
        v78, v82, v85, v86, v87, v93, v99, v100, v101, v106, v109, v113, v119, v123, v130, v131, v135,
        v137, v141, v145;
    struct s_1404a0c20_1 *v2, *v40, *v66, *v69, *v70, *v73, *v74;
    void *v4, *v6, *v8, *v10, *v13, *v14, *v18, *v19, *v20, *v21, *v23, *v25, *v28, *v29, *v34, *v39,
        *v48, *v49, *v52, *v54, *v55, *v56, *v57, *v58, *v59, *v61, *v83, *v94, *v96, *v98, *v102, *v104,
        *v110, *v111, *v115, *v116, *v118, *v120, *v121, *v122, *v124, *v125, *v127, *v129, *v132, *v133,
        *v134, *v136, *v142, *v143, *v146, *v147;
    uint32_t v7, v9, v22, v24, v32, v33, v80, v81, v88, v89, v90, v95, v97, v103, v105, v107, v108, v112,
        v114, v117, v126, v128, v138, v139, v140, v144;
    int64_t v17, v41;
    float v42, v43, v44, v50, v53, v60, v62, v63, v67, v68, v71, v72, v79;
    struct s_1404a0c20_0 *v45, *v64, *v65, *v76, *v77, *v91, *v92, *v148;
    bool v84;
    uint8_t local_150[8];
    uint64_t local_148;
    uint32_t local_13c;
    uint64_t local_138;
    uint64_t local_130;
    uint64_t local_128;
    uint64_t local_120;
    uint8_t local_118[64];
    uint8_t local_d8[112];

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if ((int64_t)v1 >= 4097) {
        v2 = a2;
        do {
            if (a3 < 1) {
                v3 = v1 >> 8;
                v4 = (void *)a1 + (v3 << 7) - 64;
                v5 = v3 + 1;
                do {
                    *(uint32_u *)&local_118[32] = *(uint32_u *)(v4 - 32);
                    *(v256_u *)local_118 = *(v256_u *)(v4 - 64);
                    *(uint128_u *)&local_118[40] = 0;
                    v6 = v4 - 20;
                    v7 = *(uint32_u *)v6;
                    v8 = v4 - 24;
                    v9 = *(uint32_u *)v8;
                    if (((v9 != 0) | (v7 == 0)) != 1) {
                        v10 = (void *)sub_144d9c140(4, ((uint64_t)v7 << 2) + ((uint64_t)v7 << 3));
                        *(ptr_u *)&local_118[48] = v10;
                        if (v10 == NULL) {
                            __trap("bp");
                        }
                        *(uint32_u *)&local_118[40] = v7;
                        v11 = *(uint32_u *)v6;
                        memcpy(v10, *(uint64_u *)(v4 - 16), (v11 << 2) + (v11 << 3));
                        v12 = *(uint64_u *)&local_118[48];
                        *(uint64_u *)&local_118[40] = *(uint64_u *)v8;
                        *(uint64_u *)v8 = 0;
                        if (v12 != 0) {
                            sub_144d9c130(v12);
                        }
                    } else {
                        *(uint32_u *)&local_118[40] = v9;
                        *(uint32_u *)&local_118[44] = v7;
                        *(uint32_u *)v6 = 0;
                    }
                    *(uint64_u *)&local_118[48] = 0;
                    v13 = v4 - 16;
                    *(uint64_u *)&local_118[48] = *(uint64_u *)v13;
                    *(uint64_u *)v13 = 0;
                    *(uint32_u *)v8 = 0;
                    *(uint64_u *)&local_118[56] = 16;
                    v14 = v4 - 8;
                    v15 = *(uint64_u *)v14;
                    if ((((uint32_t)v15 > 16) | ((uint32_t)(v15 >> 32) == 0)) == 0) {
                        if ((uint32_t)(v15 >> 32) >= 17) {
                            *(uint32_u *)&local_118[56] = (uint32_t)(v15 >> 32);
                        }
                        memcpy(local_d8, v4, (uint64_t)(uint32_t)(v15 >> 32) << 2);
                        v15 = *(uint64_u *)v14;
                    }
                    *(uint64_u *)&local_118[56] = v15;
                    *(uint64_u *)v14 = 16;
                    sub_1430f6570(a1, v5 - 2, v1 >> 7, local_118);
                    *(uint64_u *)&local_118[56] = 16;
                    *(uint32_u *)&local_118[44] = 0;
                    v16 = *(uint64_u *)&local_118[48];
                    if (v16 != 0) {
                        sub_144d9c130(v16);
                    }
                    v5 = v5 - 1;
                    v4 = v4 - 128;
                } while (v5 > 1);
                v17 = (uint64_t)a2 - (uint64_t)a1;
                if (v17 < 129) {
                    return;
                }
                *(ptr_u *)local_150 = (void *)a1 + 64;
                v18 = (void *)a2 - 64;
                do {
                    v19 = v18 - 32;
                    *(uint32_u *)&local_118[32] = *(uint32_u *)v19;
                    v20 = v18 - 64;
                    *(v256_u *)local_118 = *(v256_u *)v20;
                    *(uint128_u *)&local_118[40] = 0;
                    v21 = v18 - 20;
                    v22 = *(uint32_u *)v21;
                    v23 = v18 - 24;
                    v24 = *(uint32_u *)v23;
                    if (((v24 != 0) | (v22 == 0)) != 1) {
                        v25 = (void *)sub_144d9c140(4, ((uint64_t)v22 << 2) + ((uint64_t)v22 << 3));
                        *(ptr_u *)&local_118[48] = v25;
                        if (v25 == NULL) {
                            __trap("bp");
                        }
                        *(uint32_u *)&local_118[40] = v22;
                        v26 = *(uint32_u *)v21;
                        memcpy(v25, *(uint64_u *)(v18 - 16), (v26 << 2) + (v26 << 3));
                        v27 = *(uint64_u *)&local_118[48];
                        *(uint64_u *)&local_118[40] = *(uint64_u *)v23;
                        *(uint64_u *)v23 = 0;
                        if (v27 != 0) {
                            sub_144d9c130(v27);
                        }
                    } else {
                        *(uint32_u *)&local_118[40] = v24;
                        *(uint32_u *)&local_118[44] = v22;
                        *(uint32_u *)v21 = 0;
                    }
                    *(uint64_u *)&local_118[48] = 0;
                    v28 = v18 - 16;
                    *(uint64_u *)&local_118[48] = *(uint64_u *)v28;
                    *(uint64_u *)v28 = 0;
                    *(uint32_u *)v23 = 0;
                    *(uint64_u *)&local_118[56] = 16;
                    v29 = v18 - 8;
                    v30 = *(uint64_u *)v29;
                    if ((((uint32_t)v30 > 16) | ((uint32_t)(v30 >> 32) == 0)) == 0) {
                        if ((uint32_t)(v30 >> 32) >= 17) {
                            *(uint32_u *)&local_118[56] = (uint32_t)(v30 >> 32);
                        }
                        memcpy(local_d8, v18, (uint64_t)(uint32_t)(v30 >> 32) << 2);
                        v30 = *(uint64_u *)v29;
                    }
                    *(uint64_u *)&local_118[56] = v30;
                    *(uint64_u *)v29 = 16;
                    *(uint32_u *)v19 = a1->f0x20_32;
                    *(v256_u *)v20 = *(v256_u *)a1;
                    if ((void *)v23 != &a1->f0x28_32) {
                        *(uint32_u *)v21 = 0;
                        v31 = *(uint64_u *)v28;
                        if (v31 != 0) {
                            sub_144d9c130(v31);
                        }
                        *(uint64_u *)v28 = 0;
                        *(uint32_u *)v23 = 0;
                        v32 = a1->f0x2c_32;
                        v33 = a1->f0x28_32;
                        if (((v33 != 0) | (v32 == 0)) != 1) {
                            v34 = (void *)sub_144d9c140(4, ((uint64_t)v32 << 2) + ((uint64_t)v32 << 3));
                            *(ptr_u *)v28 = v34;
                            if (v34 == NULL) {
                                __trap("bp");
                            }
                            *(uint32_u *)v23 = v32;
                            v35 = a1->f0x2c_32;
                            memcpy(v34, a1->f0x30_64, (v35 << 2) + (v35 << 3));
                            v36 = *(uint64_u *)v28;
                            *(uint64_u *)v23 = a1->f0x28_64;
                            a1->f0x28_64 = 0;
                            if (v36 != 0) {
                                sub_144d9c130(v36);
                            }
                        } else {
                            *(uint32_u *)v23 = v33;
                            *(uint32_u *)v21 = v32;
                            a1->f0x2c_32 = 0;
                        }
                        *(uint64_u *)v28 = 0;
                        *(uint64_u *)v28 = a1->f0x30_64;
                        a1->f0x30_64 = 0;
                        a1->f0x28_32 = 0;
                    }
                    if ((void *)v29 != &a1->f0x38_32) {
                        *(uint64_u *)v29 = 16;
                        v37 = a1->f0x38_64;
                        if ((((uint32_t)v37 > 16) | ((uint32_t)(v37 >> 32) == 0)) == 0) {
                            if ((uint32_t)(v37 >> 32) >= 17) {
                                *(uint32_u *)v29 = (uint32_t)(v37 >> 32);
                            }
                            memcpy(v18, *(uint64_u *)local_150, (uint64_t)(uint32_t)(v37 >> 32) << 2);
                            v37 = a1->f0x38_64;
                        }
                        *(uint64_u *)v29 = v37;
                        a1->f0x38_64 = 16;
                    }
                    v17 = v17 - 128;
                    sub_1430f6570(a1, 0, v17 >> 7, local_118);
                    *(uint64_u *)&local_118[56] = 16;
                    *(uint32_u *)&local_118[44] = 0;
                    v38 = *(uint64_u *)&local_118[48];
                    if (v38 != 0) {
                        sub_144d9c130(v38);
                    }
                    v18 = v18 - 128;
                } while (v17 > 128);
                return;
            }
            v39 = (void *)a2 - 128;
            local_148 = (uint64_t)v2;
            *(uint64_u *)local_150 = a3;
            v40 = (void *)a1 + (v1 >> 8 << 7);
            v41 = (int64_t)((uint64_t)v39 - (uint64_t)a1) >> 7;
            if (v41 < 41) {
                v42 = v40->f0x10_f32;
                if (!(a1->f0x10_f32 > v42)) {
                    v43 = v42;
                } else {
                    sub_1430f6200(v40, a1);
                    v43 = v40->f0x10_f32;
                }
                if (!(v43 > *(float_u *)((void *)a2 - 112))) {
                    v2 = v40;
                    goto L_b29;
                }
                sub_1430f6200(v39, v40);
                v44 = a1->f0x10_f32;
                v45 = a1;
            } else {
                v46 = (uint64_t)(v41 + 1) >> 3;
                v47 = v46 << 7;
                v48 = (void *)a1 + v47;
                v49 = v48 + 16;
                v50 = *(float_u *)v49;
                if (a1->f0x10_f32 > v50) {
                    sub_1430f6200(v48, a1);
                    v50 = *(float_u *)v49;
                }
                v51 = v46 << 8;
                v52 = (void *)a1 + v51;
                if (v50 > *(float_u *)(v52 + 16)) {
                    sub_1430f6200(v52, v48);
                    if (a1->f0x10_f32 > *(float_u *)v49) {
                        sub_1430f6200(v48, a1);
                    }
                }
                local_138 = (uint64_t)v48;
                v53 = v40->f0x10_f32;
                v54 = (void *)v40 - v47;
                v55 = v54 + 16;
                if (*(float_u *)v55 > v53) {
                    sub_1430f6200(v40, v54);
                    v53 = v40->f0x10_f32;
                }
                v56 = (void *)v40 + v47;
                if (v53 > *(float_u *)(v56 + 16)) {
                    sub_1430f6200(v56, v40);
                    if (*(float_u *)v55 > v40->f0x10_f32) {
                        sub_1430f6200(v40, v54);
                    }
                }
                v57 = v39 - v51;
                v58 = v39 + (-v46 << 7);
                v59 = v58 + 16;
                v60 = *(float_u *)v59;
                v61 = v57 + 16;
                if (*(float_u *)v61 > v60) {
                    sub_1430f6200(v58, v57);
                    v60 = *(float_u *)v59;
                }
                if (v60 > *(float_u *)((void *)a2 - 112)) {
                    sub_1430f6200(v39, v58);
                    if (*(float_u *)v61 > *(float_u *)v59) {
                        sub_1430f6200(v58, v57);
                    }
                }
                v45 = (struct s_1404a0c20_0 *)local_138;
                v62 = v40->f0x10_f32;
                if (!(v45->f0x10_f32 > v62)) {
                    v63 = v62;
                } else {
                    sub_1430f6200(v40, v45);
                    v63 = v40->f0x10_f32;
                }
                if (!(v63 > *(float_u *)v59)) {
                    v2 = v40;
                    goto L_b29;
                }
                sub_1430f6200(v58, v40);
                v44 = v45->f0x10_f32;
            }
            if (!(v44 > v40->f0x10_f32)) {
                v2 = v40;
            } else {
                sub_1430f6200(v40, v45);
                v2 = v40;
            }
        L_b29:
            while ((uint64_t)v2 > (uint64_t)a1) {
                if (f32_lessgreater(*(float_u *)((void *)v2 - 112), v2->f0x10_f32)) break;
                v2 = (void *)v2 - 128;
            }
            v64 = (void *)v40 + 128;
            while ((uint64_t)v64 < (uint64_t)a2) {
                if (f32_lessgreater(v64->f0x10_f32, v2->f0x10_f32)) break;
                v64 = (void *)v64 + 128;
            }
            v65 = v64;
            v66 = v2;
            for (;;) {
                if ((uint64_t)v64 < (uint64_t)a2) {
                    v67 = v2->f0x10_f32;
                    v68 = v64->f0x10_f32;
                    if (!(v68 > v67)) {
                        if (v67 > v68) goto L_b42;
                        if (v64 != v65) {
                            sub_1430f6200(v65, v64);
                        }
                        v65 = (void *)v65 + 128;
                    }
                    v64 = (void *)v64 + 128;
                    continue;
                }
            L_b42:
                if ((uint64_t)v66 <= (uint64_t)a1) {
                    v69 = v66;
                } else {
                    v70 = (void *)v66 - 128;
                    for (;;) {
                        v71 = v70->f0x10_f32;
                        v72 = v2->f0x10_f32;
                        if (v72 > v71) goto continue_b49;
                        v69 = (void *)v70 + 128;
                        if (v71 > v72) break;
                        v73 = (void *)v2 - 128;
                        if (v69 != v2) {
                            sub_1430f6200(v73, v70);
                        }
                        v2 = v73;
                    continue_b49:
                        if ((uint64_t)v70 <= (uint64_t)a1) {
                            v69 = v70;
                            break;
                        }
                        v70 = (void *)v70 - 128;
                    }
                }
                if ((void *)v64 == a2 && (void *)v69 == a1) break;
                if ((void *)v69 == a1) {
                    if (v65 != v64) {
                        sub_1430f6200(v2, v65);
                    }
                    sub_1430f6200(v2, v64);
                    v64 = (void *)v64 + 128;
                    v2 = (void *)v2 + 128;
                    v65 = (void *)v65 + 128;
                    v66 = v69;
                } else {
                    v66 = (void *)v69 - 128;
                    if ((void *)v64 == a2) {
                        v74 = (void *)v2 - 128;
                        if (v69 != v2) {
                            sub_1430f6200(v66, v74);
                        }
                        v65 = (void *)v65 - 128;
                        sub_1430f6200(v74, v65);
                        v2 = v74;
                    } else {
                        sub_1430f6200(v64, v66);
                        v64 = (void *)v64 + 128;
                    }
                }
            }
            v75 = *(uint64_u *)local_150;
            a3 = (v75 >> 2) + (v75 >> 1);
            if ((int64_t)((uint64_t)v2 - (uint64_t)a1) >= (int64_t)(local_148 - (uint64_t)v65)) {
                sub_1404a0c20(v65, a2, a3);
                a2 = v2;
                v65 = a1;
            } else {
                sub_1404a0c20(a1, v2, a3);
                v2 = a2;
                a1 = v65;
            }
            v1 = (uint64_t)v2 - (uint64_t)a1;
        } while ((int64_t)v1 > 4096);
        a1 = v65;
    }
    if ((void *)a1 == a2) {
        return;
    }
    v76 = (void *)a1 + 128;
    if ((void *)v76 == a2) {
        return;
    }
    local_130 = (uint64_t)&a1->f0x3c_32;
    local_128 = (uint64_t)&a1->f0x38_32;
    local_120 = (uint64_t)a1 + 64;
    *(ptr_u *)&local_d8[72] = (void *)a1 + 20;
    v77 = a1;
    v78 = 192;
    do {
        *(uint128_t *)&local_d8[80] = *(uint128_u *)v76;
        v79 = v76->f0x10_f32;
        *(uint128_t *)&local_d8[96] = *(uint128_u *)((void *)v76 + 20);
        v80 = v77->f0xac_32;
        v81 = v77->f0xa8_32;
        local_148 = v80;
        local_13c = v81;
        if (((v81 != 0) | (v80 == 0)) != 1) {
            v82 = local_148;
            v83 = (void *)sub_144d9c140(4, (v82 << 2) + (v82 << 3));
            v84 = v83 == NULL;
            if (v84) {
                __trap("bp");
            }
            v85 = v77->f0xac_32;
            memcpy(v83, v77->f0xb0_64, (v85 << 2) + (v85 << 3));
            local_13c = v77->f0xa8_32;
            v86 = v77->f0xac_32;
            v77->f0xa8_64 = 0;
            local_148 = v86;
            if (!v84) {
                sub_144d9c130(v83);
            }
        } else {
            v77->f0xac_32 = 0;
        }
        v87 = v77->f0xb0_64;
        v77->f0xb0_64 = 0;
        v77->f0xa8_32 = 0;
        v88 = v77->f0xbc_32;
        v89 = v77->f0xb8_32;
        local_138 = v87;
        *(uint32_u *)local_150 = v89;
        if (((v89 > 16) | (v88 == 0)) != 0) {
            v90 = v88;
        } else {
            memcpy(local_118, (void *)v77 + 192, (uint64_t)v88 << 2);
            v90 = v77->f0xbc_32;
            *(uint32_u *)local_150 = v77->f0xb8_32;
        }
        v77->f0xb8_64 = 16;
        if (!(a1->f0x10_f32 > v79)) {
            if (!(*(float_u *)((void *)v76 - 112) > v79)) {
                v91 = v76;
            } else {
                v92 = v76;
                for (;;) {
                    v92->f0x20_32 = *(uint32_u *)((void *)v92 - 96);
                    v91 = (void *)v92 - 128;
                    *(v256_u *)v92 = *(v256_u *)v91;
                    v92->f0x2c_32 = 0;
                    v93 = v92->f0x30_64;
                    if (v93 != 0) {
                        sub_144d9c130(v93);
                    }
                    v94 = (void *)v92 - 84;
                    v95 = *(uint32_u *)v94;
                    v96 = (void *)v92 - 88;
                    v97 = *(uint32_u *)v96;
                    if (((v97 != 0) | (v95 == 0)) != 1) {
                        v92->f0x30_64 = 0;
                        v92->f0x28_32 = 0;
                        v98 = (void *)sub_144d9c140(4, ((uint64_t)v95 << 2) + ((uint64_t)v95 << 3));
                        v92->f0x30_64 = (uint64_t)v98;
                        if (v98 == NULL) {
                            __trap("bp");
                        }
                        v92->f0x28_32 = v95;
                        v99 = *(uint32_u *)v94;
                        memcpy(v98, *(uint64_u *)((void *)v92 - 80), (v99 << 2) + (v99 << 3));
                        v100 = *(uint64_u *)v96;
                        v101 = v92->f0x30_64;
                        *(uint64_u *)v96 = 0;
                        v92->f0x28_64 = v100;
                        if (v101 != 0) {
                            sub_144d9c130(v101);
                        }
                    } else {
                        v92->f0x28_32 = v97;
                        v92->f0x2c_32 = v95;
                        *(uint32_u *)v94 = 0;
                    }
                    v102 = (void *)v92 - 80;
                    v92->f0x30_64 = *(uint64_u *)v102;
                    *(uint64_u *)v102 = 0;
                    *(uint32_u *)v96 = 0;
                    v92->f0x38_64 = 16;
                    v103 = *(uint32_u *)((void *)v92 - 68);
                    v104 = (void *)v92 - 72;
                    v105 = *(uint32_u *)v104;
                    if (((v105 > 16) | (v103 == 0)) != 0) goto continue_b99;
                    if (v103 >= 17) {
                        v92->f0x38_32 = v103;
                    }
                    memcpy((void *)v92 + 64, (void *)v92 - 64, (uint64_t)v103 << 2);
                continue_b99:
                    v92->f0x38_32 = v105;
                    v92->f0x3c_32 = v103;
                    *(uint64_u *)v104 = 16;
                    if (*(float_u *)((void *)v92 - 240) > v79) {
                        v92 = v91;
                    } else {
                        break;
                    }
                }
            }
            *(uint128_u *)v91 = *(uint128_t *)&local_d8[80];
            v91->f0x10_f32 = v79;
            *(uint128_u *)((void *)v91 + 20) = *(uint128_t *)&local_d8[96];
            v91->f0x2c_32 = 0;
            v106 = v91->f0x30_64;
            if (v106 != 0) {
                sub_144d9c130(v106);
            }
            v107 = local_13c;
            v108 = local_148;
            if (((v107 != 0) | (v108 == 0)) != 1) {
                v91->f0x30_64 = 0;
                v91->f0x28_32 = 0;
                v109 = ((uint64_t)v108 << 2) + ((uint64_t)v108 << 3);
                v110 = (void *)sub_144d9c140(4, v109);
                v91->f0x30_64 = (uint64_t)v110;
                if (v110 == NULL) {
                    __trap("bp");
                }
                v111 = (void *)local_138;
                v112 = local_148;
                v91->f0x28_32 = v112;
                memcpy(v110, v111, v109);
                v113 = v91->f0x30_64;
                v91->f0x28_32 = 0;
                v91->f0x2c_32 = v112;
                if (v113 != 0) {
                    sub_144d9c130(v113);
                }
            } else {
                v91->f0x28_32 = v107;
                v91->f0x2c_32 = v108;
            }
            v114 = *(uint32_u *)local_150;
            v91->f0x30_64 = local_138;
            v91->f0x38_64 = 16;
            if (((v114 > 16) | (v90 == 0)) != 0) {
                v115 = (void *)v91 + 56;
                v116 = (void *)v91 + 60;
                v117 = *(uint32_u *)local_150;
                goto continue_b115;
            }
            if (v90 >= 17) {
                v91->f0x38_32 = v90;
            }
            v118 = (void *)v91 + 64;
            v115 = (void *)v91 + 56;
            v116 = (void *)v91 + 60;
            memcpy(v118, local_118, (uint64_t)v90 << 2);
        } else {
            v119 = v78;
            do {
                v120 = (void *)a1 + v119;
                *(uint32_u *)(v120 - 32) = *(uint32_u *)(v120 - 160);
                *(v256_u *)(v120 - 64) = *(v256_u *)(v120 - 192);
                v121 = v120 - 20;
                *(uint32_u *)v121 = 0;
                v122 = v120 - 16;
                v123 = *(uint64_u *)v122;
                if (v123 != 0) {
                    sub_144d9c130(v123);
                }
                *(uint64_u *)v122 = 0;
                v124 = v120 - 24;
                *(uint32_u *)v124 = 0;
                v125 = v120 - 152;
                v126 = *(uint32_u *)v125;
                v127 = v120 - 148;
                v128 = *(uint32_u *)v127;
                if (v128 == 0 || v126 != 0) {
                    *(uint32_u *)v124 = v126;
                    *(uint32_u *)v121 = v128;
                    *(uint32_u *)v127 = 0;
                } else {
                    v129 = (void *)sub_144d9c140(4, ((uint64_t)v128 << 2) + ((uint64_t)v128 << 3));
                    *(ptr_u *)v122 = v129;
                    if (v129 == NULL) {
                        __trap("bp");
                    }
                    *(uint32_u *)v124 = v128;
                    v130 = *(uint32_u *)v127;
                    memcpy(v129, *(uint64_u *)(v120 - 144), (v130 << 2) + (v130 << 3));
                    v131 = *(uint64_u *)v122;
                    *(uint64_u *)v124 = *(uint64_u *)v125;
                    *(uint64_u *)v125 = 0;
                    if (v131 != 0) {
                        sub_144d9c130(v131);
                    }
                }
                v132 = v120 - 144;
                *(uint64_u *)v122 = *(uint64_u *)v132;
                *(uint64_u *)v132 = 0;
                *(uint32_u *)v125 = 0;
                v133 = v120 - 8;
                *(uint64_u *)v133 = 16;
                v134 = v120 - 136;
                v135 = *(uint64_u *)v134;
                if ((((uint32_t)v135 > 16) | ((uint32_t)(v135 >> 32) == 0)) != 0) goto continue_b80;
                if ((uint32_t)(v135 >> 32) >= 17) {
                    *(uint32_u *)v133 = (uint32_t)(v135 >> 32);
                }
                memcpy(v120, v120 - 128, (uint64_t)(uint32_t)(v135 >> 32) << 2);
                v135 = *(uint64_u *)v134;
            continue_b80:
                *(uint64_u *)v133 = v135;
                *(uint64_u *)v134 = 16;
                v119 = v119 - 128;
            } while (v119 != 64);
            v136 = *(ptr_u *)&local_d8[72];
            *(uint128_u *)a1 = *(uint128_t *)&local_d8[80];
            a1->f0x10_f32 = v79;
            *(uint128_u *)v136 = *(uint128_t *)&local_d8[96];
            a1->f0x2c_32 = 0;
            v137 = a1->f0x30_64;
            if (v137 != 0) {
                sub_144d9c130(v137);
            }
            v138 = local_13c;
            v139 = *(uint32_u *)local_150;
            v140 = local_148;
            if (((v138 != 0) | (v140 == 0)) != 1) {
                a1->f0x30_64 = 0;
                a1->f0x28_32 = 0;
                v141 = ((uint64_t)v140 << 2) + ((uint64_t)v140 << 3);
                v142 = (void *)sub_144d9c140(4, v141);
                a1->f0x30_64 = (uint64_t)v142;
                if (v142 == NULL) {
                    __trap("bp");
                }
                v143 = (void *)local_138;
                v144 = local_148;
                a1->f0x28_32 = v144;
                memcpy(v142, v143, v141);
                v145 = a1->f0x30_64;
                a1->f0x28_32 = 0;
                a1->f0x2c_32 = v144;
                v139 = *(uint32_u *)local_150;
                if (v145 != 0) {
                    sub_144d9c130(v145);
                }
            } else {
                a1->f0x28_32 = v138;
                a1->f0x2c_32 = v140;
            }
            v116 = (void *)local_130;
            a1->f0x30_64 = local_138;
            a1->f0x38_64 = 16;
            if (((v139 > 16) | (v90 == 0)) != 0) {
                v117 = v139;
                v115 = (void *)local_128;
                goto continue_b115;
            }
            if (v90 < 17) {
                v146 = (void *)local_120;
                v115 = (void *)local_128;
                v116 = (void *)local_130;
                memcpy(v146, local_118, (uint64_t)v90 << 2);
            } else {
                v115 = (void *)local_128;
                v147 = (void *)local_120;
                v116 = (void *)local_130;
                *(uint32_u *)v115 = v90;
                memcpy(v147, local_118, (uint64_t)v90 << 2);
            }
        }
        v117 = *(uint32_u *)local_150;
    continue_b115:
        *(uint32_u *)v115 = v117;
        *(uint32_u *)v116 = v90;
        v148 = (void *)v76 + 128;
        v77 = v76;
        v78 = v78 + 128;
        v76 = v148;
    } while ((void *)v76 != a2);
    return;
}
