#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14026f070.h"
#include "unsorted/140001000.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14002cd70.h"
#include "unsorted/14002eb40.h"
#include "unsorted/140066af0.h"
#include "unsorted/1400f3720.h"
#include "unsorted/140104a00.h"
#include "unsorted/1403dc2f0.h"
#include "unsorted/140d95330.h"
#include "unsorted/140fd2030.h"
#include "unsorted/145180510.h"
#include "unsorted/14542e890.h"
#include "unsorted/1455db8cc.h"

uint64_t sub_14026f070(struct s_14026f070_0 *a1, float a2, void *a3, void *a4, uint8_t a5, uint8_t a6, uint64_t a7, uint64_t a8, uint64_t a9, uint64_t a10, uint64_t a11)
{
    uint8_t v1, v67, v80;
    uint64_t v2, v4, v5, v8, v9, v10, v19, v28, v38, v42, v44, v57, v81;
    void *v3, *v6, *v11, *v14, *v15, *v31, *v32, *v35, *v39, *v43, *v45, *v62, *v63, *v64, *v65, *v66,
        *v84;
    uint128_t v7, v12, v13, v17, v20, v21, v22, v23, v29, v33, v34, v36, v40, v46, v48, v49, v50, v51,
        v52, v58, v59, v60, v61, v71, v72, v73, v74, v76, v77, v78;
    uint32_t v16, v30, v41, v47, v79, v82, v85;
    bool v18, v37, v68;
    struct s_14026f070_35 *v24;
    struct s_14026f070_37 *v25;
    uint16_t v26, v27, v55, v56;
    struct s_14026f070_39 *v53;
    struct s_14026f070_41 *v54;
    float v69, v70, v75;
    struct s_14542efa0_2 *v83, *v86;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;

    v1 = a6;
    v2 = sub_140104a30(a1);
    v3 = (void *)a1 + 128;
    v4 = (uint8_t)v2 != 0 ? (uint64_t)v3 : (uint64_t)a1 + 512;
    v5 = sub_140104a30(a1);
    v6 = (void *)(v4 + 112);
    v7 = v_fcmp_oeq32x4(0, *(uint128_u *)v6);
    v8 = (uint8_t)v5 == 0 ? (uint64_t)v3 : (uint64_t)a1 + 704;
    v9 = sub_140104a30(a1);
    if (((uint8_t)v9 & v1) != 1) {
        v10 = (v9 & 0xffffffffffffff00) | 1;
    } else {
        if (*(int32_u *)&g_14a01fe48 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
            sub_1455db8cc(&g_14a01fe48);
            if (*(uint32_u *)&g_14a01fe48 == -1) {
                sub_140d993b0(&g_14a01fe50);
                *(ptr_u *)&g_14a01fe40 = (void *)&g_14a01fe50;
                sub_1455db934(&g_14a01fe48);
            }
        }
        v11 = (void *)a1->f0x1188_64;
        if (v11 == NULL) {
            v11 = *(ptr_u *)&g_14a01fe40;
        }
        v12 = *(uint128_t *)(v11 + 80);
        v13 = *(uint128_t *)((void *)a1 + 752);
        local_d8 = *(uint128_t *)((void *)a1 + 816);
        local_c8 = v13;
        local_e8 = v12;
        v10 = sub_140fd2030(v3, &local_c8, &local_d8, &local_e8);
    }
    v14 = (void *)(v8 + 112);
    v15 = (void *)(v4 + 152);
    v16 = *(uint32_u *)v15;
    v17 = *(uint128_t *)(v4 + 80);
    v18 = (~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v14)) & 7) != 0;
    v19 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v16 << 4);
    if (*(uint16_u *)(v19 + 8) != (uint16_t)(v16 >> 16)) {
        v20 = 0x3f800000;
        v21 = 0;
        v22 = 0x3f80000000000000;
        v23 = u128(0x3f800000, 0x0);
    } else {
        v24 = *(ptr_u *)v19;
        if (v24 == NULL) {
            v20 = 0x3f800000;
            v21 = 0;
            v22 = 0x3f80000000000000;
            v23 = u128(0x3f800000, 0x0);
        } else {
            v25 = *(ptr_u *)(v24->f0x8_64 + 32);
            if (v25 == NULL) {
                v20 = 0x3f800000;
                v21 = 0;
                v22 = 0x3f80000000000000;
                v23 = u128(0x3f800000, 0x0);
            } else if (v25->f0x10_8 != 6) {
                v20 = 0x3f800000;
                v21 = 0;
                v22 = 0x3f80000000000000;
                v23 = u128(0x3f800000, 0x0);
            } else {
                v26 = *(uint16_u *)(v4 + 156);
                if (v26 == 0xfffe) {
                    v20 = 0x3f800000;
                    v21 = 0;
                    v22 = 0x3f80000000000000;
                    v23 = u128(0x3f800000, 0x0);
                } else {
                    v27 = (uint16_t)sub_1403dc2f0(v24, v26);
                    if (v27 == 0xffff) {
                        v20 = 0x3f800000;
                        v21 = 0;
                        v22 = 0x3f80000000000000;
                        v23 = u128(0x3f800000, 0x0);
                        v10 = (uint32_t)v10;
                    } else {
                        v10 = (uint32_t)v10;
                        if (v27 >= v25->f0x9a_16) {
                            v20 = 0x3f800000;
                            v21 = 0;
                            v22 = 0x3f80000000000000;
                            v23 = u128(0x3f800000, 0x0);
                        } else {
                            v28 = v25->f0x78_64 + ((uint32_t)v27 << 6);
                            v20 = *(uint128_t *)v28;
                            v21 = *(uint128_t *)(v28 + 48);
                            v22 = *(uint128_t *)(v28 + 16);
                            v23 = *(uint128_t *)(v28 + 32);
                        }
                    }
                }
            }
        }
    }
    v29 = (uint32_t)v17;
    v30 = *(uint32_u *)(v8 + 152);
    v31 = *(ptr_u *)(*(uint64_u *)&g_14abbf348 + 40);
    v32 = v31 + ((uint32_t)(uint16_t)v30 << 4);
    v33 = v_fmuladd32x4(v23, v_shuffle32x4(v17, v17, 2, 2, 6, 6), v_fmuladd32x4(v22, v_shuffle32x4(v17, v17, 1, 1, 5, 5), v_fmuladd32x4(v20, v_shuffle32x4(v29, v29, 0, 0, 0, 0), v21)));
    v34 = (uint32_t)v33;
    v35 = a3 + 48;
    v36 = v_fmuladd32x4(*(uint128_t *)a3, v_shuffle32x4(v34, v34, 0, 0, 0, 0), *(uint128_u *)v35);
    v37 = *(uint16_u *)(v32 + 8) != (uint16_t)(v30 >> 16);
    if (v37) {
        v38 = 0;
    } else {
        v38 = *(uint64_u *)v32;
    }
    v39 = a3 + 16;
    v40 = v_fmuladd32x4(v_shuffle32x4(v33, v33, 1, 1, 5, 5), *(uint128_u *)v39, v36);
    v41 = *(uint32_u *)v15;
    v42 = (uint32_t)(uint16_t)v41 << 4;
    v43 = v31 + v42;
    if (*(uint16_u *)(v43 + 8) != (uint16_t)(v41 >> 16)) {
        v44 = 0;
    } else {
        v44 = *(uint64_u *)v43;
    }
    v45 = a3 + 32;
    v46 = v_fmuladd32x4(v_shuffle32x4(v33, v33, 2, 2, 6, 6), *(uint128_u *)v45, v40);
    v47 = (v10 & 0xffffffffffffff00) | ((uint8_t)v10 & v18);
    if (v38 == v44) {
        v48 = *(uint128_t *)(v8 + 80);
        if (v37) {
            v49 = 0x3f800000;
            v50 = 0;
            v51 = 0x3f80000000000000;
            v52 = u128(0x3f800000, 0x0);
        } else {
            v53 = *(ptr_u *)v32;
            if (v53 == NULL) {
                v49 = 0x3f800000;
                v50 = 0;
                v51 = 0x3f80000000000000;
                v52 = u128(0x3f800000, 0x0);
            } else {
                v54 = *(ptr_u *)(v53->f0x8_64 + 32);
                if (v54 == NULL) {
                    v49 = 0x3f800000;
                    v50 = 0;
                    v51 = 0x3f80000000000000;
                    v52 = u128(0x3f800000, 0x0);
                } else if (v54->f0x10_8 != 6) {
                    v49 = 0x3f800000;
                    v50 = 0;
                    v51 = 0x3f80000000000000;
                    v52 = u128(0x3f800000, 0x0);
                } else {
                    v55 = *(uint16_u *)(v8 + 156);
                    if (v55 == 0xfffe) {
                        v49 = 0x3f800000;
                        v50 = 0;
                        v51 = 0x3f80000000000000;
                        v52 = u128(0x3f800000, 0x0);
                    } else {
                        v56 = (uint16_t)sub_1403dc2f0(v53, v55);
                        if (v56 == 0xffff) {
                            v49 = 0x3f800000;
                            v50 = 0;
                            v51 = 0x3f80000000000000;
                            v52 = u128(0x3f800000, 0x0);
                            v42 = __clobbered_r11;
                            v47 = v47;
                        } else {
                            v47 = v47;
                            if (v56 >= v54->f0x9a_16) {
                                v49 = 0x3f800000;
                                v50 = 0;
                                v51 = 0x3f80000000000000;
                                v52 = u128(0x3f800000, 0x0);
                                v42 = __clobbered_r11;
                            } else {
                                v57 = v54->f0x78_64 + ((uint32_t)v56 << 6);
                                v49 = *(uint128_t *)v57;
                                v50 = *(uint128_t *)(v57 + 48);
                                v51 = *(uint128_t *)(v57 + 16);
                                v52 = *(uint128_t *)(v57 + 32);
                                v42 = __clobbered_r11;
                            }
                        }
                    }
                }
            }
        }
        v58 = (uint32_t)v48;
        v59 = v_fmuladd32x4(v52, v_shuffle32x4(v48, v48, 2, 2, 6, 6), v_fmuladd32x4(v51, v_shuffle32x4(v48, v48, 1, 1, 5, 5), v_fmuladd32x4(v49, v_shuffle32x4(v58, v58, 0, 0, 0, 0), v50)));
        v60 = (uint32_t)v59;
        v61 = v_fmuladd32x4(v_shuffle32x4(v59, v59, 2, 2, 6, 6), *(uint128_u *)v45, v_fmuladd32x4(v_shuffle32x4(v59, v59, 1, 1, 5, 5), *(uint128_u *)v39, v_fmuladd32x4(*(uint128_t *)a3, v_shuffle32x4(v60, v60, 0, 0, 0, 0), *(uint128_u *)v35)));
    } else {
        v61 = *(uint128_t *)(v8 + 48);
    }
    v62 = (void *)a11;
    v63 = (void *)a10;
    v64 = (void *)a9;
    v65 = (void *)a8;
    v66 = (void *)a7;
    v67 = a5;
    v68 = ((uint8_t)movemask32x4(v7) & 7) == 7;
    v69 = as_f32((uint32_t)~(int32_t)-(int32_t)(a2 < 0.0f) & as_u32(f32_min_x86(1.0f, a2)));
    if (((f32_lessgreater(v69, 0.0f) | f32_unordered(v69, 0.0f) | v68) & (uint8_t)v47) != 1) {
        *(uint128_t *)v66 = v46;
        *(uint128_t *)v65 = *(uint128_t *)(v4 + 64);
        *(uint128_t *)v64 = *(uint128_t *)v6;
        *(uint128_t *)v63 = *(uint128_t *)(v4 + 128);
        v70 = *(float_u *)v4;
    } else if (v69 != 1.0f && !v68) {
        v71 = v_shuffle32x4((uint128_t)as_u32(v69), (uint128_t)as_u32(v69), 0, 0, 0, 0);
        *(uint128_t *)v66 = v_fmuladd32x4(v71, v_fsub32x4(v61, v46), v46);
        v72 = *(uint128_t *)(v4 + 64);
        *(uint128_t *)v65 = v_fmuladd32x4(v71, v_fsub32x4(*(uint128_t *)(v8 + 64), v72), v72);
        v73 = *(uint128_t *)v14;
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, v73)) & 7) == 0) {
            v73 = u128(0x3f800000, 0x0);
        }
        local_108 = *(uint128_t *)v6;
        local_f8 = v71;
        local_118 = v73;
        sub_145180510(&local_178, &local_f8, &local_108, &local_118);
        *(uint128_t *)v64 = local_178;
        v74 = *(uint128_t *)(v8 + 128);
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, v74)) & 7) == 0) {
            v74 = u128(0x3f800000, 0x0);
        }
        local_138 = *(uint128_t *)(v4 + 128);
        local_128 = v71;
        local_148 = v74;
        sub_145180510(&local_178, &local_128, &local_138, &local_148);
        v67 = a5;
        *(uint128_t *)v63 = local_178;
        v75 = *(float_u *)v4;
        v70 = f32_fma(f32_max_x86(0.0f, v69), *(float_u *)v8 - v75, v75);
    } else {
        *(uint128_t *)v66 = v61;
        *(uint128_t *)v65 = *(uint128_t *)(v8 + 64);
        v76 = *(uint128_t *)v14;
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v76, 0)) & 7) == 0) {
            v76 = u128(0x3f800000, 0x0);
        }
        *(uint128_t *)v64 = v76;
        v77 = *(uint128_t *)(v8 + 128);
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v77, 0)) & 7) == 0) {
            v77 = u128(0x3f800000, 0x0);
        }
        *(uint128_t *)v63 = v77;
        v70 = *(float_u *)v8;
    }
    *(float_u *)v62 = v70;
    v78 = *(uint128_t *)a4;
    v79 = movemask32x4(v_fcmp_oeq32x4(v78, 0));
    v80 = ((~(uint8_t)v79 & 7) == 0) | v67;
    if (v80 != 0) {
        v81 = ((uint64_t)v79 & 0xffffffffffffff00) | v80;
    } else {
        v82 = a1->f0x220_32;
        v83 = (struct s_14542efa0_2 *)a1->f0x1160_64;
        v84 = (void *)a1 + 4656;
        local_158 = v78;
        sub_14542efa0(&local_178, v82, v83, v64, &local_158, v84, 0x3f333333);
        *(uint128_t *)v64 = local_178;
        v85 = a1->f0x220_32;
        v86 = (struct s_14542efa0_2 *)a1->f0x1160_64;
        local_168 = *(uint128_t *)a4;
        v81 = sub_14542efa0(&local_178, v85, v86, v63, &local_168, v84, 0x3f333333);
        *(uint128_t *)v63 = local_178;
    }
    return v81;
}
