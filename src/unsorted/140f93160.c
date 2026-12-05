#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140f93160.h"
#include "unsorted/1429857d0.h"

void sub_140f93160(void *a1, uint32_t a2, struct s_140f93640_0 *a3)
{
    uint128_t xmm4;
    uint64_t v1, v7, v11, v12, v14, v16, v17;
    uint128_t v2, v5, v24, v26, v28, v30, v32, v33, v35, v36, v37, v38, v39, v44, v45;
    v256_t v3, v4, v6, v9, v10, v13, v15, v18, v19;
    void *v8, *v21, *v23, *v25, *v27, *v29, *v40, *v41;
    uint32_t v20, v22, v31, v34, v42, v43;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;

    v1 = a2;
    if (__builtin_expect(!!(a3 == NULL), 0)) {
        if (__builtin_expect(!!(a2 == 0), 1)) {
            return;
        }
        v2 = v_eq32x4(xmm4, xmm4);
        v3 = zext256_64(v1 - 1);
        v4 = v_shuffle64x4(v3, v3, 0, 0, 0, 0);
        v5 = trunc128_256(v4) ^ u128(0x8000000000000000, 0x8000000000000000);
        v6 = xor256(v4, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v7 = 0;
        v8 = a1 + 92;
        do {
            v9 = v_shuffle64x4(zext256_64(v7), zext256_64(v7), 0, 0, 0, 0);
            v10 = or256(v9, v256(0x3, 0x2, 0x1, 0x0));
            v11 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v10) ^ u128(0x8000000000000000, 0x8000000000000000), v5));
            v12 = v_truncsats32to16x4((((uint128_t)v11 << 64) | v11) ^ v2);
            if (((uint8_t)v12 & 1) != 0) {
                *(uint32_u *)v8 = 0;
            }
            if (((uint8_t)(v12 >> 16) & 1) != 0) {
                *(uint32_u *)(v8 + 112) = 0;
            }
            v13 = concat256_128(u128(0x700000006, 0x500000004), v_truncsats32to16x8(v_sgt64x4(xor256(v10, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v6)));
            v14 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v13, v13, 0, 2, 1, 3), 128) ^ v2);
            if (((uint8_t)v14 & 1) != 0) {
                *(uint32_u *)(v8 + 224) = 0;
            }
            if (((uint8_t)(v14 >> 16) & 1) != 0) {
                *(uint32_u *)(v8 + 336) = 0;
            }
            v15 = or256(v9, v256(0x7, 0x6, 0x5, 0x4));
            v16 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v15) ^ u128(0x8000000000000000, 0x8000000000000000), v5));
            v17 = v_truncsats32to16x4((((uint128_t)v16 << 64) | v16) ^ v2);
            if (((uint8_t)(v17 >> 32) & 1) != 0) {
                *(uint32_u *)(v8 + 448) = 0;
            }
            if (((uint8_t)(v17 >> 48) & 1) != 0) {
                *(uint32_u *)(v8 + 560) = 0;
            }
            v18 = v_sgt64x4(xor256(v15, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v6);
            v19 = concat256_128(v_truncsats32to16x8(v18), u128(0x700000006, 0x500000004));
            if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v19, v19, 0, 2, 1, 3), 128) ^ v2) >> 32) & 1) != 0) {
                *(uint32_u *)(v8 + 672) = 0;
            }
            if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v18, v18, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v2) >> 48) & 1) != 0) {
                *(uint32_u *)(v8 + 784) = 0;
            }
            v7 = v7 + 8;
            v8 = v8 + 896;
        } while (((v1 + 7) & 0xfffffffffffffff8) != v7);
    } else {
        v20 = (a2 + 3) & 0xfffffffc;
        if (v20 != 0) {
            v21 = a1 + 432;
            v22 = 0;
            do {
                v23 = v21 - 352;
                v24 = *(uint128_t *)v23;
                v25 = v21 - 240;
                v26 = *(uint128_t *)v25;
                v27 = v21 - 128;
                v28 = *(uint128_t *)v27;
                v29 = v21 - 16;
                v30 = *(uint128_t *)v29;
                v31 = v22 + 4;
                v32 = v_fround_rdn32x4(v24);
                v33 = v_fmuladd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_sitof32x4(v_zext8to32x4(*(uint32_u *)(v21 - 224))), u128(0x3f0000003f000000, 0x3f0000003f000000));
                v34 = pshufb(v_ftosi_rtz32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmuladd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_sitof32x4(v_zext8to32x4(*(uint32_u *)(v21 - 336))), u128(0x3f0000003f000000, 0x3f0000003f000000)), 0), u128(0x437f0000437f0000, 0x437f0000437f0000))), 0xc080400);
                v35 = v_sitof32x4(v_zext8to32x4(*(uint32_u *)(v21 - 112)));
                v36 = v_zext8to32x4(*(uint32_u *)v21);
                *(uint128_t *)v23 = insert128(v_ftosi_rtz32x4(v32), (uint64_t)v_fsub32x4(v24, v32), 64, 64);
                *(uint32_u *)(v21 - 420) = v34;
                v37 = v_fround_rdn32x4(v26);
                *(uint128_t *)v25 = insert128(v_ftosi_rtz32x4(v37), (uint64_t)v_fsub32x4(v26, v37), 64, 64);
                *(uint32_u *)(v21 - 308) = pshufb(v_ftosi_rtz32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v33, 0), u128(0x437f0000437f0000, 0x437f0000437f0000))), 0xc080400);
                v38 = v_fround_rdn32x4(v28);
                *(uint128_t *)v27 = insert128(v_ftosi_rtz32x4(v38), (uint64_t)v_fsub32x4(v28, v38), 64, 64);
                *(uint32_u *)(v21 - 196) = pshufb(v_ftosi_rtz32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmuladd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v35, u128(0x3f0000003f000000, 0x3f0000003f000000)), 0), u128(0x437f0000437f0000, 0x437f0000437f0000))), 0xc080400);
                v39 = v_fround_rdn32x4(v30);
                *(uint128_t *)v29 = insert128(v_ftosi_rtz32x4(v39), (uint64_t)v_fsub32x4(v30, v39), 64, 64);
                *(uint32_u *)(v21 - 84) = pshufb(v_ftosi_rtz32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmuladd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_sitof32x4(v36), u128(0x3f0000003f000000, 0x3f0000003f000000)), 0), u128(0x437f0000437f0000, 0x437f0000437f0000))), 0xc080400);
                v21 = v21 + 448;
                v22 = v31;
            } while (v22 < v20);
        }
        if (__builtin_expect(!!(a2 != 0), 1)) {
            v40 = a1 + 92;
            v41 = a1 + 80;
            for (;;) {
                v42 = *(uint32_u *)v41;
                v43 = *(uint32_u *)(v41 + 4);
                local_e8 = *(uint128_t *)(((uint64_t)v40 - 4) & 0xfffffffffffffff0);
                v44 = *(uint32_u *)((((uint32_t)(uint64_t)a1 & 0xf) | (uint64_t)&local_e8) ^ 8);
                local_e8 = *(uint128_t *)((uint64_t)v40 & 0xfffffffffffffff0);
                v45 = *(uint32_u *)(((uint32_t)((uint64_t)a1 + 12) & 0xf) | (uint64_t)&local_e8);
                local_108 = v_shuffle32x4(v44, v44, 0, 0, 0, 0);
                local_f8 = v_shuffle32x4(v45, v45, 0, 0, 0, 0);
                sub_140f93640(a3, &local_e8, v42, v43, &local_108, &local_f8);
                *(uint32_u *)(v41 + 12) = v_fcmp_olt32x4(u128(0x3c75c28f3c75c28f, 0x3c75c28f3c75c28f), local_e8) & u128(0x100000001, 0x100000001);
                if ((uint32_t)v1 != 1) {
                    v40 = v40 + 112;
                    v41 = v41 + 112;
                    v1 = (uint32_t)v1 - 1;
                } else {
                    break;
                }
            }
        }
    }
    return;
}

