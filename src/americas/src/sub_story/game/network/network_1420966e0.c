#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1420966e0.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/script/script_1412ec6e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_145efd5d0.h"

struct s_1420966e0_0 *sub_1420966e0(struct s_1420966e0_0 *a1, struct s_1420966e0_1 *a2)
{
    uint128_t xmm9;
    uint16_t v1, v2, v3, v5, v6, v13, v14, v15, v16;
    struct s_1420966e0_32 *v4;
    int64_t v7, v8, v11, v17, v18, v20, v23, v25, v26, v37, v38;
    void *v9, *v19, *v27, *v28, *v36;
    struct s_1420966e0_33 *v10, *v39;
    uint8_t v12;
    v256_t v21, v22, v24, v29, v30, v31, v32, v33, v35;
    uint128_t v34;
    uint64_t local_c0;

    if (__builtin_expect(!!((void *)a1 == a2), 1)) {
        return a1;
    }
    v1 = a1->f0x8_16;
    v2 = a2->f0x8_16;
    if (__builtin_expect(!!(v1 == v2), 0)) {
        v3 = v1;
        v4 = (struct s_1420966e0_32 *)a1->f0x0_64;
    } else {
        v5 = a1->f0xa_16;
        if (__builtin_expect(!!(v5 != 0), 0)) {
            sub_145efd5d0(a1->f0x0_64, v5);
            v6 = a2->f0x8_16;
            v3 = a1->f0x8_16;
        } else {
            v3 = v1;
            v6 = v2;
        }
        if (v3 == v6) {
            v4 = (struct s_1420966e0_32 *)a1->f0x0_64;
        } else {
            a1->f0x8_16 = v6;
            a1->f0xa_16 = v6;
            if (__builtin_expect(!!(v6 == 0), 0)) {
                a1->f0x0_64 = 0;
                return a1;
            }
            v7 = (uint32_t)v6 << 5;
            v4 = (struct s_1420966e0_32 *)sub_144d9c140(16, v7);
            v8 = 0;
            do {
                v9 = (void *)v4 + v8;
                if (v9 != NULL) {
                    sub_1412ec6e0(v9);
                }
                v8 = v8 + 32;
            } while (v7 != v8);
            a1->f0x0_64 = (uint64_t)v4;
            v3 = a1->f0x8_16;
        }
    }
    if (v3 == 0) {
        return a1;
    }
    v10 = (struct s_1420966e0_33 *)a2->f0x0_64;
    v11 = ((uint32_t)v3 << 5) + (uint64_t)v10;
    v12 = 62;
    for (;;) {
        if (__builtin_expect(!!((void *)v4 != v10), 1)) {
            v13 = v4->f0x8_16;
            v14 = v10->f0x8_16;
            if (v13 == v14 || v4->f0xa_16 == 0) {
                v15 = v13;
                v16 = v14;
            } else {
                v17 = v4->f0x0_64;
                if (v17 == 0) {
                    v15 = v13;
                    v16 = v14;
                } else {
                    sub_144d9c130(v17);
                    v15 = v4->f0x8_16;
                    v16 = v10->f0x8_16;
                }
            }
            if (v15 != v16) {
                v4->f0x8_16 = v16;
                v4->f0xa_16 = v16;
                if (v16 == 0) {
                    v4->f0x0_64 = 0;
                    goto L_b22;
                }
                local_c0 = v11;
                v18 = (uint64_t)v16 + 0x3fffffffffffffff;
                v19 = (void *)sub_144d9c140(4, (uint32_t)v16 << 2);
                v20 = v12 > 63 ? v18 : v18 & (shl64(1, v12) - 1);
                v21 = concat256_128(__clobbered_ymm9h, xmm9);
                v22 = v_eq32x8(v21, v21);
                v23 = v20 - ((uint32_t)v18 & 7) + 8;
                v24 = or256(v_shuffle64x4(zext256_64(v20), zext256_64(v20), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
                v25 = 0;
                v26 = 0;
                do {
                    v27 = v19 + v25;
                    v28 = v27 + 24;
                    v25 = v25 + 32;
                    v29 = v_shuffle64x4(zext256_64(v26), zext256_64(v26), 0, 0, 0, 0);
                    v30 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v28, (uint128_t)((uint64_t)v27 + 28), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v27 + 16), (uint128_t)((uint64_t)v27 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v27 + 8), (uint128_t)((uint64_t)v27 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v27, (uint128_t)((uint64_t)v27 + 4), 0, 2)), v256(0, 0, 0, 0))));
                    v31 = xor256(v22, v_shuffle64x4(v30, v30, 0, 2, 1, 3));
                    v32 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v29, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v24)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v29, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v24)));
                    v33 = xor256(v22, v_shuffle64x4(v32, v32, 0, 2, 1, 3));
                    v34 = (((uint128_t)v_truncsats32to16x4(extract128_256(v33, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v33))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v31, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v31)));
                    v35 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v34, v34, 0, 2, 1, 3)), 31);
                    __unknown("unlifted vpmaskmovd mem=rw",   v19,   v26,   trunc128_256(v35),   0,   extract128_256(v35, 128),   0);
                    v26 = v26 + 8;
                } while (v23 != v26);
                v4->f0x0_64 = (uint64_t)v19;
                v16 = v4->f0x8_16;
                v12 = 62;
                xmm9 = trunc128_256(v22);
            } else {
                v19 = (void *)v4->f0x0_64;
            }
            if (v16 != 0) {
                v36 = (void *)v10->f0x0_64;
                v37 = (uint32_t)v16 << 2;
                v38 = 0;
                do {
                    *(uint32_u *)(v19 + v38) = *(uint32_u *)(v36 + v38);
                    v38 = v38 + 4;
                } while (v37 != v38);
            }
        }
    L_b22:
        v39 = (void *)v10 + 32;
        *(uint128_t *)((void *)v4 + 16) = *(uint128_t *)((void *)v10 + 16);
        v4 = (void *)v4 + 32;
        if ((uint64_t)v39 == v11) break;
        v10 = v39;
    }
    return a1;
}
