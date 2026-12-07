#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142d6cee0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/network/network_140301860.h"
#include "americas/src/sub_story/game/peds/peds_14072fac0.h"
#include "americas/src/sub_story/game/stats/stats_141cc48e0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_142d6cee0(struct s_142d6cee0_0 *a1, void *a2, uint64_t a3, uint128_t a4)
{
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm9;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    uint128_t ymm3h;
    void *v1, *v15, *v35, *v36;
    uint64_t v2, v4, v6, v7, v13, v14, v18, v21, v27, v32, v34;
    struct s_142d6cee0_34 *v3;
    uint8_t v5, v9;
    struct s_142d6cee0_35 *v8;
    struct s_142d6cee0_36 *v10;
    int32_t v11, v12, v19, v33;
    v256_t v16, v17, v20, v22, v23, v24, v28, v29, v30, v31, v37, v38;
    uint128_t v25, v26;
    uint8_t local_5b98[40];
    uint8_t local_5b70[1796];
    uint8_t local_5468[21508];
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rsi;
    local_10 = rdi;
    local_18 = rbx;
    __chkstk();
    local_28 = xmm9;
    local_38 = xmm8;
    local_48 = xmm7;
    local_58 = xmm6;
    if ((int32_t)a1->f0x5400_32 < 1) {
        return;
    }
    v1 = (void *)*(uint64_t __seg_gs *)0x58;
    v2 = *(uint64_u *)v1 + 5192;
    v3 = *(ptr_u *)(v1 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
    v4 = 81;
    v5 = v3->f0x8_8;
    do {
        v6 = (uint64_t)local_5b98 + v4;
        *(uint64_u *)(v6 + 1759) = 0xffffffffffff;
        *(uint64_u *)((void *)(v6 + 1759) + 8) = 0xffffffff00000000;
        *(uint64_u *)(v6 + 1775) = 0xffff;
        if (v5 == 0) {
            sub_1455db994();
            a4 = __clobbered_xmm3;
            ymm3h = __clobbered_ymm3h;
        }
        v7 = *(uint64_u *)v2;
        if (v7 == 0) {
            *(uint8_t *)(v6 + 1839) = 0;
        }
        v8 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        v9 = v8->f0x8_8;
        if (v9 != 0) {
            v5 = v9;
        } else {
            sub_1455db994();
            v10 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v7 = *(uint64_u *)v2;
            v5 = v10->f0x8_8;
            a4 = __clobbered_xmm3;
            ymm3h = __clobbered_ymm3h;
        }
        if (v7 == 0) {
            *(uint8_t *)(v6 + 1840) = 0;
        }
        v4 = v4 + 96;
    } while (v4 != 0x5451);
    v11 = a1->f0x5400_32;
    *(uint32_u *)&local_5468[21504] = v11;
    if (v11 == 0) {
        *(uint32_u *)&local_5b70[1792] = 0;
        v12 = 0;
    } else {
        v13 = (int64_t)v11 * 96 + (uint64_t)a1;
        v14 = 0;
        do {
            v15 = (void *)a1 + v14;
            v16 = *(v256_u *)v15;
            v17 = *(v256_u *)(v15 + 32);
            v18 = (uint64_t)local_5b98 + v14;
            *(v256_u *)(v18 + 1888) = *(v256_u *)(v15 + 48);
            *(v256_u *)(v18 + 1872) = v17;
            *(v256_u *)(v18 + 1840) = v16;
            *(uint8_t *)(v18 + 1920) = *(uint8_t *)(v15 + 80);
            *(uint8_t *)(v18 + 1921) = *(uint8_t *)(v15 + 81);
            v14 = v14 + 96;
        } while ((uint64_t)v15 + 96 != v13);
        v19 = *(uint32_u *)&local_5468[21504];
        *(uint32_u *)&local_5b70[1792] = v19;
        if (v19 < 1) {
            v12 = v19;
        } else {
            v20 = concat256_128(ymm3h, a4);
            v21 = (uint64_t)((uint32_t)(v19 + 3) >> 2) << 5;
            v22 = zext256_64((uint64_t)local_5468);
            v23 = zext256_64((uint64_t)((int64_t)v19 - 1));
            v24 = xor256(v_shuffle64x4(v23, v23, 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
            v25 = u128(0x1, 0x0);
            v26 = u128(0x3, 0x2);
            v27 = 0;
            do {
                v28 = concat256_128(v26, v25);
                v29 = v_add64x4(v28, v256(0x4, 0x4, 0x4, 0x4));
                v30 = xor256(v_sgt64x4(xor256(v28, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v24), v_eq32x8(v20, v20));
                v31 = v_add64x4(v_add64x4(v_mul64x4(and256(v28, v256(0xffffffff, 0xffffffff, 0xffffffff, 0xffffffff)), v256(0x60, 0x60, 0x60, 0x60)), v_shuffle64x4(v22, v22, 0, 0, 0, 0)), v_shl64x4(v_mul64x4(and256(v_lshr64x4(v28, 32), v256(0xffffffff, 0xffffffff, 0xffffffff, 0xffffffff)), v256(0x60, 0x60, 0x60, 0x60)), 32));
                __unknown("unlifted vpmaskmovq mem=rw",   v27,   local_5b98,   trunc128_256(v30),   trunc128_256(v31),   extract128_256(v30, 128),   extract128_256(v31, 128));
                v27 = v27 + 32;
                v25 = trunc128_256(v29);
                v26 = extract128_256(v29, 128);
            } while (v21 != v27);
            v12 = v19;
        }
    }
    v32 = v12;
    sub_142d6d200(local_5b70, local_5b98 + (v32 << 3) + 40, v32);
    v33 = *(uint32_u *)&local_5b70[1792];
    if (v33 >= 1) {
        v34 = 0;
        v35 = (void *)a1 + 81;
        do {
            v36 = *(ptr_u *)(local_5b98 + (v34 << 3) + 40);
            v34 = v34 + 1;
            v37 = *(v256_u *)v36;
            v38 = *(v256_u *)(v36 + 32);
            *(v256_u *)(v35 - 33) = *(v256_u *)(v36 + 48);
            *(v256_u *)(v35 - 49) = v38;
            *(v256_u *)(v35 - 81) = v37;
            *(uint8_t *)(v35 - 1) = *(uint8_t *)(v36 + 80);
            *(uint8_t *)v35 = *(uint8_t *)(v36 + 81);
            v35 = v35 + 96;
        } while ((uint64_t)v33 != v34);
    }
    return;
}

void sub_142d6d1b0(struct s_142d6d1b0_0 *a1, uint8_t a2, uint8_t a3, uint128_t a4)
{
    sub_142d6cee0((void *)a1 + 16, a2, a3, a4);
    a1->f0x548c_32 = 1;
    return;
}

int32_t sub_142d6d1e0(int32_t a1, int32_t a2)
{
    return a1 <= a2 ? (int32_t)-(int32_t)(a1 < a2) : 1;
}

void sub_142d6d200(void *a1, void *a2, uint64_t a3)
{
    uint64_t v1, v15, v17, v21, v22, v23, v29, v40, v60, v66, v67, v69, v70, v71, v72, v75, v85, v92;
    void *v2, *v3, *v4, *v12, *v14, *v24, *v33, *v36, *v38, *v46, *v53, *v54, *v55, *v56, *v61, *v65,
        *v68, *v79, *v90, *v95, *v96, *v100, *v101;
    int64_t v5, v73, v74, v77, v78, v81, v84, v86, v87, v88, v89, v93;
    struct s_142d6d200_32 *v6, *v7, *v10, *v13, *v16, *v18, *v25, *v27, *v39, *v44, *v58, *v62, *v83,
        *v97, *v99;
    int32_t v8, v9, v11, v19, v20, v26, v31, v32, v35, v42, v43, v45, v50, v51, v52, v57, v59, v63, v64,
        v80, v91, v98;
    struct s_142d6d200_33 *v28;
    struct s_142d6d200_34 *v30;
    struct s_142d6d200_35 *v34;
    struct s_142d6d200_36 *v37;
    struct s_142d6d200_37 *v41;
    struct s_142d6d200_38 *v47;
    struct s_142d6d200_39 *v48;
    struct s_142d6d200_40 *v49;
    struct s_142d6d200_41 *v76;
    struct s_142d6d200_44 *v82;
    struct s_142d6d200_47 *v94;

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if (__builtin_expect(!!((int64_t)v1 > 256), 0)) {
        if ((int64_t)a3 >= 1) {
            v2 = a2;
            do {
                v3 = a2 - 8;
                v4 = a1 + ((int64_t)((uint64_t)a2 - (uint64_t)a1) >> 4 << 3);
                v5 = (int64_t)((uint64_t)v3 - (uint64_t)a1) >> 3;
                if (v5 < 41) {
                    v6 = *(ptr_u *)v4;
                    v7 = *(ptr_u *)a1;
                    v8 = v6->f0x40_32;
                    if (v8 <= (int32_t)v7->f0x40_32) {
                        v9 = v8;
                    } else {
                        *(ptr_u *)v4 = v7;
                        *(ptr_u *)a1 = v6;
                        v6 = *(ptr_u *)v4;
                        v9 = v6->f0x40_32;
                    }
                    v10 = *(ptr_u *)v3;
                    v11 = v10->f0x40_32;
                    if (v11 <= v9) {
                        v12 = v4;
                        goto L_b39;
                    }
                    *(ptr_u *)v3 = v6;
                    *(ptr_u *)v4 = v10;
                    v13 = *(ptr_u *)a1;
                    if (v11 <= (int32_t)v13->f0x40_32) {
                        v12 = v4;
                        goto L_b39;
                    }
                    v14 = a1;
                } else {
                    v15 = v5 + 1;
                    v16 = *(ptr_u *)a1;
                    v17 = v15 & 0xfffffffffffffff8;
                    v14 = a1 + v17;
                    v18 = *(ptr_u *)v14;
                    v19 = v18->f0x40_32;
                    if (v19 <= (int32_t)v16->f0x40_32) {
                        v20 = v19;
                    } else {
                        *(ptr_u *)a1 = v18;
                        *(ptr_u *)v14 = v16;
                        v18 = *(ptr_u *)v14;
                        v20 = v18->f0x40_32;
                    }
                    v21 = v15 >> 3;
                    v22 = v21 << 1;
                    v23 = v21 << 4;
                    v24 = a1 + v23;
                    v25 = *(ptr_u *)v24;
                    v26 = v25->f0x40_32;
                    if (v26 > v20) {
                        *(ptr_u *)v24 = v18;
                        *(ptr_u *)v14 = v25;
                        v27 = *(ptr_u *)a1;
                        if (v26 > (int32_t)v27->f0x40_32) {
                            *(ptr_u *)v14 = v27;
                            *(ptr_u *)a1 = v25;
                        }
                    }
                    v28 = *(ptr_u *)v4;
                    v29 = -v21;
                    v30 = *(ptr_u *)(v4 - v17);
                    v31 = v28->f0x40_32;
                    if (v31 <= (int32_t)v30->f0x40_32) {
                        v32 = v31;
                    } else {
                        *(ptr_u *)v4 = v30;
                        *(ptr_u *)(v4 + (v29 << 3)) = v28;
                        v28 = *(ptr_u *)v4;
                        v32 = v28->f0x40_32;
                    }
                    v33 = v4 + v17;
                    v34 = *(ptr_u *)v33;
                    v35 = v34->f0x40_32;
                    if (__builtin_expect(!!(v35 > v32), 1)) {
                        *(ptr_u *)v33 = v28;
                        *(ptr_u *)v4 = v34;
                        v36 = v4 + (v29 << 3);
                        v37 = *(ptr_u *)v36;
                        if (v35 > (int32_t)v37->f0x40_32) {
                            *(ptr_u *)v4 = v37;
                            *(ptr_u *)v36 = v34;
                        }
                    }
                    v38 = v3 + (v29 << 3);
                    v39 = *(ptr_u *)v38;
                    v40 = -v22;
                    v41 = *(ptr_u *)(v3 - v23);
                    v42 = v39->f0x40_32;
                    if (v42 <= (int32_t)v41->f0x40_32) {
                        v43 = v42;
                    } else {
                        *(ptr_u *)v38 = v41;
                        *(ptr_u *)(v3 + (v40 << 3)) = v39;
                        v39 = *(ptr_u *)v38;
                        v43 = v39->f0x40_32;
                    }
                    v44 = *(ptr_u *)v3;
                    v45 = v44->f0x40_32;
                    if (v45 > v43) {
                        *(ptr_u *)v3 = v39;
                        *(ptr_u *)v38 = v44;
                        v46 = v3 + (v40 << 3);
                        v47 = *(ptr_u *)v46;
                        if (v45 > (int32_t)v47->f0x40_32) {
                            *(ptr_u *)v38 = v47;
                            *(ptr_u *)v46 = v44;
                        }
                    }
                    v48 = *(ptr_u *)v4;
                    v49 = *(ptr_u *)v14;
                    v50 = v48->f0x40_32;
                    if (v50 <= (int32_t)v49->f0x40_32) {
                        v51 = v50;
                    } else {
                        *(ptr_u *)v4 = v49;
                        *(ptr_u *)v14 = v48;
                        v48 = *(ptr_u *)v4;
                        v51 = v48->f0x40_32;
                    }
                    v10 = *(ptr_u *)v38;
                    v52 = v10->f0x40_32;
                    if (v52 <= v51) {
                        v12 = v4;
                        goto L_b39;
                    }
                    *(ptr_u *)v38 = v48;
                    *(ptr_u *)v4 = v10;
                    v13 = *(ptr_u *)v14;
                    if (v52 <= (int32_t)v13->f0x40_32) {
                        v12 = v4;
                        goto L_b39;
                    }
                }
                *(ptr_u *)v4 = v13;
                *(ptr_u *)v14 = v10;
                v12 = v4;
            L_b39:
                while ((uint64_t)v12 > (uint64_t)a1) {
                    v53 = v12 - 8;
                    if (*(uint32_u *)(*(uint64_u *)v12 + 64) != *(uint32_u *)(*(uint64_u *)v53 + 64)) break;
                    v12 = v53;
                }
                v54 = v4 + 8;
                while ((uint64_t)v54 < (uint64_t)a2) {
                    if (*(uint32_u *)(*(uint64_u *)v12 + 64) != *(uint32_u *)(*(uint64_u *)v54 + 64)) break;
                    v54 = v54 + 8;
                }
                v55 = v54;
                v56 = v12;
                for (;;) {
                    if ((uint64_t)v54 < (uint64_t)a2) {
                        v57 = *(uint32_u *)(*(uint64_u *)v12 + 64);
                        v58 = *(ptr_u *)v54;
                        v59 = v58->f0x40_32;
                        if (v57 <= v59) {
                            if (v57 < v59) goto L_142d6d4bd;
                            if (v54 != v55) {
                                v60 = *(uint64_u *)v55;
                                *(ptr_u *)v55 = v58;
                                *(uint64_u *)v54 = v60;
                            }
                            v55 = v55 + 8;
                        }
                        v54 = v54 + 8;
                        continue;
                    }
                L_142d6d4bd:
                    if ((uint64_t)v56 <= (uint64_t)a1) {
                        v61 = v56;
                    } else {
                        do {
                            v61 = v56 - 8;
                            v62 = *(ptr_u *)v61;
                            v63 = *(uint32_u *)(*(uint64_u *)v12 + 64);
                            v64 = v62->f0x40_32;
                            if (v64 <= v63) {
                                if (v64 < v63) {
                                    v61 = v56;
                                    goto L_b62;
                                }
                                v65 = v12 - 8;
                                if (v56 == v12) {
                                    v12 = v65;
                                } else {
                                    v66 = *(uint64_u *)v65;
                                    *(ptr_u *)v65 = v62;
                                    *(uint64_u *)v61 = v66;
                                    v12 = v65;
                                }
                            }
                            v56 = v61;
                        } while ((uint64_t)v56 > (uint64_t)a1);
                    }
                L_b62:
                    if (v54 == a2 && v61 == a1) break;
                    if (v61 == a1) {
                        v67 = *(uint64_u *)v12;
                        if (v55 != v54) {
                            *(uint64_u *)v12 = *(uint64_u *)v55;
                            *(uint64_u *)v55 = v67;
                            v67 = *(uint64_u *)v12;
                        }
                        *(uint64_u *)v12 = *(uint64_u *)v54;
                        *(uint64_u *)v54 = v67;
                        v54 = v54 + 8;
                        v12 = v12 + 8;
                        v55 = v55 + 8;
                        v56 = a1;
                    } else {
                        v56 = v61 - 8;
                        if (v54 == a2) {
                            v68 = v12 - 8;
                            v69 = *(uint64_u *)v68;
                            if (v61 != v12) {
                                v70 = *(uint64_u *)v56;
                                *(uint64_u *)v56 = v69;
                                *(uint64_u *)v68 = v70;
                                v69 = v70;
                            }
                            v55 = v55 - 8;
                            *(uint64_u *)v68 = *(uint64_u *)v55;
                            *(uint64_u *)v55 = v69;
                            v12 = v68;
                        } else {
                            v71 = *(uint64_u *)v54;
                            *(uint64_u *)v54 = *(uint64_u *)v56;
                            *(uint64_u *)v56 = v71;
                            v54 = v54 + 8;
                        }
                    }
                }
                a3 = (a3 >> 2) + (a3 >> 1);
                if ((int64_t)((uint64_t)v12 - (uint64_t)a1) >= (int64_t)((uint64_t)v2 - (uint64_t)v55)) {
                    sub_142d6d200(v55, a2, a3);
                    v2 = v12;
                    a2 = v12;
                } else {
                    sub_142d6d200(a1, v12, a3);
                    v2 = a2;
                    a1 = v55;
                }
                v1 = (uint64_t)v2 - (uint64_t)a1;
                if ((int64_t)v1 < 257) goto L_b1;
            } while (a3 != 0);
        }
        v72 = (v1 >> 3) - 1;
        v73 = v72 >> 1;
        v74 = v1 >> 4;
        for (;;) {
            v75 = v74 - 1;
            v76 = *(ptr_u *)(a1 + (v74 << 3) - 8);
            if (v74 > v73) {
                v77 = v75;
            } else {
                v78 = v75;
                do {
                    v79 = a1 + (v78 << 4);
                    if (*(int32_u *)(*(uint64_u *)(v79 + 16) + 64) > *(int32_u *)(*(uint64_u *)(v79 + 8) + 64)) {
                        v77 = (v78 << 1) + 1;
                    } else {
                        v77 = (v78 << 1) + 2;
                    }
                    *(uint64_u *)(a1 + (v78 << 3)) = *(uint64_u *)(a1 + (v77 << 3));
                    v78 = v77;
                } while (v78 < v73);
            }
            if (((uint8_t)v1 & 8) == 0 && v77 == v73) {
                *(uint64_u *)(a1 + (v73 << 3)) = *(uint64_u *)(a1 + (v1 & 0xfffffffffffffff8) - 8);
                v77 = v72;
            }
            if (v77 >= v74) {
                v80 = v76->f0x40_32;
                for (;;) {
                    v81 = (v77 - 1) >> 1;
                    v82 = *(ptr_u *)(a1 + (v81 << 3));
                    if ((int32_t)v82->f0x40_32 <= v80) break;
                    *(ptr_u *)(a1 + (v77 << 3)) = v82;
                    if (v81 < v74) {
                        v77 = v81;
                        break;
                    }
                    v77 = v81;
                }
            }
            *(ptr_u *)(a1 + (v77 << 3)) = v76;
            if (v74 > 1) {
                v74 = v75;
            } else {
                break;
            }
        }
        if ((int64_t)((uint64_t)a2 - (uint64_t)a1) < 9) {
            return;
        }
        for (;;) {
            a2 = a2 - 8;
            v83 = *(ptr_u *)a2;
            *(uint64_u *)a2 = *(uint64_u *)a1;
            v84 = (uint64_t)a2 - (uint64_t)a1;
            v85 = v84 >> 3;
            v86 = v85 - 1;
            v87 = v86 >> 1;
            if (v87 < 1) {
                v88 = 0;
            } else {
                v89 = 0;
                do {
                    v90 = a1 + (v89 << 4);
                    if (*(int32_u *)(*(uint64_u *)(v90 + 16) + 64) > *(int32_u *)(*(uint64_u *)(v90 + 8) + 64)) {
                        v88 = (v89 << 1) + 1;
                    } else {
                        v88 = (v89 << 1) + 2;
                    }
                    *(uint64_u *)(a1 + (v89 << 3)) = *(uint64_u *)(a1 + (v88 << 3));
                    v89 = v88;
                } while (v89 < v87);
            }
            if (((uint8_t)v84 & 8) == 0 && v88 == v87) {
                *(uint64_u *)(a1 + (v87 << 3)) = *(uint64_u *)(a1 + (v85 << 3) - 8);
                v88 = v86;
            }
            if (v88 < 1) goto continue_b111;
            v91 = v83->f0x40_32;
            for (;;) {
                v92 = v88 - 1;
                v93 = v92 >> 1;
                v94 = *(ptr_u *)(a1 + (v93 << 3));
                if ((int32_t)v94->f0x40_32 <= v91) break;
                *(ptr_u *)(a1 + (v88 << 3)) = v94;
                if (v92 <= 1) {
                    v88 = 0;
                    break;
                }
                v88 = v93;
            }
        continue_b111:
            *(ptr_u *)(a1 + (v88 << 3)) = v83;
            if (v84 <= 8) {
                return;
            }
        }
    }
L_b1:
    if (a1 == a2) {
        return;
    }
    v95 = a1 + 8;
    if (v95 == a2) {
        return;
    }
    v96 = a1;
    do {
        v97 = *(ptr_u *)(v96 + 8);
        v98 = v97->f0x40_32;
        if (__builtin_expect(!!(v98 <= *(int32_u *)(*(uint64_u *)a1 + 64)), 0)) {
            v99 = *(ptr_u *)(v95 - 8);
            v100 = v95;
            while (v98 > (int32_t)v99->f0x40_32) {
                *(ptr_u *)v100 = v99;
                v99 = *(ptr_u *)(v100 - 16);
                v100 = v100 - 8;
            }
        } else {
            sub_140301860(a1, v95, v96 + 16);
            v100 = a1;
        }
        v101 = v95 + 8;
        *(ptr_u *)v100 = v97;
        v96 = v95;
        v95 = v101;
    } while (v95 != a2);
    return;
}
