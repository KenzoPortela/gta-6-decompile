#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140aa5ec0.h"
#include "unsorted/1403099a0.h"
#include "unsorted/140350610.h"
#include "unsorted/14044f2b0.h"
#include "unsorted/140652e10.h"
#include "unsorted/140738060.h"
#include "unsorted/14076ff70.h"
#include "unsorted/140885a80.h"
#include "unsorted/140b69900.h"
#include "unsorted/140b6a600.h"
#include "unsorted/144ed0ab0.h"
#include "unsorted/145220e30.h"
#include "unsorted/1453e9f50.h"
#include "unsorted/145464330.h"

void sub_140aa5ec0(struct s_140aa5ec0_0 *a1, void *a2, float a3, void *a4, uint32_t a5, uint8_t a6)
{
    uint8_t v1, v2, v6;
    void *v3;
    uint32_t v4;
    uint64_t v5;
    uint8_t local_88[43];

    v1 = a1->f0x12e0_8;
    v2 = a1->f0x12e1_8;
    v3 = (void *)a1->f0x20_64;
    v4 = a5;
    v5 = VCALL(v3, 4)(v3);
    v6 = a6;
    *(uint64_u *)local_88 = v5;
    *(ptr_u *)&local_88[8] = (void *)a1 + 1456;
    *(ptr_u *)&local_88[16] = a2;
    *(ptr_u *)&local_88[24] = (void *)a1 + 4672;
    *(uint32_u *)&local_88[32] = v4;
    *(float_u *)&local_88[36] = a3;
    *(uint8_t *)&local_88[40] = v2 & 1;
    *(uint8_t *)&local_88[41] = v6;
    *(uint8_t *)&local_88[42] = v1;
    sub_140aa5f70((void *)a1 + 3472, local_88, a4);
    return;
}

void sub_140aa5f70(struct s_140aa5f70_0 *a1, struct s_140aa6000_1 *a2, void *a3)
{
    uint32_t v1;
    void *v2, *v5;
    uint64_t v3;
    uint8_t v4, v6;

    a1->f0x3aa_8 = 0;
    v1 = a1->f0xc4_32;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        sub_140aa6000(a1, a2, *(uint32_u *)a3);
        sub_140aa63c0(a1, a2, a3); return;
    }
    v2 = (void *)a1->f0xc8_64;
    v3 = 0;
    v4 = 0;
    for (;;) {
        v5 = v2 + v3;
        if (*(uint8_t *)(v5 + 9) != 1) {
            if (__builtin_expect(!!((v4 & 1) == 0), 0)) {
                v4 = 0;
            } else {
                v4 = *(uint8_t *)(v5 + 8);
            }
        } else {
            v6 = 1;
            if ((v4 & 1) == 0) {
                v4 = *(uint8_t *)(v5 + 8);
            } else {
                v4 = v6;
            }
        }
        v3 = v3 + 16;
        a1->f0x3aa_8 = v4;
        if ((uint64_t)v1 << 4 == v3) break;
    }
    sub_140aa6000(a1, a2, *(uint32_u *)a3);
    sub_140aa63c0(a1, a2, a3); return;
}

