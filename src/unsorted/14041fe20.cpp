#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14041fe20.h"
#include "unsorted/140001000.h"
#include "unsorted/140003a10.h"
#include "unsorted/1406feaa0.h"
#include "unsorted/142c2b7f0.h"
#include "unsorted/14525fc80.h"
#include "unsorted/14525fd40.h"
#include "unsorted/1452600f0.h"
#include "unsorted/1455db8cc.h"

int32_t sub_14041fe20(struct s_14041fe40_0 *a1)
{
    sub_14525fc80(a1);
    return sub_14041fe40(a1);
}

int32_t sub_14041fe40(struct s_14041fe40_0 *a1)
{
    uint32_t v1, v2, v3, v4, v6, v7, v17, v34, v38, v44;
    uint64_t v5, v9, v10, v11, v14, v19, v20, v21, v24, v27, v29, v32, v36, v41, v50;
    void *v8, *v12, *v13, *v15, *v16, *v18, *v22, *v23, *v25, *v26, *v28, *v30, *v31, *v37, *v39, *v40,
        *v42, *v43, *v45, *v46, *v47, *v48, *v49;
    uint128_t v33;
    uint8_t v35;
    uint64_t local_80;
    uint128_t local_78;
    uint64_t local_68;
    uint64_t local_60;
    uint32_t local_58;
    uint64_t local_54;
    uint32_t local_4c;

    a1->f0x49_8 = 1;
    v1 = a1->f0x34_32;
    v2 = a1->f0x30_32;
    v3 = a1->f0x1c_32;
    if (((v1 != 0) & (v2 == 0)) == 0) {
        v4 = a1->f0x18_32;
        if (((v3 != 0) & (v4 == 0)) == 0) {
            a1->f0x30_32 = v4;
            a1->f0x18_32 = v2;
            a1->f0x34_32 = v3;
            v5 = a1->f0x38_64;
            a1->f0x38_64 = a1->f0x20_64;
            a1->f0x20_64 = v5;
            goto L_b3;
        }
    }
    local_80 = (uint64_t)&a1->f0x30_32;
    if (v1 <= v3) {
        if (v1 >= v3) {
            v6 = v1;
        } else {
            if (v2 >= v3) {
                v7 = v3;
            } else {
                sub_140704d20(((struct s_14041fe40_0 *)(((char *)((void *)a1)) + 48)), v3);
                v7 = a1->f0x1c_32;
            }
            if (v1 == v7) {
                v6 = v1;
            } else {
                v8 = (void *)a1->f0x38_64;
                v9 = a1->f0x20_64 + 48;
                v10 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
                v11 = (uint64_t)v1 * 52;
                do {
                    v12 = ((char *)(v8)) + v11;
                    if (v12 == NULL) goto continue_b45;
                    v13 = (void *)(v9 + v11);
                    *(uint64_u *)(((char *)(v12)) + 16) = *(uint64_u *)(((char *)(v13)) - 32);
                    *(uint128_u *)v12 = *(uint128_u *)(((char *)(v13)) - 48);
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    v14 = *(uint64_u *)v10;
                    v15 = ((char *)(v12)) + 24;
                    if (v14 == 0) {
                        *(uint32_u *)(((char *)(v12)) + 32) = 0;
                        *(uint64_u *)v15 = 0;
                    }
                    *(uint32_u *)(((char *)(v12)) + 32) = *(uint32_u *)(((char *)(v13)) - 16);
                    *(uint64_u *)v15 = *(uint64_u *)(((char *)(v13)) - 24);
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                        v14 = *(uint64_u *)v10;
                    }
                    v16 = ((char *)(v12)) + 36;
                    if (v14 == 0) {
                        *(uint32_u *)(((char *)(v12)) + 44) = 0;
                        *(uint64_u *)v16 = 0;
                    }
                    *(uint32_u *)(((char *)(v12)) + 44) = *(uint32_u *)(((char *)(v13)) - 4);
                    *(uint64_u *)v16 = *(uint64_u *)(((char *)(v13)) - 12);
                    *(uint32_u *)(((char *)(v12)) + 48) = *(uint32_u *)v13;
                continue_b45:
                    v11 = v11 + 52;
                } while ((uint64_t)v7 * 52 != v11);
                v6 = v1;
            }
        }
    } else {
        if (a1->f0x18_32 >= v1) {
            v17 = v1;
        } else {
            sub_140704d20(((struct s_14041fe40_0 *)(((char *)((void *)a1)) + 24)), v1);
            v17 = a1->f0x34_32;
        }
        if (v3 != v17) {
            v18 = (void *)a1->f0x20_64;
            v19 = a1->f0x38_64 + 48;
            v20 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
            v21 = (uint64_t)v3 * 52;
            do {
                v22 = ((char *)(v18)) + v21;
                if (v22 == NULL) goto continue_b19;
                v23 = (void *)(v19 + v21);
                *(uint64_u *)(((char *)(v22)) + 16) = *(uint64_u *)(((char *)(v23)) - 32);
                *(uint128_u *)v22 = *(uint128_u *)(((char *)(v23)) - 48);
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                v24 = *(uint64_u *)v20;
                v25 = ((char *)(v22)) + 24;
                if (v24 == 0) {
                    *(uint32_u *)(((char *)(v22)) + 32) = 0;
                    *(uint64_u *)v25 = 0;
                }
                *(uint32_u *)(((char *)(v22)) + 32) = *(uint32_u *)(((char *)(v23)) - 16);
                *(uint64_u *)v25 = *(uint64_u *)(((char *)(v23)) - 24);
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                    v24 = *(uint64_u *)v20;
                }
                v26 = ((char *)(v22)) + 36;
                if (v24 == 0) {
                    *(uint32_u *)(((char *)(v22)) + 44) = 0;
                    *(uint64_u *)v26 = 0;
                }
                *(uint32_u *)(((char *)(v22)) + 44) = *(uint32_u *)(((char *)(v23)) - 4);
                *(uint64_u *)v26 = *(uint64_u *)(((char *)(v23)) - 12);
                *(uint32_u *)(((char *)(v22)) + 48) = *(uint32_u *)v23;
            continue_b19:
                v21 = v21 + 52;
            } while ((uint64_t)v17 * 52 != v21);
        }
        v6 = v3;
    }
    if (v6 != 0) {
        v27 = 0;
        do {
            v28 = (void *)a1->f0x20_64;
            v29 = a1->f0x38_64 + v27;
            v30 = (void *)(v29 + 24);
            v31 = (void *)(v29 + 16);
            v32 = *(uint64_u *)v31;
            local_68 = v32;
            v33 = *(uint128_u *)v29;
            local_78 = v33;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v34 = *(uint32_u *)(v29 + 32);
                v35 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                local_58 = v34;
                v36 = *(uint64_u *)v30;
                local_60 = v36;
                if (v35 == 0) {
                    sub_1455db994();
                }
            } else {
                v34 = *(uint32_u *)(v29 + 32);
                local_58 = v34;
                v36 = *(uint64_u *)v30;
                local_60 = v36;
            }
            v37 = (void *)(v29 + 44);
            v38 = *(uint32_u *)v37;
            v39 = ((char *)(v28)) + v27;
            local_4c = v38;
            v40 = (void *)(v29 + 36);
            v41 = *(uint64_u *)v40;
            local_54 = v41;
            v42 = ((char *)(v39)) + 16;
            v43 = (void *)(v29 + 48);
            v44 = *(uint32_u *)v43;
            *(uint64_u *)v31 = *(uint64_u *)v42;
            *(uint128_u *)v29 = *(uint128_u *)v39;
            v45 = ((char *)(v39)) + 32;
            *(uint32_u *)(v29 + 32) = *(uint32_u *)v45;
            v46 = ((char *)(v39)) + 24;
            *(uint64_u *)v30 = *(uint64_u *)v46;
            v47 = ((char *)(v39)) + 44;
            *(uint32_u *)v37 = *(uint32_u *)v47;
            v48 = ((char *)(v39)) + 36;
            *(uint64_u *)v40 = *(uint64_u *)v48;
            v49 = ((char *)(v39)) + 48;
            *(uint32_u *)v43 = *(uint32_u *)v49;
            *(uint64_u *)v42 = v32;
            *(uint128_u *)v39 = v33;
            *(uint32_u *)v45 = v34;
            *(uint64_u *)v46 = v36;
            *(uint64_u *)v48 = v41;
            *(uint32_u *)v47 = v38;
            *(uint32_u *)v49 = v44;
            v27 = v27 + 52;
        } while ((uint64_t)v6 * 52 != v27);
    }
    v50 = a1->f0x30_64;
    a1->f0x30_64 = a1->f0x18_64;
    a1->f0x18_64 = v50;
