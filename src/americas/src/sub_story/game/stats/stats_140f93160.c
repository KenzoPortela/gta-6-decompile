#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_140f93160.h"
#include "americas/src/sub_story/game/vfx/vfx_1429857d0.h"

void sub_140f93160(void *a1, uint32_t a2, struct s_140f93640_0 *a3)
{
    uint128_t xmm4;
    uint64_t v1, v3, v8, v12, v13, v15, v17, v18, v41, v42;
    uint128_t v2, v6, v25, v27, v29, v31, v33, v34, v36, v37, v38, v39, v40, v47, v48;
    v256_t v4, v5, v7, v10, v11, v14, v16, v19, v20;
    void *v9, *v22, *v24, *v26, *v28, *v30, *v43, *v44;
    uint32_t v21, v23, v32, v35, v45, v46;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;

    v1 = a2;
    if (__builtin_expect(!!(a3 == NULL), 0)) {
        if (__builtin_expect(!!(a2 == 0), 1)) {
            return;
        }
        v2 = v_eq32x4(xmm4, xmm4);
        v3 = (v1 + 7) & 0xfffffffffffffff8;
        v4 = zext256_64(v1 - 1);
        v5 = v_shuffle64x4(v4, v4, 0, 0, 0, 0);
        v6 = trunc128_256(v5) ^ u128(0x8000000000000000, 0x8000000000000000);
        v7 = xor256(v5, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v8 = 0;
        v9 = a1 + 92;
        do {
            v10 = v_shuffle64x4(zext256_64(v8), zext256_64(v8), 0, 0, 0, 0);
            v11 = or256(v10, v256(0x3, 0x2, 0x1, 0x0));
            v12 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v11) ^ u128(0x8000000000000000, 0x8000000000000000), v6));
            v13 = v_truncsats32to16x4((((uint128_t)v12 << 64) | v12) ^ v2);
            if (((uint8_t)v13 & 1) != 0) {
                *(uint32_u *)v9 = 0;
            }
            if (((uint8_t)(v13 >> 16) & 1) != 0) {
                *(uint32_u *)(v9 + 112) = 0;
            }
            v14 = concat256_128(u128(0x700000006, 0x500000004), v_truncsats32to16x8(v_sgt64x4(xor256(v11, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v7)));
            v15 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v14, v14, 0, 2, 1, 3), 128) ^ v2);
            if (((uint8_t)v15 & 1) != 0) {
                *(uint32_u *)(v9 + 224) = 0;
            }
            if (((uint8_t)(v15 >> 16) & 1) != 0) {
                *(uint32_u *)(v9 + 336) = 0;
            }
            v16 = or256(v10, v256(0x7, 0x6, 0x5, 0x4));
            v17 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v16) ^ u128(0x8000000000000000, 0x8000000000000000), v6));
            v18 = v_truncsats32to16x4((((uint128_t)v17 << 64) | v17) ^ v2);
            if (((uint8_t)(v18 >> 32) & 1) != 0) {
                *(uint32_u *)(v9 + 448) = 0;
            }
            if (((uint8_t)(v18 >> 48) & 1) != 0) {
                *(uint32_u *)(v9 + 560) = 0;
            }
            v19 = v_sgt64x4(xor256(v16, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v7);
            v20 = concat256_128(v_truncsats32to16x8(v19), u128(0x700000006, 0x500000004));
            if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v20, v20, 0, 2, 1, 3), 128) ^ v2) >> 32) & 1) != 0) {
                *(uint32_u *)(v9 + 672) = 0;
            }
            if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v19, v19, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v2) >> 48) & 1) != 0) {
                *(uint32_u *)(v9 + 784) = 0;
            }
            v8 = v8 + 8;
            v9 = v9 + 896;
        } while (v3 != v8);
    } else {
        v21 = (a2 + 3) & 0xfffffffc;
        if (v21 != 0) {
            v22 = a1 + 432;
            v23 = 0;
            do {
                v24 = v22 - 352;
                v25 = *(uint128_t *)v24;
                v26 = v22 - 240;
                v27 = *(uint128_t *)v26;
                v28 = v22 - 128;
                v29 = *(uint128_t *)v28;
                v30 = v22 - 16;
                v31 = *(uint128_t *)v30;
                v32 = v23 + 4;
                v33 = v_fround_rdn32x4(v25);
                v34 = v_fmuladd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_sitof32x4(v_zext8to32x4(*(uint32_u *)(v22 - 224))), u128(0x3f0000003f000000, 0x3f0000003f000000));
                v35 = pshufb(v_ftosi_rtz32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmuladd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_sitof32x4(v_zext8to32x4(*(uint32_u *)(v22 - 336))), u128(0x3f0000003f000000, 0x3f0000003f000000)), 0), u128(0x437f0000437f0000, 0x437f0000437f0000))), 0xc080400);
                v36 = v_sitof32x4(v_zext8to32x4(*(uint32_u *)(v22 - 112)));
                v37 = v_zext8to32x4(*(uint32_u *)v22);
                *(uint128_t *)v24 = insert128(v_ftosi_rtz32x4(v33), (uint64_t)v_fsub32x4(v25, v33), 64, 64);
                *(uint32_u *)(v22 - 420) = v35;
                v38 = v_fround_rdn32x4(v27);
                *(uint128_t *)v26 = insert128(v_ftosi_rtz32x4(v38), (uint64_t)v_fsub32x4(v27, v38), 64, 64);
                *(uint32_u *)(v22 - 308) = pshufb(v_ftosi_rtz32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v34, 0), u128(0x437f0000437f0000, 0x437f0000437f0000))), 0xc080400);
                v39 = v_fround_rdn32x4(v29);
                *(uint128_t *)v28 = insert128(v_ftosi_rtz32x4(v39), (uint64_t)v_fsub32x4(v29, v39), 64, 64);
                *(uint32_u *)(v22 - 196) = pshufb(v_ftosi_rtz32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmuladd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v36, u128(0x3f0000003f000000, 0x3f0000003f000000)), 0), u128(0x437f0000437f0000, 0x437f0000437f0000))), 0xc080400);
                v40 = v_fround_rdn32x4(v31);
                *(uint128_t *)v30 = insert128(v_ftosi_rtz32x4(v40), (uint64_t)v_fsub32x4(v31, v40), 64, 64);
                *(uint32_u *)(v22 - 84) = pshufb(v_ftosi_rtz32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmuladd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_sitof32x4(v37), u128(0x3f0000003f000000, 0x3f0000003f000000)), 0), u128(0x437f0000437f0000, 0x437f0000437f0000))), 0xc080400);
                v22 = v22 + 448;
                v23 = v32;
            } while (v23 < v21);
        }
        if (a2 != 0) {
            v41 = ((uint32_t)((uint64_t)a1 + 12) & 0xf) | (uint64_t)&local_e8;
            v42 = (((uint32_t)(uint64_t)a1 & 0xf) | (uint64_t)&local_e8) ^ 8;
            v43 = a1 + 92;
            v44 = a1 + 80;
            for (;;) {
                v45 = *(uint32_u *)v44;
                v46 = *(uint32_u *)(v44 + 4);
                local_e8 = *(uint128_t *)(((uint64_t)v43 - 4) & 0xfffffffffffffff0);
                v47 = *(uint32_u *)v42;
                local_e8 = *(uint128_t *)((uint64_t)v43 & 0xfffffffffffffff0);
                v48 = *(uint32_u *)v41;
                local_108 = v_shuffle32x4(v47, v47, 0, 0, 0, 0);
                local_f8 = v_shuffle32x4(v48, v48, 0, 0, 0, 0);
                sub_140f93640(a3, &local_e8, v45, v46, &local_108, &local_f8);
                *(uint32_u *)(v44 + 12) = v_fcmp_olt32x4(u128(0x3c75c28f3c75c28f, 0x3c75c28f3c75c28f), local_e8) & u128(0x100000001, 0x100000001);
                if ((uint32_t)v1 != 1) {
                    v43 = v43 + 112;
                    v44 = v44 + 112;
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
        local_78 = *(uint128_t *)v2;
        v15 = *(uint128_t *)v1;
        local_88 = v15;
        sub_140f93780(v3, a2, a3, (uint32_t)a4, &local_78, &local_88);
    }
    return;
}

void sub_140f93780(struct s_140f93780_0 *a1, void *a2, int32_t a3, int32_t a4, uint64_t a5, uint64_t a6)
{
    void *v1, *v2, *v3, *v12, *v15, *v23, *v29, *v33, *v39, *v47, *v53, *v57;
    uint64_t v4, v7, v11, v13, v14, v17, v22, v31, v35, v46, v55;
    uint128_t v5, v9, v16, v19, v20, v28, v30, v34, v36, v37, v38, v41, v42, v43, v44, v52, v54, v58;
    uint16_t v6;
    int32_t v8, v27, v32, v51, v56;
    uint32_t v10, v25, v26, v49, v50;
    uint8_t v18, v21, v24, v40, v45, v48;
    uint8_t local_88[28];

    v1 = (void *)a6;
    v2 = (void *)a5;
    v3 = (void *)a1->f0x50_64;
    if (v3 != NULL) {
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
        if (a4 < 0) {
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
        v16 = *(uint128_u *)&local_88[8];
        *(uint128_t *)local_88 = *(uint128_t *)v11;
        *(uint128_t *)local_88 = *(uint128_t *)v14;
        v17 = v13 + (uint64_t)v15;
        v18 = *(uint8_t *)v17;
        if (v18 == 255) {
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
            v27 = (uint32_t)v4 - v18;
            if ((int32_t)v4 < v18) {
                if (v10 != v18) {
                    v19 = v16;
                    v20 = v16;
                } else {
                    v19 = v_fmuladd32x4(v_fmul32x4(v_sitof32x4(v_lshr32x4((uint128_t)*(uint32_u *)(v17 - 1), 24)), u128(0x3b8080813b808081, 0x3b8080813b808081)), v_fsub32x4(v20, v16), v16);
                    v20 = v16;
                }
            } else if ((uint32_t)v4 <= v21) {
                v28 = v_fsub32x4(v20, v16);
                v29 = (void *)(v17 + v27);
                v30 = v_fmuladd32x4(v28, v_fmul32x4(v_sitof32x4(v_lshr32x4((uint128_t)*(uint32_u *)(v29 - 1), 24)), u128(0x3b8080813b808081, 0x3b8080813b808081)), v16);
                if (__builtin_expect(!!((uint32_t)v4 >= v21), 1)) {
                    if (v10 >= v25) {
                        v20 = v16;
                    }
                    v19 = v20;
                    v20 = v30;
                } else {
                    v20 = v30;
                    v19 = v_fmuladd32x4(v28, v_fmul32x4(v_sitof32x4(v_lshr32x4((uint128_t)*(uint32_u *)v29, 24)), u128(0x3b8080813b808081, 0x3b8080813b808081)), v16);
                }
            } else {
                v31 = v22 + 1;
                v32 = (uint32_t)v4 - v25;
                if ((uint32_t)v4 >= v25) {
                    if (v26 < (uint32_t)v4) {
                        v19 = v16;
                        v20 = v16;
                    } else {
                        v33 = (void *)(v17 + v31);
                        v34 = v_fsub32x4(v20, v16);
                        v20 = v_fmuladd32x4(v34, v_fmul32x4(v_sitof32x4(v_lshr32x4((uint128_t)*(uint32_u *)(v33 + v32 + 1), 24)), u128(0x3b8080813b808081, 0x3b8080813b808081)), v16);
                        if (v26 <= (uint32_t)v4) {
                            v19 = v16;
                        } else {
                            v19 = v_fmuladd32x4(v34, v_fmul32x4(v_sitof32x4(v_lshr32x4((uint128_t)*(uint32_u *)(v33 + 4 + v32 - 2), 24)), u128(0x3b8080813b808081, 0x3b8080813b808081)), v16);
                        }
                    }
                } else if (v10 == v25) {
                    v19 = v_fmuladd32x4(v_fmul32x4(v_sitof32x4(v_lshr32x4((uint128_t)*(uint32_u *)(v17 + v31 + 1), 24)), u128(0x3b8080813b808081, 0x3b8080813b808081)), v_fsub32x4(v20, v16), v16);
                } else {
                    v19 = v20;
                }
            }
        }
        v35 = *(uint16_u *)(v12 + 2);
        v36 = *(uint128_u *)&local_88[8];
        *(uint128_t *)local_88 = *(uint128_t *)v11;
        v37 = (uint32_t)v_fmuladd32x4(v5, v19, v_fneg32x4(v_fmuladd32x4(v5, v20, v_fneg32x4(v20))));
        v38 = v_shuffle32x4(v37, v37, 0, 0, 0, 0);
        *(uint128_t *)local_88 = *(uint128_t *)v14;
        v39 = v15 + v35;
        v40 = *(uint8_t *)v39;
        if (v40 == 255) {
            v41 = v36;
            v42 = v36;
            v43 = (uint32_t)v_fmuladd32x4(v5, v41, v_fneg32x4(v_fmuladd32x4(v5, v42, v_fneg32x4(v42))));
            v44 = v_fmuladd32x4(v9, v_shuffle32x4(v43, v43, 0, 0, 0, 0), v_fneg32x4(v_fmuladd32x4(v9, v38, v_fneg32x4(v38))));
            *(uint128_t *)a2 = v44;
            return;
        }
        v45 = *(uint8_t *)(v39 + 1);
        v46 = v45 - (uint64_t)v40;
        v47 = v39 + v46;
        v48 = *(uint8_t *)(v47 + 3);
        if (!(v48 == 255)) {
            v49 = v48;
            v50 = *(uint8_t *)(v47 + 4);
        } else {
            v49 = v45;
            v50 = v45;
        }
        v42 = *(uint128_u *)&local_88[12];
        v51 = (uint32_t)v4 - v40;
        if (__builtin_expect(!!((int32_t)v4 < v40), 0)) {
            if (v10 == v40) {
                v41 = v_fmuladd32x4(v_fmul32x4(v_sitof32x4(v_lshr32x4((uint128_t)*(uint32_u *)(v39 - 1), 24)), u128(0x3b8080813b808081, 0x3b8080813b808081)), v_fsub32x4(v42, v36), v36);
                v42 = v36;
                v43 = (uint32_t)v_fmuladd32x4(v5, v41, v_fneg32x4(v_fmuladd32x4(v5, v42, v_fneg32x4(v42))));
                v44 = v_fmuladd32x4(v9, v_shuffle32x4(v43, v43, 0, 0, 0, 0), v_fneg32x4(v_fmuladd32x4(v9, v38, v_fneg32x4(v38))));
                *(uint128_t *)a2 = v44;
                return;
            }
        } else {
            if (__builtin_expect(!!((uint32_t)v4 <= v45), 0)) {
                v52 = v_fsub32x4(v42, v36);
                v53 = v39 + v51;
                v54 = v_fmuladd32x4(v52, v_fmul32x4(v_sitof32x4(v_lshr32x4((uint128_t)*(uint32_u *)(v53 - 1), 24)), u128(0x3b8080813b808081, 0x3b8080813b808081)), v36);
                if ((uint32_t)v4 < v45) {
                    v42 = v54;
                    v41 = v_fmuladd32x4(v52, v_fmul32x4(v_sitof32x4(v_lshr32x4((uint128_t)*(uint32_u *)v53, 24)), u128(0x3b8080813b808081, 0x3b8080813b808081)), v36);
                    v43 = (uint32_t)v_fmuladd32x4(v5, v41, v_fneg32x4(v_fmuladd32x4(v5, v42, v_fneg32x4(v42))));
                    v44 = v_fmuladd32x4(v9, v_shuffle32x4(v43, v43, 0, 0, 0, 0), v_fneg32x4(v_fmuladd32x4(v9, v38, v_fneg32x4(v38))));
                    *(uint128_t *)a2 = v44;
                    return;
                }
                if (__builtin_expect(!!(v10 >= v49), 0)) {
                    v42 = v36;
                }
                v41 = v42;
                v42 = v54;
                v43 = (uint32_t)v_fmuladd32x4(v5, v41, v_fneg32x4(v_fmuladd32x4(v5, v42, v_fneg32x4(v42))));
                v44 = v_fmuladd32x4(v9, v_shuffle32x4(v43, v43, 0, 0, 0, 0), v_fneg32x4(v_fmuladd32x4(v9, v38, v_fneg32x4(v38))));
                *(uint128_t *)a2 = v44;
                return;
            }
            v55 = v46 + 1;
            v56 = (uint32_t)v4 - v49;
            if ((uint32_t)v4 < v49) {
                if (__builtin_expect(!!(v10 == v49), 0)) {
                    v41 = v_fmuladd32x4(v_fmul32x4(v_sitof32x4(v_lshr32x4((uint128_t)*(uint32_u *)(v39 + v55 + 1), 24)), u128(0x3b8080813b808081, 0x3b8080813b808081)), v_fsub32x4(v42, v36), v36);
                } else {
                    v41 = v42;
                }
                v43 = (uint32_t)v_fmuladd32x4(v5, v41, v_fneg32x4(v_fmuladd32x4(v5, v42, v_fneg32x4(v42))));
                v44 = v_fmuladd32x4(v9, v_shuffle32x4(v43, v43, 0, 0, 0, 0), v_fneg32x4(v_fmuladd32x4(v9, v38, v_fneg32x4(v38))));
                *(uint128_t *)a2 = v44;
                return;
            }
            if (v50 >= (uint32_t)v4) {
                v57 = v39 + v55;
                v58 = v_fsub32x4(v42, v36);
                v42 = v_fmuladd32x4(v58, v_fmul32x4(v_sitof32x4(v_lshr32x4((uint128_t)*(uint32_u *)(v57 + v56 + 1), 24)), u128(0x3b8080813b808081, 0x3b8080813b808081)), v36);
                if (v50 <= (uint32_t)v4) {
                    v41 = v36;
                    v43 = (uint32_t)v_fmuladd32x4(v5, v41, v_fneg32x4(v_fmuladd32x4(v5, v42, v_fneg32x4(v42))));
                    v44 = v_fmuladd32x4(v9, v_shuffle32x4(v43, v43, 0, 0, 0, 0), v_fneg32x4(v_fmuladd32x4(v9, v38, v_fneg32x4(v38))));
                    *(uint128_t *)a2 = v44;
                    return;
                }
                v41 = v_fmuladd32x4(v58, v_fmul32x4(v_sitof32x4(v_lshr32x4((uint128_t)*(uint32_u *)(v57 + 4 + v56 - 2), 24)), u128(0x3b8080813b808081, 0x3b8080813b808081)), v36);
                v43 = (uint32_t)v_fmuladd32x4(v5, v41, v_fneg32x4(v_fmuladd32x4(v5, v42, v_fneg32x4(v42))));
                v44 = v_fmuladd32x4(v9, v_shuffle32x4(v43, v43, 0, 0, 0, 0), v_fneg32x4(v_fmuladd32x4(v9, v38, v_fneg32x4(v38))));
                *(uint128_t *)a2 = v44;
                return;
            }
        }
        v41 = v36;
        v42 = v36;
        v43 = (uint32_t)v_fmuladd32x4(v5, v41, v_fneg32x4(v_fmuladd32x4(v5, v42, v_fneg32x4(v42))));
        v44 = v_fmuladd32x4(v9, v_shuffle32x4(v43, v43, 0, 0, 0, 0), v_fneg32x4(v_fmuladd32x4(v9, v38, v_fneg32x4(v38))));
        *(uint128_t *)a2 = v44;
        return;
    }
    v44 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
    *(uint128_t *)a2 = v44;
    return;
}
