#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140efad30.h"
#include "unsorted/140001000.h"
#include "unsorted/1400095e0.h"
#include "unsorted/140058f30.h"
#include "unsorted/140136120.h"
#include "unsorted/1402e0b20.h"
#include "unsorted/1409ce280.h"
#include "unsorted/1410a3130.h"
#include "unsorted/14190d670.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144e9e0a0.h"
#include "unsorted/144f16940.h"
#include "unsorted/1455db8cc.h"

void sub_140efad30(void *a1, struct s_140efad30_1 *a2)
{
    struct s_140efad30_32 *v1;
    uint32_t v2, v8, v10, v49, v50, v53, v56;
    struct s_140efad30_33 *v3;
    uint64_t v4, v12, v31, v32, v43, v44, v46, v47, v55, v58, v59, v60, v76, v79;
    void *v5, *v11, *v13, *v15, *v18, *v21, *v29, *v45, *v48, *v62, *v65, *v68, *v78;
    uint8_t v6, v7, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v57;
    struct s_140efad30_34 *v9;
    uint128_t v14, v16, v17, v19, v20, v22, v23, v24, v25, v26, v27, v28, v61, v63, v64, v66, v67, v69,
        v70, v71, v72, v73, v74, v75;
    float v30, v77;
    struct s_140efb500_1 *v51;
    struct s_140efad30_35 *v52;
    struct s_140efb500_0 *v54;
    uint8_t local_c5;
    uint8_t local_c4[44];

    v1 = (struct s_140efad30_32 *)sub_144d9c160(224);
    if (v1 != NULL) {
        sub_140efb410(v1);
    }
    *(ptr_u *)a1 = v1;
    v2 = a2->f0x8_32;
    v3 = (struct s_140efad30_33 *)a2->f0x0_64;
    v4 = sub_140efb370(v3, v2);
    if (v2 == 0) {
        return;
    }
    *(uint64_u *)&local_c4[28] = v2;
    local_c5 = v4;
    *(ptr_u *)&local_c4[36] = (void *)v3 + ((uint64_t)v2 << 4);
    *(ptr_u *)&local_c4[12] = (void *)v1 + 216;
    *(ptr_u *)&local_c4[4] = (void *)v1 + 220;
    v5 = (void *)v1 + 160;
    *(ptr_u *)&local_c4[20] = v5;
    v6 = 1;
    v7 = v4;
    v8 = v2;
    do {
        v9 = (struct s_140efad30_34 *)v3->f0x0_64;
        if ((v6 & 1) != 0) {
            sub_140efb770(v1, v9);
            v10 = v1->f0xa4_32;
            if (__builtin_expect(!!(v10 != 0), 0)) {
                v11 = (void *)v1->f0xa8_64;
                if (__builtin_expect(!!(v7 != 0), 0)) {
                    v12 = 0;
                    do {
                        v13 = v11 + v12;
                        if (__builtin_expect(!!(*(uint32_u *)(v13 + 220) == v1->f0xc_32), 0)) {
                            v14 = v1->f0x20_32;
                            v15 = v13 + 224;
                            v16 = *(uint128_t *)v15;
                            v17 = v1->f0x24_32;
                            v18 = v13 + 240;
                            v19 = *(uint128_t *)v18;
                            v20 = v1->f0x28_32;
                            v21 = v13 + 256;
                            v22 = *(uint128_t *)v21;
                            v23 = v1->f0x38_32;
                            v24 = v1->f0x48_32;
                            v25 = v1->f0x30_32;
                            v26 = v1->f0x34_32;
                            v27 = v1->f0x40_32;
                            v28 = v1->f0x44_32;
                            *(uint128_t *)v15 = v_fmuladd32x4(v22, v_shuffle32x4(v20, v20, 0, 0, 0, 0), v_fmuladd32x4(v19, v_shuffle32x4(v17, v17, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v14, v14, 0, 0, 0, 0), v16)));
                            *(uint128_t *)v18 = v_fmuladd32x4(v22, v_shuffle32x4(v23, v23, 0, 0, 0, 0), v_fmuladd32x4(v19, v_shuffle32x4(v26, v26, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v25, v25, 0, 0, 0, 0), v16)));
                            *(uint128_t *)v21 = v_fmuladd32x4(v22, v_shuffle32x4(v24, v24, 0, 0, 0, 0), v_fmuladd32x4(v19, v_shuffle32x4(v28, v28, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v27, v27, 0, 0, 0, 0), v16)));
                        }
                        if (v8 >= 2) {
                            v29 = v13 + 212;
                            *(float_u *)v29 = v3->f0x8_f32 * *(float_u *)v29;
                        }
                        v12 = v12 + 320;
                    } while (((uint64_t)v10 << 6) + ((uint64_t)v10 << 8) != v12);
                } else {
                    if (v8 < 2) goto continue_b42;
                    v30 = v3->f0x8_f32;
                    v31 = 0;
                    do {
                        v32 = (uint64_t)v11 + v31 + 212;
                        *(float_u *)v32 = v30 * *(float_u *)v32;
                        v31 = v31 + 320;
                    } while (((uint64_t)v10 << 6) + ((uint64_t)v10 << 8) != v31);
                }
            }
            if (v7 != 0) {
                *(uint64_u *)&v1->f0x20_32 = 0x3f800000;
                *(uint64_u *)((void *)v1 + 40) = 0;
                *(uint64_u *)&v1->f0x30_32 = 0x3f80000000000000;
                *(uint64_u *)((void *)v1 + 56) = 0;
                *(uint64_u *)&v1->f0x40_32 = 0;
                *(uint64_u *)((void *)v1 + 72) = 0x3f800000;
            }
        } else {
            v1->f0x8_32 = v1->f0x8_32 | v9->f0x8_32;
            v33 = v1->f0x90_8;
            v34 = v9->f0x90_8;
            v1->f0x90_8 = v33 > v34 ? (uint32_t)v33 : (uint32_t)v34;
            v35 = v1->f0x91_8;
            v36 = v9->f0x91_8;
            v1->f0x91_8 = v35 > v36 ? (uint32_t)v35 : (uint32_t)v36;
            v37 = v1->f0x92_8;
            v38 = v9->f0x92_8;
            v1->f0x92_8 = v37 > v38 ? (uint32_t)v37 : (uint32_t)v38;
            v39 = v1->f0x93_8;
            v40 = v9->f0x93_8;
            v1->f0x93_8 = v39 > v40 ? (uint32_t)v39 : (uint32_t)v40;
            v41 = v1->f0x94_8;
            v42 = v9->f0x94_8;
            v1->f0x94_8 = v41 > v42 ? (uint32_t)v41 : (uint32_t)v42;
            v1->f0x54_f32 = f32_max_x86(v1->f0x54_f32, v9->f0x54_f32);
            v1->f0x14_f32 = f32_min_x86(v1->f0x14_f32, v9->f0x14_f32);
            if (v1->f0x78_64 == 0) {
                v43 = v9->f0x78_64;
                if (__builtin_expect(!!(v43 != 0), 0)) {
                    v1->f0x78_64 = v43;
                }
            }
            if (v1->f0xc8_64 == 0) {
                v44 = v9->f0xc8_64;
                if (__builtin_expect(!!(v44 != 0), 0)) {
                    v1->f0xc8_64 = v44;
                }
            }
            sub_144f16940(*(uint64_u *)&local_c4[12], local_c4);
            if ((~*(uint32_u *)local_c4 & 0xfffffff) == 0) {
                v45 = (void *)v9 + 216;
                sub_144f16940(v45, local_c4);
                if (__builtin_expect(!!((~*(uint32_u *)local_c4 & 0xfffffff) != 0), 0)) {
                    sub_1410a35f0(*(uint64_u *)&local_c4[12], v45);
                }
            }
            if (v1->f0x80_64 == 0) {
                v46 = v9->f0x80_64;
                if (__builtin_expect(!!(v46 != 0), 0)) {
                    v1->f0x80_64 = v46;
                }
            }
            if (v1->f0xd0_64 == 0) {
                v47 = v9->f0xd0_64;
                if (__builtin_expect(!!(v47 != 0), 0)) {
                    v1->f0xd0_64 = v47;
                }
            }
            sub_144f16940(*(uint64_u *)&local_c4[4], local_c4);
            if ((~*(uint32_u *)local_c4 & 0xfffffff) == 0) {
                v48 = (void *)v9 + 220;
                sub_144f16940(v48, local_c4);
                if (__builtin_expect(!!((~*(uint32_u *)local_c4 & 0xfffffff) != 0), 0)) {
                    sub_1410a35f0(*(uint64_u *)&local_c4[4], v48);
                }
            }
            v49 = v9->f0xa4_32;
            if (v49 == 0) goto continue_b42;
            v50 = v1->f0xa4_32;
            v51 = (struct s_140efb500_1 *)v9->f0xa8_64;
            v52 = *(ptr_u *)&local_c4[20];
            v53 = v50 + v49;
            if (v53 > v52->f0x0_32) {
                sub_1409cead0(v52, v53);
            }
            v54 = (struct s_140efb500_0 *)((uint64_t)v1->f0xa4_32 * 320 + v1->f0xa8_64);
            v55 = ((uint64_t)v49 << 6) + ((uint64_t)v49 << 8);
            do {
                if (v54 != NULL) {
                    sub_140efb500(v54, v51);
                }
                v54 = (void *)v54 + 320;
                v51 = (void *)v51 + 320;
                v55 = v55 - 320;
            } while (v55 != 0);
            v56 = v49 + v1->f0xa4_32;
            v8 = *(uint64_u *)&local_c4[28];
            v57 = local_c5;
            v7 = v57;
            v1->f0xa4_32 = v56;
            if (v50 >= v56) goto continue_b42;
            if (__builtin_expect(!!(v57 != 0), 0)) {
                v58 = ((uint64_t)v50 << 6) + ((uint64_t)v50 << 8);
                v59 = v50;
                do {
                    v60 = v1->f0xa8_64 + v58;
                    if (__builtin_expect(!!(*(uint32_u *)(v60 + 220) == v9->f0xc_32), 0)) {
                        v61 = v9->f0x20_32;
                        v62 = (void *)(v60 + 224);
                        v63 = *(uint128_t *)v62;
                        v64 = v9->f0x24_32;
                        v65 = (void *)(v60 + 240);
                        v66 = *(uint128_t *)v65;
                        v67 = v9->f0x28_32;
                        v68 = (void *)(v60 + 256);
                        v69 = *(uint128_t *)v68;
                        v70 = v9->f0x38_32;
                        v71 = v9->f0x48_32;
                        v72 = v9->f0x30_32;
                        v73 = v9->f0x34_32;
                        v74 = v9->f0x40_32;
                        v75 = v9->f0x44_32;
                        *(uint128_t *)v62 = v_fmuladd32x4(v69, v_shuffle32x4(v67, v67, 0, 0, 0, 0), v_fmuladd32x4(v66, v_shuffle32x4(v64, v64, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v61, v61, 0, 0, 0, 0), v63)));
                        *(uint128_t *)v65 = v_fmuladd32x4(v69, v_shuffle32x4(v70, v70, 0, 0, 0, 0), v_fmuladd32x4(v66, v_shuffle32x4(v73, v73, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v72, v72, 0, 0, 0, 0), v63)));
                        *(uint128_t *)v68 = v_fmuladd32x4(v69, v_shuffle32x4(v71, v71, 0, 0, 0, 0), v_fmuladd32x4(v66, v_shuffle32x4(v75, v75, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v74, v74, 0, 0, 0, 0), v63)));
                    }
                    if (v8 >= 2) {
                        v76 = v1->f0xa8_64 + v58 + 212;
                        *(float_u *)v76 = v3->f0x8_f32 * *(float_u *)v76;
                    }
                    v59 = v59 + 1;
                    v58 = v58 + 320;
                } while (v59 < v1->f0xa4_32);
            } else {
                if (v8 < 2) goto continue_b42;
                v77 = v3->f0x8_f32;
                v78 = (void *)(v1->f0xa8_64 + (uint64_t)v50 * 320 + 212);
                v79 = v56 - (uint64_t)v50;
                for (;;) {
                    *(float_u *)v78 = v77 * *(float_u *)v78;
                    if (v79 == 1) break;
                    v78 = v78 + 320;
                    v79 = v79 - 1;
                }
            }
        }
    continue_b42:
        v3 = (void *)v3 + 16;
        v6 = 0;
    } while ((uint64_t)v3 != *(uint64_u *)&local_c4[36]);
    return;
}