float sub_140aa6000(struct s_140aa6000_0 *a1, struct s_140aa6000_1 *a2, uint128_t a3)
{
    uint64_t rbp;
    float v1, v2, v3, v6, v30, v31, v32, v33, v40, v41;
    struct s_140aa6000_32 *v4, *v25;
    uint128_t v5, v21, v22, v23, v24, v26, v27, v28, v29;
    uint32_t v7, v11, v14, v19, v36, v37, v39, v42, v43, v44, v45, v48;
    uint64_t v8, v10, v16, v51;
    uint8_t v9, v12, v13, v18, v34, v35, v38, v47, v49, v52, v54, v55;
    void *v15, *v17, *v20, *v50, *v53;
    bool v46;
    uint128_t local_48;

    v1 = a2->f0x24_f32;
    v2 = v1 - a1->f0x370_f32;
    a1->f0x378_f32 = v2;
    v3 = a1->f0x36c_f32;
    if (1.0f > v3) {
        v4 = (struct s_140aa6000_32 *)a1->f0x0_64;
        v5 = v4->f0x18_32;
        if (__builtin_expect(!!(v4->f0x40_8 == 0), 0)) {
            v5 = v5 ^ u128(0x8000000080000000, 0x8000000080000000);
        }
        v6 = as_f32((uint32_t)a3) - v2;
        v7 = v_fcmp_ole32x4((uint128_t)as_u32(v3 + 1e-6f), v_select32x4(insert128(0x358637bd, (uint32_t)-(int32_t)(1e-6f < v1), 0, 32), insert128(a3, as_u32(v6 / v1), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000))) & v_fcmp_ole32x4(insert128(v5, as_u32(as_f32((uint32_t)v5) + a1->f0x368_f32), 0, 32), insert128(a3, as_u32(v6), 0, 32));
        v8 = ((uint64_t)v7 & 0xffffffffffffff00) | ((uint8_t)v7 & 1);
    } else {
        v8 = 0;
    }
    v9 = (uint8_t)sub_140885d90();
    ((__regs_t (*)(FD_ANYARGS))sub_144ed0ab0)((uint64_t)v9 * 3,   &v10);
    v11 = v8 << 1;
    v12 = 1;
    v13 = (a1->f0x3a8_8 & 0xfc) | (uint8_t)v11 | (uint8_t)v8;
    a1->f0x3a8_8 = v13;
    v14 = a1->f0xb4_32;
    if (__builtin_expect(!!(v14 != 0), 0)) {
        v15 = (void *)a1->f0xb8_64;
        v16 = 0;
        for (;;) {
            v17 = v15 + v16;
            if (*(uint8_t *)(v17 + 9) != 1) {
                if (__builtin_expect(!!((v12 & 1) == 0), 0)) {
                    v12 = 0;
                } else {
                    v12 = *(uint8_t *)(v17 + 8);
                }
            } else {
                v18 = 1;
                if ((v12 & 1) == 0) {
                    v12 = *(uint8_t *)(v17 + 8);
                } else {
                    v12 = v18;
                }
            }
            v16 = v16 + 16;
            if ((uint64_t)v14 << 4 == v16) break;
        }
    }
    v19 = a2->f0x24_32;
    a1->f0x370_32 = v19;
    if ((uint8_t)v8 != 0) {
        v20 = (void *)a2->f0x8_64;
        v21 = *(uint128_t *)(v20 + 16);
        v22 = *(uint128_t *)(v20 + 224);
        v23 = v_sub16x8(v21, v22);
        local_48 = v23;
        v24 = v_shuffle32x4(v_fsub32x4(v21, v22), v23, 0, 1, 2, 7);
        v25 = (struct s_140aa6000_32 *)a1->f0x0_64;
        v26 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v24, v24, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v27 = v_fmuladd32x4(v_shuffle64x2(v26, v26, 1, 3), 0x4200000042000000, v24);
        v28 = v_shuffle32x4(v_fmul32x4(v27, v27), 0, 0, 1, 2, 7);
        v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
        v30 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7)));
        v31 = as_f32(rsqrtss(as_u32(v30)));
        v32 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v30), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v31 * v31 * v30, -0.5f, 0.5f), v31, v31) * v30), 0, 32)));
        v33 = v32 * *(float_u *)((v9 == 0 ? (uint64_t)&g_14a958358 : (uint64_t)&g_14a958380) + 20);
        v34 = (v25->f0x0_f32 >= v33) | v12;
        v35 = (v13 & 0xfd) | (uint8_t)((((uint64_t)v25 & 0xffffffffffffff00) | v34) << 1);
        v36 = (rbp & 0xffffffffffffff00) | v35;
        a1->f0x3a8_8 = v35;
        if (v34 == 0) {
            v37 = as_u32(v33);
        } else {
            v38 = v35 | 4;
            v39 = ((uint64_t)v36 & 0xffffffffffffff00) | v38;
            a1->f0x3a8_8 = v38;
            v40 = a1->f0x388_f32;
            if (!(v40 >= 1e-6f)) {
                v37 = as_u32(v40);
            } else {
                v41 = v40 * 1000.0f;
                v42 = f32_to_i64_trunc(v41);
                v43 = f32_to_i64_trunc(1000.0f * a1->f0x390_f32);
                if (a1->f0x39c_f32 > a1->f0x360_f32) {
                    a1->f0x3a4_32 = (uint32_t)v10 - (v42 + v43);
                    v37 = as_u32(v41);
                } else if (v12 == 0) {
                    v37 = as_u32(v41);
                } else {
                    v44 = a1->f0x3a4_32;
                    v45 = (uint32_t)v10 - v44;
                    if ((uint32_t)v10 != a2->f0x20_32) {
                        v46 = v45 <= v42;
                    } else {
                        v46 = v45 <= v43;
                    }
                    v39 = ((uint64_t)v44 & 0xffffffffffffff00) | (uint8_t)((!v46 << 2) | (v35 & 0xfb));
                    v37 = as_u32(v41);
                }
            }
            v47 = (((uint8_t)~(uint8_t)v39 >> 1) | 0xfd) & (uint8_t)v39;
            a1->f0x3a8_8 = v47;
            v36 = ((uint64_t)v39 & 0xffffffffffffff00) | v47;
        }
    } else {
        v36 = (rbp & 0xffffffffffffff00) | v13;
        v37 = v19;
    }
    if (((uint8_t)v36 & 1) != 0) {
        v48 = a1->f0xa4_32;
        if (v48 == 0) {
            v49 = 0;
        } else {
            v50 = (void *)a1->f0xa8_64;
            v51 = 0;
            v52 = 0;
            for (;;) {
                v53 = v50 + v51;
                if (*(uint8_t *)(v53 + 9) != 1) {
                    if (__builtin_expect(!!((v52 & 1) == 0), 0)) {
                        v52 = 0;
                    } else {
                        v52 = *(uint8_t *)(v53 + 8);
                    }
                } else {
                    v54 = 1;
                    if ((v52 & 1) == 0) {
                        v52 = *(uint8_t *)(v53 + 8);
                    } else {
                        v52 = v54;
                    }
                }
                v51 = v51 + 16;
                if ((uint64_t)v48 << 4 == v51) break;
            }
            v49 = v52 << 1;
        }
    } else {
        v49 = 0;
    }
    v55 = ((uint8_t)v36 & 0xfd) | (uint8_t)(((uint8_t)v36 & 2) == 0 ? (uint32_t)v49 : 2);
    a1->f0x3a8_8 = v55;
    if (a2->f0x28_8 == 0) {
        if ((uint8_t)sub_140aa6380(a1->f0x94_32, a1->f0x98_64) == 0) {
            return as_f32(v37);
        }
    }
    a1->f0x3a8_8 = v55 & 0xfd;
    return as_f32(v37);
}

