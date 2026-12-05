#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140fd0e60.h"
#include "unsorted/1400b28f0.h"
#include "unsorted/140103600.h"
#include "unsorted/1401ea7d0.h"
#include "unsorted/1404e2ed0.h"
#include "unsorted/1404e2f40.h"
#include "unsorted/1408f70f0.h"
#include "unsorted/141614630.h"
#include "unsorted/1417465d0.h"
#include "unsorted/141fe59d0.h"
#include "unsorted/142ebd1a0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144fa9440.h"
#include "unsorted/144fd5ee0.h"

void sub_140fd0e60(struct s_140fd0e60_0 *a1, struct s_140fd0e60_1 *a2, void *a3)
{
    void *v1, *v8, *v15, *v19, *v27, *v28, *v33, *v36, *v37, *v38, *v49;
    uint32_t v2, v6, v7, v10, v11, v12, v13, v14, v17, v18, v21, v22, v23, v24, v25, v26, v30;
    uint64_t v3, v4, v5, v9, v31, v32, v34, v35, v50;
    uint128_t v16, v20, v43, v47;
    uint16_t v29;
    v256_t v39, v40, v41, v42, v44, v45, v46, v48;
    uint8_t local_6d[1];
    uint8_t local_6c[4];
    uint8_t local_68[32];

    if (a2 == NULL) {
        return;
    }
    if (a2->f0x78_64 == 0) {
        return;
    }
    ((struct class_146396a20 *)((struct class_146396a20 *)local_68))->ctor();
    sub_141fe59d0(a1->f0x8_64, a2, ((struct class_146396a20 *)(local_68)), local_6d);
    v1 = (void *)a1->f0x228_64;
    v2 = a1->f0x224_32;
    if (v2 != 0) {
        v3 = 0;
        do {
            if (*(uint64_u *)(((char *)(v1)) + v3) == (uint64_t)a2) {
                v4 = v2;
                goto L_b16;
            }
            v3 = v3 + 8;
        } while ((uint64_t)v2 << 3 != v3);
    }
    if (v2 != a1->f0x220_32) {
        v5 = v2;
    } else {
        v6 = (v2 > 1 ? v2 >> 1 : 1) + v2;
        v1 = (void *)sub_144d9c140(8, (uint64_t)v6 << 3);
        v7 = a1->f0x224_32;
        if (v7 != 0) {
            v8 = (void *)a1->f0x228_64;
            if (v7 != 1) {
                if (v7 != 2) {
                    memcpy(v1, v8, (uint64_t)v7 << 3);
                } else {
                    *(uint128_u *)v1 = *(uint128_u *)v8;
                }
            } else {
                *(uint64_u *)v1 = *(uint64_u *)v8;
            }
        }
        v9 = a1->f0x228_64;
        if (v9 != 0) {
            sub_144d9c130(v9);
        }
        a1->f0x228_64 = (uint64_t)v1;
        a1->f0x220_32 = v6;
        v5 = a1->f0x224_32;
    }
    a1->f0x224_32 = (uint32_t)v5 + 1;
    *(ptr_u *)(((char *)(v1)) + (v5 << 3)) = a2;
    v1 = (void *)a1->f0x228_64;
    v4 = a1->f0x224_32;
L_b16:
    sub_142ec6950(v1, ((char *)(v1)) + (v4 << 3), v4);
    if ((uint8_t)sub_144fd5ee0(((struct class_146393b60 *)(a1->f0x8_64))) == 0) {
        return;
    }
    v10 = a1->f0x20_32;
    if (v10 != 0) {
        v11 = *(uint32_u *)a3;
        v12 = ((v11 >> 16) ^ v11) * 0x85ebca6b;
        v13 = ((v12 >> 13) ^ v12) * 0xc2b2ae35;
        v14 = (v13 >> 16) ^ v13;
        v15 = (void *)a1->f0x28_64;
        v16 = (uint8_t)v14 & 0x7f;
        v17 = v14 >> 7;
        for (;;) {
            v18 = v17 & (v10 - 1);
            v19 = ((char *)(v15)) + (uint64_t)v18 * 336;
            v20 = *(uint128_t *)v19;
            v21 = movemask8x16(v_eq8x16(v20, v_shuffle8x16(v16, v16, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v21 != 0) {
                v22 = (uint16_t)v21;
                do {
                    v23 = ctz32(v22);
                    if (*(uint32_u *)(((char *)(v19)) + 16 + (uint64_t)v23 * 20) != v11) goto continue_140fd12d3;
                    v24 = (v18 << 4) | v23;
                    if (v24 == -1) {
                        v25 = 0;
                        goto L_b19;
                    }
                    v25 = (((uint64_t)v23 * 5) & 0xffffffffffffff00) | *(uint8_t *)(((char *)(v15)) + (uint64_t)(v24 >> 4) * 336 + (uint64_t)(v23 & 0xf) * 20 + 32);
                    goto L_b19;
                continue_140fd12d3:
                    v26 = (v22 - 1) & v22;
                    v22 = v26;
                } while (v22 != 0);
            }
            if (movemask8x16(v_select8x16(v20, v_neg8x16(v20), v20) & v_ne8x16(v20, 0)) != 0) break;
            v17 = v18 + 1;
        }
        v25 = 0;
    } else {
        v25 = 0;
    }
L_b19:
    if ((uint8_t)sub_144fa9440(a2, ((struct class_146393b60 *)(a1->f0x8_64))) != 0) {
        if ((uint8_t)sub_141614b50(a1, ((struct s_1400b2bd0_32 *)(a2->f0x78_64)), ((struct s_1401eb240_34 *)(((char *)((void *)a2)) + 32)), v25) == 0) {
            sub_142ec0d10(a1, local_6c, a2, 0x8f86de4f);
        }
    }
    if ((uint8_t)sub_1404e2ed0(a2->f0x40_32) == 0) {
        return;
    }
    v27 = (void *)a2->f0x38_64;
    v28 = (void *)a1->f0x210_64;
    v29 = a1->f0x218_16;
    v30 = *(uint32_u *)(v27 != NULL ? (uint64_t)v27 + 8 : (uint64_t)&g_14671a1d0);
    if (v29 != 0) {
        v31 = 0;
        do {
            if (*(uint32_u *)(((char *)(v28)) + v31) == v30) {
                return;
            }
            v31 = v31 + 4;
        } while ((uint64_t)v29 << 2 != v31);
    }
    if (v29 != a1->f0x21a_16) {
        v32 = v29;
        v33 = v28;
        v34 = v29;
    } else {
        v35 = (uint64_t)v29 << 2;
        v33 = (void *)sub_144d9c140(4, v35 + 64);
        memcpy(v33, v28, v35);
        v36 = ((char *)(v33)) + v35;
        v37 = ((char *)(v36)) + 28;
        v38 = ((char *)(v36)) + 60;
        v39 = v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v36 + 8), (uint128_t)((uint64_t)v36 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v36, (uint128_t)((uint64_t)v36 + 4), 0, 2)), v256(0, 0, 0, 0));
        v40 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v36 + 24), (uint128_t)(uint64_t)v37, 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v36 + 16), (uint128_t)((uint64_t)v36 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v39));
        v41 = v_eq32x8(v39, v39);
        v42 = xor256(v_shuffle64x4(v40, v40, 0, 2, 1, 3), v41);
        v43 = ((uint128_t)v_truncsats32to16x4(extract128_256(v42, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v42));
        v44 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v43, v43, 0, 2, 1, 3)), 31);
        __unknown("unlifted vpmaskmovd mem=rw",   v37,   0.0,   trunc128_256(v44),   0,   extract128_256(v44, 128));
        v45 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v36 + 56), (uint128_t)(uint64_t)v38, 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v36 + 48), (uint128_t)((uint64_t)v36 + 52), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v36 + 40), (uint128_t)((uint64_t)v36 + 44), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v36 + 32), (uint128_t)((uint64_t)v36 + 36), 0, 2)), v256(0, 0, 0, 0))));
        v46 = xor256(v_shuffle64x4(v45, v45, 0, 2, 1, 3), v41);
        v47 = ((uint128_t)v_truncsats32to16x4(extract128_256(v46, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v46));
        v48 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v47, v47, 0, 2, 1, 3)), 31);
        __unknown("unlifted vpmaskmovd mem=rw",   v38,   0.0,   trunc128_256(v48),   0,   extract128_256(v48, 128));
        if (v28 != NULL) {
            sub_144d9c130(((uint64_t)(v28)));
        }
        a1->f0x21a_16 = v29 + 16;
        a1->f0x210_64 = (uint64_t)v33;
        v32 = a1->f0x218_16;
        v34 = v32;
    }
    a1->f0x218_16 = (uint32_t)v32 + 1;
    *(uint32_u *)(((char *)(v33)) + (v34 << 2)) = v30;
    v49 = (void *)a1->f0x210_64;
    v50 = a1->f0x218_16;
    sub_1417465d0(v49, ((char *)(v49)) + (v50 << 2), v50);
    return;
}
