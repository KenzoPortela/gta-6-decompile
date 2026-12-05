#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140a94660.h"
#include "unsorted/1400044d0.h"
#include "unsorted/140005a50.h"
#include "unsorted/14000ae60.h"
#include "unsorted/14004ca20.h"
#include "unsorted/14006a390.h"
#include "unsorted/1401dc4a0.h"
#include "unsorted/1402af490.h"
#include "unsorted/14076f010.h"
#include "unsorted/144e2c5b0.h"
#include "unsorted/144eb14c0.h"
#include "unsorted/144f4a090.h"
#include "unsorted/1451b9cb0.h"
#include "unsorted/1451c15c0.h"
#include "unsorted/1453bc230.h"

int32_t sub_140a94660(uint32_t a1, uint32_t a2, uint32_t a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9)
{
    void *v1, *v2, *v3, *v8, *v16;
    uint32_t v4, v5, v7, v9, v10, v11, v12, v14, v15, v18, v19, v20, v21;
    struct s_140a94880_1 *v6;
    uint128_t v13, v17;
    uint64_t v22, v23, v24;
    uint128_t local_68;
    uint128_t local_58;

    v1 = (void *)a8;
    v2 = (void *)a6;
    v3 = (void *)a5;
    v4 = a3;
    v5 = a1;
    *(uint32_u *)v2 = 0;
    *(uint32_u *)v3 = 0;
    if (v1 != NULL) {
        *(uint32_u *)v1 = 0;
    }
    v6 = (struct s_140a94880_1 *)sub_144f4a800(a2);
    v7 = *(uint32_u *)&g_14a1e78d0;
    v8 = *(ptr_u *)&g_14a1e78d8;
    if (v7 == 0) {
        v9 = 0xffffffff;
    } else {
        v10 = ((a2 >> 16) ^ a2) * 0x85ebca6b;
        v11 = ((v10 >> 13) ^ v10) * 0xc2b2ae35;
        v12 = (v11 >> 16) ^ v11;
        v13 = (uint8_t)v12 & 0x7f;
        v14 = v12 >> 7;
        for (;;) {
            v15 = v14 & (v7 - 1);
            v16 = v8 + (uint64_t)v15 * 1552;
            v17 = *(uint128_t *)v16;
            v18 = movemask8x16(v_eq8x16(v17, v_shuffle8x16(v13, v13, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v18 != 0) {
                v19 = (uint16_t)v18;
                do {
                    v20 = ctz32(v19);
                    if (*(uint32_u *)(v16 + 16 + v20 * 96) == a2) {
                        v9 = v20 | (v15 << 4);
                        v5 = v5;
                        v4 = v4;
                        goto break_b9;
                    }
                    v21 = (v19 - 1) & v19;
                    v4 = v4;
                    v5 = v5;
                    v19 = v21;
                } while (v19 != 0);
            }
            if (movemask8x16(v_select8x16(v17, v_neg8x16(v17), v17) & v_ne8x16(v17, 0)) != 0) {
                v9 = 0xffffffff;
                break;
            }
            v14 = v15 + 1;
        }
    }
break_b9:
    v22 = a9;
    v23 = a7;
    if (v6 == NULL) {
        if (v9 == -1) {
            v24 = 0;
        } else {
            local_68 = *(uint128_t *)a4;
            v24 = sub_140a94eb0(v5, (v9 != -1 ? (v9 & 0xf) * 96 + ((uint64_t)v8 + (uint64_t)(v9 >> 4) * 1552) + 16 : 0) + 8, v4, &local_68, v3, v2, v23, v1, v22);
        }
    } else {
        local_58 = *(uint128_t *)a4;
        v24 = sub_140a94880(v5, v6, v4, &local_58, v3, v2, v23, v1, v22);
    }
    return v24;
}

int8_t sub_140a94880(uint32_t a1, struct s_140a94880_1 *a2, uint32_t a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9)
{
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbp;
    uint64_t rbx;
    uint128_t xmm11;
    uint128_t xmm10;
    uint128_t xmm9;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    uint128_t xmm3;
    uint128_t ymm3h;
    void *v1, *v29, *v38, *v43, *v48, *v54, *v60, *v64;
    int32_t v2;
    uint64_t v3, v8, v14, v16, v23, v37, v42;
    v256_t v4, v5, v9, v10, v11, v12, v30, v31;
    uint128_t v6, v7, v24, v25, v26, v32, v33, v35, v36;
    uint32_t v13, v18, v21, v34, v39, v40, v41, v46, v50, v53, v56, v59;
    uint16_t v15, v45, v52, v58;
    float v17, v19, v27, v62, v63;
    struct s_140a94880_32 *v20;
    struct s_140a94880_33 *v22;
    struct s_140a94880_34 *v28;
    struct s_140a94880_35 *v44;
    bool v47;
    struct s_144eb5520_1 *v49, *v55;
    struct s_140a94880_38 *v51;
    struct s_140a94880_36 *v57;
    struct s_140a94880_37 *v61;
    uint8_t local_288[64];
    uint8_t local_248[16];
    uint128_t local_238;
    uint128_t local_228;
    uint128_t local_218;
    uint128_t local_208;
    uint8_t local_1f8[80];
    uint128_t local_1a8;
    uint128_t local_198;
    uint8_t local_188[80];
    uint8_t local_128[128];
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = r15;
    local_10 = r14;
    local_18 = r13;
    local_20 = r12;
    local_28 = rsi;
    local_30 = rdi;
    local_38 = rbp;
    local_40 = rbx;
    local_58 = xmm11;
    local_68 = xmm10;
    local_78 = xmm9;
    local_88 = xmm8;
    local_98 = xmm7;
    local_a8 = xmm6;
    *(uint32_u *)&local_288[52] = a3;
    v1 = (void *)a5;
    *(uint32_u *)a6 = 0x7fffffff;
    *(uint32_u *)v1 = 0x7fffffff;
    v2 = a2->f0x4_32;
    if (v2 < 1) {
        sub_144e2cc80(local_1f8);
    } else {
        v3 = (uint64_t)a2 + 8;
        if ((uint16_t)a1 == 0xffff) {
            v4 = concat256_128(ymm3h, xmm3);
            v5 = zext256_64((uint64_t)((int64_t)v2 - 1));
            v6 = u128(0x1, 0x0);
            v7 = u128(0x3, 0x2);
            v8 = 0;
            for (;;) {
                v9 = concat256_128(v7, v6);
                v10 = v_add64x4(v9, v256(0x4, 0x4, 0x4, 0x4));
                v11 = xor256(v_sgt64x4(xor256(v9, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), xor256(v_shuffle64x4(v5, v5, 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000))), v_eq32x8(v4, v4));
                v12 = v_add64x4(v_add64x4(v_mul64x4(and256(v9, v256(0xffffffff, 0xffffffff, 0xffffffff, 0xffffffff)), v256(0x50, 0x50, 0x50, 0x50)), v_shuffle64x4(zext256_64(v3), zext256_64(v3), 0, 0, 0, 0)), v_shl64x4(v_mul64x4(and256(v_lshr64x4(v9, 32), v256(0xffffffff, 0xffffffff, 0xffffffff, 0xffffffff)), v256(0x50, 0x50, 0x50, 0x50)), 32));
                __unknown("unlifted vpmaskmovq mem=rw",   local_128,   v8,   trunc128_256(v11),   trunc128_256(v12),   extract128_256(v11, 128),   extract128_256(v12, 128));
                v8 = v8 + 32;
                if ((uint64_t)((uint32_t)(v2 + 3) >> 2) << 5 == v8) {
                    v13 = v2;
                    break;
                }
                v6 = trunc128_256(v10);
                v7 = extract128_256(v10, 128);
            }
        } else {
            v14 = 0;
            v13 = 0;
            do {
                if (*(uint32_u *)((void *)a2 + v14 + 32) == a1) {
                    *(uint64_u *)(local_288 + ((uint64_t)v13 << 3) + 352) = v3 + v14;
                    v13 = v13 + 1;
                }
                v14 = v14 + 80;
            } while ((uint64_t)(((int64_t)v2 << 4) + ((int64_t)v2 << 6)) != v14);
        }
        sub_144e2cc80(local_1f8);
        if (v13 != 0) {
            v15 = *(uint16_u *)&local_288[52];
            *(uint32_u *)&local_288[48] = 0xffffffff;
            *(uint32_u *)&local_288[44] = 0xffffffff;
            *(uint64_u *)&local_288[56] = v13;
            v16 = 0;
            v17 = 3.4028235e38f;
            v18 = 0x7f7fffff;
            v19 = 3.4028235e38f;
            for (;;) {
                v20 = *(ptr_u *)(local_288 + (v16 << 3) + 352);
                v21 = v20->f0xc_32;
                if (v21 == 0) goto continue_b16;
                v22 = (struct s_140a94880_33 *)v20->f0x10_64;
                v23 = (uint64_t)v21 * 176;
                do {
                    if (v15 != 0xffff && v22->f0x78_32 != *(uint32_u *)&local_288[52]) goto continue_b15;
                    sub_144e2cc80(local_188);
                    if ((uint8_t)sub_1453bc230(a2->f0xbe0_32, v20->f0x18_32, v20->f0x46_8, v22, local_188) == 0) goto continue_b15;
                    local_218 = *(uint128_t *)a4;
                    sub_1451bc7b0(local_188, local_248, &local_218, &local_208);
                    v24 = local_208;
                    v25 = v_fsub32x4(*(uint128_t *)a4, v24);
                    v26 = v_fmul32x4(v25, v25);
                    v27 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7)));
                    if (v17 > v27) {
                        local_238 = *(uint128_t *)local_248;
                        sub_1451ba8a0(local_188, &local_228, &local_238);
                        v28 = (struct s_140a94880_34 *)a7;
                        v29 = (void *)a5;
                        *(uint128_t *)v28 = local_228;
                        v30 = *(v256_u *)local_188;
                        v31 = *(v256_u *)&local_188[48];
                        v18 = *(uint32_u *)local_248;
                        v32 = *(uint128_t *)a4;
                        v33 = v_shuffle32x4(v_shuffle32x4((uint128_t)v28->f0x4_32, (uint128_t)v28->f0x0_32 ^ u128(0x8000000080000000, 0x8000000080000000), 0, 4, 1, 5), (uint128_t)v28->f0x8_32, 0, 1, 4, 3);
                        *(uint32_u *)&local_288[48] = v20->f0x18_32;
                        v34 = v22->f0x78_32;
                        *(v256_u *)&local_1f8[48] = v31;
                        *(v256_u *)local_1f8 = v30;
                        *(uint32_u *)&local_288[44] = v34;
                        v35 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v32, v24), v33), 0, 0, 1, 2, 7);
                        v36 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
                        *(v256_u *)&local_1f8[32] = *(v256_u *)&local_188[32];
                        *(uint32_u *)v29 = v20->f0x46_8;
                        *(uint32_u *)a6 = v22->f0xa8_8;
                        v17 = v27;
                        v19 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7)));
                    }
                continue_b15:
                    v22 = (void *)v22 + 176;
                    v23 = v23 - 176;
                } while (v23 != 0);
            continue_b16:
                v16 = v16 + 1;
                if (v16 == *(uint64_u *)&local_288[56]) goto L_b17;
            }
        }
    }
    *(uint32_u *)&local_288[44] = 0xffffffff;
    *(uint32_u *)&local_288[48] = 0xffffffff;
    v18 = 0x7f7fffff;
    v19 = 3.4028235e38f;