int8_t sub_140efb370(struct s_140efb370_0 *a1, uint32_t a2)
{
    uint8_t v1;
    void *v2, *v3, *v9;
    uint128_t v4, v6;
    uint32_t v5;
    uint64_t v7, v8;

    if (__builtin_expect(!!(a2 < 2), 0)) {
        v1 = 0;
    } else {
        v2 = (void *)a1->f0x0_64;
        v3 = (void *)a1->f0x10_64;
        v4 = *(uint128_t *)(v2 + 32);
        v5 = movemask32x4(v_fcmp_oeq32x4(v4, *(uint128_u *)(v3 + 32)));
        if ((~(uint8_t)v5 & 7) == 0) {
            v6 = *(uint128_t *)(v2 + 48);
            v7 = a2;
            v8 = 2;
            v1 = 1;
            v9 = (void *)a1 + 32;
            for (;;) {
                if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v6, *(uint128_u *)(v3 + 48))) & 7) != 0 || (~(uint8_t)movemask32x4(v_fcmp_oeq32x4(*(uint128_t *)(v3 + 64), *(uint128_u *)(v2 + 64))) & 7) != 0) {
                    return v1 & 1;
                }
                v1 = v8 < v7;
                if (v8 == v7) {
                    return v1 & 1;
                }
                v3 = *(ptr_u *)v9;
                if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v4, *(uint128_u *)(v3 + 32))) & 7) != 0) {
                    return v1 & 1;
                }
                v8 = v8 + 1;
                v9 = v9 + 16;
            }
        }
        v1 = 1;
    }
    return v1 & 1;
}