L_b3:
    a1->f0x40_32 = a1->f0x28_32;
    a1->f0x1c_32 = 0;
    a1->f0x28_32 = 0;
    sub_140420310(a1->f0x4_32, ((struct s_140420370_0 *)(a1->f0x8_64)));
    sub_1452600f0(a1, 0);
    sub_1452600f0(a1, 8);
    sub_1452600f0(a1, 6);
    sub_1452600f0(a1, 7);
    sub_1452600f0(a1, 1);
    sub_1452600f0(a1, 9);
    return sub_14525fd40(((struct s_14041fe40_0 *)(((char *)((void *)a1)) + 24)));
}

void sub_140420310(uint32_t a1, struct s_140420370_0 *a2)
{
    uint64_t v1;
    uint8_t local_1;

    v1 = a1;
    local_1 = 1;
    sub_140420370(a2, ((struct s_140420370_0 *)(((char *)((void *)a2)) + v1 * 52)), v1, &local_1);
    return;
}

void *sub_140420340(void *a1)
{
    return ((char *)(a1)) + 192;
}

void *class_14640af60::vf6()
{
    return ((char *)((void *)this)) + 144;
}

uint64_t sub_140420360(uint64_t a1)
{
    return a1 + 176;
}

void sub_140420370(struct s_140420370_0 *a1, struct s_140420370_1 *a2, uint64_t a3, void *a4)
{
    uint64_t v1, v3, v5, v9, v14, v16, v20, v37, v41, v45, v50, v57, v65, v68, v69, v70, v81, v83, v94,
        v98, v109, v111, v115, v117, v126, v130, v144, v149, v160, v162, v172, v174, v177, v181, v187,
        v192;
    struct s_140420370_1 *v2, *v31, *v64, *v72, *v76, *v86, *v88, *v119, *v120;
    int64_t v4, v6, v18, v19, v25, v44, v46, v47, v48, v49, v58;
    void *v7, *v8, *v10, *v23, *v24, *v26, *v28, *v29, *v30, *v34, *v35, *v38, *v40, *v42, *v53, *v54,
        *v55, *v56, *v59, *v61, *v62, *v89, *v91, *v92, *v95, *v97, *v99, *v100, *v102, *v103, *v104,
        *v105, *v106, *v121, *v123, *v124, *v127, *v129, *v131, *v132, *v134, *v135, *v136, *v137, *v138,
        *v139, *v141, *v142, *v145, *v148, *v150, *v151, *v153, *v154, *v155, *v156, *v157, *v163, *v165,
        *v166, *v167, *v168, *v169, *v188;
    uint128_t v11, v32, v79, v90, v107, v113, v122, v140, v158, v173, v189;
    int32_t v12, v21, v22, v27, v33, v51, v52, v60, v77, v78, v85, v87, v175, v185, v190;
    uint32_t v13, v15, v17, v36, v39, v43, v74, v80, v82, v84, v93, v96, v101, v108, v110, v112, v114,
        v116, v118, v125, v128, v133, v143, v146, v152, v159, v161, v164, v179, v180, v182;
    struct s_142c2eb40_1 *v63, *v67;
    struct s_140420370_0 *v66, *v73, *v75, *v147, *v170, *v171, *v186, *v191, *v193;
    bool v71;
    struct s_140420370_48 *v176;
    uint8_t v178, v183, v184;
    uint64_t local_d0;
    uint64_t local_c8;
    uint32_t local_c0;
    uint8_t local_a8[8];

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if ((int64_t)v1 >= 1716) {
        local_d0 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
        v2 = a2;
        do {
            v3 = (v1 >> 2) * 0x4ec4ec4ec4ec4ec5;
            v4 = v3 >> 1;
            if ((int64_t)a3 < 1) {
                v5 = v3 - 1;
                v6 = v5 >> 1;
                v7 = ((char *)((void *)a1)) + v5 * 52;
                v8 = ((char *)((void *)a1)) + v6 * 52;
                for (;;) {
                    v9 = v4 - 1;
                    v10 = ((char *)((void *)a1)) + v9 * 52;
                    *(uint32_u *)local_a8 = *(uint32_u *)(((char *)(v10)) + 16);
                    v11 = *(uint128_u *)v10;
                    v12 = *(uint32_u *)(((char *)(v10)) + 20);
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    v13 = *(uint32_u *)(((char *)(v10)) + 32);
                    v14 = *(uint64_u *)(((char *)(v10)) + 24);
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    v15 = *(uint32_u *)(((char *)(v10)) + 44);
                    v16 = *(uint64_u *)(((char *)(v10)) + 36);
                    v17 = *(uint32_u *)(((char *)(v10)) + 48);
                    if (v4 > v6) {
                        v18 = v9;
                    } else {
                        v19 = v9;
                        do {
                            v20 = v19 << 1;
                            v18 = v20 + 1;
                            v21 = *(uint32_u *)(((char *)((void *)a1)) + v19 * 104 + 124);
                            v22 = *(uint32_u *)(((char *)((void *)a1)) + v18 * 52 + 20);
                            if ((uint8_t)(*(uint8_t *)a4 != 0 ? (uint32_t)(v21 > v22) : (uint32_t)(v21 < v22)) == 0) {
                                v18 = v20 + 2;
                            }
                            v23 = ((char *)((void *)a1)) + v18 * 52;
                            v24 = ((char *)((void *)a1)) + v19 * 52;
                            *(uint64_u *)(((char *)(v24)) + 16) = *(uint64_u *)(((char *)(v23)) + 16);
                            *(uint128_u *)v24 = *(uint128_u *)v23;
                            *(uint32_u *)(((char *)(v24)) + 32) = *(uint32_u *)(((char *)(v23)) + 32);
                            *(uint64_u *)(((char *)(v24)) + 24) = *(uint64_u *)(((char *)(v23)) + 24);
                            *(uint32_u *)(((char *)(v24)) + 44) = *(uint32_u *)(((char *)(v23)) + 44);
                            *(uint64_u *)(((char *)(v24)) + 36) = *(uint64_u *)(((char *)(v23)) + 36);
                            *(uint32_u *)(((char *)(v24)) + 48) = *(uint32_u *)(((char *)(v23)) + 48);
                            v19 = v18;
                        } while (v19 < v6);
                    }
                    if (((uint8_t)v3 & 1) == 0 && v18 == v6) {
                        *(uint64_u *)(((char *)(v8)) + 16) = *(uint64_u *)(((char *)(v7)) + 16);
                        *(uint128_u *)v8 = *(uint128_u *)v7;
                        *(uint32_u *)(((char *)(v8)) + 32) = *(uint32_u *)(((char *)(v7)) + 32);
                        *(uint64_u *)(((char *)(v8)) + 24) = *(uint64_u *)(((char *)(v7)) + 24);
                        *(uint32_u *)(((char *)(v8)) + 44) = *(uint32_u *)(((char *)(v7)) + 44);
                        *(uint64_u *)(((char *)(v8)) + 36) = *(uint64_u *)(((char *)(v7)) + 36);
                        *(uint32_u *)(((char *)(v8)) + 48) = *(uint32_u *)(((char *)(v7)) + 48);
                        v18 = v5;
                    }
                    if (v18 >= v4) {
                        for (;;) {
                            v25 = (v18 - 1) >> 1;
                            v26 = ((char *)((void *)a1)) + v25 * 52;
                            v27 = *(uint32_u *)(((char *)(v26)) + 20);
                            if (*(uint8_t *)a4 == 1) {
                                if (v27 > v12) goto continue_1404213b9;
                                break;
                            }
                            if (v27 >= v12) break;
                        continue_1404213b9:
                            v28 = ((char *)((void *)a1)) + v18 * 52;
                            *(uint64_u *)(((char *)(v28)) + 16) = *(uint64_u *)(((char *)(v26)) + 16);
                            *(uint128_u *)v28 = *(uint128_u *)v26;
                            *(uint32_u *)(((char *)(v28)) + 32) = *(uint32_u *)(((char *)(v26)) + 32);
                            *(uint64_u *)(((char *)(v28)) + 24) = *(uint64_u *)(((char *)(v26)) + 24);
                            *(uint64_u *)(((char *)(v28)) + 36) = *(uint64_u *)(((char *)(v26)) + 36);
                            *(uint32_u *)(((char *)(v28)) + 44) = *(uint32_u *)(((char *)(v26)) + 44);
                            *(uint32_u *)(((char *)(v28)) + 48) = *(uint32_u *)(((char *)(v26)) + 48);
                            if (v25 < v4) {
                                v18 = v25;
                                break;
                            }
                            v18 = v25;
                        }
                    }
                    v29 = ((char *)((void *)a1)) + v18 * 52;
                    *(uint32_u *)(((char *)(v29)) + 16) = *(uint32_u *)local_a8;
                    *(uint128_u *)v29 = v11;
                    *(uint32_u *)(((char *)(v29)) + 20) = v12;
                    *(uint64_u *)(((char *)(v29)) + 24) = v14;
                    *(uint32_u *)(((char *)(v29)) + 32) = v13;
                    *(uint64_u *)(((char *)(v29)) + 36) = v16;
                    *(uint32_u *)(((char *)(v29)) + 44) = v15;
                    *(uint32_u *)(((char *)(v29)) + 48) = v17;
                    if (v4 > 1) {
                        v4 = v9;
                    } else {
                        break;
                    }
                }
                if ((int64_t)((uint64_t)a2 - (uint64_t)a1) < 53) {
                    return;
                }
                for (;;) {
                    v30 = ((char *)((void *)a2)) - 36;
                    *(uint32_u *)local_a8 = *(uint32_u *)v30;
                    v31 = ((struct s_140420370_0 *)(((char *)((void *)a2)) - 52));
                    v32 = *(uint128_u *)v31;
                    v33 = *(uint32_u *)(((char *)((void *)a2)) - 32);
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    v34 = ((char *)((void *)a2)) - 28;
                    v35 = ((char *)((void *)a2)) - 20;
                    v36 = *(uint32_u *)v35;
                    v37 = *(uint64_u *)v34;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    v38 = ((char *)((void *)a2)) - 8;
                    v39 = *(uint32_u *)v38;
                    v40 = ((char *)((void *)a2)) - 16;
                    v41 = *(uint64_u *)v40;
                    v42 = ((char *)((void *)a2)) - 4;
                    v43 = *(uint32_u *)v42;
                    *(uint64_u *)v30 = a1->f0x10_64;
                    *(uint128_u *)v31 = *(uint128_u *)a1;
                    *(uint32_u *)v35 = a1->f0x20_32;
                    *(uint64_u *)v34 = a1->f0x18_64;
                    *(uint32_u *)v38 = a1->f0x2c_32;
                    *(uint64_u *)v40 = a1->f0x24_64;
                    v44 = (uint64_t)v31 - (uint64_t)a1;
                    v45 = (v44 >> 2) * 5675921253449092805;
                    v46 = v45 - 1;
                    *(uint32_u *)v42 = a1->f0x30_32;
                    v47 = v46 >> 1;
                    if (v47 < 1) {
                        v48 = 0;
                    } else {
                        v49 = 0;
                        do {
                            v50 = v49 << 1;
                            v48 = v50 + 1;
                            v51 = *(uint32_u *)(((char *)((void *)a1)) + v49 * 104 + 124);
                            v52 = *(uint32_u *)(((char *)((void *)a1)) + v48 * 52 + 20);
                            if ((uint8_t)(*(uint8_t *)a4 != 0 ? (uint32_t)(v51 > v52) : (uint32_t)(v51 < v52)) == 0) {
                                v48 = v50 + 2;
                            }
                            v53 = ((char *)((void *)a1)) + v48 * 52;
                            v54 = ((char *)((void *)a1)) + v49 * 52;
                            *(uint64_u *)(((char *)(v54)) + 16) = *(uint64_u *)(((char *)(v53)) + 16);
                            *(uint128_u *)v54 = *(uint128_u *)v53;
                            *(uint32_u *)(((char *)(v54)) + 32) = *(uint32_u *)(((char *)(v53)) + 32);
                            *(uint64_u *)(((char *)(v54)) + 24) = *(uint64_u *)(((char *)(v53)) + 24);
                            *(uint32_u *)(((char *)(v54)) + 44) = *(uint32_u *)(((char *)(v53)) + 44);
                            *(uint64_u *)(((char *)(v54)) + 36) = *(uint64_u *)(((char *)(v53)) + 36);
                            *(uint32_u *)(((char *)(v54)) + 48) = *(uint32_u *)(((char *)(v53)) + 48);
                            v49 = v48;
                        } while (v49 < v47);
                    }
                    if (((uint8_t)v45 & 1) == 0) {
                        if (v48 == v47) {
                            v55 = ((char *)((void *)a1)) + v46 * 52;
                            v56 = ((char *)((void *)a1)) + v47 * 52;
                            *(uint64_u *)(((char *)(v56)) + 16) = *(uint64_u *)(((char *)(v55)) + 16);
                            *(uint128_u *)v56 = *(uint128_u *)v55;
                            *(uint32_u *)(((char *)(v56)) + 32) = *(uint32_u *)(((char *)(v55)) + 32);
                            *(uint64_u *)(((char *)(v56)) + 24) = *(uint64_u *)(((char *)(v55)) + 24);
                            *(uint64_u *)(((char *)(v56)) + 36) = *(uint64_u *)(((char *)(v55)) + 36);
                            *(uint32_u *)(((char *)(v56)) + 44) = *(uint32_u *)(((char *)(v55)) + 44);
                            *(uint32_u *)(((char *)(v56)) + 48) = *(uint32_u *)(((char *)(v55)) + 48);
                            v48 = v46;
                        }
                    }
                    if (v48 < 1) goto continue_b189;
                    for (;;) {
                        v57 = v48 - 1;
                        v58 = v57 >> 1;
                        v59 = ((char *)((void *)a1)) + v58 * 52;
                        v60 = *(uint32_u *)(((char *)(v59)) + 20);
                        if (*(uint8_t *)a4 != 1) {
                            if (v60 >= v33) break;
                        } else if (v60 <= v33) break;
                        v61 = ((char *)((void *)a1)) + v48 * 52;
                        *(uint64_u *)(((char *)(v61)) + 16) = *(uint64_u *)(((char *)(v59)) + 16);
                        *(uint128_u *)v61 = *(uint128_u *)v59;
                        *(uint32_u *)(((char *)(v61)) + 32) = *(uint32_u *)(((char *)(v59)) + 32);
                        *(uint64_u *)(((char *)(v61)) + 24) = *(uint64_u *)(((char *)(v59)) + 24);
                        *(uint64_u *)(((char *)(v61)) + 36) = *(uint64_u *)(((char *)(v59)) + 36);
                        *(uint32_u *)(((char *)(v61)) + 44) = *(uint32_u *)(((char *)(v59)) + 44);
                        *(uint32_u *)(((char *)(v61)) + 48) = *(uint32_u *)(((char *)(v59)) + 48);
                        if (v57 <= 1) {
                            v48 = 0;
                            break;
                        }
                        v48 = v58;
                    }
                continue_b189:
                    v62 = ((char *)((void *)a1)) + v48 * 52;
                    *(uint32_u *)(((char *)(v62)) + 16) = *(uint32_u *)local_a8;
                    *(uint128_u *)v62 = v32;
                    *(uint32_u *)(((char *)(v62)) + 20) = v33;
                    *(uint64_u *)(((char *)(v62)) + 24) = v37;
                    *(uint32_u *)(((char *)(v62)) + 32) = v36;
                    *(uint64_u *)(((char *)(v62)) + 36) = v41;
                    *(uint32_u *)(((char *)(v62)) + 44) = v39;
                    *(uint32_u *)(((char *)(v62)) + 48) = v43;
                    if (v44 <= 52) {
                        return;
                    }
                    a2 = v31;
                }
            }
            v63 = ((struct s_140420370_0 *)(((char *)((void *)a2)) - 52));
            v64 = ((struct s_140420370_0 *)(((char *)((void *)a1)) + v4 * 52));
            v65 = (uint64_t)v63 - (uint64_t)a1;
            if ((int64_t)v65 < 2081) {
                v66 = a1;
                v67 = v63;
            } else {
                v68 = ((v65 >> 2) * 0x4ec4ec4ec4ec4ec5 + 1) >> 3;
                v69 = v68 * 52;
                v66 = ((struct s_140420370_0 *)(((char *)((void *)a1)) + v69));
                sub_142c2eb40(a1, v66, ((struct s_140420370_0 *)(((char *)((void *)a1)) + v68 * 104)), a4);
                v70 = v68 * 0xffffffffffffffcc;
                sub_142c2eb40(((struct s_140420370_0 *)(((char *)((void *)v64)) + v70)), v64, ((struct s_140420370_0 *)(((char *)((void *)v64)) + v69)), a4);
                v67 = ((struct s_140420370_0 *)(((char *)((void *)v63)) + v70));
                sub_142c2eb40(((struct s_140420370_0 *)(((char *)((void *)v63)) + v68 * 0xffffffffffffff98)), v67, v63, a4);
            }
            sub_142c2eb40(v66, v64, v67, a4);
            v71 = *(uint8_t *)a4 == 0;
            if (v71) {
                v72 = v64;
                while (v72->f0x14_32 == *(uint32_u *)(((char *)((void *)v72)) - 32)) {
                    v72 = ((struct s_140420370_0 *)(((char *)((void *)v72)) - 52));
                    if ((uint64_t)v72 <= (uint64_t)a1) break;
                }
            } else {
                v72 = v64;
                while (v72->f0x14_32 == *(uint32_u *)(((char *)((void *)v72)) - 32)) {
                    v72 = ((struct s_140420370_0 *)(((char *)((void *)v72)) - 52));
                    if ((uint64_t)v72 <= (uint64_t)a1) break;
                }
            }
            v73 = ((struct s_140420370_0 *)(((char *)((void *)v64)) + 52));
            if ((uint64_t)v73 < (uint64_t)a2) {
                v74 = v72->f0x14_32;
                if (v71) {
                    while (v74 == v73->f0x14_32) {
                        v73 = ((struct s_140420370_0 *)(((char *)((void *)v73)) + 52));
                        if ((uint64_t)v73 >= (uint64_t)a2) break;
                    }
                } else {
                    while (v74 == v73->f0x14_32) {
                        v73 = ((struct s_140420370_0 *)(((char *)((void *)v73)) + 52));
                        if ((uint64_t)v73 >= (uint64_t)a2) break;
                    }
                }
            }
            v75 = v73;
            v76 = v72;
            for (;;) {
                if ((uint64_t)v73 < (uint64_t)a2) {
                    v77 = v72->f0x14_32;
                    v78 = v73->f0x14_32;
                    if (*(uint8_t *)a4 != 1) {
                        if (v77 < v78) {
                            v73 = ((struct s_140420370_0 *)(((char *)((void *)v73)) + 52));
                            continue;
                        }
                        if (v77 > v78) goto L_14042055a;
                    } else {
                        if (v77 > v78) {
                            v73 = ((struct s_140420370_0 *)(((char *)((void *)v73)) + 52));
                            continue;
                        }
                        if (v77 < v78) goto L_14042055a;
                    }
                    if (v73 == v75) {
                        v75 = ((struct s_140420370_0 *)(((char *)((void *)v75)) + 52));
                        v73 = ((struct s_140420370_0 *)(((char *)((void *)v73)) + 52));
                        continue;
                    }
                    *(uint64_u *)local_a8 = v75->f0x10_64;
                    v79 = *(uint128_u *)v75;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    v80 = v75->f0x20_32;
                    v81 = v75->f0x18_64;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    v82 = v75->f0x2c_32;
                    v83 = v75->f0x24_64;
                    v84 = v75->f0x30_32;
                    v75->f0x10_64 = v73->f0x10_64;
                    *(uint128_u *)v75 = *(uint128_u *)v73;
                    v75->f0x20_32 = v73->f0x20_32;
                    v75->f0x18_64 = v73->f0x18_64;
                    v75->f0x2c_32 = v73->f0x2c_32;
                    v75->f0x24_64 = v73->f0x24_64;
                    v75->f0x30_32 = v73->f0x30_32;
                    v73->f0x10_64 = *(uint64_u *)local_a8;
                    *(uint128_u *)v73 = v79;
                    v73->f0x18_64 = v81;
                    v73->f0x20_32 = v80;
                    v73->f0x24_64 = v83;
                    v73->f0x2c_32 = v82;
                    v73->f0x30_32 = v84;
                    v75 = ((struct s_140420370_0 *)(((char *)((void *)v75)) + 52));
                    v73 = ((struct s_140420370_0 *)(((char *)((void *)v73)) + 52));
                    continue;
                }
            L_14042055a:
                if ((uint64_t)v76 > (uint64_t)a1) {
                    do {
                        v85 = v72->f0x14_32;
                        v86 = ((struct s_140420370_0 *)(((char *)((void *)v76)) - 52));
                        v87 = *(uint32_u *)(((char *)((void *)v76)) - 32);
                        if (*(uint8_t *)a4 != 1) {
                            if (v87 >= v85) {
                                if (v87 <= v85) goto L_140420592;
                                goto L_b60;
                            }
                        } else if (v87 <= v85) {
                            if (v87 >= v85) goto L_140420592;
                            goto L_b60;
                        }
                        goto continue_b42;
                    L_140420592:
                        v88 = ((struct s_140420370_0 *)(((char *)((void *)v72)) - 52));
                        if (v76 == v72) {
                            v72 = v88;
                            goto continue_b42;
                        }
                        v89 = ((char *)((void *)v72)) - 36;
                        *(uint64_u *)local_a8 = *(uint64_u *)v89;
                        v90 = *(uint128_u *)v88;
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                        }
                        v91 = ((char *)((void *)v72)) - 28;
                        v92 = ((char *)((void *)v72)) - 20;
                        v93 = *(uint32_u *)v92;
                        v94 = *(uint64_u *)v91;
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                        }
                        v95 = ((char *)((void *)v72)) - 8;
                        v96 = *(uint32_u *)v95;
                        v97 = ((char *)((void *)v72)) - 16;
                        v98 = *(uint64_u *)v97;
                        v99 = ((char *)((void *)v76)) - 36;
                        v100 = ((char *)((void *)v72)) - 4;
                        v101 = *(uint32_u *)v100;
                        *(uint64_u *)v89 = *(uint64_u *)v99;
                        *(uint128_u *)v88 = *(uint128_u *)v86;
                        v102 = ((char *)((void *)v76)) - 20;
                        *(uint32_u *)v92 = *(uint32_u *)v102;
                        v103 = ((char *)((void *)v76)) - 28;
                        *(uint64_u *)v91 = *(uint64_u *)v103;
                        v104 = ((char *)((void *)v76)) - 8;
                        *(uint32_u *)v95 = *(uint32_u *)v104;
                        v105 = ((char *)((void *)v76)) - 16;
                        *(uint64_u *)v97 = *(uint64_u *)v105;
                        v106 = ((char *)((void *)v76)) - 4;
                        *(uint32_u *)v100 = *(uint32_u *)v106;
                        *(uint64_u *)v99 = *(uint64_u *)local_a8;
                        *(uint128_u *)v86 = v90;
                        *(uint32_u *)v102 = v93;
                        *(uint64_u *)v103 = v94;
                        *(uint64_u *)v105 = v98;
                        *(uint32_u *)v104 = v96;
                        *(uint32_u *)v106 = v101;
                        v72 = v88;
                    continue_b42:
                        v76 = v86;
                    } while ((uint64_t)v76 > (uint64_t)a1);
                    v76 = v86;
                }
            L_b60:
                if ((void *)v73 == a2 && (void *)v76 == a1) break;
                if ((void *)v76 == a1) {
                    if (v75 != v73) {
                        *(uint64_u *)local_a8 = v72->f0x10_64;
                        v107 = *(uint128_u *)v72;
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                        }
                        v108 = v72->f0x20_32;
                        v109 = v72->f0x18_64;
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                        }
                        v110 = v72->f0x2c_32;
                        v111 = v72->f0x24_64;
                        v112 = v72->f0x30_32;
                        v72->f0x10_64 = v75->f0x10_64;
                        *(uint128_u *)v72 = *(uint128_u *)v75;
                        v72->f0x20_32 = v75->f0x20_32;
                        v72->f0x18_64 = v75->f0x18_64;
                        v72->f0x2c_32 = v75->f0x2c_32;
                        v72->f0x24_64 = v75->f0x24_64;
                        v72->f0x30_32 = v75->f0x30_32;
                        v75->f0x10_64 = *(uint64_u *)local_a8;
                        *(uint128_u *)v75 = v107;
                        v75->f0x18_64 = v109;
                        v75->f0x20_32 = v108;
                        v75->f0x24_64 = v111;
                        v75->f0x2c_32 = v110;
                        v75->f0x30_32 = v112;
                    }
                    *(uint64_u *)local_a8 = v72->f0x10_64;
                    v113 = *(uint128_u *)v72;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    v114 = v72->f0x20_32;
                    v115 = v72->f0x18_64;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    v116 = v72->f0x2c_32;
                    v117 = v72->f0x24_64;
                    v118 = v72->f0x30_32;
                    v72->f0x10_64 = v73->f0x10_64;
                    *(uint128_u *)v72 = *(uint128_u *)v73;
                    v72->f0x20_32 = v73->f0x20_32;
                    v72->f0x18_64 = v73->f0x18_64;
                    v72->f0x2c_32 = v73->f0x2c_32;
                    v72->f0x24_64 = v73->f0x24_64;
                    v72->f0x30_32 = v73->f0x30_32;
                    v73->f0x10_64 = *(uint64_u *)local_a8;
                    *(uint128_u *)v73 = v113;
                    v73->f0x18_64 = v115;
                    v73->f0x20_32 = v114;
                    v73->f0x24_64 = v117;
                    v73->f0x2c_32 = v116;
                    v73->f0x30_32 = v118;
                    v73 = ((struct s_140420370_0 *)(((char *)((void *)v73)) + 52));
                    v72 = ((struct s_140420370_0 *)(((char *)((void *)v72)) + 52));
                    v75 = ((struct s_140420370_0 *)(((char *)((void *)v75)) + 52));
                } else {
                    v119 = ((struct s_140420370_0 *)(((char *)((void *)v76)) - 52));
                    if ((void *)v73 == a2) {
                        v120 = ((struct s_140420370_0 *)(((char *)((void *)v72)) - 52));
                        if (v76 != v72) {
                            v121 = ((char *)((void *)v76)) - 36;
                            *(uint64_u *)local_a8 = *(uint64_u *)v121;
                            v122 = *(uint128_u *)v119;
                            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                sub_1455db994();
                            }
                            v123 = ((char *)((void *)v76)) - 28;
                            v124 = ((char *)((void *)v76)) - 20;
                            v125 = *(uint32_u *)v124;
                            v126 = *(uint64_u *)v123;
                            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                sub_1455db994();
                            }
                            v127 = ((char *)((void *)v76)) - 8;
                            v128 = *(uint32_u *)v127;
                            v129 = ((char *)((void *)v76)) - 16;
                            v130 = *(uint64_u *)v129;
                            v131 = ((char *)((void *)v72)) - 36;
                            v132 = ((char *)((void *)v76)) - 4;
                            v133 = *(uint32_u *)v132;
                            *(uint64_u *)v121 = *(uint64_u *)v131;
                            *(uint128_u *)v119 = *(uint128_u *)v120;
                            v134 = ((char *)((void *)v72)) - 20;
                            *(uint32_u *)v124 = *(uint32_u *)v134;
                            v135 = ((char *)((void *)v72)) - 28;
                            *(uint64_u *)v123 = *(uint64_u *)v135;
                            v136 = ((char *)((void *)v72)) - 8;
                            *(uint32_u *)v127 = *(uint32_u *)v136;
                            v137 = ((char *)((void *)v72)) - 16;
                            *(uint64_u *)v129 = *(uint64_u *)v137;
                            v138 = ((char *)((void *)v72)) - 4;
                            *(uint32_u *)v132 = *(uint32_u *)v138;
                            *(uint64_u *)v131 = *(uint64_u *)local_a8;
                            *(uint128_u *)v120 = v122;
                            *(uint32_u *)v134 = v125;
                            *(uint64_u *)v135 = v126;
                            *(uint64_u *)v137 = v130;
                            *(uint32_u *)v136 = v128;
                            *(uint32_u *)v138 = v133;
                        }
                        v139 = ((char *)((void *)v72)) - 36;
                        *(uint64_u *)local_a8 = *(uint64_u *)v139;
                        v140 = *(uint128_u *)v120;
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                        }
                        v141 = ((char *)((void *)v72)) - 28;
                        v142 = ((char *)((void *)v72)) - 20;
                        v143 = *(uint32_u *)v142;
                        v144 = *(uint64_u *)v141;
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                        }
                        v145 = ((char *)((void *)v72)) - 8;
                        v146 = *(uint32_u *)v145;
                        v147 = ((struct s_140420370_0 *)(((char *)((void *)v75)) - 52));
                        v148 = ((char *)((void *)v72)) - 16;
                        v149 = *(uint64_u *)v148;
                        v150 = ((char *)((void *)v75)) - 36;
                        v151 = ((char *)((void *)v72)) - 4;
                        v152 = *(uint32_u *)v151;
                        *(uint64_u *)v139 = *(uint64_u *)v150;
                        *(uint128_u *)v120 = *(uint128_u *)v147;
                        v153 = ((char *)((void *)v75)) - 20;
                        *(uint32_u *)v142 = *(uint32_u *)v153;
                        v154 = ((char *)((void *)v75)) - 28;
                        *(uint64_u *)v141 = *(uint64_u *)v154;
                        v155 = ((char *)((void *)v75)) - 8;
                        *(uint32_u *)v145 = *(uint32_u *)v155;
                        v156 = ((char *)((void *)v75)) - 16;
                        *(uint64_u *)v148 = *(uint64_u *)v156;
                        v157 = ((char *)((void *)v75)) - 4;
                        *(uint32_u *)v151 = *(uint32_u *)v157;
                        *(uint64_u *)v150 = *(uint64_u *)local_a8;
                        *(uint128_u *)v147 = v140;
                        *(uint32_u *)v153 = v143;
                        *(uint64_u *)v154 = v144;
                        *(uint64_u *)v156 = v149;
                        *(uint32_u *)v155 = v146;
                        *(uint32_u *)v157 = v152;
                        v72 = v120;
                        v75 = v147;
                    } else {
                        *(uint64_u *)local_a8 = v73->f0x10_64;
                        v158 = *(uint128_u *)v73;
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                        }
                        v159 = v73->f0x20_32;
                        v160 = v73->f0x18_64;
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                        }
                        v161 = v73->f0x2c_32;
                        v162 = v73->f0x24_64;
                        v163 = ((char *)((void *)v76)) - 36;
                        v164 = v73->f0x30_32;
                        v73->f0x10_64 = *(uint64_u *)v163;
                        *(uint128_u *)v73 = *(uint128_u *)v119;
                        v165 = ((char *)((void *)v76)) - 20;
                        v73->f0x20_32 = *(uint32_u *)v165;
                        v166 = ((char *)((void *)v76)) - 28;
                        v73->f0x18_64 = *(uint64_u *)v166;
                        v167 = ((char *)((void *)v76)) - 8;
                        v73->f0x2c_32 = *(uint32_u *)v167;
                        v168 = ((char *)((void *)v76)) - 16;
                        v73->f0x24_64 = *(uint64_u *)v168;
                        v169 = ((char *)((void *)v76)) - 4;
                        v73->f0x30_32 = *(uint32_u *)v169;
                        *(uint64_u *)v163 = *(uint64_u *)local_a8;
                        *(uint128_u *)v119 = v158;
                        *(uint32_u *)v165 = v159;
                        *(uint64_u *)v166 = v160;
                        *(uint64_u *)v168 = v162;
                        *(uint32_u *)v167 = v161;
                        *(uint32_u *)v169 = v164;
                        v73 = ((struct s_140420370_0 *)(((char *)((void *)v73)) + 52));
                    }
                    v76 = v119;
                }
            }
            a3 = (a3 >> 2) + (a3 >> 1);
            if ((int64_t)((uint64_t)v72 - (uint64_t)a1) >= (int64_t)((uint64_t)v2 - (uint64_t)v75)) {
                sub_140420370(v75, a2, a3, a4);
                v2 = v72;
                a2 = v72;
                v75 = a1;
            } else {
                sub_140420370(a1, v72, a3, a4);
                v2 = a2;
                a1 = v75;
            }
            v1 = (uint64_t)v2 - (uint64_t)a1;
        } while ((int64_t)v1 > 1715);
        a1 = v75;
    }
    if ((void *)a1 == a2) {
        return;
    }
    v170 = ((struct s_140420370_0 *)(((char *)((void *)a1)) + 52));
    if ((void *)v170 == a2) {
        return;
    }
    v171 = a1;
    v172 = 52;
    do {
        *(uint32_u *)local_a8 = v170->f0x10_32;
        v173 = *(uint128_u *)v170;
        v174 = *(uint64_t __seg_gs *)0x58;
        v175 = v171->f0x48_32;
        if (*(uint8_t *)(*(uint64_u *)(v174 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v176 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
            v177 = v171->f0x4c_64;
            local_c8 = v177;
            v178 = v176->f0x8_8;
            v179 = v171->f0x54_32;
            local_c0 = v179;
            if (v178 != 0) {
                v174 = v179;
            } else {
                sub_1455db994();
                v174 = __clobbered_rcx;
            }
        } else {
            v179 = v171->f0x54_32;
            local_c0 = v179;
            v177 = v171->f0x4c_64;
            local_c8 = v177;
        }
        v180 = v171->f0x60_32;
        v181 = v171->f0x58_64;
        v182 = v171->f0x64_32;
        v183 = *(uint8_t *)a4;
        v184 = v183;
        v185 = a1->f0x14_32;
        if (v183 != 1) {
            if (v175 >= v185) {
                v186 = v170;
                goto L_b125;
            }
        } else if (v175 <= v185) {
            v186 = v170;
            goto L_b125;
        }
        v187 = v172;
        do {
            v188 = ((char *)((void *)a1)) + v187;
            v189 = *(uint128_u *)(((char *)(v188)) - 36);
            *(uint128_u *)v188 = *(uint128_u *)(((char *)(v188)) - 52);
            *(uint128_u *)(((char *)(v188)) + 16) = v189;
            *(uint32_u *)(((char *)(v188)) + 32) = *(uint32_u *)(((char *)(v188)) - 20);
            *(uint64_u *)(((char *)(v188)) + 36) = *(uint64_u *)(((char *)(v188)) - 16);
            *(uint32_u *)(((char *)(v188)) + 44) = *(uint32_u *)(((char *)(v188)) - 8);
            *(uint32_u *)(((char *)(v188)) + 48) = *(uint32_u *)(((char *)(v188)) - 4);
            v187 = v187 - 52;
        } while (v187 != 0);
        a1->f0x10_32 = *(uint32_u *)local_a8;
        *(uint128_u *)a1 = v173;
        a1->f0x14_32 = v175;
        v186 = a1;
        goto continue_b134;
        for (;;) {
        L_b125:
            v190 = *(uint32_u *)(((char *)((void *)v186)) - 32);
            if ((v184 & 1) == 0) {
                if (v175 >= v190) break;
            } else if (v175 <= v190) break;
            v191 = ((struct s_140420370_0 *)(((char *)((void *)v186)) - 52));
            v186->f0x10_64 = *(uint64_u *)(((char *)((void *)v186)) - 36);
            *(uint128_u *)v186 = *(uint128_u *)v191;
            v186->f0x18_64 = *(uint64_u *)(((char *)((void *)v186)) - 28);
            v186->f0x20_32 = *(uint32_u *)(((char *)((void *)v186)) - 20);
            v186->f0x2c_32 = *(uint32_u *)(((char *)((void *)v186)) - 8);
            v192 = *(uint64_u *)(((char *)((void *)v186)) - 16);
            v186->f0x24_64 = v192;
            v186->f0x30_32 = *(uint32_u *)(((char *)((void *)v186)) - 4);
            v186 = v191;
            v184 = *(uint8_t *)a4;
        }
        v186->f0x10_32 = *(uint32_u *)local_a8;
        *(uint128_u *)v186 = v173;
        v186->f0x14_32 = v175;
    continue_b134:
        v186->f0x20_32 = v179;
        v186->f0x18_64 = v177;
        v186->f0x24_64 = v181;
        v186->f0x2c_32 = v180;
        v186->f0x30_32 = v182;
        v193 = ((struct s_140420370_0 *)(((char *)((void *)v170)) + 52));
        v171 = v170;
        v172 = v172 + 52;
        v170 = v193;
    } while ((void *)v170 != a2);
    return;
}
