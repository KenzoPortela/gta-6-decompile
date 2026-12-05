#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1405c9a70.h"
#include "unsorted/140001000.h"
#include "unsorted/140003ab0.h"
#include "unsorted/14000aa70.h"
#include "unsorted/140049600.h"
#include "unsorted/14006d010.h"
#include "unsorted/1400c8190.h"
#include "unsorted/140104a00.h"
#include "unsorted/1402c16c0.h"
#include "unsorted/1402f0b40.h"
#include "unsorted/1405ca140.h"
#include "unsorted/140fdf4b0.h"
#include "unsorted/144da6540.h"
#include "unsorted/144db7a10.h"
#include "unsorted/144dd7160.h"
#include "unsorted/144e23700.h"
#include "unsorted/144e24ee0.h"
#include "unsorted/144eb14c0.h"
#include "unsorted/144ec11e0.h"
#include "unsorted/144fbcfc0.h"
#include "unsorted/144fe37f0.h"
#include "unsorted/1450718b0.h"
#include "unsorted/14515d910.h"
#include "unsorted/14518c6d0.h"
#include "unsorted/145270d90.h"
#include "unsorted/1452eb880.h"

void sub_1405c9a70(struct s_1405c9a70_0 *a1)
{
    uint32_t v1, v11, v17, v21, v38, v39, v41, v42, v43, v44, v46, v47, v50, v51, v52, v53, v58, v60,
        v61, v63, v64, v66, v67, v68, v70, v71, v74, v75, v76, v77, v78;
    struct s_1405c9a70_32 *v2;
    struct s_1405c9a70_34 *v3;
    struct s_144ec2da0_0 *v4;
    uint128_t v5, v6, v9, v10, v16, v26, v27, v28, v29, v30, v32, v34, v45, v49, v55, v56, v57, v62, v69,
        v73, v79, v82, v84, v85;
    void *v7, *v20, *v31, *v33, *v35, *v40, *v48, *v59, *v65, *v72, *v80, *v86, *v87, *v88;
    bool v8;
    struct s_1405c9a70_35 *v12;
    struct s_1405c9a70_36 *v13;
    uint8_t v14, v15;
    float v18, v19, v22, v23, v24, v25, v54, v83;
    struct s_14519bff0_0 *v36;
    struct s_1405c9a70_40 *v37;
    struct s_145270d90_0 *v81;
    uint8_t local_a0[8];

    v1 = a1->f0x9c_32;
    v2 = (struct s_1405c9a70_32 *)sub_144db7a10(v1);
    v3 = *(ptr_u *)(sub_144e25990(v1) + 24);
    v4 = (struct s_144ec2da0_0 *)sub_144ec2d10(v1);
    v5 = v2->f0x440_32;
    v6 = v_shuffle32x4(v5, v5, 0, 0, 0, 0);
    v7 = (void *)v3->f0x8_64;
    v8 = (uint8_t)VCALL(a1, 144)(a1, 1)   != 0;
    if (v8) {
        v9 = u128(0x3ca3d70a00000000, 0x3ca3d70a3ca3d70a);
    } else {
        v9 = u128(0x3ca3d70a3ca3d70a, 0x3ca3d70a3ca3d70a);
    }
    if (v8) {
        v10 = 0;
    } else {
        v10 = v6;
    }
    v11 = a1->f0x9c_32;
    v12 = (struct s_1405c9a70_35 *)sub_144fe37f0(v11);
    v13 = (struct s_1405c9a70_36 *)sub_144eb3750(v11);
    v14 = a1->f0xfa_8;
    if (v14 != 7) {
        v15 = v14;
        v16 = v_shuffle32x4(v6, v10, 0, 1, 4, 3);
    } else {
        if (v13 != NULL) {
            v17 = v13->f0x9c_32;
            if ((uint8_t)sub_144e238f0(v17) != 0) {
                v18 = *(float_u *)(sub_144da6540(v17) + 408);
                if (v18 > 0.0f) {
                    v19 = v18 * as_f32((uint32_t)v6);
                    if (v19 > as_f32((uint32_t)v6)) {
                        v6 = (uint128_t)as_u32(v19);
                    }
                }
                if (sub_1450718b0(v13, 1) != 0) {
                    v20 = (void *)v12->f0x38_64;
                    v21 = (uint32_t)sub_14519e820(v12->f0x30_32, v20, *(uint32_u *)(*(uint64_u *)&g_146cd95c0 + 104));
                    v22 = *(float_u *)(*(uint64_u *)(v12->f0x28_64 + ((uint64_t)*(uint32_u *)(v20 + (uint64_t)(v21 >> 4) * 144 + ((uint64_t)(v21 & 0xf) << 3) + 20) << 3)) + 148);
                    if (v4 == NULL) {
                        v23 = 1.0f;
                    } else {
                        sub_144ec2da0(v4, local_a0, 0xaec0682700000000);
                        v24 = as_f32((uint32_t)sub_144ec2d90(*(uint32_u *)local_a0, *(uint32_u *)&local_a0[4]));
                        v23 = as_f32((uint32_t)~(int32_t)-(int32_t)(v24 < -1.0f) & as_u32(f32_min_x86(0.0f, v24) + 1.0f));
                    }
                    v25 = as_f32((uint32_t)~(int32_t)-(int32_t)(v22 < 0.0f) & as_u32(f32_min_x86(1.0f, v22)));
                    v6 = insert128(0x3f800000, as_u32(f32_fma(v23, 1.0f - v25, v25) * as_f32((uint32_t)v6)), 0, 32);
                }
            }
        }
        v26 = sub_1405ca140(v2->f0x8_64, v2->f0x480_32);
        if (v8) {
            v27 = 0;
        } else {
            v27 = v6;
        }
        v28 = (uint32_t)v6;
        v29 = (uint32_t)v26;
        v30 = v_shuffle32x4(v_shuffle32x4(v28, v28, 0, 0, 0, 0), v27, 0, 1, 4, 3);
        v15 = a1->f0xfa_8;
        v16 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v29, v29, 0, 0, 0, 0)), v30, v30);
    }
    v31 = v7 + 160;
    v32 = *(uint128_t *)v31;
    if (v15 == 8) {
        *(uint128_t *)v31 = v_shuffle32x4(v32, u128(0x3ca3d70a, 0x3c23d70a3d75c28f), 4, 5, 6, 3);
        v33 = v7 + 176;
        *(uint128_t *)v33 = v_shuffle32x4(u128(0x3f99999a, 0x3e99999a40533333), *(uint128_u *)v33, 0, 1, 2, 7);
        if (v13 == NULL) {
            v34 = u128(0x3f3333333f333333, 0x3dcccccd3f333333);
        } else if ((*(uint8_t *)(sub_144dd7540(v13->f0x9c_32) + 57) & 0x40) != 0) {
            v34 = u128(0x3f3333333f333333, 0x3dcccccd3f333333);
            v9 = v_fmul32x4(v9, u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a));
            v16 = v_fmul32x4(v16, u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a));
        } else if (v4 == NULL) {
            v34 = u128(0x3f3333333f333333, 0x3dcccccd3f333333);
        } else {
            sub_144ec2da0(v4, local_a0, 0xaec0682700000000);
            if (!(as_f32((uint32_t)sub_144ec2d90(*(uint32_u *)local_a0, *(uint32_u *)&local_a0[4]) & 0x7fffffff) > 0.7f)) {
                v34 = u128(0x3f3333333f333333, 0x3dcccccd3f333333);
            } else {
                v34 = u128(0x3f3333333f333333, 0x3dcccccd3f333333);
                v9 = v_fmul32x4(v9, u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a));
                v16 = v_fmul32x4(v16, u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a));
            }
        }
    } else {
        *(uint128_t *)v31 = v_shuffle32x4(u128(0x3ca3d70a3ca3d70a, 0x3ca3d70a3ca3d70a), v32, 0, 1, 2, 7);
        v35 = v7 + 176;
        *(uint128_t *)v35 = v_shuffle32x4(0, *(uint128_u *)v35, 0, 1, 2, 7);
        if (v8) {
            v34 = u128(0x3f0000003f000000, 0x3f000000);
        } else {
            v34 = u128(0x3f0000003fc00000, 0x3f8000003f000000);
        }
    }
    v36 = (struct s_14519bff0_0 *)sub_14515d910(a1->f0x9c_32);
    if (v36 != NULL) {
        if (!(as_f32((uint32_t)sub_144ec2f00(v4)) > 0.0f)) {
            if ((uint32_t)sub_14519bff0(v36, 0) != 1) goto L_b18;
        }
        if ((uint32_t)sub_14519bff0(v36, 0) == 1) {
            v37 = (struct s_1405c9a70_40 *)sub_1452eb880(v36, 30);
            if ((uint8_t)sub_144fbcfc0(v37->f0xa0_32, v37->f0x110_64, 0) != 0) {
                v38 = v12->f0x30_32;
                if (v38 == 0) {
                    v39 = 0xffffffff;
                    v40 = (void *)v12->f0x38_64;
                } else {
                    v41 = *(uint32_u *)(*(uint64_u *)&g_146cd95c0 + 104);
                    v42 = ((v41 >> 16) ^ v41) * 0x85ebca6b;
                    v43 = ((v42 >> 13) ^ v42) * 0xc2b2ae35;
                    v44 = (v43 >> 16) ^ v43;
                    v40 = (void *)v12->f0x38_64;
                    v45 = (uint8_t)v44 & 0x7f;
                    v46 = v44 >> 7;
                    for (;;) {
                        v47 = v46 & (v38 - 1);
                        v48 = v40 + (uint64_t)v47 * 144;
                        v49 = *(uint128_t *)v48;
                        v50 = movemask8x16(v_eq8x16(v49, v_shuffle8x16(v45, v45, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v50 != 0) {
                            v51 = (uint16_t)v50;
                            do {
                                v52 = ctz32(v51);
                                if (*(uint32_u *)(v48 + ((uint64_t)v52 << 3) + 16) == v41) {
                                    v39 = v52 | (v47 << 4);
                                    goto break_b50;
                                }
                                v53 = (v51 - 1) & v51;
                                v51 = v53;
                            } while (v51 != 0);
                        }
                        if (movemask8x16(v_select8x16(v49, v_neg8x16(v49), v49) & v_ne8x16(v49, 0)) != 0) {
                            v39 = 0xffffffff;
                            break;
                        }
                        v46 = v47 + 1;
                    }
                }
            break_b50:
                v54 = *(float_u *)(*(uint64_u *)(v12->f0x28_64 + ((uint64_t)*(uint32_u *)(v40 + (uint64_t)(v39 >> 4) * 144 + ((uint64_t)(v39 & 0xf) << 3) + 20) << 3)) + 36);
                v55 = (uint128_t)as_u32(v54 * 3.0f);
                v56 = v_shuffle32x4(v55, v55, 0, 0, 0, 0);
                v34 = v_fmuladd32x4(v56, u128(0x3f800000, 0x0), v34);
                goto L_b18;
            }
        }
        sub_144ec2da0(v4, local_a0, 0xaec0682700000000);
        v57 = sub_144ec2d90(*(uint32_u *)local_a0, *(uint32_u *)&local_a0[4]);
        v58 = *(uint32_u *)(*(uint64_u *)&g_146cd95c0 + 104);
        if (as_f32((uint32_t)v57 & 0x7fffffff) > 0.7f) {
            v59 = (void *)v12->f0x38_64;
            v60 = (uint32_t)sub_14519e820(v12->f0x30_32, v59, v58);
            v61 = *(uint32_u *)(*(uint64_u *)(v12->f0x28_64 + ((uint64_t)*(uint32_u *)(v59 + (uint64_t)(v60 >> 4) * 144 + ((uint64_t)(v60 & 0xf) << 3) + 20) << 3)) + 36);
            v62 = v_shuffle32x4((uint128_t)v61, (uint128_t)v61, 0, 0, 0, 0);
            v34 = v_fmuladd32x4(v62, u128(0x3f800000, 0x0), v34);
        } else {
            v63 = v12->f0x30_32;
            if (v63 == 0) {
                v64 = 0xffffffff;
                v65 = (void *)v12->f0x38_64;
            } else {
                v66 = ((v58 >> 16) ^ v58) * 0x85ebca6b;
                v67 = ((v66 >> 13) ^ v66) * 0xc2b2ae35;
                v68 = (v67 >> 16) ^ v67;
                v65 = (void *)v12->f0x38_64;
                v69 = (uint8_t)v68 & 0x7f;
                v70 = v68 >> 7;
                for (;;) {
                    v71 = v70 & (v63 - 1);
                    v72 = v65 + (uint64_t)v71 * 144;
                    v73 = *(uint128_t *)v72;
                    v74 = movemask8x16(v_eq8x16(v73, v_shuffle8x16(v69, v69, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v74 != 0) {
                        v75 = (uint16_t)v74;
                        do {
                            v76 = ctz32(v75);
                            if (*(uint32_u *)(v72 + ((uint64_t)v76 << 3) + 16) == v58) {
                                v64 = v76 | (v71 << 4);
                                goto break_b38;
                            }
                            v77 = (v75 - 1) & v75;
                            v75 = v77;
                        } while (v75 != 0);
                    }
                    if (movemask8x16(v_select8x16(v73, v_neg8x16(v73), v73) & v_ne8x16(v73, 0)) != 0) {
                        v64 = 0xffffffff;
                        break;
                    }
                    v70 = v71 + 1;
                }
            }
        break_b38:
            v78 = *(uint32_u *)(*(uint64_u *)(v12->f0x28_64 + ((uint64_t)*(uint32_u *)(v65 + (uint64_t)(v64 >> 4) * 144 + ((uint64_t)(v64 & 0xf) << 3) + 20) << 3)) + 40);
            v79 = v_shuffle32x4((uint128_t)v78, (uint128_t)v78, 0, 0, 0, 0);
            v34 = v_fmuladd32x4(v79, u128(0x3f800000, 0x0), v34);
        }
    }
L_b18:
    v80 = v7 + 192;
    *(uint128_t *)v80 = v_shuffle32x4(v34, *(uint128_u *)v80, 0, 1, 2, 7);
    v81 = (struct s_145270d90_0 *)sub_144eb3780(a1->f0x9c_32);
    if (v81 == NULL) {
        v82 = 0;
    } else {
        v83 = f32_fma((float)(int32_t)sub_145270d90(v81, 0), 0.15f, 1.0f);
        v84 = v_shuffle32x4((uint128_t)as_u32(v83), (uint128_t)as_u32(v83), 0, 0, 0, 0);
        v85 = (uint128_t)as_u32(v83 * 0.0f);
        v82 = v_shuffle32x4(v85, v85, 0, 0, 0, 0);
        v9 = v_fmul32x4(v84, v9);
        v16 = v_fmul32x4(v84, v16);
    }
    v86 = v7 + 112;
    *(uint128_t *)v86 = v_shuffle32x4(v82, *(uint128_u *)v86, 0, 1, 2, 7);
    v87 = v7 + 128;
    *(uint128_t *)v87 = v_shuffle32x4(v9, *(uint128_u *)v87, 0, 1, 2, 7);
    v88 = v7 + 144;
    *(uint128_t *)v88 = v_shuffle32x4(v16, *(uint128_u *)v88, 0, 1, 2, 7);
    return;
}