L_b17:
    v37 = sub_1451c15c0(local_1f8);
    v38 = (void *)a8;
    v39 = *(uint32_u *)&local_288[48];
    v40 = *(uint32_u *)&local_288[44];
    if (v38 == NULL) {
        return (*(uint32_u *)a6 != 0x7fffffff) & (*(uint32_u *)a5 != 0x7fffffff);
    }
    if ((uint8_t)v37 == 0) {
        return (*(uint32_u *)a6 != 0x7fffffff) & (*(uint32_u *)a5 != 0x7fffffff);
    }
    v41 = a2->f0xbe0_32;
    v42 = (uint64_t)v41 & 0xffff;
    if (v42 == 0xffff) {
        return (*(uint32_u *)a6 != 0x7fffffff) & (*(uint32_u *)a5 != 0x7fffffff);
    }
    if ((uint32_t)v42 > 4799) {
        return (*(uint32_u *)a6 != 0x7fffffff) & (*(uint32_u *)a5 != 0x7fffffff);
    }
    v43 = *(ptr_u *)&g_14a9e88c0;
    v44 = *(ptr_u *)(v43 + (v42 << 3) + 3120);
    if (v44 == NULL) {
        return (*(uint32_u *)a6 != 0x7fffffff) & (*(uint32_u *)a5 != 0x7fffffff);
    }
    v45 = v44->f0x8_16;
    v46 = v41 >> 16;
    v47 = v44->f0x48_16 != 0;
    if (v46 >= v45 || ((v45 != 0) | v47) == 0) {
        return (*(uint32_u *)a6 != 0x7fffffff) & (*(uint32_u *)a5 != 0x7fffffff);
    }
    v48 = (void *)v44->f0x0_64;
    if (v48 == NULL) {
        return (*(uint32_u *)a6 != 0x7fffffff) & (*(uint32_u *)a5 != 0x7fffffff);
    }
    local_198 = 0;
    local_1a8 = v_shuffle32x4((uint128_t)v18, (uint128_t)v18, 0, 0, 0, 0);
    v49 = v48 + (uint64_t)v46 * 52;
    sub_144e2ce30(local_1f8, local_188, &local_198, &local_1a8);
    if (!(0.5f > *(float_u *)local_188 / *(float_u *)&local_1f8[64])) {
        v50 = v40 & 0xffff;
        if (v50 == 0xffff || v50 > 4799) {
            return (*(uint32_u *)a6 != 0x7fffffff) & (*(uint32_u *)a5 != 0x7fffffff);
        }
        v51 = *(ptr_u *)(v43 + ((uint64_t)v50 << 3) + 3120);
        if (v51 == NULL) {
            return (*(uint32_u *)a6 != 0x7fffffff) & (*(uint32_u *)a5 != 0x7fffffff);
        }
        v52 = v51->f0x8_16;
        if (((v51->f0x48_16 != 0) | (v52 != 0)) != 1) {
            return (*(uint32_u *)a6 != 0x7fffffff) & (*(uint32_u *)a5 != 0x7fffffff);
        }
        v53 = v40 >> 16;
        if (v53 >= v52) {
            return (*(uint32_u *)a6 != 0x7fffffff) & (*(uint32_u *)a5 != 0x7fffffff);
        }
        v54 = (void *)v51->f0x0_64;
        if (v54 == NULL) {
            return (*(uint32_u *)a6 != 0x7fffffff) & (*(uint32_u *)a5 != 0x7fffffff);
        }
        v55 = v54 + (uint64_t)v53 * 52;
    } else {
        v56 = v39 & 0xffff;
        if (v56 == 0xffff || v56 > 4799) {
            return (*(uint32_u *)a6 != 0x7fffffff) & (*(uint32_u *)a5 != 0x7fffffff);
        }
        v57 = *(ptr_u *)(v43 + ((uint64_t)v56 << 3) + 3120);
        if (v57 == NULL) {
            return (*(uint32_u *)a6 != 0x7fffffff) & (*(uint32_u *)a5 != 0x7fffffff);
        }
        v58 = v57->f0x8_16;
        if (((v57->f0x48_16 != 0) | (v58 != 0)) != 1) {
            return (*(uint32_u *)a6 != 0x7fffffff) & (*(uint32_u *)a5 != 0x7fffffff);
        }
        v59 = v39 >> 16;
        if (v59 >= v58) {
            return (*(uint32_u *)a6 != 0x7fffffff) & (*(uint32_u *)a5 != 0x7fffffff);
        }
        v60 = (void *)v57->f0x0_64;
        if (v60 == NULL) {
            return (*(uint32_u *)a6 != 0x7fffffff) & (*(uint32_u *)a5 != 0x7fffffff);
        }
        v55 = v49;
        v49 = v60 + (uint64_t)v59 * 52;
    }
    v61 = (struct s_140a94880_37 *)sub_144eb5520(v43, v49, v55);
    if (v61 == NULL) {
        return (*(uint32_u *)a6 != 0x7fffffff) & (*(uint32_u *)a5 != 0x7fffffff);
    }
    v62 = v61->f0x8_f32;
    if (v62 > 0.0f) {
        v63 = v62 + 0.2f;
        v64 = (void *)a9;
        if (v64 != NULL) {
            *(float_u *)v64 = v63;
        }
        *(float_u *)v38 = v19 / (v63 * 0.5f);
    }
    return (*(uint32_u *)a6 != 0x7fffffff) & (*(uint32_u *)a5 != 0x7fffffff);
}

