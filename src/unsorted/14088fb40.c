#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14088fb40.h"
#include "unsorted/1400076c0.h"
#include "unsorted/140007d30.h"
#include "unsorted/14000c2b0.h"
#include "unsorted/140068c00.h"
#include "unsorted/1400746e0.h"
#include "unsorted/1400f0e10.h"
#include "unsorted/1401d5fa0.h"
#include "unsorted/1404e1940.h"
#include "unsorted/1404e19d0.h"
#include "unsorted/1406046c0.h"
#include "unsorted/140869560.h"
#include "unsorted/141fc8ad0.h"
#include "unsorted/14428ba90.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144db6760.h"
#include "unsorted/145088850.h"

uint64_t sub_14088fb40(struct s_14088fb40_0 *a1, uint64_t a2)
{
    struct s_14088fcb0_2 *v1;
    struct s_14088fb70_0 *v2;
    uint8_t v3;
    uint64_t v4;

    v1 = (struct s_14088fcb0_2 *)a1->f0x38_64;
    v2 = (struct s_14088fb70_0 *)a1->f0x40_64;
    v3 = a1->f0x54_8;
    if (__builtin_expect(!!((v3 & 8) == 0), 0)) {
        if ((v3 & 1) != 0) {
            v4 = (uint32_t)(((uint64_t)a1 & 0xffffffffffffff00) | ((v3 & 4) >> 2));
        } else {
            v4 = 0;
        }
    } else {
        v4 = (a2 & 0xffffffffffffff00) | 1;
    }
    return sub_14088fb70(v2, v4, v1, a2);
}

struct s_14088fcb0_0 *sub_14088fb70(struct s_14088fb70_0 *a1, uint64_t a2, struct s_14088fcb0_2 *a3, uint64_t a4)
{
    uint32_t v1, v2;
    uint64_t v3;
    void *v4;
    struct s_14088fcb0_0 *v5;
    struct s_14088fb70_32 *v6;
    struct s_14088fb70_33 *v7;
    uint8_t v8;

    v1 = a1->f0xcc_32;
    if (__builtin_expect(!!((uint32_t)v1 == a1->f0xc8_32), 0)) {
        v2 = v1 / 2;
        sub_141fc9800((void *)a1 + 200, (uint32_t)(((uint32_t)(v1 + 1) > 2 ? v2 : 1) + v1));
        v3 = a1->f0xcc_32;
        a2 = (uint32_t)a2;
    } else {
        v3 = (uint32_t)v1;
    }
    v4 = (void *)a1->f0xd0_64;
    a1->f0xcc_32 = v3 + 1;
    v5 = v4 + (int64_t)(int32_t)v3 * 112;
    if (v4 != NULL) {
        sub_14088fcb0(v5, a2, a3, a4);
    }
    a1->f0x204_8 = a1->f0x204_8 | 0x40;
    v6 = (struct s_14088fb70_32 *)a1->f0xf0_64;
    if (v6 != NULL) {
        v6->f0x204_8 = v6->f0x204_8 | 0x40;
    }
    v7 = *(ptr_u *)((void *)v5 + 80);
    if ((uint8_t)sub_144db68e0(v7->f0x20_32, v7->f0x24_32) != 0) {
        a1->f0x204_8 = a1->f0x204_8 | 0x20;
    }
    v8 = a1->f0x206_8;
    if ((v8 & 0x40) == 0) {
        if (__builtin_expect(!!((uint8_t)sub_14088fc70(*(uint32_u *)((void *)v5 + 92), *(uint64_u *)((void *)v5 + 96)) != 0), 0)) {
            a1->f0x206_8 = v8 | 0x40;
        }
    }
    return v5;
}

int8_t sub_14088fc70(uint32_t a1, void *a2)
{
    uint64_t v1, v2;
    uint8_t v3, v4;

    if (a1 != 0) {
        v1 = a1;
        v2 = 0;
        v3 = v1;
        for (;;) {
            v4 = *(uint8_t *)(a2 + v2 + 204);
            v3 = v4;
            if ((v4 & 1) != 0) {
                return v3 & 1;
            }
            if (v1 * 208 - 208 == v2) {
                return v3 & 1;
            }
            v2 = v2 + 208;
        }
    }
    return 0 & 1;
}

