#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14041fe20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/renderer/renderer_1406feaa0.h"
#include "americas/src/sub_story/game/peds/peds_142c2b7f0.h"
#include "americas/src/sub_story/game/network/network_14525fc80.h"
#include "americas/src/sub_story/game/network/network_14525fd40.h"
#include "americas/src/sub_story/game/network/network_1452600f0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t sub_14041fe20(struct s_14041fe40_0 *a1)
{
    sub_14525fc80(a1);
    return sub_14041fe40(a1);
}

int32_t sub_14041fe40(struct s_14041fe40_0 *a1)
{
    uint32_t v1, v2, v3, v4, v6, v7, v18, v37, v41, v47;
    uint64_t v5, v9, v10, v11, v12, v15, v20, v21, v22, v23, v26, v29, v30, v32, v35, v39, v44, v53;
    void *v8, *v13, *v14, *v16, *v17, *v19, *v24, *v25, *v27, *v28, *v31, *v33, *v34, *v40, *v42, *v43,
        *v45, *v46, *v48, *v49, *v50, *v51, *v52;
    uint128_t v36;
    uint8_t v38;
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
                v9 = (uint64_t)v7 * 52;
                v10 = a1->f0x20_64 + 48;
                v11 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
                v12 = (uint64_t)v1 * 52;
                do {
                    v13 = ((char *)(v8)) + v12;
                    if (v13 == NULL) goto continue_b45;
                    v14 = (void *)(v10 + v12);
                    *(uint64_u *)(((char *)(v13)) + 16) = *(uint64_u *)(((char *)(v14)) - 32);
                    *(uint128_u *)v13 = *(uint128_u *)(((char *)(v14)) - 48);
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    v15 = *(uint64_u *)v11;
                    v16 = ((char *)(v13)) + 24;
                    if (v15 == 0) {
                        *(uint32_u *)(((char *)(v13)) + 32) = 0;
                        *(uint64_u *)v16 = 0;
                    }
                    *(uint32_u *)(((char *)(v13)) + 32) = *(uint32_u *)(((char *)(v14)) - 16);
                    *(uint64_u *)v16 = *(uint64_u *)(((char *)(v14)) - 24);
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                        v15 = *(uint64_u *)v11;
                    }
                    v17 = ((char *)(v13)) + 36;
                    if (v15 == 0) {
                        *(uint32_u *)(((char *)(v13)) + 44) = 0;
                        *(uint64_u *)v17 = 0;
                    }
                    *(uint32_u *)(((char *)(v13)) + 44) = *(uint32_u *)(((char *)(v14)) - 4);
                    *(uint64_u *)v17 = *(uint64_u *)(((char *)(v14)) - 12);
                    *(uint32_u *)(((char *)(v13)) + 48) = *(uint32_u *)v14;
                continue_b45:
                    v12 = v12 + 52;
                } while (v9 != v12);
                v6 = v1;
            }
        }
    } else {
        if (a1->f0x18_32 >= v1) {
            v18 = v1;
        } else {
            sub_140704d20(((struct s_14041fe40_0 *)(((char *)((void *)a1)) + 24)), v1);
            v18 = a1->f0x34_32;
        }
        if (v3 != v18) {
            v19 = (void *)a1->f0x20_64;
            v20 = (uint64_t)v18 * 52;
            v21 = a1->f0x38_64 + 48;
            v22 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
            v23 = (uint64_t)v3 * 52;
            do {
                v24 = ((char *)(v19)) + v23;
                if (v24 == NULL) goto continue_b19;
                v25 = (void *)(v21 + v23);
                *(uint64_u *)(((char *)(v24)) + 16) = *(uint64_u *)(((char *)(v25)) - 32);
                *(uint128_u *)v24 = *(uint128_u *)(((char *)(v25)) - 48);
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                v26 = *(uint64_u *)v22;
                v27 = ((char *)(v24)) + 24;
                if (v26 == 0) {
                    *(uint32_u *)(((char *)(v24)) + 32) = 0;
                    *(uint64_u *)v27 = 0;
                }
                *(uint32_u *)(((char *)(v24)) + 32) = *(uint32_u *)(((char *)(v25)) - 16);
                *(uint64_u *)v27 = *(uint64_u *)(((char *)(v25)) - 24);
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                    v26 = *(uint64_u *)v22;
                }
                v28 = ((char *)(v24)) + 36;
                if (v26 == 0) {
                    *(uint32_u *)(((char *)(v24)) + 44) = 0;
                    *(uint64_u *)v28 = 0;
                }
                *(uint32_u *)(((char *)(v24)) + 44) = *(uint32_u *)(((char *)(v25)) - 4);
                *(uint64_u *)v28 = *(uint64_u *)(((char *)(v25)) - 12);
                *(uint32_u *)(((char *)(v24)) + 48) = *(uint32_u *)v25;
            continue_b19:
                v23 = v23 + 52;
            } while (v20 != v23);
        }
        v6 = v3;
    }
    if (v6 != 0) {
        v29 = (uint64_t)v6 * 52;
        v30 = 0;
        do {
            v31 = (void *)a1->f0x20_64;
            v32 = a1->f0x38_64 + v30;
            v33 = (void *)(v32 + 24);
            v34 = (void *)(v32 + 16);
            v35 = *(uint64_u *)v34;
            local_68 = v35;
            v36 = *(uint128_u *)v32;
            local_78 = v36;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v37 = *(uint32_u *)(v32 + 32);
                v38 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                local_58 = v37;
                v39 = *(uint64_u *)v33;
                local_60 = v39;
                if (v38 == 0) {
                    sub_1455db994();
                }
            } else {
                v37 = *(uint32_u *)(v32 + 32);
                local_58 = v37;
                v39 = *(uint64_u *)v33;
                local_60 = v39;
            }
            v40 = (void *)(v32 + 44);
            v41 = *(uint32_u *)v40;
            v42 = ((char *)(v31)) + v30;
            local_4c = v41;
            v43 = (void *)(v32 + 36);
            v44 = *(uint64_u *)v43;
            local_54 = v44;
            v45 = ((char *)(v42)) + 16;
            v46 = (void *)(v32 + 48);
            v47 = *(uint32_u *)v46;
            *(uint64_u *)v34 = *(uint64_u *)v45;
            *(uint128_u *)v32 = *(uint128_u *)v42;
            v48 = ((char *)(v42)) + 32;
            *(uint32_u *)(v32 + 32) = *(uint32_u *)v48;
            v49 = ((char *)(v42)) + 24;
            *(uint64_u *)v33 = *(uint64_u *)v49;
            v50 = ((char *)(v42)) + 44;
            *(uint32_u *)v40 = *(uint32_u *)v50;
            v51 = ((char *)(v42)) + 36;
            *(uint64_u *)v43 = *(uint64_u *)v51;
            v52 = ((char *)(v42)) + 48;
            *(uint32_u *)v46 = *(uint32_u *)v52;
            *(uint64_u *)v45 = v35;
            *(uint128_u *)v42 = v36;
            *(uint32_u *)v48 = v37;
            *(uint64_u *)v49 = v39;
            *(uint64_u *)v51 = v44;
            *(uint32_u *)v50 = v41;
            *(uint32_u *)v52 = v47;
            v30 = v30 + 52;
        } while (v29 != v30);
    }
    v53 = a1->f0x30_64;
    a1->f0x30_64 = a1->f0x18_64;
    a1->f0x18_64 = v53;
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
    int64_t v1;
    uint8_t local_1;

    v1 = a1;
    local_1 = 1;
    sub_140420370(a2, ((struct s_140420370_1 *)(((char *)((void *)a2)) + v1 * 52)), v1, &local_1);
    return;
}

