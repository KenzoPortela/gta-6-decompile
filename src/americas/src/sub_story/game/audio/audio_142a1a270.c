#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142a1a270.h"
#include "americas/src/sub_story/game/network/network_14054e3b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

int32_t sub_142a1a270(void *a1, uint32_t a2)
{
    uint128_t xmm10;
    struct s_142a1a270_32 *v1;
    uint32_t v2, v8, v9, v12, v13, v14, v15, v33, v34, v39, v40;
    uint64_t v3, v4, v5, v16, v17, v20, v21, v23, v24, v35;
    void *v6, *v7, *v10, *v11, *v32, *v36, *v37, *v38;
    v256_t v18, v19, v22, v25, v26, v27, v28, v29, v31;
    uint128_t v30;
    uint64_t local_d0;

    v1 = *(ptr_u *)a1;
    v2 = v1->f0x8_32;
    if (v2 != 0) {
        v3 = v2;
    } else {
        v4 = v1->f0x0_64;
        v5 = sub_144d9c140(4, 128);
        v1->f0x0_64 = v5;
        if (v5 != 0) {
            *(v256_u *)(v5 + 96) = v256(0, 0, 0, 0);
            *(v256_u *)(v5 + 64) = v256(0, 0, 0, 0);
            *(v256_u *)(v5 + 32) = v256(0, 0, 0, 0);
            *(v256_u *)v5 = v256(0, 0, 0, 0);
        }
        v1->f0x8_64 = 32;
        if (v4 == 0) {
            v3 = 32;
        } else {
            sub_144d9c130(v4);
            v3 = v1->f0x8_32;
        }
    }
    v6 = (void *)v1->f0x0_64;
    v7 = v6 + ((uint64_t)((uint32_t)(v3 - 1) & a2) << 2);
    v8 = *(uint32_u *)v7;
    if (__builtin_expect(!!(v8 == a2), 1)) {
        return v3;
    }
    v9 = v8;
    do {
        v10 = v6 + ((uint64_t)(uint32_t)v3 << 2);
        while (v9 != 0) {
            v11 = v7 + 4;
            v7 = v11 == v10 ? v6 : v11;
            v12 = *(uint32_u *)v7;
            if (__builtin_expect(!!(v12 == a2), 0)) {
                return v3;
            }
            v9 = v12;
        }
        v13 = v1->f0xc_32;
        v14 = v13 + 1;
        if (v14 * 100 <= (uint32_t)v3 * 75) {
            v1->f0xc_32 = v14;
            *(uint32_u *)v7 = a2;
            return v3;
        }
        if ((uint32_t)v3 == 0) goto continue_b30;
        v15 = (uint32_t)((v3 << 1) - 1) < 31 ? 32 : (uint32_t)v3 << 1;
        if (v15 == 0) {
            *(uint128_u *)v1 = 0;
        } else {
            local_d0 = v13;
            v16 = sub_144d9c140(4, (uint64_t)v15 << 2);
            v17 = (uint64_t)v15 + 0x3fffffffffffffff;
            v18 = concat256_128(__clobbered_ymm10h, xmm10);
            v19 = v_eq32x8(v18, v18);
            v1->f0x0_64 = v16;
            v20 = v17 & 0x3fffffffffffffff;
            v21 = v20 - ((uint32_t)v17 & 7) + 8;
            v22 = or256(v_shuffle64x4(zext256_64(v20), zext256_64(v20), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
            v23 = 0;
            do {
                v24 = v23 + 8;
                v25 = v_shuffle64x4(zext256_64(v23), zext256_64(v23), 0, 0, 0, 0);
                v26 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(v16 + 24), (uint128_t)(v16 + 28), 0, 2), v_shuffle64x2((uint128_t)(v16 + 16), (uint128_t)(v16 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(v16 + 8), (uint128_t)(v16 + 12), 0, 2), v_shuffle64x2((uint128_t)v16, (uint128_t)(v16 + 4), 0, 2)), v256(0, 0, 0, 0))));
                v27 = xor256(v19, v_shuffle64x4(v26, v26, 0, 2, 1, 3));
                v28 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v25, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v22)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v25, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v22)));
                v29 = xor256(v19, v_shuffle64x4(v28, v28, 0, 2, 1, 3));
                v30 = (((uint128_t)v_truncsats32to16x4(extract128_256(v29, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v29))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v27, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v27)));
                v31 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v30, v30, 0, 2, 1, 3)), 31);
                __unknown("unlifted vpmaskmovd mem=rw",   v16,   trunc128_256(v31),   0,   extract128_256(v31, 128),   0);
                v16 = v16 + 32;
                v23 = v24;
            } while (v21 != v23);
            v1->f0xc_32 = 0;
            v1->f0x8_32 = v15;
            if (v13 == 0) {
                xmm10 = trunc128_256(v19);
            } else {
                v32 = v6;
                do {
                    v33 = *(uint32_u *)v32;
                    if (v33 == 0) goto continue_b25;
                    v34 = v1->f0x8_32;
                    v35 = v1->f0x0_64;
                    v36 = (void *)(v35 + ((uint64_t)((v34 - 1) & v33) << 2));
                    v37 = (void *)(v35 + ((uint64_t)v34 << 2));
                    while (*(uint32_u *)v36 != 0) {
                        v38 = v36 + 4;
                        v36 = (void *)(v38 == v37 ? v35 : (uint64_t)v38);
                    }
                    *(uint32_u *)v36 = v33;
                    v1->f0xc_32 = v1->f0xc_32 + 1;
                continue_b25:
                    v32 = v32 + 4;
                } while (v32 != v10);
                xmm10 = trunc128_256(v19);
            }
        }
        if (v6 != NULL) {
            sub_144d9c130(v6);
        }
    continue_b30:
        v39 = v1->f0x8_32;
        v6 = (void *)v1->f0x0_64;
        v7 = v6 + ((uint64_t)((v39 - 1) & a2) << 2);
        v40 = *(uint32_u *)v7;
        v3 = v39;
        v9 = v40;
    } while (v9 != a2);
    return (uint64_t)v39;
}