void sub_140f93640(struct s_140f93640_0 *a1, void *a2, uint32_t a3, int32_t a4, uint64_t a5, uint64_t a6)
{
    void *v1, *v2;
    struct s_140f93780_0 *v3;
    uint128_t v4, v5, v7, v9, v10, v14, v15;
    uint32_t v6, v8;
    float v11, v12, v13;
    uint128_t local_88;
    uint128_t local_78;

    v1 = (void *)a6;
    v2 = (void *)a5;
    v3 = (struct s_140f93780_0 *)a1->f0x58_64;
    if (__builtin_expect(!!(v3 == NULL), 0)) {
        if (__builtin_expect(!!(a1->f0x50_64 == 0), 1)) {
            v4 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
        } else {
            ((void (*)(FD_ANYARGS))sub_1429857d0)(a1, a3, (uint32_t)a4,   &v5);
            v6 = a3 + 1;
            ((void (*)(FD_ANYARGS))sub_1429857d0)(a1, v6, (uint32_t)a4,   &v7);
            v8 = a4 + 1;
            ((void (*)(FD_ANYARGS))sub_1429857d0)(a1, a3, v8,   &v9);
            ((void (*)(FD_ANYARGS))sub_1429857d0)(a1, v6, v8,   &v10);
            v11 = *(float_u *)v2;
            v12 = 1.0f - v11;
            v13 = f32_fma(v12, as_f32((uint32_t)v5), v11 * as_f32((uint32_t)v7));
            v14 = (uint128_t)as_u32(f32_fma(f32_fma(v11, as_f32((uint32_t)v10), -f32_fma(-v12, as_f32((uint32_t)v9), v13)), *(float_u *)v1, v13));
            v4 = v_shuffle32x4(v14, v14, 0, 0, 0, 0);
        }
        *(uint128_t *)a2 = v4;
    } else {
        v15 = *(uint128_t *)v1;
        local_78 = *(uint128_t *)v2;
        local_88 = v15;
        sub_140f93780(v3, a2, a3, (uint32_t)a4, &local_78, &local_88);
    }
    return;
}

