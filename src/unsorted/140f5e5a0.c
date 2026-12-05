#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140f5e5a0.h"
#include "unsorted/140007b80.h"
#include "unsorted/14001cc30.h"
#include "unsorted/14019a000.h"
#include "unsorted/144d9a260.h"

struct s_140f5e5a0_0 *sub_140f5e5a0(struct s_140f5e5a0_0 *a1, struct s_140f5e5a0_1 *a2)
{
    a1->f0x0_64 = a2->f0x0_64;
    a1->f0x8_64 = a2->f0x8_64;
    *(uint128_u *)a2 = 0;
    return a1;
}

void sub_140f5e5c0(struct s_140f5e5c0_0 *a1, void *a2, void *a3)
{
    uint128_t xmm10;
    uint32_t v1, v5, v8, v9, v10, v13, v14, v15, v16, v33, v34, v38, v39, v40;
    uint64_t v2, v3, v4, v17, v20, v21, v23, v24, v35;
    void *v6, *v7, *v11, *v12, *v32, *v36, *v37;
    v256_t v18, v19, v22, v25, v26, v27, v28, v29, v31;
    uint128_t v30;
    uint64_t local_d8;
    uint64_t local_d0;

    v1 = a1->f0x8_32;
    if (v1 != 0) {
        v2 = v1;
    } else {
        v3 = a1->f0x0_64;
        v4 = sub_144d9c140(4, 128);
        a1->f0x0_64 = v4;
        if (v4 != 0) {
            *(v256_u *)(v4 + 96) = v256(0, 0, 0, 0);
            *(v256_u *)(v4 + 64) = v256(0, 0, 0, 0);
            *(v256_u *)(v4 + 32) = v256(0, 0, 0, 0);
            *(v256_u *)v4 = v256(0, 0, 0, 0);
        }
        a1->f0x8_64 = 32;
        if (v3 == 0) {
            v2 = 32;
        } else {
            sub_144d9c130(v3);
            v2 = a1->f0x8_32;
        }
    }
    v5 = *(uint32_u *)a2;
    v6 = (void *)a1->f0x0_64;
    v7 = v6 + ((uint64_t)((uint32_t)(v2 - 1) & v5) << 2);
    v8 = *(uint32_u *)v7;
    if (v8 == v5) {
        *(ptr_u *)a3 = v7;
        return;
    }
    v9 = v8;
    v10 = v5;
    do {
        v11 = v6 + ((uint64_t)(uint32_t)v2 << 2);
        while (v9 != 0) {
            v12 = v7 + 4;
            v7 = v12 == v11 ? v6 : v12;
            v13 = *(uint32_u *)v7;
            if (v13 == v10) {
                *(ptr_u *)a3 = v7;
                return;
            }
            v9 = v13;
        }
        v14 = a1->f0xc_32;
        v15 = v14 + 1;
        if (v15 * 100 <= (uint32_t)v2 * 75) {
            a1->f0xc_32 = v15;
            *(uint32_u *)v7 = *(uint32_u *)a2;
            *(ptr_u *)a3 = v7;
            return;
        }
        if ((uint32_t)v2 == 0) goto continue_b30;
        v16 = (uint32_t)((v2 << 1) - 1) < 31 ? 32 : (uint32_t)v2 << 1;
        if (v16 == 0) {
            *(uint128_u *)a1 = 0;
        } else {
            local_d8 = (uint64_t)a2;
            local_d0 = (uint64_t)a3;
            v17 = sub_144d9c140(4, (uint64_t)v16 << 2);
            v18 = concat256_128(__clobbered_ymm10h, xmm10);
            v19 = v_eq32x8(v18, v18);
            a1->f0x0_64 = v17;
            v20 = (uint64_t)v16 + 0x3fffffffffffffff;
            v21 = v20 & 0x3fffffffffffffff;
            v22 = or256(v_shuffle64x4(zext256_64(v21), zext256_64(v21), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
            v23 = 0;
            do {
                v24 = v23 + 8;
                v25 = v_shuffle64x4(zext256_64(v23), zext256_64(v23), 0, 0, 0, 0);
                v26 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(v17 + 24), (uint128_t)(v17 + 28), 0, 2), v_shuffle64x2((uint128_t)(v17 + 16), (uint128_t)(v17 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(v17 + 8), (uint128_t)(v17 + 12), 0, 2), v_shuffle64x2((uint128_t)v17, (uint128_t)(v17 + 4), 0, 2)), v256(0, 0, 0, 0))));
                v27 = xor256(v19, v_shuffle64x4(v26, v26, 0, 2, 1, 3));
                v28 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v25, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v22)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v25, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v22)));
                v29 = xor256(v19, v_shuffle64x4(v28, v28, 0, 2, 1, 3));
                v30 = (((uint128_t)v_truncsats32to16x4(extract128_256(v29, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v29))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v27, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v27)));
                v31 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v30, v30, 0, 2, 1, 3)), 31);
                __unknown("unlifted vpmaskmovd mem=rw",   v17,   trunc128_256(v31),   0,   extract128_256(v31, 128),   0);
                v17 = v17 + 32;
                v23 = v24;
            } while (v21 - ((uint32_t)v20 & 7) + 8 != v23);
            a1->f0xc_32 = 0;
            a1->f0x8_32 = v16;
            if (v14 == 0) {
                xmm10 = trunc128_256(v19);
            } else {
                v32 = v6;
                do {
                    v33 = *(uint32_u *)v32;
                    if (v33 == 0) goto continue_b25;
                    v34 = a1->f0x8_32;
                    v35 = a1->f0x0_64;
                    v36 = (void *)(v35 + ((uint64_t)((v34 - 1) & v33) << 2));
                    while (*(uint32_u *)v36 != 0) {
                        v37 = v36 + 4;
                        v36 = (void *)((uint64_t)v37 == v35 + ((uint64_t)v34 << 2) ? v35 : (uint64_t)v37);
                    }
                    *(uint32_u *)v36 = v33;
                    a1->f0xc_32 = a1->f0xc_32 + 1;
                continue_b25:
                    v32 = v32 + 4;
                } while (v32 != v11);
                xmm10 = trunc128_256(v19);
            }
        }
        if (v6 != NULL) {
            sub_144d9c130(v6);
        }
    continue_b30:
        v38 = a1->f0x8_32;
        v39 = *(uint32_u *)a2;
        v6 = (void *)a1->f0x0_64;
        v7 = v6 + ((uint64_t)((v38 - 1) & v39) << 2);
        v40 = *(uint32_u *)v7;
        v2 = v38;
        v9 = v40;
        v10 = v39;
    } while (v9 != v10);
    *(ptr_u *)a3 = v7;
    return;
}

