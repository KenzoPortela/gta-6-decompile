#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14086c990.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140007d30.h"
#include "unsorted/140092e40.h"
#include "unsorted/140266500.h"
#include "unsorted/1438663f0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144dacd30.h"

int8_t sub_14086c990(uint64_t a1, struct s_14086c990_1 *a2, struct s_14086c990_2 *a3, struct s_14086c990_3 *a4, uint64_t a5)
{
    uint128_t xmm10;
    uint128_t xmm6;
    uint128_t ymm10h;
    uint128_t ymm6h;
    struct s_140266500_0 *v1;
    uint16_t v2, v16, v35;
    void *v3, *v6, *v49;
    uint64_t v4, v10, v15, v17, v23, v38, v41, v48, v52, v53, v55, v61, v63;
    uint32_t v5, v7, v8, v9, v12, v13, v14, v47, v50, v51, v56, v58, v59, v60, v62;
    struct s_14086c990_32 *v11;
    v256_t v18, v19, v20, v21, v22, v25, v26, v27, v30, v33, v36, v37, v39, v42, v45;
    uint128_t v24, v28, v29, v31, v32, v34, v40, v43, v44, v46;
    uint8_t v54;
    struct s_14086c990_33 *v57;
    uint32_t local_114;

    v1 = (struct s_140266500_0 *)a5;
    v2 = a3->f0x40_16;
    if (v2 != 0) {
        v3 = (void *)a3->f0x38_64;
        v4 = 0;
        do {
            if (*(uint64_u *)(v3 + (v4 << 3)) == a1) {
                return 0 & 1;
            }
            v4 = v4 + 1;
        } while (v2 != v4);
    }
    v5 = a2->f0x8_32;
    v6 = (void *)a2->f0x10_64;
    v7 = v5 << 4;
    if (v7 == 0) {
        v8 = 0;
    } else {
        v8 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v6 + (uint64_t)(v8 >> 4) * 1808 + (v8 & 0xf)))) break;
            v9 = v8 + 1;
            if (v7 == v9) {
                v8 = v7;
                break;
            }
            v8 = v9;
        }
    }
    v10 = (uint64_t)(v8 >> 4) * 1808 + (v8 & 0xf) * 112;
    if (v10 == (uint64_t)(v5 & 0xfffffff) * 1808) {
        return 0 & 1;
    }
    local_114 = 0;
    v11 = v6 + (v10 + 16);
    v12 = 0;
    do {
        if (v11->f0x64_8 == 0) {
            v13 = v11->f0x10_32;
            if (v13 == a3->f0x0_32) {
                v14 = v11->f0x0_32;
                if (v13 == 7 || v13 == 10) {
                    v15 = sub_1438663f0(a1, a3->f0x18_64, a3->f0x20_16);
                    ymm6h = 0;
                    ymm10h = 0;
                } else {
                    v16 = a3->f0x10_16;
                    if (v16 == 0) {
                        v15 = v12;
                    } else {
                        v17 = a3->f0x8_64;
                        v18 = concat256_128(ymm10h, xmm10);
                        v19 = v_eq32x8(v18, v18);
                        v20 = zext256_64((uint64_t)v16 - 1);
                        v21 = zext256_32(a2->f0x0_32);
                        v22 = xor256(v_shuffle64x4(v20, v20, 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
                        v23 = 0;
                        v24 = 0;
                        for (;;) {
                            v25 = v_shuffle64x4(zext256_64(v23), zext256_64(v23), 0, 0, 0, 0);
                            v26 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v25, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v22)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v25, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v22)));
                            v27 = xor256(v19, v_shuffle64x4(v26, v26, 0, 2, 1, 3));
                            v28 = ((uint128_t)v_truncsats32to16x4(extract128_256(v27, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v27));
                            v29 = v_shuffle32x4(v28, v28, 0, 2, 1, 3);
                            v30 = v_shl32x8(v_zext16to32x8(v29), 31);
                            __unknown("unlifted vpmaskmovd mem=read",   v17,   v23,   trunc128_256(v30),   extract128_256(v30, 128),   &v31,   &v32);
                            v23 = v23 + 8;
                            v33 = v_eq32x8(concat256_128(v31, v32), v_shuffle32x8(v21, v21, 0, 0, 0, 0, 0, 0, 0, 0));
                            v34 = v24 | (((uint128_t)v_truncsats32to16x4(extract128_256(v33, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v33)));
                            if (((uint32_t)((uint64_t)v16 + 7) & 0xfffffff8) != v23) {
                                v24 = v34;
                            } else {
                                break;
                            }
                        }
                        v15 = (movemask8x16(v_shl16x8(v_select8x16(v29, v34, v24), 15)) & 0xaaaa) != 0 ? 1 : (uint32_t)(uint8_t)v12;
                        xmm6 = extract128_256(v33, 128);
                        ymm6h = 0;
                        xmm10 = trunc128_256(v19);
                        ymm10h = extract128_256(v19, 128);
                    }
                }
                if (((uint8_t)v15 & 1) != 0) {
                    v35 = a3->f0x30_16;
                    v36 = concat256_128(ymm6h, xmm6);
                    v37 = v_eq32x8(v36, v36);
                    if (v35 == 0) {
                        xmm6 = trunc128_256(v37);
                        ymm6h = extract128_256(v37, 128);
                    } else {
                        v38 = a3->f0x28_64;
                        v39 = zext256_64((uint64_t)v35 - 1);
                        v40 = 0;
                        v41 = 0;
                        for (;;) {
                            v42 = xor256(v_sgt64x4(xor256(or256(v_shuffle64x4(zext256_64(v41), zext256_64(v41), 0, 0, 0, 0), v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), xor256(v_shuffle64x4(v39, v39, 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000))), v37);
                            __unknown("unlifted vpmaskmovq mem=read",   v38,   v41,   trunc128_256(v42),   extract128_256(v42, 128),   &v43,   &v44);
                            v41 = v41 + 4;
                            v45 = v_eq64x4(concat256_128(v43, v44), v_shuffle64x4(zext256_64(a1), zext256_64(a1), 0, 0, 0, 0));
                            v46 = v40 | (((uint128_t)v_truncsats32to16x4(extract128_256(v45, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v45)));
                            if (((uint32_t)((uint64_t)v35 + 3) & 0xfffffffc) != v41) {
                                v40 = v46;
                            } else {
                                break;
                            }
                        }
                        v15 = (v38 & 0xffffffffffffff00) | (uint8_t)((v_shl32x4(v_select32x4(((uint128_t)v_truncsats32to16x4(extract128_256(v42, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v42)), v46, v40), 31) & u128(0x8000000080000000, 0x8000000080000000)) != 0);
                        xmm6 = trunc128_256(v37);
                        ymm6h = extract128_256(v37, 128);
                    }
                }
                local_114 = v15;
                if (a4 == NULL || ((uint8_t)v15 & 1) == 0) {
                    v12 = v15;
                } else {
                    if (v1 == NULL) {
                        v47 = a4->f0x4_32;
                        if (v47 != a4->f0x0_32) {
                            v48 = v47;
                            v49 = (void *)a4->f0x8_64;
                        } else {
                            v50 = (v47 < 2 ? 1 : v47 >> 1) + v47;
                            v49 = (void *)sub_144d9c140(4, (uint64_t)v50 << 2);
                            v51 = a4->f0x4_32;
                            if (v51 != 0) {
                                memcpy(v49, a4->f0x8_64, (uint64_t)v51 << 2);
                            }
                            v52 = a4->f0x8_64;
                            if (v52 != 0) {
                                sub_144d9c130(v52);
                            }
                            a4->f0x8_64 = (uint64_t)v49;
                            a4->f0x0_32 = v50;
                            v48 = a4->f0x4_32;
                            ymm10h = __clobbered_ymm10h;
                            ymm6h = __clobbered_ymm6h;
                        }
                    } else {
                        if (v11->f0x20_16 != 0) {
                            v53 = 0;
                            v54 = 0;
                            v55 = 0;
                            do {
                                v56 = *(uint32_u *)(v11->f0x18_64 + v53);
                                if (v56 == 0) goto continue_b37;
                                v57 = (struct s_14086c990_33 *)sub_140266500(v1, v56);
                                if (v57 != NULL) {
                                    v54 = v54 | (uint8_t)sub_144dacd30(v1, v57->f0x48_16);
                                }
                                ymm10h = 0;
                                ymm6h = 0;
                            continue_b37:
                                v55 = v55 + 1;
                                v53 = v53 + 80;
                            } while (v55 < v11->f0x20_16);
                            if ((v54 & 1) != 0) {
                                v12 = v15;
                                goto L_b52;
                            }
                        }
                        v58 = a4->f0x4_32;
                        if (v58 != a4->f0x0_32) {
                            v48 = v58;
                            v49 = (void *)a4->f0x8_64;
                        } else {
                            v59 = (v58 < 2 ? 1 : v58 >> 1) + v58;
                            v49 = (void *)sub_144d9c140(4, (uint64_t)v59 << 2);
                            v60 = a4->f0x4_32;
                            if (v60 != 0) {
                                memcpy(v49, a4->f0x8_64, (uint64_t)v60 << 2);
                            }
                            v61 = a4->f0x8_64;
                            if (v61 != 0) {
                                sub_144d9c130(v61);
                            }
                            a4->f0x8_64 = (uint64_t)v49;
                            a4->f0x0_32 = v59;
                            v48 = a4->f0x4_32;
                            ymm10h = __clobbered_ymm10h;
                            ymm6h = __clobbered_ymm6h;
                        }
                    }
                    a4->f0x4_32 = v48 + 1;
                    *(uint32_u *)(v49 + ((uint64_t)(uint32_t)v48 << 2)) = v14;
                    v12 = v15;
                }
            }
        }
    L_b52:
        if (v8 == v7) {
            v62 = v7;
            goto continue_b60;
        }
        v62 = v8 + 1;
        for (;;) {
            if (v62 >= v7) {
                if (v62 == v7) break;
            } else if (!sub_overflow_s8(0, *(uint8_t *)(v6 + (uint64_t)(v62 >> 4) * 1808 + (v62 & 0xf)))) goto continue_b60;
            v62 = v62 + 1;
        }
        v62 = v7;
    continue_b60:
        v63 = (uint64_t)(v62 & 0xf) * 112 + ((uint64_t)(v62 >> 4) * 1808 + (uint64_t)v6);
        v11 = (struct s_14086c990_32 *)(v63 + 16);
        v8 = v62;
    } while (v63 != (uint64_t)(a2->f0x8_32 & 0xfffffff) * 1808 + a2->f0x10_64);
    return (uint8_t)v12 & 1;
}