int8_t sub_140a94eb0(uint32_t a1, struct s_140a94eb0_1 *a2, uint32_t a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9)
{
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbp;
    uint64_t rbx;
    uint128_t xmm11;
    uint128_t xmm10;
    uint128_t xmm9;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    uint128_t xmm3;
    uint128_t ymm3h;
    void *v1, *v2, *v16, *v30, *v39, *v42, *v47, *v53, *v59, *v63;
    uint32_t v3, v14, v19, v22, v35, v40, v45, v49, v52, v55, v58;
    uint64_t v4, v9, v15, v17, v24, v38, v41;
    v256_t v5, v6, v10, v11, v12, v13, v31, v32;
    uint128_t v7, v8, v25, v26, v27, v33, v34, v36, v37;
    float v18, v20, v28, v61, v62;
    struct s_140a94eb0_32 *v21;
    struct s_140a94eb0_33 *v23;
    struct s_140a94eb0_34 *v29;
    struct s_140a94eb0_35 *v43;
    uint16_t v44, v51, v57;
    bool v46;
    struct s_144eb5520_1 *v48, *v54;
    struct s_140a94eb0_38 *v50;
    struct s_140a94eb0_36 *v56;
    struct s_140a94eb0_37 *v60;
    uint8_t local_288[64];
    uint8_t local_248[16];
    uint128_t local_238;
    uint128_t local_228;
    uint128_t local_218;
    uint128_t local_208;
    uint8_t local_1f8[80];
    uint128_t local_1a8;
    uint128_t local_198;
    uint8_t local_188[80];
    uint8_t local_128[128];
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = r15;
    local_10 = r14;
    local_18 = r13;
    local_20 = r12;
    local_28 = rsi;
    local_30 = rdi;
    local_38 = rbp;
    local_40 = rbx;
    local_58 = xmm11;
    local_68 = xmm10;
    local_78 = xmm9;
    local_88 = xmm8;
    local_98 = xmm7;
    local_a8 = xmm6;
    v1 = (void *)a6;
    v2 = (void *)a5;
    *(ptr_u *)&local_288[48] = a2;
    *(uint32_u *)v1 = 0x7fffffff;
    *(uint32_u *)v2 = 0x7fffffff;
    v3 = a2->f0xc_32;
    if (v3 == 0) {
        sub_144e2cc80(local_1f8);
    } else {
        v4 = a2->f0x10_64;
        if ((uint16_t)a1 == 0xffff) {
            v5 = concat256_128(ymm3h, xmm3);
            v6 = zext256_64((uint64_t)v3 - 1);
            v7 = u128(0x1, 0x0);
            v8 = u128(0x3, 0x2);
            v9 = 0;
            do {
                v10 = concat256_128(v8, v7);
                v11 = v_add64x4(v10, v256(0x4, 0x4, 0x4, 0x4));
                v12 = xor256(v_sgt64x4(xor256(v10, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), xor256(v_shuffle64x4(v6, v6, 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000))), v_eq32x8(v5, v5));
                v13 = v_add64x4(v_add64x4(v_mul64x4(and256(v10, v256(0xffffffff, 0xffffffff, 0xffffffff, 0xffffffff)), v256(0x50, 0x50, 0x50, 0x50)), v_shuffle64x4(zext256_64(v4), zext256_64(v4), 0, 0, 0, 0)), v_shl64x4(v_mul64x4(and256(v_lshr64x4(v10, 32), v256(0xffffffff, 0xffffffff, 0xffffffff, 0xffffffff)), v256(0x50, 0x50, 0x50, 0x50)), 32));
                __unknown("unlifted vpmaskmovq mem=rw",   local_128,   v9,   trunc128_256(v12),   trunc128_256(v13),   extract128_256(v12, 128),   extract128_256(v13, 128));
                v9 = v9 + 32;
                v7 = trunc128_256(v11);
                v8 = extract128_256(v11, 128);
            } while (((uint64_t)v3 + 3) >> 2 << 5 != v9);
            v14 = v3;
        } else {
            v15 = 0;
            v14 = 0;
            do {
                v16 = (void *)(v4 + v15);
                if (*(uint32_u *)(v16 + 24) == a1) {
                    *(ptr_u *)(local_288 + ((uint64_t)v14 << 3) + 352) = v16;
                    v14 = v14 + 1;
                }
                v15 = v15 + 80;
            } while (((uint64_t)v3 << 4) + ((uint64_t)v3 << 6) != v15);
        }
        sub_144e2cc80(local_1f8);
        if (v14 != 0) {
            *(uint32_u *)&local_288[44] = 0xffffffff;
            *(uint32_u *)&local_288[40] = 0xffffffff;
            *(uint64_u *)&local_288[56] = v14;
            v17 = 0;
            v18 = 3.4028235e38f;
            v19 = 0x7f7fffff;
            v20 = 3.4028235e38f;
            for (;;) {
                v21 = *(ptr_u *)(local_288 + (v17 << 3) + 352);
                v22 = v21->f0xc_32;
                if (v22 == 0) goto continue_b22;
                v23 = (struct s_140a94eb0_33 *)v21->f0x10_64;
                v24 = (uint64_t)v22 * 176;
                do {
                    if ((uint16_t)a3 != 0xffff && v23->f0x78_32 != a3) goto continue_b17;
                    sub_144e2cc80(local_188);
                    if ((uint8_t)sub_1453bc230(*(uint32_u *)*(uint64_u *)&local_288[48], v21->f0x18_32, v21->f0x46_8, v23, local_188) == 0) goto continue_b17;
                    local_218 = *(uint128_t *)a4;
                    sub_1451bc7b0(local_188, local_248, &local_218, &local_208);
                    v25 = local_208;
                    v26 = v_fsub32x4(*(uint128_t *)a4, v25);
                    v27 = v_fmul32x4(v26, v26);
                    v28 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7)));
                    if (v18 > v28) {
                        local_238 = *(uint128_t *)local_248;
                        sub_1451ba8a0(local_188, &local_228, &local_238);
                        v29 = (struct s_140a94eb0_34 *)a7;
                        v30 = (void *)a5;
                        *(uint128_t *)v29 = local_228;
                        v31 = *(v256_u *)local_188;
                        v32 = *(v256_u *)&local_188[48];
                        v19 = *(uint32_u *)local_248;
                        v33 = *(uint128_t *)a4;
                        v34 = v_shuffle32x4(v_shuffle32x4((uint128_t)v29->f0x4_32, (uint128_t)v29->f0x0_32 ^ u128(0x8000000080000000, 0x8000000080000000), 0, 4, 1, 5), (uint128_t)v29->f0x8_32, 0, 1, 4, 3);
                        *(uint32_u *)&local_288[44] = v21->f0x18_32;
                        v35 = v23->f0x78_32;
                        *(v256_u *)&local_1f8[48] = v32;
                        *(v256_u *)local_1f8 = v31;
                        *(uint32_u *)&local_288[40] = v35;
                        v36 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v33, v25), v34), 0, 0, 1, 2, 7);
                        v37 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
                        *(v256_u *)&local_1f8[32] = *(v256_u *)&local_188[32];
                        *(uint32_u *)v30 = v21->f0x46_8;
                        *(uint32_u *)a6 = v23->f0xa8_8;
                        v18 = v28;
                        v20 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7)));
                    }
                continue_b17:
                    v23 = (void *)v23 + 176;
                    v24 = v24 - 176;
                } while (v24 != 0);
            continue_b22:
                v17 = v17 + 1;
                if (v17 == *(uint64_u *)&local_288[56]) goto L_b23;
            }
        }
    }
    *(uint32_u *)&local_288[40] = 0xffffffff;
    *(uint32_u *)&local_288[44] = 0xffffffff;
    v19 = 0x7f7fffff;
    v20 = 3.4028235e38f;