void sub_140f5e940(struct s_140f5e940_0 *a1, uint32_t a2)
{
    void *v1, *v12, *v14, *v15, *v20, *v24, *v25;
    uint32_t v2, v17, v18, v22;
    uint64_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v13, v16, v19, v23;
    uint128_t v21;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x0_32;
    v3 = mulhi_u64((uint64_t)(a2 > 16 ? a2 : 16) * 100 + 86, 0x2f149902f149903) - 1;
    v4 = (v3 >> 1) | v3;
    v5 = (v4 >> 2) | v4;
    v6 = (v5 >> 4) | v5;
    v7 = (v6 >> 8) | v6;
    v8 = ((v7 >> 16) | v7) + 1;
    v9 = (v8 >> 4) * 400;
    v10 = sub_144d9c140(16, v9);
    a1->f0x8_64 = v10;
    a1->f0x0_32 = (uint32_t)(v8 >> 4);
    v11 = 0;
    do {
        *(uint64_u *)(v10 + v11) = 0x8080808080808080;
        *(uint64_u *)((void *)(v10 + v11) + 8) = 0x8080808080808080;
        v11 = v11 + 400;
    } while (v9 != v11);
    if (v2 == 0) {
        if (v1 == NULL) {
            return;
        }
        sub_144d9c130(v1); return;
    }
    v12 = v1;
    do {
        v13 = 0;
        do {
            v14 = v12 + v13;
            if (sub_overflow_s8(0, *(uint8_t *)v14)) goto continue_b10;
            v15 = (void *)a1->f0x8_64;
            v16 = (uint64_t)v12 + 16 + v13 * 24;
            v17 = *(uint32_u *)v16;
            v18 = a1->f0x0_32 - 1;
            v19 = (v17 >> 7) & v18;
            for (;;) {
                v20 = v15 + v19 * 400;
                v21 = *(uint128_t *)v20;
                v22 = movemask8x16(v_select8x16(v21, v_neg8x16(v21), v21) & v_ne8x16(v21, 0));
                if (v22 != 0) break;
                v19 = ((uint32_t)v19 + 1) & v18;
            }
            v23 = ctz32(v22);
            *(uint8_t *)(v20 + v23) = (uint8_t)v17 & 0x7f;
            v24 = (void *)(v16 + 8);
            v25 = v20 + v23 * 24;
            *(uint32_u *)(v25 + 16) = *(uint32_u *)v16;
            sub_140f5e5a0(v25 + 24, v24);
            *(uint8_t *)v14 = 128;
            sub_14019a120(v24);
        continue_b10:
            v13 = v13 + 1;
        } while (v13 != 16);
        v12 = v12 + 400;
    } while ((uint64_t)v12 != (uint64_t)v2 * 400 + (uint64_t)v1);
    if (v1 == NULL) {
        return;
    }
    sub_144d9c130(v1); return;
}