void sub_140f93780(struct s_140f93780_0 *a1, void *a2, int32_t a3, int32_t a4, uint64_t a5, uint64_t a6)
{
    void *v1, *v2, *v3, *v12, *v15, *v23, *v28, *v31, *v38, *v46, *v51, *v54;
    uint64_t v4, v7, v11, v13, v14, v17, v22, v30, v32, v34, v45, v53, v55;
    uint128_t v5, v9, v16, v19, v20, v27, v29, v33, v35, v36, v37, v40, v41, v42, v43, v50, v52, v56;
    uint16_t v6;
    int32_t v8;
    uint32_t v10, v25, v26, v48, v49;
    uint8_t v18, v21, v24, v39, v44, v47;
    uint8_t local_88[28];

    v1 = (void *)a6;
    v2 = (void *)a5;
    v3 = (void *)a1->f0x50_64;
    if (__builtin_expect(!!(v3 != NULL), 0)) {
        if (a3 < 0) {
            v4 = 0;
            v5 = 0;
        } else {
            v6 = a1->f0x48_16;
            if (__builtin_expect(!!((int32_t)((uint64_t)v6 - 1) <= a3), 0)) {
                v4 = (uint32_t)v6 - 2;
                v5 = u128(0x3f8000003f800000, 0x3f8000003f800000);
            } else {
                v4 = (uint32_t)a3;
                v5 = *(uint128_t *)v2;
            }
        }
        v7 = a1->f0x4a_16;
        if (__builtin_expect(!!(a4 < 0), 1)) {
            v8 = 0;
            v9 = 0;
        } else if ((int32_t)(v7 - 1) <= a4) {
            v8 = v7 - 2;
            v9 = u128(0x3f8000003f800000, 0x3f8000003f800000);
        } else {
            v8 = a4;
            v9 = *(uint128_t *)v1;
        }
        v10 = v4 + 1;
        v11 = ((uint64_t)a1 + 88) & 0xfffffffffffffff0;
        v12 = v3 + ((int64_t)v8 << 1);
        v13 = *(uint16_u *)v12;
        v14 = ((uint64_t)a1 + 92) & 0xfffffffffffffff0;
        v15 = v3 + (v7 << 1);
        *(uint128_t *)local_88 = *(uint128_t *)v11;
        v16 = *(uint128_u *)&local_88[8];
        *(uint128_t *)local_88 = *(uint128_t *)v14;
        v17 = v13 + (uint64_t)v15;
        v18 = *(uint8_t *)v17;
        if (__builtin_expect(!!(v18 == 255), 0)) {
            v19 = v16;
            v20 = v16;
        } else {
            v21 = *(uint8_t *)(v17 + 1);
            v22 = v21 - (uint64_t)v18;
            v23 = (void *)(v17 + v22);
            v24 = *(uint8_t *)(v23 + 3);
            if (v24 == 255) {
                v25 = v21;
                v26 = v21;
            } else {
                v25 = v24;
                v26 = *(uint8_t *)(v23 + 4);
            }
            v20 = *(uint128_u *)&local_88[12];
            if ((int32_t)v4 < v18) {
                if (v10 != v18) {
                    v19 = v16;
                    v20 = v16;
                } else {
                    v19 = v_fmuladd32x4(v_fmul32x4(v_sitof32x4(v_lshr32x4((uint128_t)*(uint32_u *)(v17 - 1), 24)), u128(0x3b8080813b808081, 0x3b8080813b808081)), v_fsub32x4(v20, v16), v16);
                    v20 = v16;
                }
            } else if ((uint32_t)v4 <= v21) {
                v27 = v_fsub32x4(v20, v16);
                v28 = (void *)(v17 + (int32_t)((uint32_t)v4 - v18));
                v29 = v_fmuladd32x4(v27, v_fmul32x4(v_sitof32x4(v_lshr32x4((uint128_t)*(uint32_u *)(v28 - 1), 24)), u128(0x3b8080813b808081, 0x3b8080813b808081)), v16);
                if (__builtin_expect(!!((uint32_t)v4 >= v21), 1)) {
                    if (__builtin_expect(!!(v10 >= v25), 0)) {
                        v20 = v16;
                    }
                    v19 = v20;
                    v20 = v29;
                } else {
                    v20 = v29;
                    v19 = v_fmuladd32x4(v27, v_fmul32x4(v_sitof32x4(v_lshr32x4((uint128_t)*(uint32_u *)v28, 24)), u128(0x3b8080813b808081, 0x3b8080813b808081)), v16);
                }
            } else {
                v30 = v22 + 1;
                if ((uint32_t)v4 >= v25) {
                    if (v26 < (uint32_t)v4) {
                        v19 = v16;
                        v20 = v16;
                    } else {
                        v31 = (void *)(v17 + v30);
                        v32 = (int32_t)((uint32_t)v4 - v25);
                        v33 = v_fsub32x4(v20, v16);
                        v20 = v_fmuladd32x4(v33, v_fmul32x4(v_sitof32x4(v_lshr32x4((uint128_t)*(uint32_u *)(v31 + v32 + 1), 24)), u128(0x3b8080813b808081, 0x3b8080813b808081)), v16);
                        if (v26 <= (uint32_t)v4) {
                            v19 = v16;
                        } else {
                            v19 = v_fmuladd32x4(v33, v_fmul32x4(v_sitof32x4(v_lshr32x4((uint128_t)*(uint32_u *)(v31 + 4 + v32 - 2), 24)), u128(0x3b8080813b808081, 0x3b8080813b808081)), v16);
                        }
                    }
                } else if (v10 == v25) {
                    v19 = v_fmuladd32x4(v_fmul32x4(v_sitof32x4(v_lshr32x4((uint128_t)*(uint32_u *)(v17 + v30 + 1), 24)), u128(0x3b8080813b808081, 0x3b8080813b808081)), v_fsub32x4(v20, v16), v16);
                } else {
                    v19 = v20;
                }
            }
        }
        v34 = *(uint16_u *)(v12 + 2);
        *(uint128_t *)local_88 = *(uint128_t *)v11;
        v35 = *(uint128_u *)&local_88[8];
        v36 = (uint32_t)v_fmuladd32x4(v5, v19, v_fneg32x4(v_fmuladd32x4(v5, v20, v_fneg32x4(v20))));
        v37 = v_shuffle32x4(v36, v36, 0, 0, 0, 0);
        *(uint128_t *)local_88 = *(uint128_t *)v14;
        v38 = v15 + v34;
        v39 = *(uint8_t *)v38;
        if (v39 == 255) {
            v40 = v35;
            v41 = v35;
            v42 = (uint32_t)v_fmuladd32x4(v5, v40, v_fneg32x4(v_fmuladd32x4(v5, v41, v_fneg32x4(v41))));
            v43 = v_fmuladd32x4(v9, v_shuffle32x4(v42, v42, 0, 0, 0, 0), v_fneg32x4(v_fmuladd32x4(v9, v37, v_fneg32x4(v37))));
            *(uint128_t *)a2 = v43;
            return;
        }
        v44 = *(uint8_t *)(v38 + 1);
        v45 = v44 - (uint64_t)v39;
        v46 = v38 + v45;
        v47 = *(uint8_t *)(v46 + 3);
        if (v47 == 255) {
            v48 = v44;
            v49 = v44;
        } else {
            v48 = v47;
            v49 = *(uint8_t *)(v46 + 4);
        }
        v41 = *(uint128_u *)&local_88[12];
        if ((int32_t)v4 < v39) {
            if (v10 == v39) {
                v40 = v_fmuladd32x4(v_fmul32x4(v_sitof32x4(v_lshr32x4((uint128_t)*(uint32_u *)(v38 - 1), 24)), u128(0x3b8080813b808081, 0x3b8080813b808081)), v_fsub32x4(v41, v35), v35);
                v41 = v35;
                v42 = (uint32_t)v_fmuladd32x4(v5, v40, v_fneg32x4(v_fmuladd32x4(v5, v41, v_fneg32x4(v41))));
                v43 = v_fmuladd32x4(v9, v_shuffle32x4(v42, v42, 0, 0, 0, 0), v_fneg32x4(v_fmuladd32x4(v9, v37, v_fneg32x4(v37))));
                *(uint128_t *)a2 = v43;
                return;
            }
        } else {
            if ((uint32_t)v4 <= v44) {
                v50 = v_fsub32x4(v41, v35);
                v51 = v38 + (int32_t)((uint32_t)v4 - v39);
                v52 = v_fmuladd32x4(v50, v_fmul32x4(v_sitof32x4(v_lshr32x4((uint128_t)*(uint32_u *)(v51 - 1), 24)), u128(0x3b8080813b808081, 0x3b8080813b808081)), v35);
                if ((uint32_t)v4 < v44) {
                    v41 = v52;
                    v40 = v_fmuladd32x4(v50, v_fmul32x4(v_sitof32x4(v_lshr32x4((uint128_t)*(uint32_u *)v51, 24)), u128(0x3b8080813b808081, 0x3b8080813b808081)), v35);
                    v42 = (uint32_t)v_fmuladd32x4(v5, v40, v_fneg32x4(v_fmuladd32x4(v5, v41, v_fneg32x4(v41))));
                    v43 = v_fmuladd32x4(v9, v_shuffle32x4(v42, v42, 0, 0, 0, 0), v_fneg32x4(v_fmuladd32x4(v9, v37, v_fneg32x4(v37))));
                    *(uint128_t *)a2 = v43;
                    return;
                }
                if (v10 >= v48) {
                    v41 = v35;
                }
                v40 = v41;
                v41 = v52;
                v42 = (uint32_t)v_fmuladd32x4(v5, v40, v_fneg32x4(v_fmuladd32x4(v5, v41, v_fneg32x4(v41))));
                v43 = v_fmuladd32x4(v9, v_shuffle32x4(v42, v42, 0, 0, 0, 0), v_fneg32x4(v_fmuladd32x4(v9, v37, v_fneg32x4(v37))));
                *(uint128_t *)a2 = v43;
                return;
            }
            v53 = v45 + 1;
            if ((uint32_t)v4 < v48) {
                if (v10 == v48) {
                    v40 = v_fmuladd32x4(v_fmul32x4(v_sitof32x4(v_lshr32x4((uint128_t)*(uint32_u *)(v38 + v53 + 1), 24)), u128(0x3b8080813b808081, 0x3b8080813b808081)), v_fsub32x4(v41, v35), v35);
                } else {
                    v40 = v41;
                }
                v42 = (uint32_t)v_fmuladd32x4(v5, v40, v_fneg32x4(v_fmuladd32x4(v5, v41, v_fneg32x4(v41))));
                v43 = v_fmuladd32x4(v9, v_shuffle32x4(v42, v42, 0, 0, 0, 0), v_fneg32x4(v_fmuladd32x4(v9, v37, v_fneg32x4(v37))));
                *(uint128_t *)a2 = v43;
                return;
            }
            if (v49 >= (uint32_t)v4) {
                v54 = v38 + v53;
                v55 = (int32_t)((uint32_t)v4 - v48);
                v56 = v_fsub32x4(v41, v35);
                v41 = v_fmuladd32x4(v56, v_fmul32x4(v_sitof32x4(v_lshr32x4((uint128_t)*(uint32_u *)(v54 + v55 + 1), 24)), u128(0x3b8080813b808081, 0x3b8080813b808081)), v35);
                if (v49 <= (uint32_t)v4) {
                    v40 = v35;
                    v42 = (uint32_t)v_fmuladd32x4(v5, v40, v_fneg32x4(v_fmuladd32x4(v5, v41, v_fneg32x4(v41))));
                    v43 = v_fmuladd32x4(v9, v_shuffle32x4(v42, v42, 0, 0, 0, 0), v_fneg32x4(v_fmuladd32x4(v9, v37, v_fneg32x4(v37))));
                    *(uint128_t *)a2 = v43;
                    return;
                }
                v40 = v_fmuladd32x4(v56, v_fmul32x4(v_sitof32x4(v_lshr32x4((uint128_t)*(uint32_u *)(v54 + 4 + v55 - 2), 24)), u128(0x3b8080813b808081, 0x3b8080813b808081)), v35);
                v42 = (uint32_t)v_fmuladd32x4(v5, v40, v_fneg32x4(v_fmuladd32x4(v5, v41, v_fneg32x4(v41))));
                v43 = v_fmuladd32x4(v9, v_shuffle32x4(v42, v42, 0, 0, 0, 0), v_fneg32x4(v_fmuladd32x4(v9, v37, v_fneg32x4(v37))));
                *(uint128_t *)a2 = v43;
                return;
            }
        }
        v40 = v35;
        v41 = v35;
        v42 = (uint32_t)v_fmuladd32x4(v5, v40, v_fneg32x4(v_fmuladd32x4(v5, v41, v_fneg32x4(v41))));
        v43 = v_fmuladd32x4(v9, v_shuffle32x4(v42, v42, 0, 0, 0, 0), v_fneg32x4(v_fmuladd32x4(v9, v37, v_fneg32x4(v37))));
        *(uint128_t *)a2 = v43;
        return;
    }
    v43 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
    *(uint128_t *)a2 = v43;
    return;
}