void *sub_140420340(void *a1)
{
    return ((char *)(a1)) + 192;
}

void *class_14640af60::vf6(uint64_t x1)
{
    return ((char *)((void *)this)) + 144;
}

uint64_t sub_140420360(uint64_t a1)
{
    return a1 + 176;
}

void sub_140420370(struct s_140420370_0 *a1, struct s_140420370_1 *a2, int64_t a3, void *a4)
{
    uint64_t v1, v3, v5, v13, v17, v36, v45, v50, v58, v64, v67, v70, v71, v73, v81, v88, v101, v103,
        v107, v121, v135, v143, v146, v147, v158, v163;
    struct s_140420370_1 *v2, *v66, *v78, *v84, *v86, *v105, *v106;
    int64_t v4, v6, v10, v15, v16, v25, v44, v46, v47, v48, v49, v59;
    void *v7, *v8, *v9, *v11, *v20, *v21, *v26, *v28, *v29, *v30, *v31, *v32, *v33, *v34, *v37, *v38,
        *v39, *v41, *v42, *v53, *v54, *v55, *v56, *v57, *v60, *v62, *v63, *v72, *v87, *v89, *v90, *v91,
        *v92, *v93, *v94, *v96, *v97, *v98, *v99, *v100, *v108, *v109, *v110, *v111, *v112, *v113, *v115,
        *v116, *v117, *v118, *v119, *v120, *v122, *v123, *v124, *v126, *v127, *v128, *v130, *v131, *v132,
        *v133, *v134, *v136, *v138, *v139, *v140, *v141, *v142, *v152, *v159;
    int32_t v12, v18, v19, v27, v35, v51, v52, v61, v79, v80, v83, v85, v148, v156, v161;
    uint32_t v14, v40, v43, v76, v82, v95, v102, v104, v114, v129, v137, v151, v153;
    struct s_140420370_51 *v22;
    struct s_140420370_52 *v23;
    struct s_140420370_53 *v24;
    struct s_142c2eb40_1 *v65, *v69;
    struct s_140420370_0 *v68, *v75, *v77, *v125, *v144, *v145, *v157, *v162, *v164;
    bool v74;
    struct s_140420370_48 *v149;
    uint8_t v150, v154, v155;
    uint128_t v160;
    uint64_t local_d0;
    uint64_t local_c8;
    uint32_t local_c0;
    uint128_t local_b8;
    uint8_t local_a8[8];
    uint64_t local_a0;
    uint32_t local_98;
    uint64_t local_94;
    uint32_t local_8c;
    uint64_t local_80;
    uint32_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;

    local_68 = (uint64_t)a4;
    v1 = (uint64_t)a2 - (uint64_t)a1;
    if ((int64_t)v1 >= 1716) {
        local_d0 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
        v2 = a2;
        do {
            local_70 = (uint64_t)a2;
            v3 = (v1 >> 2) * 0x4ec4ec4ec4ec4ec5;
            v4 = v3 >> 1;
            if (a3 < 1) {
                v5 = v3 - 1;
                local_60 = v5;
                v6 = v5 >> 1;
                v7 = ((char *)((void *)a1)) + v5 * 52;
                local_58 = (uint64_t)v7 + 24;
                local_50 = (uint64_t)v7;
                v8 = ((char *)((void *)a1)) + v6 * 52;
                v9 = ((char *)(v8)) + 24;
                local_48 = (uint64_t)v8;
                for (;;) {
                    v10 = v4 - 1;
                    v11 = ((char *)((void *)a1)) + v10 * 52;
                    *(uint32_u *)local_a8 = *(uint32_u *)(((char *)(v11)) + 16);
                    local_b8 = *(uint128_u *)v11;
                    v12 = *(uint32_u *)(((char *)(v11)) + 20);
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    v13 = *(uint64_u *)local_d0;
                    if (v13 == 0) {
                        local_c0 = 0;
                        local_c8 = 0;
                    }
                    local_c0 = *(uint32_u *)(((char *)(v11)) + 32);
                    local_c8 = *(uint64_u *)(((char *)(v11)) + 24);
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                        v13 = *(uint64_u *)local_d0;
                    }
                    if (v13 == 0) {
                        local_78 = 0;
                        local_80 = 0;
                    }
                    local_78 = *(uint32_u *)(((char *)(v11)) + 44);
                    local_80 = *(uint64_u *)(((char *)(v11)) + 36);
                    v14 = *(uint32_u *)(((char *)(v11)) + 48);
                    if (v4 > v6) {
                        v15 = v10;
                    } else {
                        v16 = v10;
                        do {
                            v17 = v16 << 1;
                            v15 = v17 + 1;
                            v18 = *(uint32_u *)(((char *)((void *)a1)) + v16 * 104 + 124);
                            v19 = *(uint32_u *)(((char *)((void *)a1)) + v15 * 52 + 20);
                            if ((uint8_t)(*(uint8_t *)local_68 != 0 ? (uint32_t)(v18 > v19) : (uint32_t)(v18 < v19)) == 0) {
                                v15 = v17 + 2;
                            }
                            v20 = ((char *)((void *)a1)) + v15 * 52;
                            v21 = ((char *)((void *)a1)) + v16 * 52;
                            *(uint64_u *)(((char *)(v21)) + 16) = *(uint64_u *)(((char *)(v20)) + 16);
                            *(uint128_u *)v21 = *(uint128_u *)v20;
                            *(uint32_u *)(((char *)(v21)) + 32) = *(uint32_u *)(((char *)(v20)) + 32);
                            *(uint64_u *)(((char *)(v21)) + 24) = *(uint64_u *)(((char *)(v20)) + 24);
                            *(uint32_u *)(((char *)(v21)) + 44) = *(uint32_u *)(((char *)(v20)) + 44);
                            *(uint64_u *)(((char *)(v21)) + 36) = *(uint64_u *)(((char *)(v20)) + 36);
                            *(uint32_u *)(((char *)(v21)) + 48) = *(uint32_u *)(((char *)(v20)) + 48);
                            v16 = v15;
                        } while (v16 < v6);
                    }
                    if (((uint8_t)v3 & 1) == 0 && v15 == v6) {
                        v22 = (struct s_140420370_51 *)local_50;
                        v23 = (struct s_140420370_52 *)local_48;
                        v24 = (struct s_140420370_53 *)local_58;
                        v23->f0x10_64 = v22->f0x10_64;
                        *(uint128_u *)v23 = *(uint128_u *)v22;
                        *(uint32_u *)(((char *)(v8)) + 32) = v24->f0x8_32;
                        *(uint64_u *)v9 = v24->f0x0_64;
                        *(uint32_u *)(((char *)(v8)) + 44) = v24->f0x14_32;
                        *(uint64_u *)(((char *)(v8)) + 36) = v24->f0xc_64;
                        v15 = local_60;
                        v23->f0x30_32 = v22->f0x30_32;
                    }
                    if (v15 >= v4) {
                        for (;;) {
                            v25 = (v15 - 1) >> 1;
                            v26 = ((char *)((void *)a1)) + v25 * 52;
                            v27 = *(uint32_u *)(((char *)(v26)) + 20);
                            if (*(uint8_t *)local_68 == 1) {
                                if (v27 > v12) goto continue_1404213b9;
                                break;
                            }
                            if (v27 >= v12) break;
                        continue_1404213b9:
                            v28 = ((char *)((void *)a1)) + v15 * 52;
                            *(uint64_u *)(((char *)(v28)) + 16) = *(uint64_u *)(((char *)(v26)) + 16);
                            *(uint128_u *)v28 = *(uint128_u *)v26;
                            *(uint32_u *)(((char *)(v28)) + 32) = *(uint32_u *)(((char *)(v26)) + 32);
                            *(uint64_u *)(((char *)(v28)) + 24) = *(uint64_u *)(((char *)(v26)) + 24);
                            *(uint64_u *)(((char *)(v28)) + 36) = *(uint64_u *)(((char *)(v26)) + 36);
                            *(uint32_u *)(((char *)(v28)) + 44) = *(uint32_u *)(((char *)(v26)) + 44);
                            *(uint32_u *)(((char *)(v28)) + 48) = *(uint32_u *)(((char *)(v26)) + 48);
                            if (v25 < v4) {
                                v15 = v25;
                                break;
                            }
                            v15 = v25;
                        }
                    }
                    v29 = ((char *)((void *)a1)) + v15 * 52;
                    *(uint32_u *)(((char *)(v29)) + 16) = *(uint32_u *)local_a8;
                    *(uint128_u *)v29 = local_b8;
                    *(uint32_u *)(((char *)(v29)) + 20) = v12;
                    *(uint64_u *)(((char *)(v29)) + 24) = local_c8;
                    *(uint32_u *)(((char *)(v29)) + 32) = local_c0;
                    *(uint64_u *)(((char *)(v29)) + 36) = local_80;
                    *(uint32_u *)(((char *)(v29)) + 44) = local_78;
                    *(uint32_u *)(((char *)(v29)) + 48) = v14;
                    if (v4 > 1) {
                        v4 = v10;
                    } else {
                        break;
                    }
                }
                if ((int64_t)(local_70 - (uint64_t)a1) < 53) {
                    return;
                }
                v30 = ((char *)((void *)a1)) + 24;
                v31 = ((char *)((void *)a1)) + 36;
                for (;;) {
                    v32 = (void *)local_70;
                    v33 = ((char *)(v32)) - 36;
                    *(uint32_u *)local_a8 = *(uint32_u *)v33;
                    v34 = ((char *)(v32)) - 52;
                    local_b8 = *(uint128_u *)v34;
                    v35 = *(uint32_u *)(((char *)(v32)) - 32);
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    v36 = *(uint64_u *)local_d0;
                    if (v36 == 0) {
                        local_c0 = 0;
                        local_c8 = 0;
                    }
                    v37 = ((char *)(v32)) - 28;
                    v38 = ((char *)(v32)) - 20;
                    local_c0 = *(uint32_u *)v38;
                    local_c8 = *(uint64_u *)v37;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                        v36 = *(uint64_u *)local_d0;
                    }
                    if (v36 == 0) {
                        local_78 = 0;
                        local_80 = 0;
                    }
                    v39 = ((char *)(v32)) - 8;
                    v40 = *(uint32_u *)v39;
                    local_70 = (uint64_t)v34;
                    local_78 = v40;
                    v41 = ((char *)(v32)) - 16;
                    local_80 = *(uint64_u *)v41;
                    v42 = ((char *)(v32)) - 4;
                    v43 = *(uint32_u *)v42;
                    *(uint64_u *)v33 = a1->f0x10_64;
                    *(uint128_u *)v34 = *(uint128_u *)a1;
                    *(uint32_u *)v38 = a1->f0x20_32;
                    *(uint64_u *)v37 = *(uint64_u *)v30;
                    *(uint32_u *)v39 = a1->f0x2c_32;
                    *(uint64_u *)v41 = *(uint64_u *)v31;
                    v44 = (uint64_t)v34 - (uint64_t)a1;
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
                            if ((uint8_t)(*(uint8_t *)local_68 != 0 ? (uint32_t)(v51 > v52) : (uint32_t)(v51 < v52)) == 0) {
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
                    if (((uint8_t)v45 & 1) != 0) {
                        v55 = (void *)local_68;
                    } else {
                        v55 = (void *)local_68;
                        if (v48 == v47) {
                            v56 = ((char *)((void *)a1)) + v46 * 52;
                            v57 = ((char *)((void *)a1)) + v47 * 52;
                            *(uint64_u *)(((char *)(v57)) + 16) = *(uint64_u *)(((char *)(v56)) + 16);
                            *(uint128_u *)v57 = *(uint128_u *)v56;
                            *(uint32_u *)(((char *)(v57)) + 32) = *(uint32_u *)(((char *)(v56)) + 32);
                            *(uint64_u *)(((char *)(v57)) + 24) = *(uint64_u *)(((char *)(v56)) + 24);
                            *(uint64_u *)(((char *)(v57)) + 36) = *(uint64_u *)(((char *)(v56)) + 36);
                            *(uint32_u *)(((char *)(v57)) + 44) = *(uint32_u *)(((char *)(v56)) + 44);
                            *(uint32_u *)(((char *)(v57)) + 48) = *(uint32_u *)(((char *)(v56)) + 48);
                            v48 = v46;
                        }
                    }
                    if (v48 < 1) goto continue_b189;
                    for (;;) {
                        v58 = v48 - 1;
                        v59 = v58 >> 1;
                        v60 = ((char *)((void *)a1)) + v59 * 52;
                        v61 = *(uint32_u *)(((char *)(v60)) + 20);
                        if (*(uint8_t *)v55 != 1) {
                            if (v61 >= v35) break;
                        } else if (v61 <= v35) break;
                        v62 = ((char *)((void *)a1)) + v48 * 52;
                        *(uint64_u *)(((char *)(v62)) + 16) = *(uint64_u *)(((char *)(v60)) + 16);
                        *(uint128_u *)v62 = *(uint128_u *)v60;
                        *(uint32_u *)(((char *)(v62)) + 32) = *(uint32_u *)(((char *)(v60)) + 32);
                        *(uint64_u *)(((char *)(v62)) + 24) = *(uint64_u *)(((char *)(v60)) + 24);
                        *(uint64_u *)(((char *)(v62)) + 36) = *(uint64_u *)(((char *)(v60)) + 36);
                        *(uint32_u *)(((char *)(v62)) + 44) = *(uint32_u *)(((char *)(v60)) + 44);
                        *(uint32_u *)(((char *)(v62)) + 48) = *(uint32_u *)(((char *)(v60)) + 48);
                        if (v58 <= 1) {
                            v48 = 0;
                            break;
                        }
                        v48 = v59;
                    }
                continue_b189:
                    v63 = ((char *)((void *)a1)) + v48 * 52;
                    *(uint32_u *)(((char *)(v63)) + 16) = *(uint32_u *)local_a8;
                    *(uint128_u *)v63 = local_b8;
                    *(uint32_u *)(((char *)(v63)) + 20) = v35;
                    *(uint64_u *)(((char *)(v63)) + 24) = local_c8;
                    *(uint32_u *)(((char *)(v63)) + 32) = local_c0;
                    *(uint64_u *)(((char *)(v63)) + 36) = local_80;
                    *(uint32_u *)(((char *)(v63)) + 44) = local_78;
                    *(uint32_u *)(((char *)(v63)) + 48) = v43;
                    if (v44 <= 52) {
                        return;
                    }
                }
            }
            v64 = local_70;
            local_58 = (uint64_t)v2;
            v65 = (struct s_142c2eb40_1 *)(v64 - 52);
            v66 = ((struct s_140420370_1 *)(((char *)((void *)a1)) + v4 * 52));
            v67 = (uint64_t)v65 - (uint64_t)a1;
            if ((int64_t)v67 < 2081) {
                v68 = a1;
                v69 = v65;
            } else {
                v70 = ((v67 >> 2) * 0x4ec4ec4ec4ec4ec5 + 1) >> 3;
                v71 = v70 * 52;
                v72 = ((char *)((void *)a1)) + v71;
                local_60 = (uint64_t)v72;
                sub_142c2eb40(a1, ((struct s_140420370_1 *)(v72)), ((struct s_140420370_1 *)(((char *)((void *)a1)) + v70 * 104)), a4);
                v73 = v70 * 0xffffffffffffffcc;
                sub_142c2eb40(((struct s_140420370_0 *)(((char *)((void *)v66)) + v73)), v66, ((struct s_140420370_1 *)(((char *)((void *)v66)) + v71)), a4);
                v69 = ((struct s_140420370_1 *)(((char *)((void *)v65)) + v73));
                v64 = local_70;
                sub_142c2eb40(((struct s_140420370_0 *)(((char *)((void *)v65)) + v70 * 0xffffffffffffff98)), v69, v65, a4);
                v68 = (struct s_140420370_0 *)local_60;
            }
            sub_142c2eb40(v68, v66, v69, a4);
            v74 = *(uint8_t *)a4 == 0;
            if (v74) {
                a2 = v66;
                while (a2->f0x14_32 == *(uint32_u *)(((char *)((void *)a2)) - 32)) {
                    a2 = ((struct s_140420370_1 *)(((char *)((void *)a2)) - 52));
                    if ((uint64_t)a2 <= (uint64_t)a1) break;
                }
            } else {
                a2 = v66;
                while (a2->f0x14_32 == *(uint32_u *)(((char *)((void *)a2)) - 32)) {
                    a2 = ((struct s_140420370_1 *)(((char *)((void *)a2)) - 52));
                    if ((uint64_t)a2 <= (uint64_t)a1) break;
                }
            }
            v75 = ((struct s_140420370_0 *)(((char *)((void *)v66)) + 52));
            if ((uint64_t)v75 < v64) {
                v76 = a2->f0x14_32;
                if (v74) {
                    while (v76 == v75->f0x14_32) {
                        v75 = ((struct s_140420370_0 *)(((char *)((void *)v75)) + 52));
                        if ((uint64_t)v75 >= v64) break;
                    }
                } else {
                    while (v76 == v75->f0x14_32) {
                        v75 = ((struct s_140420370_0 *)(((char *)((void *)v75)) + 52));
                        if ((uint64_t)v75 >= v64) break;
                    }
                }
            }
            local_50 = a3;
            v77 = v75;
            v78 = a2;
            for (;;) {
                if ((uint64_t)v75 < v64) {
                    v79 = a2->f0x14_32;
                    v80 = v75->f0x14_32;
                    if (*(uint8_t *)a4 != 1) {
                        if (v79 < v80) {
                            v75 = ((struct s_140420370_0 *)(((char *)((void *)v75)) + 52));
                            continue;
                        }
                        if (v79 > v80) goto L_14042055a;
                    } else {
                        if (v79 > v80) {
                            v75 = ((struct s_140420370_0 *)(((char *)((void *)v75)) + 52));
                            continue;
                        }
                        if (v79 < v80) goto L_14042055a;
                    }
                    if (v75 == v77) {
                        v77 = ((struct s_140420370_0 *)(((char *)((void *)v77)) + 52));
                        v75 = ((struct s_140420370_0 *)(((char *)((void *)v75)) + 52));
                        continue;
                    }
                    *(uint64_u *)local_a8 = v77->f0x10_64;
                    local_b8 = *(uint128_u *)v77;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    v81 = *(uint64_u *)local_d0;
                    if (v81 == 0) {
                        local_98 = 0;
                        local_a0 = 0;
                    }
                    local_98 = v77->f0x20_32;
                    local_a0 = v77->f0x18_64;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                        v81 = *(uint64_u *)local_d0;
                    }
                    if (v81 == 0) {
                        local_8c = 0;
                        local_94 = 0;
                    }
                    local_8c = v77->f0x2c_32;
                    local_94 = v77->f0x24_64;
                    v82 = v77->f0x30_32;
                    v77->f0x10_64 = v75->f0x10_64;
                    *(uint128_u *)v77 = *(uint128_u *)v75;
                    v77->f0x20_32 = v75->f0x20_32;
                    v77->f0x18_64 = v75->f0x18_64;
                    v77->f0x2c_32 = v75->f0x2c_32;
                    v77->f0x24_64 = v75->f0x24_64;
                    v77->f0x30_32 = v75->f0x30_32;
                    v75->f0x10_64 = *(uint64_u *)local_a8;
                    *(uint128_u *)v75 = local_b8;
                    v75->f0x18_64 = local_a0;
                    v75->f0x20_32 = local_98;
                    v75->f0x24_64 = local_94;
                    v75->f0x2c_32 = local_8c;
                    v75->f0x30_32 = v82;
                    v77 = ((struct s_140420370_0 *)(((char *)((void *)v77)) + 52));
                    v75 = ((struct s_140420370_0 *)(((char *)((void *)v75)) + 52));
                    continue;
                }
            L_14042055a:
                if ((uint64_t)v78 > (uint64_t)a1) {
                    do {
                        v83 = a2->f0x14_32;
                        v84 = ((struct s_140420370_1 *)(((char *)((void *)v78)) - 52));
                        v85 = *(uint32_u *)(((char *)((void *)v78)) - 32);
                        if (*(uint8_t *)a4 != 1) {
                            if (v85 >= v83) {
                                if (v85 <= v83) goto L_140420592;
                                goto L_b60;
                            }
                        } else if (v85 <= v83) {
                            if (v85 >= v83) goto L_140420592;
                            goto L_b60;
                        }
                        goto continue_b42;
                    L_140420592:
                        v86 = ((struct s_140420370_1 *)(((char *)((void *)a2)) - 52));
                        if (v78 == a2) {
                            a2 = v86;
                            goto continue_b42;
                        }
                        v87 = ((char *)((void *)a2)) - 36;
                        *(uint64_u *)local_a8 = *(uint64_u *)v87;
                        local_b8 = *(uint128_u *)v86;
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                        }
                        v88 = *(uint64_u *)local_d0;
                        if (v88 == 0) {
                            local_98 = 0;
                            local_a0 = 0;
                        }
                        v89 = ((char *)((void *)a2)) - 28;
                        v90 = ((char *)((void *)a2)) - 20;
                        local_98 = *(uint32_u *)v90;
                        local_a0 = *(uint64_u *)v89;
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                            v88 = *(uint64_u *)local_d0;
                        }
                        if (v88 == 0) {
                            local_8c = 0;
                            local_94 = 0;
                        }
                        v91 = ((char *)((void *)a2)) - 8;
                        local_8c = *(uint32_u *)v91;
                        v92 = ((char *)((void *)a2)) - 16;
                        local_94 = *(uint64_u *)v92;
                        v93 = ((char *)((void *)v78)) - 36;
                        v94 = ((char *)((void *)a2)) - 4;
                        v95 = *(uint32_u *)v94;
                        *(uint64_u *)v87 = *(uint64_u *)v93;
                        *(uint128_u *)v86 = *(uint128_u *)v84;
                        v96 = ((char *)((void *)v78)) - 20;
                        *(uint32_u *)v90 = *(uint32_u *)v96;
                        v97 = ((char *)((void *)v78)) - 28;
                        *(uint64_u *)v89 = *(uint64_u *)v97;
                        a4 = (void *)local_68;
                        v98 = ((char *)((void *)v78)) - 8;
                        *(uint32_u *)v91 = *(uint32_u *)v98;
                        v99 = ((char *)((void *)v78)) - 16;
                        *(uint64_u *)v92 = *(uint64_u *)v99;
                        v100 = ((char *)((void *)v78)) - 4;
                        *(uint32_u *)v94 = *(uint32_u *)v100;
                        *(uint64_u *)v93 = *(uint64_u *)local_a8;
                        *(uint128_u *)v84 = local_b8;
                        *(uint32_u *)v96 = local_98;
                        *(uint64_u *)v97 = local_a0;
                        *(uint64_u *)v99 = local_94;
                        *(uint32_u *)v98 = local_8c;
                        *(uint32_u *)v100 = v95;
                        a2 = v86;
                    continue_b42:
                        v78 = v84;
                    } while ((uint64_t)v78 > (uint64_t)a1);
                    v78 = v84;
                }
            L_b60:
                v2 = (struct s_140420370_1 *)local_70;
                if ((void *)v75 == v2 && (void *)v78 == a1) break;
                if ((void *)v78 == a1) {
                    if (v77 != v75) {
                        *(uint64_u *)local_a8 = a2->f0x10_64;
                        local_b8 = *(uint128_u *)a2;
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                        }
                        v101 = *(uint64_u *)local_d0;
                        if (v101 == 0) {
                            local_98 = 0;
                            local_a0 = 0;
                        }
                        local_98 = a2->f0x20_32;
                        local_a0 = a2->f0x18_64;
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                            v101 = *(uint64_u *)local_d0;
                        }
                        if (v101 == 0) {
                            local_8c = 0;
                            local_94 = 0;
                        }
                        local_8c = a2->f0x2c_32;
                        local_94 = a2->f0x24_64;
                        v102 = a2->f0x30_32;
                        a2->f0x10_64 = v77->f0x10_64;
                        *(uint128_u *)a2 = *(uint128_u *)v77;
                        a2->f0x20_32 = v77->f0x20_32;
                        a2->f0x18_64 = v77->f0x18_64;
                        a2->f0x2c_32 = v77->f0x2c_32;
                        a2->f0x24_64 = v77->f0x24_64;
                        a2->f0x30_32 = v77->f0x30_32;
                        v77->f0x10_64 = *(uint64_u *)local_a8;
                        *(uint128_u *)v77 = local_b8;
                        v77->f0x18_64 = local_a0;
                        v77->f0x20_32 = local_98;
                        v77->f0x24_64 = local_94;
                        v77->f0x2c_32 = local_8c;
                        v77->f0x30_32 = v102;
                    }
                    *(uint64_u *)local_a8 = a2->f0x10_64;
                    local_b8 = *(uint128_u *)a2;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    v103 = *(uint64_u *)local_d0;
                    if (v103 == 0) {
                        local_98 = 0;
                        local_a0 = 0;
                    }
                    local_98 = a2->f0x20_32;
                    local_a0 = a2->f0x18_64;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                        v103 = *(uint64_u *)local_d0;
                    }
                    if (v103 == 0) {
                        local_8c = 0;
                        local_94 = 0;
                    }
                    local_8c = a2->f0x2c_32;
                    local_94 = a2->f0x24_64;
                    v104 = a2->f0x30_32;
                    a2->f0x10_64 = v75->f0x10_64;
                    *(uint128_u *)a2 = *(uint128_u *)v75;
                    a2->f0x20_32 = v75->f0x20_32;
                    a2->f0x18_64 = v75->f0x18_64;
                    v64 = local_70;
                    a2->f0x2c_32 = v75->f0x2c_32;
                    a2->f0x24_64 = v75->f0x24_64;
                    a2->f0x30_32 = v75->f0x30_32;
                    v75->f0x10_64 = *(uint64_u *)local_a8;
                    *(uint128_u *)v75 = local_b8;
                    v75->f0x18_64 = local_a0;
                    v75->f0x20_32 = local_98;
                    v75->f0x24_64 = local_94;
                    v75->f0x2c_32 = local_8c;
                    v75->f0x30_32 = v104;
                    v75 = ((struct s_140420370_0 *)(((char *)((void *)v75)) + 52));
                    a2 = ((struct s_140420370_1 *)(((char *)((void *)a2)) + 52));
                    v77 = ((struct s_140420370_0 *)(((char *)((void *)v77)) + 52));
                } else {
                    v105 = ((struct s_140420370_1 *)(((char *)((void *)v78)) - 52));
                    if ((void *)v75 == v2) {
                        v106 = ((struct s_140420370_1 *)(((char *)((void *)a2)) - 52));
                        if (v78 != a2) {
                            *(uint64_u *)local_a8 = *(uint64_u *)(((char *)((void *)v78)) - 36);
                            local_b8 = *(uint128_u *)v105;
                            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                sub_1455db994();
                            }
                            v107 = *(uint64_u *)local_d0;
                            if (v107 == 0) {
                                local_98 = 0;
                                local_a0 = 0;
                            }
                            v108 = ((char *)((void *)v78)) - 28;
                            v109 = ((char *)((void *)v78)) - 20;
                            local_98 = *(uint32_u *)v109;
                            local_a0 = *(uint64_u *)v108;
                            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                local_60 = (uint64_t)v105;
                                sub_1455db994();
                                v107 = *(uint64_u *)local_d0;
                                v105 = (struct s_140420370_1 *)local_60;
                            }
                            if (v107 == 0) {
                                local_8c = 0;
                                local_94 = 0;
                            }
                            v110 = ((char *)((void *)v78)) - 8;
                            local_8c = *(uint32_u *)v110;
                            v111 = ((char *)((void *)v78)) - 16;
                            local_94 = *(uint64_u *)v111;
                            v112 = ((char *)((void *)a2)) - 36;
                            v113 = ((char *)((void *)v78)) - 4;
                            v114 = *(uint32_u *)v113;
                            v105->f0x10_64 = *(uint64_u *)v112;
                            *(uint128_u *)v105 = *(uint128_u *)v106;
                            v115 = ((char *)((void *)a2)) - 20;
                            *(uint32_u *)v109 = *(uint32_u *)v115;
                            v116 = ((char *)((void *)a2)) - 28;
                            *(uint64_u *)v108 = *(uint64_u *)v116;
                            v117 = ((char *)((void *)a2)) - 8;
                            *(uint32_u *)v110 = *(uint32_u *)v117;
                            v118 = ((char *)((void *)a2)) - 16;
                            *(uint64_u *)v111 = *(uint64_u *)v118;
                            v119 = ((char *)((void *)a2)) - 4;
                            *(uint32_u *)v113 = *(uint32_u *)v119;
                            *(uint64_u *)v112 = *(uint64_u *)local_a8;
                            *(uint128_u *)v106 = local_b8;
                            *(uint32_u *)v115 = local_98;
                            *(uint64_u *)v116 = local_a0;
                            *(uint64_u *)v118 = local_94;
                            *(uint32_u *)v117 = local_8c;
                            *(uint32_u *)v119 = v114;
                        }
                        v120 = ((char *)((void *)a2)) - 36;
                        *(uint64_u *)local_a8 = *(uint64_u *)v120;
                        local_b8 = *(uint128_u *)v106;
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                        }
                        v121 = *(uint64_u *)local_d0;
                        if (v121 == 0) {
                            local_98 = 0;
                            local_a0 = 0;
                        }
                        v122 = ((char *)((void *)a2)) - 28;
                        v123 = ((char *)((void *)a2)) - 20;
                        local_98 = *(uint32_u *)v123;
                        local_a0 = *(uint64_u *)v122;
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                            v121 = *(uint64_u *)local_d0;
                        }
                        if (v121 == 0) {
                            local_8c = 0;
                            local_94 = 0;
                        }
                        v124 = ((char *)((void *)a2)) - 8;
                        v125 = ((struct s_140420370_0 *)(((char *)((void *)v77)) - 52));
                        local_8c = *(uint32_u *)v124;
                        v126 = ((char *)((void *)a2)) - 16;
                        local_94 = *(uint64_u *)v126;
                        v127 = ((char *)((void *)v77)) - 36;
                        v128 = ((char *)((void *)a2)) - 4;
                        v129 = *(uint32_u *)v128;
                        *(uint64_u *)v120 = *(uint64_u *)v127;
                        *(uint128_u *)v106 = *(uint128_u *)v125;
                        v130 = ((char *)((void *)v77)) - 20;
                        *(uint32_u *)v123 = *(uint32_u *)v130;
                        v131 = ((char *)((void *)v77)) - 28;
                        *(uint64_u *)v122 = *(uint64_u *)v131;
                        v132 = ((char *)((void *)v77)) - 8;
                        *(uint32_u *)v124 = *(uint32_u *)v132;
                        v133 = ((char *)((void *)v77)) - 16;
                        *(uint64_u *)v126 = *(uint64_u *)v133;
                        v134 = ((char *)((void *)v77)) - 4;
                        *(uint32_u *)v128 = *(uint32_u *)v134;
                        *(uint64_u *)v127 = *(uint64_u *)local_a8;
                        *(uint128_u *)v125 = local_b8;
                        *(uint32_u *)v130 = local_98;
                        *(uint64_u *)v131 = local_a0;
                        *(uint64_u *)v133 = local_94;
                        *(uint32_u *)v132 = local_8c;
                        *(uint32_u *)v134 = v129;
                        v78 = v105;
                        a2 = v106;
                        v77 = v125;
                    } else {
                        *(uint64_u *)local_a8 = v75->f0x10_64;
                        local_b8 = *(uint128_u *)v75;
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                        }
                        v135 = *(uint64_u *)local_d0;
                        if (v135 == 0) {
                            local_98 = 0;
                            local_a0 = 0;
                        }
                        local_98 = v75->f0x20_32;
                        local_a0 = v75->f0x18_64;
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                            v135 = *(uint64_u *)local_d0;
                        }
                        if (v135 == 0) {
                            local_8c = 0;
                            local_94 = 0;
                        }
                        local_8c = v75->f0x2c_32;
                        local_94 = v75->f0x24_64;
                        v136 = ((char *)((void *)v78)) - 36;
                        v137 = v75->f0x30_32;
                        v75->f0x10_64 = *(uint64_u *)v136;
                        *(uint128_u *)v75 = *(uint128_u *)v105;
                        v138 = ((char *)((void *)v78)) - 20;
                        v75->f0x20_32 = *(uint32_u *)v138;
                        v139 = ((char *)((void *)v78)) - 28;
                        v75->f0x18_64 = *(uint64_u *)v139;
                        v140 = ((char *)((void *)v78)) - 8;
                        v75->f0x2c_32 = *(uint32_u *)v140;
                        v141 = ((char *)((void *)v78)) - 16;
                        v75->f0x24_64 = *(uint64_u *)v141;
                        v142 = ((char *)((void *)v78)) - 4;
                        v75->f0x30_32 = *(uint32_u *)v142;
                        *(uint64_u *)v136 = *(uint64_u *)local_a8;
                        *(uint128_u *)v105 = local_b8;
                        *(uint32_u *)v138 = local_98;
                        *(uint64_u *)v139 = local_a0;
                        *(uint64_u *)v141 = local_94;
                        *(uint32_u *)v140 = local_8c;
                        *(uint32_u *)v142 = v137;
                        v78 = v105;
                        v75 = ((struct s_140420370_0 *)(((char *)((void *)v75)) + 52));
                    }
                    v64 = local_70;
                }
            }
            v143 = local_50;
            a3 = (v143 >> 2) + (v143 >> 1);
            if ((int64_t)((uint64_t)a2 - (uint64_t)a1) >= (int64_t)(local_58 - (uint64_t)v77)) {
                sub_140420370(v77, v2, a3, a4);
                v2 = a2;
                v77 = a1;
            } else {
                sub_140420370(a1, a2, a3, a4);
                a1 = v77;
                a2 = v2;
            }
            v1 = (uint64_t)v2 - (uint64_t)a1;
        } while ((int64_t)v1 > 1715);
        a1 = v77;
    }
    if ((void *)a1 == a2) {
        return;
    }
    v144 = ((struct s_140420370_0 *)(((char *)((void *)a1)) + 52));
    if ((void *)v144 == a2) {
        return;
    }
    v145 = a1;
    v146 = 52;
    do {
        *(uint32_u *)local_a8 = v144->f0x10_32;
        local_b8 = *(uint128_u *)v144;
        v147 = *(uint64_t __seg_gs *)0x58;
        v148 = v145->f0x48_32;
        if (*(uint8_t *)(*(uint64_u *)(v147 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v149 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
            local_c8 = v145->f0x4c_64;
            v150 = v149->f0x8_8;
            v151 = v145->f0x54_32;
            local_c0 = v151;
            if (v150 != 0) {
                v147 = v151;
            } else {
                sub_1455db994();
                v147 = __clobbered_rcx;
            }
        } else {
            local_c0 = v145->f0x54_32;
            local_c8 = v145->f0x4c_64;
        }
        v152 = (void *)local_68;
        local_78 = v145->f0x60_32;
        local_80 = v145->f0x58_64;
        v153 = v145->f0x64_32;
        v154 = *(uint8_t *)v152;
        v155 = v154;
        v156 = a1->f0x14_32;
        if (v154 != 1) {
            if (v148 >= v156) {
                v157 = v144;
                goto L_b125;
            }
        } else if (v148 <= v156) {
            v157 = v144;
            goto L_b125;
        }
        v158 = v146;
        do {
            v159 = ((char *)((void *)a1)) + v158;
            v160 = *(uint128_u *)(((char *)(v159)) - 36);
            *(uint128_u *)v159 = *(uint128_u *)(((char *)(v159)) - 52);
            *(uint128_u *)(((char *)(v159)) + 16) = v160;
            *(uint32_u *)(((char *)(v159)) + 32) = *(uint32_u *)(((char *)(v159)) - 20);
            *(uint64_u *)(((char *)(v159)) + 36) = *(uint64_u *)(((char *)(v159)) - 16);
            *(uint32_u *)(((char *)(v159)) + 44) = *(uint32_u *)(((char *)(v159)) - 8);
            *(uint32_u *)(((char *)(v159)) + 48) = *(uint32_u *)(((char *)(v159)) - 4);
            v158 = v158 - 52;
        } while (v158 != 0);
        a1->f0x10_32 = *(uint32_u *)local_a8;
        *(uint128_u *)a1 = local_b8;
        a1->f0x14_32 = v148;
        v157 = a1;
        goto continue_b134;
        for (;;) {
        L_b125:
            v161 = *(uint32_u *)(((char *)((void *)v157)) - 32);
            if ((v155 & 1) == 0) {
                if (v148 >= v161) break;
            } else if (v148 <= v161) break;
            v162 = ((struct s_140420370_0 *)(((char *)((void *)v157)) - 52));
            v157->f0x10_64 = *(uint64_u *)(((char *)((void *)v157)) - 36);
            *(uint128_u *)v157 = *(uint128_u *)v162;
            v157->f0x18_64 = *(uint64_u *)(((char *)((void *)v157)) - 28);
            v157->f0x20_32 = *(uint32_u *)(((char *)((void *)v157)) - 20);
            v157->f0x2c_32 = *(uint32_u *)(((char *)((void *)v157)) - 8);
            v163 = *(uint64_u *)(((char *)((void *)v157)) - 16);
            v157->f0x24_64 = v163;
            v157->f0x30_32 = *(uint32_u *)(((char *)((void *)v157)) - 4);
            v157 = v162;
            v155 = *(uint8_t *)v152;
        }
        v157->f0x10_32 = *(uint32_u *)local_a8;
        *(uint128_u *)v157 = local_b8;
        v157->f0x14_32 = v148;
    continue_b134:
        v157->f0x20_32 = local_c0;
        v157->f0x18_64 = local_c8;
        v157->f0x24_64 = local_80;
        v157->f0x2c_32 = local_78;
        v157->f0x30_32 = v153;
        v164 = ((struct s_140420370_0 *)(((char *)((void *)v144)) + 52));
        v145 = v144;
        v146 = v146 + 52;
        v144 = v164;
    } while ((void *)v144 != a2);
    return;
}