int8_t sub_140aa6380(uint32_t a1, void *a2)
{
    uint64_t v1;
    uint8_t v2, v4;
    void *v3;

    if (__builtin_expect(!!(a1 != 0), 0)) {
        v1 = 0;
        v2 = 0;
        for (;;) {
            v3 = a2 + v1;
            if (*(uint8_t *)(v3 + 9) != 1) {
                if (__builtin_expect(!!((v2 & 1) == 0), 0)) {
                    v2 = 0;
                } else {
                    v2 = *(uint8_t *)(v3 + 8);
                }
            } else {
                v4 = 1;
                if ((v2 & 1) == 0) {
                    v2 = *(uint8_t *)(v3 + 8);
                } else {
                    v2 = v4;
                }
            }
            v1 = v1 + 16;
            if (__builtin_expect(!!((uint64_t)a1 << 4 == v1), 1)) {
                return v2;
            }
        }
    }
    return 0;
}

float sub_140aa63c0(struct s_140aa63c0_0 *a1, struct s_140aa63c0_1 *a2, void *a3)
{
    float v1, v3, v5, v8, v15, v16, v17, v28, v29, v39, v40, v42, v43, v44, v45, v46, v47, v55, v56, v57;
    uint128_t v2, v6, v9, v10, v12, v14, v18, v19, v20, v22, v26, v31, v32, v33, v34, v35, v36, v37, v38,
        v41, v48, v49, v50, v51, v52, v53, v54;
    uint8_t v4, v23, v24, v25, v27, v30;
    struct s_140aa63c0_32 *v7;
    void *v11, *v13, *v21;
    uint8_t local_a9;
    uint128_t local_a8;
    uint128_t local_98;

    sub_140aa6930(a1, a2->f0x2a_8);
    v1 = a1->f0x8_f32;
    if (__builtin_expect(!!(v1 >= 100000000.0f || a2->f0x2a_8 == 1), 1)) {
        sub_14076ff70((void *)a1 + 8, *(uint32_u *)a3);
        v2 = a1->f0x8_32;
    } else {
        v2 = (uint128_t)as_u32(v1);
    }
    a1->f0x360_32 = v2;
    if (a1->f0x3aa_8 != 0) {
        v3 = a1->f0x378_f32;
    } else {
        v3 = 0.0f;
    }
    v4 = a1->f0x3a8_8;
    a1->f0x3a8_8 = (v4 & 0xf7) | (uint8_t)((v4 & 1) != 0 ? (uint32_t)((~v4 << 2) & 8) : 0);
    local_a9 = (uint8_t)sub_140885d90();
    sub_140aa68c0(sub_140aa68b0(), 0, &local_98);
    v5 = *(float_u *)&g_14a958364;
    v6 = local_98;
    v7 = (struct s_140aa63c0_32 *)a1->f0x0_64;
    v8 = v7->f0x28_f32;
    v9 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v6, v6, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v10 = v_fmuladd32x4(v_shuffle64x2(v9, v9, 1, 3), 0x4200000042000000, v6);
    v11 = (void *)a1 + 96;
    *(uint128_t *)v11 = v10;
    a1->f0x80_f32 = v8;
    a1->f0x84_32 = 0x3f800000;
    if (1e-6f >= f32_max_x86(as_f32(as_u32(v8) ^ 0x80000000), v8)) {
        *(uint128_t *)((void *)a1 + 80) = *(uint128_t *)((void *)a1 + 112);
        v12 = v10;
    } else {
        v13 = (void *)a1 + 80;
        v14 = *(uint128_t *)v13;
        v15 = f32_fma(v8 * v5, 2.0f, 1.0f);
        v16 = v8 * v8 * v5;
        v17 = v16 * v5;
        v18 = *(uint128_t *)((void *)a1 + 64);
        v19 = (uint128_t)as_u32(1.0f / (v17 + v15));
        v20 = v_shuffle32x4(v19, v19, 0, 0, 0, 0);
        *(uint128_t *)v13 = v_fmul32x4(v_fmuladd32x4(v_fsub32x4(v10, v18), v_shuffle32x4((uint128_t)as_u32(v16), (uint128_t)as_u32(v16), 0, 0, 0, 0), v14), v20);
        v12 = v_fmul32x4(v_fmuladd32x4(v14, v_shuffle32x4((uint128_t)as_u32(v5), (uint128_t)as_u32(v5), 0, 0, 0, 0), v_fmuladd32x4(v18, v_shuffle32x4((uint128_t)as_u32(v15), (uint128_t)as_u32(v15), 0, 0, 0, 0), v_fmul32x4(v10, v_shuffle32x4((uint128_t)as_u32(v17), (uint128_t)as_u32(v17), 0, 0, 0, 0)))), v20);
    }
    v21 = (void *)a1 + 64;
    *(uint128_t *)v21 = v12;
    v22 = sub_140653170();
    v23 = a1->f0x3a8_8;
    v24 = as_f32((uint32_t)v22) > 1e-6f;
    if ((v23 & 2) != 0) {
        v25 = v23;
        v26 = insert128(v2, as_u32(as_f32((uint32_t)v2) + v3), 0, 32);
    } else {
        ((void (*)(FD_ANYARGS))sub_140b6a2b0)((void *)a1 + 8, *(uint32_u *)a3, a1->f0x380_32, v7->f0x10_32, 1,   &v26);
        v27 = a1->f0x3a8_8;
        v25 = v27;
        if ((v27 & 8) != 0) {
            if ((uint8_t)sub_140aa6380(a1->f0x94_32, a1->f0x98_64) == 0) {
                v28 = a1->f0x374_f32;
                if (v28 > 0.0f) {
                    v29 = a1->f0x360_f32;
                    if (((a1->f0x3a9_8 != v24) | ((v4 & 8) == 0)) == 1) {
                        v30 = (v27 & 0xef) | (((uint8_t)((uint32_t)v_fcmp_olt32x4(0x358637bd, v22) | (uint32_t)v_fcmp_olt32x4((uint128_t)as_u32(v28), (uint128_t)as_u32(v29))) & 1) << 4);
                        a1->f0x3a8_8 = v30;
                        v25 = v30;
                    }
                    if ((v25 & 0x10) != 0) {
                        v31 = *(uint128_t *)((void *)a1 + 80);
                        v32 = v_shuffle32x4(v_fmul32x4(v31, v31), 0, 0, 1, 2, 7);
                        v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
                        if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7))) > 0.01f)) {
                            v34 = 0;
                        } else {
                            ((void (*)(FD_ANYARGS))sub_140738410)((uint64_t)local_a9 * 3,   &v35);
                            v36 = v_fsub32x4(*(uint128_t *)((void *)a1 + 848), *(uint128_u *)v21);
                            v37 = v_shuffle32x4(v_fmul32x4(v36, v36), 0, 0, 1, 2, 7);
                            v38 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
                            v39 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7)));
                            v40 = as_f32(rsqrtss(as_u32(v39)));
                            v41 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v39), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v40 * v40 * v39, -0.5f, 0.5f), v40, v40) * v39), 0, 32);
                            v42 = f32_fma(-as_f32((uint32_t)v35), *(float_u *)(sub_145220e30() + 100), as_f32((uint32_t)v41));
                            v34 = ~insert128(v41, (uint32_t)-(int32_t)(v42 < 0.0f), 0, 32) & insert128(v35, as_u32(f32_min_x86(as_f32((uint32_t)v35) * *(float_u *)(a1->f0x0_64 + 44), v42)), 0, 32);
                            v29 = a1->f0x360_f32;
                        }
                        v43 = as_f32((uint32_t)v34) + v3 + v29;
                        sub_14076ff70((void *)a1 + 8, v43);
                        v25 = a1->f0x3a8_8;
                        v26 = insert128(v34, as_u32(v43), 0, 32);
                    }
                }
            }
        }
    }
    if ((v25 & 0x10) != 0) {
        v10 = *(uint128_t *)v21;
    } else {
        *(uint128_t *)v11 = v10;
        *(uint128_t *)v21 = v10;
        *(uint128_t *)((void *)a1 + 80) = *(uint128_t *)((void *)a1 + 112);
    }
    v44 = f32_max_x86(as_f32((uint32_t)v26), 1e-6f);
    *(uint128_t *)((void *)a1 + 848) = v10;
    a1->f0x3a9_8 = v24;
    if ((v25 & 1) != 0) {
        v45 = f32_min_x86(v44, *(float_u *)a3);
        sub_140b6a600((void *)a1 + 8, v45);
        v46 = v45;
    } else {
        v46 = v44;
    }
    *(float_u *)a3 = v46;
    a1->f0x368_f32 = v46;
    v47 = a2->f0x24_f32;
    if (!(v47 > 0.0f)) {
        v48 = *(uint128_t *)a2->f0x10_64;
        v49 = *(uint128_t *)(a2->f0x8_64 + 16);
        local_a8 = v_sub16x8(v49, v48);
        v50 = v_shuffle32x4(v_fsub32x4(v49, v48), local_a8, 0, 1, 2, 7);
        v51 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v50, v50, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v52 = v_fmuladd32x4(v_shuffle64x2(v51, v51, 1, 3), 0x4200000042000000, v50);
        v53 = v_shuffle32x4(v_fmul32x4(v52, v52), 0, 0, 1, 2, 7);
        v54 = v_fadd32x4(v_shuffle32x4(v53, v53, 0, 2, 4, 6), v_shuffle32x4(v53, v53, 1, 3, 5, 7));
        v55 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v54, v54, 0, 2, 4, 6), v_shuffle32x4(v54, v54, 1, 3, 5, 7)));
        v56 = as_f32(rsqrtss(as_u32(v55)));
        v47 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v55) & as_u32(f32_fma(f32_fma(v56 * v56 * v55, -0.5f, 0.5f), v56, v56) * v55));
    }
    v57 = v46 / v47;
    a1->f0x36c_f32 = v57;
    return v57;
}

