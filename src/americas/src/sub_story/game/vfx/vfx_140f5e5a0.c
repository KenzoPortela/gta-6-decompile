#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_140f5e5a0.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/system/system_14019a000.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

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
    uint32_t v1, v5, v8, v9, v10, v13, v14, v15, v16, v34, v35, v40, v41, v42;
    uint64_t v2, v3, v4, v17, v20, v21, v22, v24, v25, v36;
    void *v6, *v7, *v11, *v12, *v33, *v37, *v38, *v39;
    v256_t v18, v19, v23, v26, v27, v28, v29, v30, v32;
    uint128_t v31;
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
            v22 = v21 - ((uint32_t)v20 & 7) + 8;
            v23 = or256(v_shuffle64x4(zext256_64(v21), zext256_64(v21), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
            v24 = 0;
            do {
                v25 = v24 + 8;
                v26 = v_shuffle64x4(zext256_64(v24), zext256_64(v24), 0, 0, 0, 0);
                v27 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(v17 + 24), (uint128_t)(v17 + 28), 0, 2), v_shuffle64x2((uint128_t)(v17 + 16), (uint128_t)(v17 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(v17 + 8), (uint128_t)(v17 + 12), 0, 2), v_shuffle64x2((uint128_t)v17, (uint128_t)(v17 + 4), 0, 2)), v256(0, 0, 0, 0))));
                v28 = xor256(v19, v_shuffle64x4(v27, v27, 0, 2, 1, 3));
                v29 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v26, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v23)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v26, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v23)));
                v30 = xor256(v19, v_shuffle64x4(v29, v29, 0, 2, 1, 3));
                v31 = (((uint128_t)v_truncsats32to16x4(extract128_256(v30, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v30))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v28, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v28)));
                v32 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v31, v31, 0, 2, 1, 3)), 31);
                __unknown("unlifted vpmaskmovd mem=rw",   v17,   trunc128_256(v32),   0,   extract128_256(v32, 128),   0);
                v17 = v17 + 32;
                v24 = v25;
            } while (v22 != v24);
            a1->f0xc_32 = 0;
            a1->f0x8_32 = v16;
            if (v14 == 0) {
                xmm10 = trunc128_256(v19);
            } else {
                v33 = v6;
                do {
                    v34 = *(uint32_u *)v33;
                    if (v34 == 0) goto continue_b25;
                    v35 = a1->f0x8_32;
                    v36 = a1->f0x0_64;
                    v37 = (void *)(v36 + ((uint64_t)((v35 - 1) & v34) << 2));
                    v38 = (void *)(v36 + ((uint64_t)v35 << 2));
                    while (*(uint32_u *)v37 != 0) {
                        v39 = v37 + 4;
                        v37 = (void *)(v39 == v38 ? v36 : (uint64_t)v39);
                    }
                    *(uint32_u *)v37 = v34;
                    a1->f0xc_32 = a1->f0xc_32 + 1;
                continue_b25:
                    v33 = v33 + 4;
                } while (v33 != v11);
                xmm10 = trunc128_256(v19);
            }
        }
        if (v6 != NULL) {
            sub_144d9c130(v6);
        }
    continue_b30:
        v40 = a1->f0x8_32;
        v41 = *(uint32_u *)a2;
        v6 = (void *)a1->f0x0_64;
        v7 = v6 + ((uint64_t)((v40 - 1) & v41) << 2);
        v42 = *(uint32_u *)v7;
        v2 = v40;
        v9 = v42;
        v10 = v41;
    } while (v9 != v10);
    *(ptr_u *)a3 = v7;
    return;
}

void sub_140f5e940(struct s_140f5e940_0 *a1, uint32_t a2)
{
    void *v1, *v13, *v14, *v16, *v17, *v18, *v22, *v27, *v28;
    uint32_t v2, v19, v20, v24, v26;
    uint64_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v15, v21, v25;
    uint128_t v23;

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
    v12 = (uint64_t)v2 * 400 + (uint64_t)v1;
    v13 = v1;
    do {
        v14 = v13 + 16;
        v15 = 0;
        do {
            v16 = v13 + v15;
            if (sub_overflow_s8(0, *(uint8_t *)v16)) goto continue_b10;
            v17 = (void *)a1->f0x8_64;
            v18 = v14 + v15 * 24;
            v19 = *(uint32_u *)v18;
            v20 = a1->f0x0_32 - 1;
            v21 = (v19 >> 7) & v20;
            for (;;) {
                v22 = v17 + v21 * 400;
                v23 = *(uint128_t *)v22;
                v24 = movemask8x16(v_select8x16(v23, v_neg8x16(v23), v23) & v_ne8x16(v23, 0));
                if (v24 != 0) break;
                v21 = ((uint32_t)v21 + 1) & v20;
            }
            v25 = ctz32(v24);
            *(uint8_t *)(v22 + v25) = (uint8_t)v19 & 0x7f;
            v26 = *(uint32_u *)v18;
            v27 = v18 + 8;
            v28 = v22 + v25 * 24;
            *(uint32_u *)(v28 + 16) = v26;
            ((struct s_140f5e5a0_0 * (*)(FD_ANYARGS))sub_140f5e5a0)(v28 + 24, v27, (uint8_t)v26);
            *(uint8_t *)v16 = 128;
            sub_14019a120(v27);
        continue_b10:
            v15 = v15 + 1;
        } while (v15 != 16);
        v13 = v13 + 400;
    } while ((uint64_t)v13 != v12);
    if (v1 == NULL) {
        return;
    }
    sub_144d9c130(v1); return;
}
