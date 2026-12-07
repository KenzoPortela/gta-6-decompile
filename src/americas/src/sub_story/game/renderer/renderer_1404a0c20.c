#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1404a0c20.h"
#include "americas/src/sub_story/game/audio/audio_1430f42b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1404a0c20(struct s_1404a0c20_0 *a1, struct s_1404a0c20_1 *a2, int64_t a3)
{
    uint64_t v1, v3, v4, v6, v12, v13, v16, v17, v27, v28, v31, v32, v36, v37, v38, v39, v47, v48, v52,
        v76, v79, v83, v86, v87, v88, v94, v100, v101, v102, v107, v110, v114, v120, v124, v131, v132,
        v136, v138, v142, v146;
    struct s_1404a0c20_1 *v2, *v41, *v67, *v70, *v71, *v74, *v75;
    void *v5, *v7, *v9, *v11, *v14, *v15, *v19, *v20, *v21, *v22, *v24, *v26, *v29, *v30, *v35, *v40,
        *v49, *v50, *v53, *v55, *v56, *v57, *v58, *v59, *v60, *v62, *v84, *v95, *v97, *v99, *v103, *v105,
        *v111, *v112, *v116, *v117, *v119, *v121, *v122, *v123, *v125, *v126, *v128, *v130, *v133, *v134,
        *v135, *v137, *v143, *v144, *v147, *v148;
    uint32_t v8, v10, v23, v25, v33, v34, v81, v82, v89, v90, v91, v96, v98, v104, v106, v108, v109, v113,
        v115, v118, v127, v129, v139, v140, v141, v145;
    int64_t v18, v42;
    float v43, v44, v45, v51, v54, v61, v63, v64, v68, v69, v72, v73, v80;
    struct s_1404a0c20_0 *v46, *v65, *v66, *v77, *v78, *v92, *v93, *v149;
    bool v85;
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
                v4 = v1 >> 7;
                v5 = (void *)a1 + (v3 << 7) - 64;
                v6 = v3 + 1;
                do {
                    *(uint32_u *)&local_118[32] = *(uint32_u *)(v5 - 32);
                    *(v256_u *)local_118 = *(v256_u *)(v5 - 64);
                    *(uint128_u *)&local_118[40] = 0;
                    v7 = v5 - 20;
                    v8 = *(uint32_u *)v7;
                    v9 = v5 - 24;
                    v10 = *(uint32_u *)v9;
                    if (((v10 != 0) | (v8 == 0)) != 1) {
                        v11 = (void *)sub_144d9c140(4, ((uint64_t)v8 << 2) + ((uint64_t)v8 << 3));
                        *(ptr_u *)&local_118[48] = v11;
                        if (v11 == NULL) {
                            __trap("bp");
                        }
                        *(uint32_u *)&local_118[40] = v8;
                        v12 = *(uint32_u *)v7;
                        memcpy(v11, *(uint64_u *)(v5 - 16), (v12 << 2) + (v12 << 3));
                        v13 = *(uint64_u *)&local_118[48];
                        *(uint64_u *)&local_118[40] = *(uint64_u *)v9;
                        *(uint64_u *)v9 = 0;
                        if (v13 != 0) {
                            sub_144d9c130(v13);
                        }
                    } else {
                        *(uint32_u *)&local_118[40] = v10;
                        *(uint32_u *)&local_118[44] = v8;
                        *(uint32_u *)v7 = 0;
                    }
                    *(uint64_u *)&local_118[48] = 0;
                    v14 = v5 - 16;
                    *(uint64_u *)&local_118[48] = *(uint64_u *)v14;
                    *(uint64_u *)v14 = 0;
                    *(uint32_u *)v9 = 0;
                    *(uint64_u *)&local_118[56] = 16;
                    v15 = v5 - 8;
                    v16 = *(uint64_u *)v15;
                    if ((((uint32_t)v16 > 16) | ((uint32_t)(v16 >> 32) == 0)) == 0) {
                        if ((uint32_t)(v16 >> 32) >= 17) {
                            *(uint32_u *)&local_118[56] = (uint32_t)(v16 >> 32);
                        }
                        memcpy(local_d8, v5, (uint64_t)(uint32_t)(v16 >> 32) << 2);
                        v16 = *(uint64_u *)v15;
                    }
                    *(uint64_u *)&local_118[56] = v16;
                    *(uint64_u *)v15 = 16;
                    sub_1430f6570(a1, v6 - 2, v4, local_118);
                    *(uint64_u *)&local_118[56] = 16;
                    *(uint32_u *)&local_118[44] = 0;
                    v17 = *(uint64_u *)&local_118[48];
                    if (v17 != 0) {
                        sub_144d9c130(v17);
                    }
                    v6 = v6 - 1;
                    v5 = v5 - 128;
                } while (v6 > 1);
                v18 = (uint64_t)a2 - (uint64_t)a1;
                if (v18 < 129) {
                    return;
                }
                *(ptr_u *)local_150 = (void *)a1 + 64;
                v19 = (void *)a2 - 64;
                do {
                    v20 = v19 - 32;
                    *(uint32_u *)&local_118[32] = *(uint32_u *)v20;
                    v21 = v19 - 64;
                    *(v256_u *)local_118 = *(v256_u *)v21;
                    *(uint128_u *)&local_118[40] = 0;
                    v22 = v19 - 20;
                    v23 = *(uint32_u *)v22;
                    v24 = v19 - 24;
                    v25 = *(uint32_u *)v24;
                    if (((v25 != 0) | (v23 == 0)) != 1) {
                        v26 = (void *)sub_144d9c140(4, ((uint64_t)v23 << 2) + ((uint64_t)v23 << 3));
                        *(ptr_u *)&local_118[48] = v26;
                        if (v26 == NULL) {
                            __trap("bp");
                        }
                        *(uint32_u *)&local_118[40] = v23;
                        v27 = *(uint32_u *)v22;
                        memcpy(v26, *(uint64_u *)(v19 - 16), (v27 << 2) + (v27 << 3));
                        v28 = *(uint64_u *)&local_118[48];
                        *(uint64_u *)&local_118[40] = *(uint64_u *)v24;
                        *(uint64_u *)v24 = 0;
                        if (v28 != 0) {
                            sub_144d9c130(v28);
                        }
                    } else {
                        *(uint32_u *)&local_118[40] = v25;
                        *(uint32_u *)&local_118[44] = v23;
                        *(uint32_u *)v22 = 0;
                    }
                    *(uint64_u *)&local_118[48] = 0;
                    v29 = v19 - 16;
                    *(uint64_u *)&local_118[48] = *(uint64_u *)v29;
                    *(uint64_u *)v29 = 0;
                    *(uint32_u *)v24 = 0;
                    *(uint64_u *)&local_118[56] = 16;
                    v30 = v19 - 8;
                    v31 = *(uint64_u *)v30;
                    if ((((uint32_t)v31 > 16) | ((uint32_t)(v31 >> 32) == 0)) == 0) {
                        if ((uint32_t)(v31 >> 32) >= 17) {
                            *(uint32_u *)&local_118[56] = (uint32_t)(v31 >> 32);
                        }
                        memcpy(local_d8, v19, (uint64_t)(uint32_t)(v31 >> 32) << 2);
                        v31 = *(uint64_u *)v30;
                    }
                    *(uint64_u *)&local_118[56] = v31;
                    *(uint64_u *)v30 = 16;
                    *(uint32_u *)v20 = a1->f0x20_32;
                    *(v256_u *)v21 = *(v256_u *)a1;
                    if ((void *)v24 != &a1->f0x28_32) {
                        *(uint32_u *)v22 = 0;
                        v32 = *(uint64_u *)v29;
                        if (v32 != 0) {
                            sub_144d9c130(v32);
                        }
                        *(uint64_u *)v29 = 0;
                        *(uint32_u *)v24 = 0;
                        v33 = a1->f0x2c_32;
                        v34 = a1->f0x28_32;
                        if (((v34 != 0) | (v33 == 0)) != 1) {
                            v35 = (void *)sub_144d9c140(4, ((uint64_t)v33 << 2) + ((uint64_t)v33 << 3));
                            *(ptr_u *)v29 = v35;
                            if (v35 == NULL) {
                                __trap("bp");
                            }
                            *(uint32_u *)v24 = v33;
                            v36 = a1->f0x2c_32;
                            memcpy(v35, a1->f0x30_64, (v36 << 2) + (v36 << 3));
                            v37 = *(uint64_u *)v29;
                            *(uint64_u *)v24 = a1->f0x28_64;
                            a1->f0x28_64 = 0;
                            if (v37 != 0) {
                                sub_144d9c130(v37);
                            }
                        } else {
                            *(uint32_u *)v24 = v34;
                            *(uint32_u *)v22 = v33;
                            a1->f0x2c_32 = 0;
                        }
                        *(uint64_u *)v29 = 0;
                        *(uint64_u *)v29 = a1->f0x30_64;
                        a1->f0x30_64 = 0;
                        a1->f0x28_32 = 0;
                    }
                    if ((void *)v30 != &a1->f0x38_32) {
                        *(uint64_u *)v30 = 16;
                        v38 = a1->f0x38_64;
                        if ((((uint32_t)v38 > 16) | ((uint32_t)(v38 >> 32) == 0)) == 0) {
                            if ((uint32_t)(v38 >> 32) >= 17) {
                                *(uint32_u *)v30 = (uint32_t)(v38 >> 32);
                            }
                            memcpy(v19, *(uint64_u *)local_150, (uint64_t)(uint32_t)(v38 >> 32) << 2);
                            v38 = a1->f0x38_64;
                        }
                        *(uint64_u *)v30 = v38;
                        a1->f0x38_64 = 16;
                    }
                    v18 = v18 - 128;
                    sub_1430f6570(a1, 0, v18 >> 7, local_118);
                    *(uint64_u *)&local_118[56] = 16;
                    *(uint32_u *)&local_118[44] = 0;
                    v39 = *(uint64_u *)&local_118[48];
                    if (v39 != 0) {
                        sub_144d9c130(v39);
                    }
                    v19 = v19 - 128;
                } while (v18 > 128);
                return;
            }
            v40 = (void *)a2 - 128;
            local_148 = (uint64_t)v2;
            *(uint64_u *)local_150 = a3;
            v41 = (void *)a1 + (v1 >> 8 << 7);
            v42 = (int64_t)((uint64_t)v40 - (uint64_t)a1) >> 7;
            if (v42 < 41) {
                v43 = v41->f0x10_f32;
                if (!(a1->f0x10_f32 > v43)) {
                    v44 = v43;
                } else {
                    sub_1430f6200(v41, a1);
                    v44 = v41->f0x10_f32;
                }
                if (!(v44 > *(float_u *)((void *)a2 - 112))) {
                    v2 = v41;
                    goto L_b29;
                }
                sub_1430f6200(v40, v41);
                v45 = a1->f0x10_f32;
                v46 = a1;
            } else {
                v47 = (uint64_t)(v42 + 1) >> 3;
                v48 = v47 << 7;
                v49 = (void *)a1 + v48;
                v50 = v49 + 16;
                v51 = *(float_u *)v50;
                if (a1->f0x10_f32 > v51) {
                    sub_1430f6200(v49, a1);
                    v51 = *(float_u *)v50;
                }
                v52 = v47 << 8;
                v53 = (void *)a1 + v52;
                if (v51 > *(float_u *)(v53 + 16)) {
                    sub_1430f6200(v53, v49);
                    if (a1->f0x10_f32 > *(float_u *)v50) {
                        sub_1430f6200(v49, a1);
                    }
                }
                local_138 = (uint64_t)v49;
                v54 = v41->f0x10_f32;
                v55 = (void *)v41 - v48;
                v56 = v55 + 16;
                if (*(float_u *)v56 > v54) {
                    sub_1430f6200(v41, v55);
                    v54 = v41->f0x10_f32;
                }
                v57 = (void *)v41 + v48;
                if (v54 > *(float_u *)(v57 + 16)) {
                    sub_1430f6200(v57, v41);
                    if (*(float_u *)v56 > v41->f0x10_f32) {
                        sub_1430f6200(v41, v55);
                    }
                }
                v58 = v40 - v52;
                v59 = v40 + (-v47 << 7);
                v60 = v59 + 16;
                v61 = *(float_u *)v60;
                v62 = v58 + 16;
                if (*(float_u *)v62 > v61) {
                    sub_1430f6200(v59, v58);
                    v61 = *(float_u *)v60;
                }
                if (v61 > *(float_u *)((void *)a2 - 112)) {
                    sub_1430f6200(v40, v59);
                    if (*(float_u *)v62 > *(float_u *)v60) {
                        sub_1430f6200(v59, v58);
                    }
                }
                v46 = (struct s_1404a0c20_0 *)local_138;
                v63 = v41->f0x10_f32;
                if (!(v46->f0x10_f32 > v63)) {
                    v64 = v63;
                } else {
                    sub_1430f6200(v41, v46);
                    v64 = v41->f0x10_f32;
                }
                if (!(v64 > *(float_u *)v60)) {
                    v2 = v41;
                    goto L_b29;
                }
                sub_1430f6200(v59, v41);
                v45 = v46->f0x10_f32;
            }
            if (!(v45 > v41->f0x10_f32)) {
                v2 = v41;
            } else {
                sub_1430f6200(v41, v46);
                v2 = v41;
            }
        L_b29:
            while ((uint64_t)v2 > (uint64_t)a1) {
                if (f32_lessgreater(*(float_u *)((void *)v2 - 112), v2->f0x10_f32)) break;
                v2 = (void *)v2 - 128;
            }
            v65 = (void *)v41 + 128;
            while ((uint64_t)v65 < (uint64_t)a2) {
                if (f32_lessgreater(v65->f0x10_f32, v2->f0x10_f32)) break;
                v65 = (void *)v65 + 128;
            }
            v66 = v65;
            v67 = v2;
            for (;;) {
                if ((uint64_t)v65 < (uint64_t)a2) {
                    v68 = v2->f0x10_f32;
                    v69 = v65->f0x10_f32;
                    if (!(v69 > v68)) {
                        if (v68 > v69) goto L_b42;
                        if (v65 != v66) {
                            sub_1430f6200(v66, v65);
                        }
                        v66 = (void *)v66 + 128;
                    }
                    v65 = (void *)v65 + 128;
                    continue;
                }
            L_b42:
                if ((uint64_t)v67 <= (uint64_t)a1) {
                    v70 = v67;
                } else {
                    v71 = (void *)v67 - 128;
                    for (;;) {
                        v72 = v71->f0x10_f32;
                        v73 = v2->f0x10_f32;
                        if (v73 > v72) goto continue_b49;
                        v70 = (void *)v71 + 128;
                        if (v72 > v73) break;
                        v74 = (void *)v2 - 128;
                        if (v70 != v2) {
                            sub_1430f6200(v74, v71);
                        }
                        v2 = v74;
                    continue_b49:
                        if ((uint64_t)v71 <= (uint64_t)a1) {
                            v70 = v71;
                            break;
                        }
                        v71 = (void *)v71 - 128;
                    }
                }
                if ((void *)v65 == a2 && (void *)v70 == a1) break;
                if ((void *)v70 == a1) {
                    if (v66 != v65) {
                        sub_1430f6200(v2, v66);
                    }
                    v66 = (void *)v66 + 128;
                    sub_1430f6200(v2, v65);
                    v65 = (void *)v65 + 128;
                    v2 = (void *)v2 + 128;
                    v67 = v70;
                } else {
                    v67 = (void *)v70 - 128;
                    if ((void *)v65 == a2) {
                        v75 = (void *)v2 - 128;
                        if (v70 != v2) {
                            sub_1430f6200(v67, v75);
                        }
                        v66 = (void *)v66 - 128;
                        sub_1430f6200(v75, v66);
                        v2 = v75;
                    } else {
                        sub_1430f6200(v65, v67);
                        v65 = (void *)v65 + 128;
                    }
                }
            }
            v76 = *(uint64_u *)local_150;
            a3 = (v76 >> 2) + (v76 >> 1);
            if ((int64_t)((uint64_t)v2 - (uint64_t)a1) >= (int64_t)(local_148 - (uint64_t)v66)) {
                sub_1404a0c20(v66, a2, a3);
                a2 = v2;
                v66 = a1;
            } else {
                sub_1404a0c20(a1, v2, a3);
                v2 = a2;
                a1 = v66;
            }
            v1 = (uint64_t)v2 - (uint64_t)a1;
        } while ((int64_t)v1 > 4096);
        a1 = v66;
    }
    if ((void *)a1 == a2) {
        return;
    }
    v77 = (void *)a1 + 128;
    if ((void *)v77 == a2) {
        return;
    }
    local_130 = (uint64_t)&a1->f0x3c_32;
    local_128 = (uint64_t)&a1->f0x38_32;
    local_120 = (uint64_t)a1 + 64;
    *(ptr_u *)&local_d8[72] = (void *)a1 + 20;
    v78 = a1;
    v79 = 192;
    do {
        *(uint128_t *)&local_d8[80] = *(uint128_u *)v77;
        v80 = v77->f0x10_f32;
        *(uint128_t *)&local_d8[96] = *(uint128_u *)((void *)v77 + 20);
        v81 = v78->f0xac_32;
        v82 = v78->f0xa8_32;
        local_148 = v81;
        local_13c = v82;
        if (((v82 != 0) | (v81 == 0)) != 1) {
            v83 = local_148;
            v84 = (void *)sub_144d9c140(4, (v83 << 2) + (v83 << 3));
            v85 = v84 == NULL;
            if (v85) {
                __trap("bp");
            }
            v86 = v78->f0xac_32;
            memcpy(v84, v78->f0xb0_64, (v86 << 2) + (v86 << 3));
            local_13c = v78->f0xa8_32;
            v87 = v78->f0xac_32;
            v78->f0xa8_64 = 0;
            local_148 = v87;
            if (!v85) {
                sub_144d9c130(v84);
            }
        } else {
            v78->f0xac_32 = 0;
        }
        v88 = v78->f0xb0_64;
        v78->f0xb0_64 = 0;
        v78->f0xa8_32 = 0;
        v89 = v78->f0xbc_32;
        v90 = v78->f0xb8_32;
        local_138 = v88;
        *(uint32_u *)local_150 = v90;
        if (((v90 > 16) | (v89 == 0)) != 0) {
            v91 = v89;
        } else {
            memcpy(local_118, (void *)v78 + 192, (uint64_t)v89 << 2);
            v91 = v78->f0xbc_32;
            *(uint32_u *)local_150 = v78->f0xb8_32;
        }
        v78->f0xb8_64 = 16;
        if (!(a1->f0x10_f32 > v80)) {
            if (!(*(float_u *)((void *)v77 - 112) > v80)) {
                v92 = v77;
            } else {
                v93 = v77;
                for (;;) {
                    v93->f0x20_32 = *(uint32_u *)((void *)v93 - 96);
                    v92 = (void *)v93 - 128;
                    *(v256_u *)v93 = *(v256_u *)v92;
                    v93->f0x2c_32 = 0;
                    v94 = v93->f0x30_64;
                    if (v94 != 0) {
                        sub_144d9c130(v94);
                    }
                    v95 = (void *)v93 - 84;
                    v96 = *(uint32_u *)v95;
                    v97 = (void *)v93 - 88;
                    v98 = *(uint32_u *)v97;
                    if (((v98 != 0) | (v96 == 0)) != 1) {
                        v93->f0x30_64 = 0;
                        v93->f0x28_32 = 0;
                        v99 = (void *)sub_144d9c140(4, ((uint64_t)v96 << 2) + ((uint64_t)v96 << 3));
                        v93->f0x30_64 = (uint64_t)v99;
                        if (v99 == NULL) {
                            __trap("bp");
                        }
                        v93->f0x28_32 = v96;
                        v100 = *(uint32_u *)v95;
                        memcpy(v99, *(uint64_u *)((void *)v93 - 80), (v100 << 2) + (v100 << 3));
                        v101 = *(uint64_u *)v97;
                        v102 = v93->f0x30_64;
                        *(uint64_u *)v97 = 0;
                        v93->f0x28_64 = v101;
                        if (v102 != 0) {
                            sub_144d9c130(v102);
                        }
                    } else {
                        v93->f0x28_32 = v98;
                        v93->f0x2c_32 = v96;
                        *(uint32_u *)v95 = 0;
                    }
                    v103 = (void *)v93 - 80;
                    v93->f0x30_64 = *(uint64_u *)v103;
                    *(uint64_u *)v103 = 0;
                    *(uint32_u *)v97 = 0;
                    v93->f0x38_64 = 16;
                    v104 = *(uint32_u *)((void *)v93 - 68);
                    v105 = (void *)v93 - 72;
                    v106 = *(uint32_u *)v105;
                    if (((v106 > 16) | (v104 == 0)) != 0) goto continue_b99;
                    if (v104 >= 17) {
                        v93->f0x38_32 = v104;
                    }
                    memcpy((void *)v93 + 64, (void *)v93 - 64, (uint64_t)v104 << 2);
                continue_b99:
                    v93->f0x38_32 = v106;
                    v93->f0x3c_32 = v104;
                    *(uint64_u *)v105 = 16;
                    if (*(float_u *)((void *)v93 - 240) > v80) {
                        v93 = v92;
                    } else {
                        break;
                    }
                }
            }
            *(uint128_u *)v92 = *(uint128_t *)&local_d8[80];
            v92->f0x10_f32 = v80;
            *(uint128_u *)((void *)v92 + 20) = *(uint128_t *)&local_d8[96];
            v92->f0x2c_32 = 0;
            v107 = v92->f0x30_64;
            if (v107 != 0) {
                sub_144d9c130(v107);
            }
            v108 = local_13c;
            v109 = local_148;
            if (((v108 != 0) | (v109 == 0)) != 1) {
                v92->f0x30_64 = 0;
                v92->f0x28_32 = 0;
                v110 = ((uint64_t)v109 << 2) + ((uint64_t)v109 << 3);
                v111 = (void *)sub_144d9c140(4, v110);
                v92->f0x30_64 = (uint64_t)v111;
                if (v111 == NULL) {
                    __trap("bp");
                }
                v112 = (void *)local_138;
                v113 = local_148;
                v92->f0x28_32 = v113;
                memcpy(v111, v112, v110);
                v114 = v92->f0x30_64;
                v92->f0x28_32 = 0;
                v92->f0x2c_32 = v113;
                if (v114 != 0) {
                    sub_144d9c130(v114);
                }
            } else {
                v92->f0x28_32 = v108;
                v92->f0x2c_32 = v109;
            }
            v115 = *(uint32_u *)local_150;
            v92->f0x30_64 = local_138;
            v92->f0x38_64 = 16;
            if (((v115 > 16) | (v91 == 0)) != 0) {
                v116 = (void *)v92 + 56;
                v117 = (void *)v92 + 60;
                v118 = *(uint32_u *)local_150;
                goto continue_b115;
            }
            if (v91 >= 17) {
                v92->f0x38_32 = v91;
            }
            v119 = (void *)v92 + 64;
            v116 = (void *)v92 + 56;
            v117 = (void *)v92 + 60;
            memcpy(v119, local_118, (uint64_t)v91 << 2);
        } else {
            v120 = v79;
            do {
                v121 = (void *)a1 + v120;
                *(uint32_u *)(v121 - 32) = *(uint32_u *)(v121 - 160);
                *(v256_u *)(v121 - 64) = *(v256_u *)(v121 - 192);
                v122 = v121 - 20;
                *(uint32_u *)v122 = 0;
                v123 = v121 - 16;
                v124 = *(uint64_u *)v123;
                if (v124 != 0) {
                    sub_144d9c130(v124);
                }
                *(uint64_u *)v123 = 0;
                v125 = v121 - 24;
                *(uint32_u *)v125 = 0;
                v126 = v121 - 152;
                v127 = *(uint32_u *)v126;
                v128 = v121 - 148;
                v129 = *(uint32_u *)v128;
                if (v129 == 0 || v127 != 0) {
                    *(uint32_u *)v125 = v127;
                    *(uint32_u *)v122 = v129;
                    *(uint32_u *)v128 = 0;
                } else {
                    v130 = (void *)sub_144d9c140(4, ((uint64_t)v129 << 2) + ((uint64_t)v129 << 3));
                    *(ptr_u *)v123 = v130;
                    if (v130 == NULL) {
                        __trap("bp");
                    }
                    *(uint32_u *)v125 = v129;
                    v131 = *(uint32_u *)v128;
                    memcpy(v130, *(uint64_u *)(v121 - 144), (v131 << 2) + (v131 << 3));
                    v132 = *(uint64_u *)v123;
                    *(uint64_u *)v125 = *(uint64_u *)v126;
                    *(uint64_u *)v126 = 0;
                    if (v132 != 0) {
                        sub_144d9c130(v132);
                    }
                }
                v133 = v121 - 144;
                *(uint64_u *)v123 = *(uint64_u *)v133;
                *(uint64_u *)v133 = 0;
                *(uint32_u *)v126 = 0;
                v134 = v121 - 8;
                *(uint64_u *)v134 = 16;
                v135 = v121 - 136;
                v136 = *(uint64_u *)v135;
                if ((((uint32_t)v136 > 16) | ((uint32_t)(v136 >> 32) == 0)) != 0) goto continue_b80;
                if ((uint32_t)(v136 >> 32) >= 17) {
                    *(uint32_u *)v134 = (uint32_t)(v136 >> 32);
                }
                memcpy(v121, v121 - 128, (uint64_t)(uint32_t)(v136 >> 32) << 2);
                v136 = *(uint64_u *)v135;
            continue_b80:
                *(uint64_u *)v134 = v136;
                *(uint64_u *)v135 = 16;
                v120 = v120 - 128;
            } while (v120 != 64);
            v137 = *(ptr_u *)&local_d8[72];
            *(uint128_u *)a1 = *(uint128_t *)&local_d8[80];
            a1->f0x10_f32 = v80;
            *(uint128_u *)v137 = *(uint128_t *)&local_d8[96];
            a1->f0x2c_32 = 0;
            v138 = a1->f0x30_64;
            if (v138 != 0) {
                sub_144d9c130(v138);
            }
            v139 = local_13c;
            v140 = *(uint32_u *)local_150;
            v141 = local_148;
            if (((v139 != 0) | (v141 == 0)) != 1) {
                a1->f0x30_64 = 0;
                a1->f0x28_32 = 0;
                v142 = ((uint64_t)v141 << 2) + ((uint64_t)v141 << 3);
                v143 = (void *)sub_144d9c140(4, v142);
                a1->f0x30_64 = (uint64_t)v143;
                if (v143 == NULL) {
                    __trap("bp");
                }
                v144 = (void *)local_138;
                v145 = local_148;
                a1->f0x28_32 = v145;
                memcpy(v143, v144, v142);
                v146 = a1->f0x30_64;
                a1->f0x28_32 = 0;
                a1->f0x2c_32 = v145;
                v140 = *(uint32_u *)local_150;
                if (v146 != 0) {
                    sub_144d9c130(v146);
                }
            } else {
                a1->f0x28_32 = v139;
                a1->f0x2c_32 = v141;
            }
            v117 = (void *)local_130;
            a1->f0x30_64 = local_138;
            a1->f0x38_64 = 16;
            if (((v140 > 16) | (v91 == 0)) != 0) {
                v118 = v140;
                v116 = (void *)local_128;
                goto continue_b115;
            }
            if (v91 < 17) {
                v147 = (void *)local_120;
                v116 = (void *)local_128;
                v117 = (void *)local_130;
                memcpy(v147, local_118, (uint64_t)v91 << 2);
            } else {
                v116 = (void *)local_128;
                v148 = (void *)local_120;
                v117 = (void *)local_130;
                *(uint32_u *)v116 = v91;
                memcpy(v148, local_118, (uint64_t)v91 << 2);
            }
        }
        v118 = *(uint32_u *)local_150;
    continue_b115:
        *(uint32_u *)v116 = v118;
        *(uint32_u *)v117 = v91;
        v149 = (void *)v77 + 128;
        v78 = v77;
        v79 = v79 + 128;
        v77 = v149;
    } while ((void *)v77 != a2);
    return;
}
