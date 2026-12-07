#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141f89c00.h"
#include "americas/src/sub_story/game/network/network_14054e3b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_141f89c00(struct s_141f89c00_0 *a1, void *a2, void *a3)
{
    void *r15;
    uint128_t xmm9;
    uint64_t v1, v2, v25, v26, v27, v29, v30, v42;
    void *v3, *v11, *v14, *v15, *v22, *v38, *v45, *v46;
    uint32_t v4, v6, v8, v9, v10, v12, v16, v18, v19, v20, v21, v39, v40, v41, v43, v44;
    bool v5, v17;
    uint8_t v7, v13;
    v256_t v23, v24, v28, v31, v32, v33, v34, v35, v37;
    uint128_t v36;

    if (__builtin_expect(!!(a1->f0x8_32 == 0), 0)) {
        v1 = a1->f0x0_64;
        v2 = sub_144d9c140(4, 128);
        a1->f0x0_64 = v2;
        if (v2 != 0) {
            *(v256_u *)v2 = v256(0x3fffff003fffff, 0x3fffff003fffff, 0x3fffff003fffff, 0x3fffff003fffff);
            *(v256_u *)(v2 + 32) = v256(0x3fffff003fffff, 0x3fffff003fffff, 0x3fffff003fffff, 0x3fffff003fffff);
            *(v256_u *)(v2 + 64) = v256(0x3fffff003fffff, 0x3fffff003fffff, 0x3fffff003fffff, 0x3fffff003fffff);
            *(v256_u *)(v2 + 96) = v256(0x3fffff003fffff, 0x3fffff003fffff, 0x3fffff003fffff, 0x3fffff003fffff);
        }
        a1->f0x8_64 = 32;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    for (;;) {
        v3 = (void *)a1->f0x0_64;
        v4 = *(uint32_u *)a2 & 0x3fffff;
        v5 = v4 == 0x3fffff;
        v6 = v5 ? 0xffffffff : v4;
        v7 = v4 != 0x3fffff;
        v8 = ((v6 >> 16) ^ v6) * 0x85ebca6b;
        v9 = ((v8 >> 13) ^ v8) * 0xc2b2ae35;
        v10 = a1->f0x8_32;
        v11 = v3 + ((uint64_t)((v10 - 1) & ((v9 >> 16) ^ v9)) << 2);
        v12 = *(uint32_u *)v11 & 0x3fffff;
        v13 = v12 == 0x3fffff;
        if ((uint8_t)(v12 != 0x3fffff ? (uint32_t)((v4 == v12) & v7) : (uint32_t)v5) != 0) {
            *(ptr_u *)a3 = v11;
            return;
        }
        v14 = v3 + ((uint64_t)v10 << 2);
        for (;;) {
            if ((v13 & 1) != 0) break;
            v15 = v11 + 4;
            v11 = v15 == v14 ? v3 : v15;
            v16 = *(uint32_u *)v11 & 0x3fffff;
            v17 = v16 == 0x3fffff;
            if ((uint8_t)(v17 ? (uint32_t)v5 : (uint32_t)((v4 == v16) & v7)) == 1) {
                *(ptr_u *)a3 = v11;
                return;
            }
            v13 = v17;
        }
        v18 = a1->f0xc_32;
        v19 = v10 * 75;
        v20 = v18 + 1;
        if (v20 * 100 > v19) {
            if (__builtin_expect(!!(v10 == 0), 0)) {
                r15 = (void *)(uint64_t)v19;
                continue;
            }
            v21 = (uint32_t)(((uint64_t)v10 << 1) - 1) > 30 ? v10 << 1 : 32;
            if (__builtin_expect(!!(v21 == 0), 0)) {
                *(uint128_u *)a1 = 0;
                r15 = (void *)(uint64_t)v19;
            } else {
                v22 = (void *)sub_144d9c140(4, (uint64_t)v21 << 2);
                v23 = concat256_128(__clobbered_ymm9h, xmm9);
                v24 = v_eq32x8(v23, v23);
                v25 = (uint64_t)v21 + 0x3fffffffffffffff;
                v26 = v25 & 0x3fffffffffffffff;
                v27 = v26 - ((uint32_t)v25 & 7) + 8;
                a1->f0x0_64 = (uint64_t)v22;
                v28 = or256(v_shuffle64x4(zext256_64(v26), zext256_64(v26), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
                v29 = 0;
                do {
                    r15 = v22 + 24;
                    v30 = v29 + 8;
                    v31 = v_shuffle64x4(zext256_64(v29), zext256_64(v29), 0, 0, 0, 0);
                    v32 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)r15, (uint128_t)((uint64_t)v22 + 28), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v22 + 16), (uint128_t)((uint64_t)v22 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v22 + 8), (uint128_t)((uint64_t)v22 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v22, (uint128_t)((uint64_t)v22 + 4), 0, 2)), v256(0, 0, 0, 0))));
                    v33 = xor256(v24, v_shuffle64x4(v32, v32, 0, 2, 1, 3));
                    v34 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v31, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v28)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v31, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v28)));
                    v35 = xor256(v24, v_shuffle64x4(v34, v34, 0, 2, 1, 3));
                    v36 = (((uint128_t)v_truncsats32to16x4(extract128_256(v35, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v35))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v33, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v33)));
                    v37 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v36, v36, 0, 2, 1, 3)), 31);
                    __unknown("unlifted vpmaskmovd mem=rw",   v22,   trunc128_256(v37),   u128(0x3fffff003fffff, 0x3fffff003fffff),   extract128_256(v37, 128),   u128(0x3fffff003fffff, 0x3fffff003fffff));
                    v22 = v22 + 32;
                    v29 = v30;
                } while (v27 != v29);
                a1->f0xc_32 = 0;
                a1->f0x8_32 = v21;
                if (__builtin_expect(!!(v18 == 0), 0)) {
                    xmm9 = trunc128_256(v24);
                } else {
                    v38 = v3;
                    do {
                        v39 = *(uint32_u *)v38;
                        v40 = v39 & 0x3fffff;
                        if (v40 == 0x3fffff) goto continue_b10;
                        v41 = a1->f0x8_32;
                        v42 = a1->f0x0_64;
                        v43 = ((v40 >> 16) ^ v40) * 0x85ebca6b;
                        v44 = ((v43 >> 13) ^ v43) * 0xc2b2ae35;
                        v45 = (void *)(v42 + ((uint64_t)((v41 - 1) & ((v44 >> 16) ^ v44)) << 2));
                        if (__builtin_expect(!!((~*(uint32_u *)v45 & 0x3fffff) != 0), 0)) {
                            r15 = (void *)(v42 + ((uint64_t)v41 << 2));
                            for (;;) {
                                v46 = v45 + 4;
                                v45 = (void *)(v46 == r15 ? v42 : (uint64_t)v46);
                                if ((~*(uint32_u *)v45 & 0x3fffff) == 0) break;
                            }
                        } else {
                            r15 = (void *)(uint64_t)v41;
                        }
                        *(uint32_u *)v45 = v39;
                        a1->f0xc_32 = a1->f0xc_32 + 1;
                    continue_b10:
                        v38 = v38 + 4;
                    } while (v38 != v14);
                    xmm9 = trunc128_256(v24);
                }
            }
            if (v3 == NULL) continue;
            sub_144d9c130(v3);
            continue;
        }
        a1->f0xc_32 = v20;
        *(uint32_u *)v11 = *(uint32_u *)a2;
        *(ptr_u *)a3 = v11;
        return;
    }
}