struct s_140efb410_0 *sub_140efb410(struct s_140efb410_0 *a1)
{
    uint64_t v1, v2;

    a1->f0x4_32 = 0;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v2 = *(uint64_u *)v1;
    if (v2 == 0) {
        a1->f0x8_32 = 0;
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        a1->f0x10_32 = 0;
    }
    a1->f0x95_8 = 0;
    a1->f0x8c_32 = 0;
    *(v256_u *)((void *)a1 + 108) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 160) = v256(0, 0, 0, 0);
    *(uint128_u *)((void *)a1 + 200) = 0;
    a1->f0xd8_64 = 0xfffffff0fffffff;
    return a1;
}

struct s_140efb500_0 *sub_140efb500(struct s_140efb500_0 *a1, struct s_140efb500_1 *a2)
{
    v256_t v1, v2;
    void *v3, *v5, *v6, *v8;
    uint32_t v4;
    uint64_t v7;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    a1->f0x0_64 = a2->f0x0_64;
    a1->f0x28_64 = a2->f0x28_64;
    *(v256_u *)((void *)a1 + 8) = *(v256_u *)((void *)a2 + 8);
    a1->f0x40_32 = a2->f0x40_32;
    *(uint128_t *)((void *)a1 + 48) = *(uint128_t *)((void *)a2 + 48);
    a1->f0x4c_32 = a2->f0x4c_32;
    a1->f0x44_64 = a2->f0x44_64;
    v1 = *(v256_u *)((void *)a2 + 80);
    *(v256_u *)((void *)a1 + 112) = *(v256_u *)((void *)a2 + 112);
    *(v256_u *)((void *)a1 + 80) = v1;
    local_38 = *(uint128_t *)((void *)a2 + 144);
    sub_1409ce990((void *)a1 + 144, &local_38);
    local_48 = *(uint128_t *)((void *)a2 + 160);
    sub_1409ce990((void *)a1 + 160, &local_48);
    local_58 = *(uint128_t *)((void *)a2 + 176);
    sub_1409ce990((void *)a1 + 176, &local_58);
    a1->f0xc0_64 = a2->f0xc0_64;
    a1->f0xc8_64 = a2->f0xc8_64;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        a1->f0xd0_32 = 0;
    }
    a1->f0xd0_32 = a2->f0xd0_32;
    a1->f0xd4_64 = a2->f0xd4_64;
    a1->f0xdc_32 = a2->f0xdc_32;
    v2 = *(v256_u *)((void *)a2 + 240);
    *(v256_u *)((void *)a1 + 224) = *(v256_u *)((void *)a2 + 224);
    *(v256_u *)((void *)a1 + 240) = v2;
    v3 = (void *)a1 + 272;
    *(uint128_t *)v3 = 0;
    v4 = a2->f0x114_32;
    if (__builtin_expect(!!(v4 != 0), 0)) {
        v5 = (void *)a2->f0x118_64;
        sub_14190d670(v3, v4);
        v6 = (void *)a1->f0x118_64;
        v7 = 0;
        do {
            v8 = v6 + v7;
            if (v8 != NULL) {
                *(uint64_u *)v8 = *(uint64_u *)(v5 + v7);
            }
            v7 = v7 + 8;
        } while ((uint64_t)v4 << 3 != v7);
        a1->f0x114_32 = v4;
    }
    sub_140efb760((void *)a1 + 288, (void *)a2 + 288);
    sub_140efb760((void *)a1 + 292, (void *)a2 + 292);
    sub_140efb760((void *)a1 + 296, (void *)a2 + 296);
    sub_140efb760((void *)a1 + 300, (void *)a2 + 300);
    sub_140efb760((void *)a1 + 304, (void *)a2 + 304);
    a1->f0x134_32 = 0xfffffff;
    a1->f0x138_64 = a2->f0x138_64;
    return a1;
}