L_b23:
    v38 = sub_1451c15c0(local_1f8);
    v39 = (void *)a8;
    if (((v39 != NULL) & (uint8_t)v38) == 0) {
        return (*(uint32_u *)a6 != 0x7fffffff) & (*(uint32_u *)a5 != 0x7fffffff);
    }
    v40 = *(uint32_u *)*(uint64_u *)&local_288[48];
    v41 = (uint64_t)v40 & 0xffff;
    if (v41 == 0xffff) {
        return (*(uint32_u *)a6 != 0x7fffffff) & (*(uint32_u *)a5 != 0x7fffffff);
    }
    if ((uint32_t)v41 > 4799) {
        return (*(uint32_u *)a6 != 0x7fffffff) & (*(uint32_u *)a5 != 0x7fffffff);
    }
    v42 = *(ptr_u *)&g_14a9e88c0;
    v43 = *(ptr_u *)(v42 + (v41 << 3) + 3120);
    if (v43 == NULL) {
        return (*(uint32_u *)a6 != 0x7fffffff) & (*(uint32_u *)a5 != 0x7fffffff);
    }
    v44 = v43->f0x8_16;
    v45 = v40 >> 16;
    v46 = v43->f0x48_16 != 0;
    if (v45 >= v44 || ((v44 != 0) | v46) == 0) {
        return (*(uint32_u *)a6 != 0x7fffffff) & (*(uint32_u *)a5 != 0x7fffffff);
    }
    v47 = (void *)v43->f0x0_64;
    if (v47 == NULL) {
        return (*(uint32_u *)a6 != 0x7fffffff) & (*(uint32_u *)a5 != 0x7fffffff);
    }
    local_198 = 0;
    local_1a8 = v_shuffle32x4((uint128_t)v19, (uint128_t)v19, 0, 0, 0, 0);
    v48 = v47 + (uint64_t)v45 * 52;
    sub_144e2ce30(local_1f8, local_188, &local_198, &local_1a8);
    if (!(0.5f > *(float_u *)local_188 / *(float_u *)&local_1f8[64])) {
        v49 = *(uint32_u *)&local_288[40] & 0xffff;
        if (v49 == 0xffff || v49 > 4799) {
            return (*(uint32_u *)a6 != 0x7fffffff) & (*(uint32_u *)a5 != 0x7fffffff);
        }
        v50 = *(ptr_u *)(v42 + ((uint64_t)v49 << 3) + 3120);
        if (v50 == NULL) {
            return (*(uint32_u *)a6 != 0x7fffffff) & (*(uint32_u *)a5 != 0x7fffffff);
        }
        v51 = v50->f0x8_16;
        if (((v50->f0x48_16 != 0) | (v51 != 0)) != 1) {
            return (*(uint32_u *)a6 != 0x7fffffff) & (*(uint32_u *)a5 != 0x7fffffff);
        }
        v52 = *(uint32_u *)&local_288[40] >> 16;
        if (v52 >= v51) {
            return (*(uint32_u *)a6 != 0x7fffffff) & (*(uint32_u *)a5 != 0x7fffffff);
        }
        v53 = (void *)v50->f0x0_64;
        if (v53 == NULL) {
            return (*(uint32_u *)a6 != 0x7fffffff) & (*(uint32_u *)a5 != 0x7fffffff);
        }
        v54 = v53 + (uint64_t)v52 * 52;
    } else {
        v55 = *(uint32_u *)&local_288[44] & 0xffff;
        if (v55 == 0xffff || v55 > 4799) {
            return (*(uint32_u *)a6 != 0x7fffffff) & (*(uint32_u *)a5 != 0x7fffffff);
        }
        v56 = *(ptr_u *)(v42 + ((uint64_t)v55 << 3) + 3120);
        if (v56 == NULL) {
            return (*(uint32_u *)a6 != 0x7fffffff) & (*(uint32_u *)a5 != 0x7fffffff);
        }
        v57 = v56->f0x8_16;
        if (((v56->f0x48_16 != 0) | (v57 != 0)) != 1) {
            return (*(uint32_u *)a6 != 0x7fffffff) & (*(uint32_u *)a5 != 0x7fffffff);
        }
        v58 = *(uint32_u *)&local_288[44] >> 16;
        if (v58 >= v57) {
            return (*(uint32_u *)a6 != 0x7fffffff) & (*(uint32_u *)a5 != 0x7fffffff);
        }
        v59 = (void *)v56->f0x0_64;
        if (v59 == NULL) {
            return (*(uint32_u *)a6 != 0x7fffffff) & (*(uint32_u *)a5 != 0x7fffffff);
        }
        v54 = v48;
        v48 = v59 + (uint64_t)v58 * 52;
    }
    v60 = (struct s_140a94eb0_37 *)sub_144eb5520(v42, v48, v54);
    if (v60 == NULL) {
        return (*(uint32_u *)a6 != 0x7fffffff) & (*(uint32_u *)a5 != 0x7fffffff);
    }
    v61 = v60->f0x8_f32;
    if (v61 > 0.0f) {
        v62 = v61 + 0.2f;
        v63 = (void *)a9;
        if (v63 != NULL) {
            *(float_u *)v63 = v62;
        }
        *(float_u *)v39 = v20 / (v62 * 0.5f);
    }
    return (*(uint32_u *)a6 != 0x7fffffff) & (*(uint32_u *)a5 != 0x7fffffff);
}