uint64_t sub_140aa68b0(void)
{
    return sub_145464330();
}

int8_t sub_140aa68c0(void *a1, int32_t a2, void *a3)
{
    uint128_t v1, v3;
    uint64_t v2;
    uint8_t v4;

    sub_1453e9f50();
    v1 = *(uint128_t *)&g_1498c13b0;
    v2 = (uint64_t)a1 + ((int64_t)a2 << 4) + 32;
    v3 = *(uint128_t *)v2;
    v4 = ((uint8_t)((v_eq32x4(v1, v3) ^ v_eq32x4(v3, v3)) >> 96) | ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v3, v1)) & 7) != 0)) & 1;
    if (v4 != 0) {
        *(uint128_t *)a3 = *(uint128_t *)v2;
    }
    return v4;
}

float sub_140aa6930(struct s_140aa6930_0 *a1, uint8_t a2)
{
    uint32_t v1, v2, v3;

    v1 = a1->f0x398_32;
    a1->f0x380_32 = v1;
    if (__builtin_expect(!!((a1->f0x3a8_8 & 1) != 0 && (a2 & 1) == 0), 0)) {
        if ((uint8_t)sub_140aa6380(a1->f0x94_32, a1->f0x98_64) == 0) {
            v2 = v1;
        } else {
            v3 = *(uint32_u *)(a1->f0x0_64 + 20);
            a1->f0x37c_32 = v3;
            a1->f0x380_32 = v3;
            v2 = v3;
        }
    } else {
        a1->f0x37c_64 = 0;
        v2 = v1;
    }
    return as_f32(v2);
}