struct s_14088fcb0_0 *sub_14088fcb0(struct s_14088fcb0_0 *a1, uint8_t a2, struct s_14088fcb0_2 *a3, uint64_t a4)
{
    *(v256_u *)((void *)a1 + 16) = v256(0, 0, 0, 0);
    *(v256_u *)a1 = v256(0, 0, 0, 0);
    *(uint64_u *)((void *)a1 + 48) = 0x7f7fffff7f7fffff;
    *(uint64_u *)((void *)a1 + 56) = 0x7f7fffff7f7fffff;
    *(uint64_u *)((void *)a1 + 64) = 0xff7fffffff7fffff;
    *(uint64_u *)((void *)a1 + 72) = 0xff7fffffff7fffff;
    a1->f0x50_64 = a4;
    a1->f0x6a_8 = 0;
    *(uint128_u *)((void *)a1 + 88) = 0;
    a1->f0x6b_8 = (a1->f0x6b_8 & 0xfc) + 1;
    a1->f0x68_16 = 0;
    if (a2 != 0) {
        sub_14088fd30(a1, a3->f0x98_64);
    }
    return a1;
}

uint64_t sub_14088fd30(struct s_14088fd30_0 *a1, struct s_14088fd30_1 *a2)
{
    uint32_t v1, v6, v8, v10, v29, v31, v38, v42, v43, v76, v77, v78, v81, v82, v83, v84, v86, v90, v93;
    struct s_14088fd30_37 *v2;
    struct s_14088fd30_32 *v3;
    uint64_t v4, v7, v9, v12, v13, v18, v19, v21, v22, v30, v40, v50, v51, v87, v88, v89, v94;
    struct s_14088fd30_33 *v5;
    struct s_14088fd30_0 *v11;
    void *v14, *v15, *v20, *v24, *v25, *v26, *v27, *v28, *v32, *v33, *v36, *v39, *v71, *v79, *v85, *v91,
        *v92, *v97;
    v256_t v16, v17;
    struct s_14088fd30_34 *v23;
    uint128_t v34, v35, v45, v46, v47, v48, v49, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62,
        v63, v64, v65, v66, v67, v68, v69, v70, v72, v73, v74, v80, v95, v96;
    struct s_1400746e0_0 *v37;
    uint8_t v41, v44;
    struct s_14088fd30_36 *v75;
    uint8_t local_164[28];
    uint128_t local_148;
    uint8_t local_138[40];
    uint8_t local_10c[4];
    uint32_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;

    v1 = a1->f0x5c_32;
    v2 = (struct s_14088fd30_37 *)sub_1450903f0(v1);
    if ((uint8_t)(uint64_t)v2 != 0) {
        return (uint64_t)v2;
    }
    v3 = (struct s_14088fd30_32 *)a2->f0x80_64;
    if (v3 == NULL) {
        v4 = 0;
    } else {
        v4 = v3->f0x40_64;
    }
    v5 = (struct s_14088fd30_33 *)a1->f0x50_64;
    *(ptr_u *)&local_164[12] = a1;
    v6 = v5->f0x2c_32;
    *(uint64_u *)&local_164[4] = v6;
    if (v1 >= v6) {
        v7 = v6;
    } else {
        if (a1->f0x58_32 >= v6) {
            v8 = v1;
            v7 = v6;
            v9 = a1->f0x60_64;
        } else {
            v9 = sub_144d9c140(16, (uint64_t)v6 * 208);
            v10 = a1->f0x5c_32;
            if (v10 != 0) {
                v11 = *(ptr_u *)&local_164[12];
                v7 = *(uint64_u *)&local_164[4];
                v12 = a1->f0x60_64 + 128;
                v13 = 0;
                do {
                    v14 = (void *)(v9 + v13);
                    if (__builtin_expect(!!(v14 != NULL), 0)) {
                        v15 = (void *)(v12 + v13);
                        v16 = *(v256_u *)(v15 - 128);
                        *(v256_u *)(v14 + 32) = *(v256_u *)(v15 - 96);
                        *(v256_u *)v14 = v16;
                        *(uint128_t *)(v14 + 64) = *(uint128_t *)(v15 - 64);
                        *(uint128_t *)(v14 + 80) = *(uint128_t *)(v15 - 48);
                        *(uint128_t *)(v14 + 96) = *(uint128_t *)(v15 - 32);
                        *(uint128_t *)(v14 + 112) = *(uint128_t *)(v15 - 16);
                        *(v256_u *)(v14 + 160) = *(v256_u *)(v15 + 32);
                        v17 = *(v256_u *)(v15 + 45);
                        *(v256_u *)(v14 + 128) = *(v256_u *)v15;
                        *(v256_u *)(v14 + 173) = v17;
                    }
                    v13 = v13 + 208;
                } while ((uint64_t)v10 * 208 != v13);
                a1 = v11;
            } else {
                v7 = v6;
            }
            v18 = a1->f0x60_64;
            if (__builtin_expect(!!(v18 != 0), 0)) {
                sub_144d9c130(v18);
            }
            a1->f0x60_64 = v9;
            a1->f0x58_32 = v7;
            v8 = a1->f0x5c_32;
        }
        if (v8 != (uint32_t)v7) {
            v19 = (uint64_t)v8 * 208;
            v20 = (void *)(v9 + v19);
            v21 = v7 * 208 - v19;
            do {
                if (v20 != NULL) {
                    *(uint128_t *)v20 = 0;
                    *(uint64_u *)(v20 + 16) = 0;
                    *(uint64_u *)(v20 + 24) = 0x3f80000000000000;
                    *(uint128_t *)(v20 + 32) = 0;
                    *(uint64_u *)(v20 + 48) = 0;
                    *(uint64_u *)(v20 + 56) = 0x3f80000000000000;
                    *(uint64_u *)(v20 + 64) = 0x7f7fffff7f7fffff;
                    *(uint64_u *)(v20 + 72) = 0x7f7fffff7f7fffff;
                    *(uint64_u *)(v20 + 80) = 0xff7fffffff7fffff;
                    *(uint64_u *)(v20 + 88) = 0xff7fffffff7fffff;
                    *(uint64_u *)(v20 + 96) = 0x7f7fffff7f7fffff;
                    *(uint64_u *)(v20 + 104) = 0x7f7fffff7f7fffff;
                    *(uint64_u *)(v20 + 112) = 0xff7fffffff7fffff;
                    *(uint64_u *)(v20 + 120) = 0xff7fffffff7fffff;
                }
                v20 = v20 + 208;
                v21 = v21 - 208;
            } while (v21 != 0);
        }
    }
    a1->f0x5c_32 = v7;
    if ((uint32_t)v7 != 0) {
        *(uint64_u *)&local_138[24] = v4;
        *(uint64_u *)&local_164[20] = 196;
        v22 = 0;
        do {
            v23 = *(ptr_u *)&local_164[12];
            *(uint64_u *)&local_138[32] = v22;
            v24 = (void *)v23->f0x60_64;
            v25 = *(ptr_u *)(v23->f0x50_64 + 48);
            v26 = v24 + v22 * 208;
            *(uint128_t *)(v26 + 160) = 0;
            v27 = v25 + v22 * 144;
            sub_145090410(v27, local_138, &local_148);
            v28 = v26 + 176;
            *(uint64_u *)v28 = 0x3f8000003f800000;
            *(uint64_u *)(v28 + 8) = 0x3f8000003f800000;
            v29 = *(uint32_u *)(v27 + 88);
            *(uint32_u *)(v26 + 136) = v29;
            v30 = *(uint64_u *)(v27 + 80);
            *(uint64_u *)(v26 + 128) = v30;
            v31 = *(uint32_u *)(v27 + 92);
            *(uint32_u *)(v26 + 140) = v31;
            *(uint64_u *)(v26 + 144) = v30;
            *(uint32_u *)(v26 + 152) = v29;
            *(uint32_u *)(v26 + 156) = v31;
            *(uint32_u *)(v26 + 192) = *(uint32_u *)(v27 + 128);
            v32 = v26 + 64;
            *(uint128_t *)v32 = *(uint128_t *)(v27 + 96);
            v33 = v26 + 80;
            *(uint128_t *)v33 = *(uint128_t *)(v27 + 112);
            v34 = (uint128_t)as_u32(0.003921569f * (float)(int32_t)(uint32_t)(uint8_t)(v31 >> 8));
            v35 = v_shuffle32x4(v34, v34, 0, 0, 0, 0);
            *(uint128_t *)v32 = v_fsub32x4(*(uint128_t *)v32, v35);
            *(uint128_t *)v33 = v_fadd32x4(v35, *(uint128_u *)v33);
            v36 = v26 + 204;
            v37 = *(ptr_u *)&local_138[24];
            *(uint8_t *)v36 = (*(uint8_t *)v36 & 0xf8) | ((*(uint8_t *)(v23->f0x50_64 + 36) >> 3) & 2);
            v38 = *(uint32_u *)(v27 + 72);
            if (v38 != 0) {
                v39 = v24 + *(uint64_u *)&local_164[20];
                v40 = 0;
                v41 = 0;
                do {
                    local_108 = 0;
                    sub_14428c410(v27, (uint32_t)v40, &local_108, local_10c);
                    v42 = local_108;
                    *(uint32_u *)local_164 = 0xffffffff;
                    if (v42 == 0) {
                        v43 = 0xffffffff;
                    } else {
                        sub_1400746e0(v37, v42, local_164);
                        v43 = *(uint32_u *)local_164;
                    }
                    *(uint16_u *)(v39 + (v40 << 1)) = v43;
                    v40 = v40 + 1;
                    v44 = v41 | (v43 != -1);
                    v41 = v44;
                } while (v38 != v40);
                if (__builtin_expect(!!((v44 & 1) != 0), 0)) {
                    if (v38 != 1) {
                        sub_14428c3e0(v27, &local_108);
                        v45 = *(uint128_t *)local_138;
                        local_e8 = local_148;
                        local_f8 = v45;
                        sub_144291890(v26, v38, &local_108, &local_f8, &local_e8, v37, 0, 1);
                        goto continue_b26;
                    }
                    v46 = *(uint128_t *)local_138;
                    local_c8 = local_148;
                    local_d8 = v46;
                    sub_145090430(v26, &local_d8, &local_c8, v37, 0);
                    goto continue_b26;
                }
            }
            *(uint128_t *)(v26 + 32) = *(uint128_t *)local_138;
            *(uint128_t *)(v26 + 48) = local_148;
        continue_b26:
            v47 = *(uint128_t *)(v26 + 48);
            v48 = *(uint32_u *)(v26 + 60);
            v49 = v_shuffle32x4(v48, v48, 0, 0, 0, 0);
            v50 = *(uint64_u *)&local_138[32];
            v51 = *(uint64_u *)&local_164[4];
            *(uint64_u *)&local_164[20] = *(uint64_u *)&local_164[20] + 208;
            v22 = v50 + 1;
            v52 = v_fadd32x4(v47, v47);
            v53 = v_shuffle32x4(v47, v47, 1, 2, 4, 7);
            v54 = v_shuffle32x4(v47, v47, 2, 0, 5, 7);
            v55 = v_shuffle32x4(v52, v52, 1, 2, 4, 7);
            v56 = v_shuffle32x4(v52, v52, 2, 0, 5, 7);
            v57 = v_fmuladd32x4(v54, v52, v_fmul32x4(v55, v49));
            v58 = v_fmuladd32x4(v_fneg32x4(v49), v56, v_fmul32x4(v53, v52));
            v59 = v_fmuladd32x4(v_fneg32x4(v56), v54, v_fneg32x4(v_fmuladd32x4(v53, v55, u128(0xbf800000bf800000, 0xbf800000bf800000))));
            v60 = *(uint128_t *)v33;
            v61 = *(uint32_u *)v28;
            v62 = v_fmul32x4(v_shuffle32x4(v58, v_shuffle32x4(v59, v57, 0, 5, 2, 3), 4, 5, 2, 3), v_shuffle32x4(v61, v61, 0, 0, 0, 0));
            v63 = *(uint32_u *)(v26 + 180);
            v64 = v_fmul32x4(v_shuffle32x4(v57, v_shuffle32x4(v58, v59, 0, 5, 2, 3), 4, 5, 2, 3), v_shuffle32x4(v63, v63, 0, 0, 0, 0));
            v65 = *(uint32_u *)(v26 + 184);
            v66 = v_fmul32x4(v_shuffle32x4(v59, v_shuffle32x4(v57, v58, 0, 5, 2, 3), 4, 5, 2, 3), v_shuffle32x4(v65, v65, 0, 0, 0, 0));
            v67 = *(uint128_t *)v32;
            v68 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fadd32x4(v60, v67));
            v69 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fsub32x4(v60, v67));
            v70 = (uint32_t)v68;
            v71 = v26 + 32;
            v72 = (uint32_t)v69;
            v73 = v_fmuladd32x4(v66, v_shuffle32x4(v68, v68, 2, 2, 6, 6), v_fmuladd32x4(v64, v_shuffle32x4(v68, v68, 1, 1, 5, 5), v_fmuladd32x4(v62, v_shuffle32x4(v70, v70, 0, 0, 0, 0), *(uint128_u *)v71)));
            v74 = v_fmuladd32x4(v66 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v69, v69, 2, 2, 6, 6), v_fmuladd32x4(v64 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v69, v69, 1, 1, 5, 5), v_fmul32x4(v62 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v72, v72, 0, 0, 0, 0))));
            *(uint128_t *)(v26 + 96) = v_fsub32x4(v73, v74);
            *(uint128_t *)(v26 + 112) = v_fadd32x4(v73, v74);
            *(v256_u *)v26 = *(v256_u *)v71;
        } while (v22 != v51);
    }
    v75 = *(ptr_u *)&local_164[12];
    v2 = (struct s_14088fd30_37 *)v75->f0x50_64;
    v76 = v2->f0x38_32;
    if (v76 != 0) {
        v2 = (struct s_14088fd30_37 *)v2->f0x40_64;
        v77 = 0x1a8645c;
        for (;;) {
            v78 = v77 & (v76 - 1);
            v79 = (void *)v2 + (uint64_t)v78 * 400;
            v80 = *(uint128_t *)v79;
            v81 = movemask8x16(v_eq8x16(v80, u128(0x2323232323232323, 0x2323232323232323)));
            if (v81 != 0) {
                v82 = (uint16_t)v81;
                do {
                    v83 = ctz32(v82);
                    if (*(uint32_u *)(v79 + 16 + (uint64_t)v83 * 24) != 0xd4322e23) goto continue_1408902b3;
                    v84 = (v78 << 4) | v83;
                    if (v84 == -1) goto break_b40;
                    v2 = (void *)v2 + (uint64_t)(v84 >> 4) * 400;
                    v85 = (void *)v2 + (uint64_t)(v83 & 0xf) * 24;
                    v86 = *(uint32_u *)(v85 + 28);
                    if (v86 == 0) goto break_b40;
                    v2 = *(ptr_u *)(v85 + 32);
                    v87 = 0;
                    for (;;) {
                        v88 = v87 + 2;
                        v89 = v75->f0x60_64 + (uint64_t)*(uint16_u *)((void *)v2 + v87) * 208 + 204;
                        *(uint8_t *)v89 = *(uint8_t *)v89 | 1;
                        if ((uint64_t)v86 << 1 == v88) goto break_b40;
                        v87 = v88;
                    }
                continue_1408902b3:
                    v90 = (v82 - 1) & v82;
                    v82 = v90;
                } while (v82 != 0);
            }
            if (movemask8x16(v_select8x16(v80, v_neg8x16(v80), v80) & v_ne8x16(v80, 0)) != 0) break;
            v77 = v78 + 1;
        }
    }
break_b40:
    v91 = (void *)v75 + 48;
    *(uint64_u *)v91 = 0x7f7fffff7f7fffff;
    *(uint64_u *)(v91 + 8) = 0x7f7fffff7f7fffff;
    v92 = (void *)v75 + 64;
    *(uint64_u *)v92 = 0xff7fffffff7fffff;
    *(uint64_u *)(v92 + 8) = 0xff7fffffff7fffff;
    v93 = v75->f0x5c_32;
    if (v93 != 0) {
        v2 = (struct s_14088fd30_37 *)v75->f0x60_64;
        v94 = 0;
        v95 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
        v96 = u128(0xff7fffffff7fffff, 0xff7fffffff7fffff);
        do {
            v97 = (void *)v2 + v94;
            v95 = v_fmin_x86_32x4(*(uint128_t *)(v97 + 96), v95);
            *(uint128_t *)v91 = v95;
            v94 = v94 + 208;
            v96 = v_fmax_x86_32x4(*(uint128_t *)(v97 + 112), v96);
            *(uint128_t *)v92 = v96;
        } while ((uint64_t)v93 * 208 != v94);
    }
    return (uint64_t)v2;
}