void sub_140efb760(void *a1, void *a2)
{
    *(uint32_u *)a1 = 0x80000000;
    sub_144e9e0a0(a1, a2); return;
}

struct s_140efb770_0 *sub_140efb770(struct s_140efb770_0 *a1, struct s_140efb770_1 *a2)
{
    v256_t v1;
    uint32_t v2, v6, v9;
    struct s_1409ce770_0 *v3;
    struct s_1409ce770_1 *v4;
    uint64_t v5, v8, v13, v14;
    struct s_140136fc0_0 *v7;
    void *v10;
    struct s_140efb770_32 *v11;
    struct s_140efba10_1 *v12;

    a1->f0x0_32 = a2->f0x0_32;
    a1->f0x4_32 = a2->f0x4_32;
    a1->f0x8_32 = a2->f0x8_32;
    a1->f0xc_32 = a2->f0xc_32;
    a1->f0x10_32 = a2->f0x10_32;
    v1 = *(v256_u *)((void *)a2 + 48);
    *(v256_u *)((void *)a1 + 32) = *(v256_u *)((void *)a2 + 32);
    *(v256_u *)((void *)a1 + 48) = v1;
    a1->f0x14_64 = a2->f0x14_64;
    a1->f0x1c_32 = a2->f0x1c_32;
    *(uint128_t *)((void *)a1 + 80) = *(uint128_t *)((void *)a2 + 80);
    a1->f0x60_32 = a2->f0x60_32;
    a1->f0x64_64 = a2->f0x64_64;
    a1->f0x6c_32 = a2->f0x6c_32;
    sub_1409ce9a0((void *)a1 + 160, a2->f0xa4_32);
    v2 = a2->f0xa4_32;
    if (v2 != 0) {
        v3 = (struct s_1409ce770_0 *)a1->f0xa8_64;
        v4 = (struct s_1409ce770_1 *)a2->f0xa8_64;
        v5 = ((uint64_t)v2 << 6) + ((uint64_t)v2 << 8);
        do {
            sub_1409ce770(v3, v4);
            v3 = (void *)v3 + 320;
            v4 = (void *)v4 + 320;
            v5 = v5 - 320;
        } while (v5 != 0);
    }
    if ((void *)a2 != a1) {
        v6 = a1->f0xb4_32;
        if (__builtin_expect(!!(v6 != 0), 0)) {
            v7 = (struct s_140136fc0_0 *)(a1->f0xb8_64 + 16);
            v8 = (uint64_t)v6 << 5;
            for (;;) {
                sub_140136fc0(v7);
                if (v8 == 32) break;
                v7 = (void *)v7 + 32;
                v8 = v8 - 32;
            }
        }
        a1->f0xb4_32 = 0;
        v9 = a2->f0xb4_32;
        if (v9 != 0) {
            v10 = (void *)a2->f0xb8_64;
            v11 = (struct s_140efb770_32 *)a1->f0xb8_64;
            if (__builtin_expect(!!(a1->f0xb0_32 < v9), 1)) {
                if (v11 != NULL) {
                    sub_144d9c130(v11);
                }
                a1->f0xb8_64 = 0;
                a1->f0xb0_32 = 0;
                v11 = (struct s_140efb770_32 *)sub_144d9c140(8, (uint64_t)v9 << 5);
                a1->f0xb8_64 = (uint64_t)v11;
                if (v11 == NULL) {
                    __trap("bp");
                }
                a1->f0xb0_32 = v9;
            }
            v12 = v10 + 16;
            v13 = (uint64_t)v9 << 5;
            do {
                if (v11 != NULL) {
                    v14 = *(uint64_u *)((void *)v12 - 16);
                    v11->f0x5_64 = *(uint64_u *)((void *)v12 - 11);
                    v11->f0x0_64 = v14;
                    sub_140efba10((void *)v11 + 16, v12);
                }
                v11 = (void *)v11 + 32;
                v12 = (void *)v12 + 32;
                v13 = v13 - 32;
            } while (v13 != 0);
            a1->f0xb4_32 = v9;
        }
    }
    a1->f0x94_8 = a2->f0x94_8;
    a1->f0x90_32 = a2->f0x90_32;
    a1->f0x96_64 = a2->f0x96_64;
    a1->f0x9e_16 = a2->f0x9e_16;
    a1->f0xc0_64 = a2->f0xc0_64;
    a1->f0x70_64 = a2->f0x70_64;
    a1->f0x78_64 = a2->f0x78_64;
    a1->f0x80_64 = a2->f0x80_64;
    a1->f0x88_64 = a2->f0x88_64;
    *(uint128_u *)((void *)a1 + 200) = *(uint128_u *)((void *)a2 + 200);
    sub_1410a35f0((void *)a1 + 216, (void *)a2 + 216);
    sub_1410a35f0((void *)a1 + 220, (void *)a2 + 220);
    return a1;
}

struct s_140efba10_0 *sub_140efba10(struct s_140efba10_0 *a1, struct s_140efba10_1 *a2)
{
    uint32_t v1;
    void *v2, *v5;
    uint64_t v3, v6;
    struct s_140efba10_32 *v4;

    *(uint128_u *)a1 = 0;
    v1 = a2->f0x4_32;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return a1;
    }
    v2 = (void *)a2->f0x8_64;
    v3 = (uint64_t)v1 << 5;
    v4 = (struct s_140efba10_32 *)sub_144d9c140(8, v3);
    a1->f0x8_64 = (uint64_t)v4;
    if (v4 == NULL) {
        __trap("bp");
    }
    a1->f0x0_32 = v1;
    v5 = v2 + 16;
    do {
        if (v4 != NULL) {
            v6 = *(uint64_u *)(v5 - 16);
            v4->f0x5_64 = *(uint64_u *)(v5 - 11);
            v4->f0x0_64 = v6;
            sub_140efba10((void *)v4 + 16, v5);
        }
        v4 = (void *)v4 + 32;
        v5 = v5 + 32;
        v3 = v3 - 32;
    } while (v3 != 0);
    a1->f0x4_32 = v1;
    return a1;
}
