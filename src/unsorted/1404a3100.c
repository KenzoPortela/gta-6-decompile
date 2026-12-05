#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1404a3100.h"
#include "unsorted/14001ae10.h"
#include "unsorted/1404a0c20.h"
#include "unsorted/1430f42b0.h"
#include "unsorted/144d9a260.h"

void sub_1404a3100(struct s_1404a3100_0 *a1, struct s_1404a3100_1 *a2, int64_t a3)
{
    uint64_t v1, v3, v5, v11, v12, v15, v16, v26, v27, v30, v31, v35, v36, v37, v38, v44, v45, v46, v80,
        v83, v87, v90, v91, v92, v99, v103, v110, v111, v115, v116, v118, v122, v126, v136, v142, v143,
        v144, v149, v152, v156;
    struct s_1404a3100_1 *v2, *v40, *v61, *v70, *v71, *v78, *v79;
    void *v4, *v6, *v8, *v10, *v13, *v14, *v18, *v19, *v20, *v21, *v23, *v25, *v28, *v29, *v34, *v88,
        *v100, *v101, *v102, *v104, *v105, *v107, *v109, *v112, *v113, *v114, *v123, *v124, *v128, *v129,
        *v131, *v132, *v137, *v139, *v141, *v145, *v147, *v153, *v154, *v158, *v159;
    uint32_t v7, v9, v22, v24, v32, v33, v84, v85, v93, v94, v106, v108, v119, v120, v121, v125, v127,
        v130, v138, v140, v146, v148, v150, v151, v155, v157;
    int64_t v17, v41;
    struct s_1430f60a0_1 *v39, *v43;
    struct s_1404a3100_0 *v42, *v53, *v60, *v81, *v82, *v97, *v135, *v160;
    float v47, v48, v49, v50, v51, v52, v54, v55, v56, v57, v58, v59, v62, v63, v64, v65, v66, v67, v68,
        v69, v72, v73, v74, v75, v76, v77, v96, v98, v133, v134;
    int32_t v86;
    bool v89;
    uint128_t v95;
    struct s_1404a3100_32 *v117;
    uint8_t local_180[8];
    uint8_t local_178[8];
    uint32_t local_16c;
    uint64_t local_168;
    uint64_t local_160;
    uint64_t local_158;
    uint64_t local_150;
    uint64_t local_148;
    uint32_t local_140;
    uint64_t local_138;
    uint32_t local_130;
    uint64_t local_128;
    uint64_t local_120;
    uint8_t local_118[64];
    uint8_t local_d8[80];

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
                    sub_1430f57c0(a1, v5 - 2, v1 >> 7, local_118);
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
                *(ptr_u *)local_178 = (void *)a1 + 64;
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
                            memcpy(v18, *(uint64_u *)local_178, (uint64_t)(uint32_t)(v37 >> 32) << 2);
                            v37 = a1->f0x38_64;
                        }
                        *(uint64_u *)v29 = v37;
                        a1->f0x38_64 = 16;
                    }
                    v17 = v17 - 128;
                    sub_1430f57c0(a1, 0, v17 >> 7, local_118);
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
            *(uint64_u *)local_178 = a3;
            *(ptr_u *)local_180 = v2;
            v40 = (void *)a1 + (v1 >> 8 << 7);
            v41 = (int64_t)((uint64_t)v39 - (uint64_t)a1) >> 7;
            if (v41 < 41) {
                v42 = a1;
                v43 = v39;
            } else {
                v44 = (uint64_t)(v41 + 1) >> 3;
                v45 = v44 << 7;
                v46 = v44 << 8;
                v42 = (void *)a1 + v45;
                sub_1430f60a0(a1, v42, (void *)a1 + v46);
                sub_1430f60a0((void *)v40 - v45, v40, (void *)v40 + v45);
                v43 = (void *)v39 - v45;
                sub_1430f60a0((void *)v39 - v46, v43, v39);
            }
            sub_1430f60a0(v42, v40, v43);
            v2 = v40;
            do {
                v47 = *(float_u *)((void *)v2 - 112);
                v48 = v2->f0x10_f32;
                if (!(0.0001f > as_f32((uint32_t)((uint128_t)as_u32(v47 - v48) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))))) {
                    if (v48 > v47) break;
                } else {
                    v49 = *(float_u *)((void *)v2 - 116);
                    v50 = v2->f0xc_f32;
                    if (!(0.0001f > as_f32(as_u32(v49 - v50) & 0x7fffffff))) {
                        if (v49 > v50) break;
                    } else if (*(int32_u *)((void *)v2 - 96) < (int32_t)v2->f0x20_32) break;
                }
                if (!(0.0001f > as_f32((uint32_t)((uint128_t)as_u32(v48 - v47) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))))) {
                    if (v47 > v48) break;
                } else {
                    v51 = *(float_u *)((void *)v2 - 116);
                    v52 = v2->f0xc_f32;
                    if (!(0.0001f > as_f32((uint32_t)((uint128_t)as_u32(v52 - v51) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))))) {
                        if (v52 > v51) break;
                    } else if ((int32_t)v2->f0x20_32 < *(int32_u *)((void *)v2 - 96)) break;
                }
                v2 = (void *)v2 - 128;
            } while ((uint64_t)v2 > (uint64_t)a1);
            v53 = (void *)v40 + 128;
            v54 = v2->f0x10_f32;
            while ((uint64_t)v53 < (uint64_t)a2) {
                v55 = v53->f0x10_f32;
                if (!(0.0001f > as_f32((uint32_t)((uint128_t)as_u32(v55 - v54) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))))) {
                    if (v54 > v55) break;
                } else {
                    v56 = v53->f0xc_f32;
                    v57 = v2->f0xc_f32;
                    if (!(0.0001f > as_f32(as_u32(v56 - v57) & 0x7fffffff))) {
                        if (v56 > v57) break;
                    } else if ((int32_t)v53->f0x20_32 < (int32_t)v2->f0x20_32) break;
                }
                if (!(0.0001f > as_f32((uint32_t)((uint128_t)as_u32(v54 - v55) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))))) {
                    if (v55 > v54) break;
                } else {
                    v58 = v2->f0xc_f32;
                    v59 = v53->f0xc_f32;
                    if (!(0.0001f > as_f32((uint32_t)((uint128_t)as_u32(v58 - v59) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))))) {
                        if (v58 > v59) break;
                    } else if ((int32_t)v2->f0x20_32 < (int32_t)v53->f0x20_32) break;
                }
                v53 = (void *)v53 + 128;
            }
            v60 = v53;
            v61 = v2;
            for (;;) {
                if ((uint64_t)v53 < (uint64_t)a2) {
                    v62 = v2->f0x10_f32;
                    v63 = v53->f0x10_f32;
                    if (!(0.0001f > as_f32((uint32_t)((uint128_t)as_u32(v62 - v63) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))))) {
                        if (v63 > v62) {
                            v53 = (void *)v53 + 128;
                            continue;
                        }
                    } else {
                        v64 = v2->f0xc_f32;
                        v65 = v53->f0xc_f32;
                        if (!(0.0001f > as_f32(as_u32(v64 - v65) & 0x7fffffff))) {
                            if (v64 > v65) {
                                v53 = (void *)v53 + 128;
                                continue;
                            }
                        } else if ((int32_t)v2->f0x20_32 < (int32_t)v53->f0x20_32) {
                            v53 = (void *)v53 + 128;
                            continue;
                        }
                    }
                    if (!(0.0001f > as_f32((uint32_t)((uint128_t)as_u32(v63 - v62) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))))) {
                        v66 = v62;
                        v67 = v63;
                    } else {
                        v68 = v53->f0xc_f32;
                        v69 = v2->f0xc_f32;
                        if (0.0001f > as_f32((uint32_t)((uint128_t)as_u32(v68 - v69) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)))) {
                            if ((int32_t)v53->f0x20_32 >= (int32_t)v2->f0x20_32) goto L_b74;
                            goto L_b51;
                        }
                        v66 = v68;
                        v67 = v69;
                    }
                    if (v66 > v67) goto L_b51;
                L_b74:
                    if (v53 == v60) {
                        v60 = (void *)v60 + 128;
                        v53 = (void *)v53 + 128;
                        continue;
                    }
                    sub_1430f6200(v60, v53);
                    v60 = (void *)v60 + 128;
                    v53 = (void *)v53 + 128;
                    continue;
                }
            L_b51:
                if ((uint64_t)v61 <= (uint64_t)a1) {
                    v70 = v61;
                } else {
                    v71 = (void *)v61 - 128;
                    for (;;) {
                        v72 = v71->f0x10_f32;
                        v73 = v2->f0x10_f32;
                        if (!(0.0001f > as_f32((uint32_t)((uint128_t)as_u32(v72 - v73) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))))) {
                            if (v73 > v72) goto continue_b70;
                        } else {
                            v74 = v71->f0xc_f32;
                            v75 = v2->f0xc_f32;
                            if (!(0.0001f > as_f32(as_u32(v74 - v75) & 0x7fffffff))) {
                                if (v74 > v75) goto continue_b70;
                            } else if ((int32_t)v71->f0x20_32 < (int32_t)v2->f0x20_32) goto continue_b70;
                        }
                        v70 = (void *)v71 + 128;
                        if (!(0.0001f > as_f32((uint32_t)((uint128_t)as_u32(v73 - v72) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))))) {
                            if (v72 > v73) goto L_b79;
                        } else {
                            v76 = v2->f0xc_f32;
                            v77 = v71->f0xc_f32;
                            if (!(0.0001f > as_f32((uint32_t)((uint128_t)as_u32(v76 - v77) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))))) {
                                if (v76 > v77) {
                                    v70 = v61;
                                    goto L_b79;
                                }
                            } else if ((int32_t)v2->f0x20_32 < (int32_t)v71->f0x20_32) {
                                v70 = v61;
                                goto L_b79;
                            }
                        }
                        v78 = (void *)v2 - 128;
                        if (v70 != v2) {
                            sub_1430f6200(v78, v71);
                        }
                        v2 = v78;
                    continue_b70:
                        if ((uint64_t)v71 > (uint64_t)a1) {
                            v71 = (void *)v71 - 128;
                            v61 = (void *)v61 - 128;
                        } else {
                            break;
                        }
                    }
                    v70 = v71;
                }
            L_b79:
                if ((void *)v53 == a2 && (void *)v70 == a1) break;
                if ((void *)v70 == a1) {
                    if (v60 != v53) {
                        sub_1430f6200(v2, v60);
                    }
                    sub_1430f6200(v2, v53);
                    v53 = (void *)v53 + 128;
                    v2 = (void *)v2 + 128;
                    v60 = (void *)v60 + 128;
                    v61 = v70;
                } else {
                    v61 = (void *)v70 - 128;
                    if ((void *)v53 == a2) {
                        v79 = (void *)v2 - 128;
                        if (v70 != v2) {
                            sub_1430f6200(v61, v79);
                        }
                        v60 = (void *)v60 - 128;
                        sub_1430f6200(v79, v60);
                        v2 = v79;
                    } else {
                        sub_1430f6200(v53, v61);
                        v53 = (void *)v53 + 128;
                    }
                }
            }
            v80 = *(uint64_u *)local_178;
            a3 = (v80 >> 2) + (v80 >> 1);
            if ((int64_t)((uint64_t)v2 - (uint64_t)a1) >= (int64_t)(*(uint64_u *)local_180 - (uint64_t)v60)) {
                sub_1404a3100(v60, a2, a3);
                a2 = v2;
                v60 = a1;
            } else {
                sub_1404a3100(a1, v2, a3);
                v2 = a2;
                a1 = v60;
            }
            v1 = (uint64_t)v2 - (uint64_t)a1;
        } while ((int64_t)v1 > 4096);
        a1 = v60;
    }
    if ((void *)a1 == a2) {
        return;
    }
    v81 = (void *)a1 + 128;
    if ((void *)v81 == a2) {
        return;
    }
    local_150 = (uint64_t)&a1->f0x38_32;
    local_158 = (uint64_t)&a1->f0x3c_32;
    local_128 = (uint64_t)a1 + 64;
    *(ptr_u *)&local_d8[72] = (void *)a1 + 20;
    local_120 = 192;
    v82 = a1;
    do {
        local_138 = v81->f0x0_64;
        local_130 = v81->f0x8_32;
        v83 = v81->f0xc_64;
        local_140 = v81->f0x1c_32;
        local_148 = v81->f0x14_64;
        v84 = v82->f0xac_32;
        v85 = v82->f0xa8_32;
        v86 = v81->f0x20_32;
        local_168 = v84;
        local_16c = v85;
        if (((v85 != 0) | (v84 == 0)) != 1) {
            v87 = local_168;
            v88 = (void *)sub_144d9c140(4, (v87 << 2) + (v87 << 3));
            v89 = v88 == NULL;
            if (v89) {
                __trap("bp");
            }
            v90 = v82->f0xac_32;
            memcpy(v88, v82->f0xb0_64, (v90 << 2) + (v90 << 3));
            local_16c = v82->f0xa8_32;
            v91 = v82->f0xac_32;
            v82->f0xa8_64 = 0;
            local_168 = v91;
            if (!v89) {
                sub_144d9c130(v88);
            }
        } else {
            v82->f0xac_32 = 0;
        }
        v92 = v82->f0xb0_64;
        v82->f0xb0_64 = 0;
        v82->f0xa8_32 = 0;
        v93 = v82->f0xbc_32;
        v94 = v82->f0xb8_32;
        local_160 = v92;
        *(uint32_u *)local_178 = v94;
        if (((v94 > 16) | (v93 == 0)) == 0) {
            memcpy(local_118, (void *)v82 + 192, (uint64_t)v93 << 2);
            *(uint32_u *)local_178 = v82->f0xb8_32;
            *(uint64_u *)local_180 = v82->f0xbc_32;
        } else {
            *(uint64_u *)local_180 = v93;
        }
        v82->f0xb8_64 = 16;
        v95 = v_shuffle32x4((uint128_t)v83, (uint128_t)v83, 1, 1, 3, 3);
        v96 = a1->f0x10_f32;
        if (!(0.0001f > as_f32((uint32_t)(insert128(v95, as_u32(as_f32((uint32_t)v95) - v96), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))))) {
            if (!(v96 > as_f32((uint32_t)v95))) {
                v97 = v81;
                goto L_b129;
            }
        } else {
            v98 = a1->f0xc_f32;
            if (!(0.0001f > as_f32((uint32_t)(insert128((uint128_t)v83, as_u32(as_f32((uint32_t)v83) - v98), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))))) {
                if (!(as_f32((uint32_t)v83) > v98)) {
                    v97 = v81;
                    goto L_b129;
                }
            } else if (v86 >= (int32_t)a1->f0x20_32) {
                v97 = v81;
                goto L_b129;
            }
        }
        v99 = local_120;
        do {
            v100 = (void *)a1 + v99;
            *(uint32_u *)(v100 - 32) = *(uint32_u *)(v100 - 160);
            *(v256_u *)(v100 - 64) = *(v256_u *)(v100 - 192);
            v101 = v100 - 20;
            *(uint32_u *)v101 = 0;
            v102 = v100 - 16;
            v103 = *(uint64_u *)v102;
            if (v103 != 0) {
                sub_144d9c130(v103);
            }
            *(uint64_u *)v102 = 0;
            v104 = v100 - 24;
            *(uint32_u *)v104 = 0;
            v105 = v100 - 152;
            v106 = *(uint32_u *)v105;
            v107 = v100 - 148;
            v108 = *(uint32_u *)v107;
            if (v108 == 0 || v106 != 0) {
                *(uint32_u *)v104 = v106;
                *(uint32_u *)v101 = v108;
                *(uint32_u *)v107 = 0;
            } else {
                v109 = (void *)sub_144d9c140(4, ((uint64_t)v108 << 2) + ((uint64_t)v108 << 3));
                *(ptr_u *)v102 = v109;
                if (v109 == NULL) {
                    __trap("bp");
                }
                *(uint32_u *)v104 = v108;
                v110 = *(uint32_u *)v107;
                memcpy(v109, *(uint64_u *)(v100 - 144), (v110 << 2) + (v110 << 3));
                v111 = *(uint64_u *)v102;
                *(uint64_u *)v104 = *(uint64_u *)v105;
                *(uint64_u *)v105 = 0;
                if (v111 != 0) {
                    sub_144d9c130(v111);
                }
            }
            v112 = v100 - 144;
            *(uint64_u *)v102 = *(uint64_u *)v112;
            *(uint64_u *)v112 = 0;
            *(uint32_u *)v105 = 0;
            v113 = v100 - 8;
            *(uint64_u *)v113 = 16;
            v114 = v100 - 136;
            v115 = *(uint64_u *)v114;
            if ((((uint32_t)v115 > 16) | ((uint32_t)(v115 >> 32) == 0)) != 0) {
                v116 = v115;
                goto continue_b112;
            }
            if ((uint32_t)(v115 >> 32) >= 17) {
                *(uint32_u *)v113 = (uint32_t)(v115 >> 32);
            }
            memcpy(v100, v100 - 128, (uint64_t)(uint32_t)(v115 >> 32) << 2);
            v116 = *(uint64_u *)v114;
        continue_b112:
            *(uint64_u *)v113 = v116;
            *(uint64_u *)v114 = 16;
            v99 = v99 - 128;
        } while (v99 != 64);
        v117 = *(ptr_u *)&local_d8[72];
        a1->f0x8_32 = local_130;
        a1->f0x0_64 = local_138;
        a1->f0xc_64 = v83;
        v117->f0x8_32 = local_140;
        v117->f0x0_64 = local_148;
        a1->f0x20_32 = v86;
        a1->f0x2c_32 = 0;
        v118 = a1->f0x30_64;
        if (v118 != 0) {
            sub_144d9c130(v118);
        }
        v119 = local_16c;
        v120 = *(uint64_u *)local_180;
        v121 = local_168;
        if (((v119 != 0) | (v121 == 0)) != 1) {
            a1->f0x30_64 = 0;
            a1->f0x28_32 = 0;
            v122 = ((uint64_t)v121 << 2) + ((uint64_t)v121 << 3);
            v123 = (void *)sub_144d9c140(4, v122);
            a1->f0x30_64 = (uint64_t)v123;
            if (v123 == NULL) {
                __trap("bp");
            }
            v124 = (void *)local_160;
            v125 = local_168;
            a1->f0x28_32 = v125;
            memcpy(v123, v124, v122);
            v126 = a1->f0x30_64;
            v120 = *(uint64_u *)local_180;
            a1->f0x28_32 = 0;
            a1->f0x2c_32 = v125;
            if (v126 != 0) {
                sub_144d9c130(v126);
            }
        } else {
            a1->f0x28_32 = v119;
            a1->f0x2c_32 = v121;
        }
        v127 = *(uint32_u *)local_178;
        v128 = (void *)local_150;
        v129 = (void *)local_158;
        a1->f0x30_64 = local_160;
        a1->f0x38_64 = 16;
        if (((v127 > 16) | (v120 == 0)) != 0) {
            v130 = v127;
            goto continue_b155;
        }
        if (v120 < 17) {
            v131 = (void *)local_128;
            v128 = (void *)local_150;
            v129 = (void *)local_158;
            v120 = *(uint64_u *)local_180;
            memcpy(v131, local_118, (uint64_t)v120 << 2);
            goto L_b230;
        }
        v128 = (void *)local_150;
        v132 = (void *)local_128;
        v129 = (void *)local_158;
        *(uint32_u *)v128 = *(uint64_u *)local_180;
        v120 = *(uint64_u *)local_180;
        memcpy(v132, local_118, (uint64_t)v120 << 2);
        v130 = *(uint32_u *)local_178;
        goto continue_b155;
        for (;;) {
        L_b129:
            v133 = *(float_u *)((void *)v97 - 112);
            if (!(0.0001f > as_f32((uint32_t)(insert128(v95, as_u32(as_f32((uint32_t)v95) - v133), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))))) {
                if (!(v133 > as_f32((uint32_t)v95))) break;
            } else {
                v134 = *(float_u *)((void *)v97 - 116);
                if (!(0.0001f > as_f32((uint32_t)(insert128((uint128_t)v83, as_u32(as_f32((uint32_t)v83) - v134), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))))) {
                    if (!(as_f32((uint32_t)v83) > v134)) break;
                } else if (v86 >= *(int32_u *)((void *)v97 - 96)) break;
            }
            v135 = (void *)v97 - 128;
            v97->f0x20_32 = *(uint32_u *)((void *)v97 - 96);
            *(v256_u *)v97 = *(v256_u *)v135;
            v97->f0x2c_32 = 0;
            v136 = v97->f0x30_64;
            if (v136 != 0) {
                sub_144d9c130(v136);
            }
            v137 = (void *)v97 - 84;
            v138 = *(uint32_u *)v137;
            v139 = (void *)v97 - 88;
            v140 = *(uint32_u *)v139;
            if (((v140 != 0) | (v138 == 0)) != 1) {
                v97->f0x30_64 = 0;
                v97->f0x28_32 = 0;
                v141 = (void *)sub_144d9c140(4, ((uint64_t)v138 << 2) + ((uint64_t)v138 << 3));
                v97->f0x30_64 = (uint64_t)v141;
                if (v141 == NULL) {
                    __trap("bp");
                }
                v97->f0x28_32 = v138;
                v142 = *(uint32_u *)v137;
                memcpy(v141, *(uint64_u *)((void *)v97 - 80), (v142 << 2) + (v142 << 3));
                v143 = *(uint64_u *)v139;
                v144 = v97->f0x30_64;
                *(uint64_u *)v139 = 0;
                v97->f0x28_64 = v143;
                if (v144 != 0) {
                    sub_144d9c130(v144);
                }
            } else {
                v97->f0x28_32 = v140;
                v97->f0x2c_32 = v138;
                *(uint32_u *)v137 = 0;
            }
            v145 = (void *)v97 - 80;
            v97->f0x30_64 = *(uint64_u *)v145;
            *(uint64_u *)v145 = 0;
            *(uint32_u *)v139 = 0;
            v97->f0x38_64 = 16;
            v146 = *(uint32_u *)((void *)v97 - 68);
            v147 = (void *)v97 - 72;
            v148 = *(uint32_u *)v147;
            if (((v148 > 16) | (v146 == 0)) != 0) goto continue_b144;
            if (v146 >= 17) {
                v97->f0x38_32 = v146;
            }
            memcpy((void *)v97 + 64, (void *)v97 - 64, (uint64_t)v146 << 2);
        continue_b144:
            v97->f0x38_32 = v148;
            v97->f0x3c_32 = v146;
            *(uint64_u *)v147 = 16;
            v97 = v135;
        }
        v97->f0x8_32 = local_130;
        v97->f0x0_64 = local_138;
        v97->f0xc_64 = v83;
        v97->f0x14_64 = local_148;
        v97->f0x1c_32 = local_140;
        v97->f0x20_32 = v86;
        v97->f0x2c_32 = 0;
        v149 = v97->f0x30_64;
        if (v149 != 0) {
            sub_144d9c130(v149);
        }
        v150 = local_16c;
        v151 = local_168;
        if (((v150 != 0) | (v151 == 0)) != 1) {
            v97->f0x30_64 = 0;
            v97->f0x28_32 = 0;
            v152 = ((uint64_t)v151 << 2) + ((uint64_t)v151 << 3);
            v153 = (void *)sub_144d9c140(4, v152);
            v97->f0x30_64 = (uint64_t)v153;
            if (v153 == NULL) {
                __trap("bp");
            }
            v154 = (void *)local_160;
            v155 = local_168;
            v97->f0x28_32 = v155;
            memcpy(v153, v154, v152);
            v156 = v97->f0x30_64;
            v97->f0x28_32 = 0;
            v97->f0x2c_32 = v155;
            if (v156 != 0) {
                sub_144d9c130(v156);
            }
        } else {
            v97->f0x28_32 = v150;
            v97->f0x2c_32 = v151;
        }
        v157 = *(uint32_u *)local_180;
        v97->f0x30_64 = local_160;
        v97->f0x38_64 = 16;
        if (((*(uint32_u *)local_178 > 16) | (v157 == 0)) != 0) {
            v128 = (void *)v97 + 56;
            v120 = *(uint64_u *)local_180;
            v129 = (void *)v97 + 60;
            v130 = *(uint32_u *)local_178;
            goto continue_b155;
        }
        if (*(uint32_u *)local_180 < 17) {
            v158 = (void *)v97 + 64;
            v128 = (void *)v97 + 56;
            v129 = (void *)v97 + 60;
            v120 = *(uint64_u *)local_180;
            memcpy(v158, local_118, (uint64_t)v120 << 2);
            v130 = *(uint32_u *)local_178;
            goto continue_b155;
        }
        v97->f0x38_32 = *(uint64_u *)local_180;
        v159 = (void *)v97 + 64;
        v128 = (void *)v97 + 56;
        v129 = (void *)v97 + 60;
        v120 = *(uint64_u *)local_180;
        memcpy(v159, local_118, (uint64_t)v120 << 2);
    L_b230:
        v130 = *(uint32_u *)local_178;
    continue_b155:
        *(uint32_u *)v128 = v130;
        *(uint32_u *)v129 = v120;
        local_120 = local_120 + 128;
        v160 = (void *)v81 + 128;
        v82 = v81;
        v81 = v160;
    } while ((void *)v81 != a2);
    return;
}
