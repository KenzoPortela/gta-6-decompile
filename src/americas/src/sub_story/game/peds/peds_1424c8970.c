#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1424c8970.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_1424c8970_0 *sub_1424c8970(struct s_1424c8970_0 *a1, struct s_1424c8970_1 *a2)
{
    uint128_t xmm6;
    uint16_t v1, v2, v3, v4;
    uint64_t v5, v6, v8, v11, v14, v27, v28;
    void *v7, *v15, *v26, *v29, *v31;
    v256_t v9, v10, v12, v13, v16, v17, v18, v19, v20, v21, v22, v23, v30;
    uint128_t v24, v25;

    if ((void *)a1 == a2) {
        return a1;
    }
    v2 = a2->f0x8_16;
    v1 = a1->f0x8_16;
    if (__builtin_expect(!!(v1 == v2 || a1->f0xa_16 == 0), 0)) {
        v3 = v1;
        v4 = v2;
    } else {
        v5 = a1->f0x0_64;
        if (v5 == 0) {
            v3 = v1;
            v4 = v2;
        } else {
            sub_144d9c130(v5);
            v3 = a1->f0x8_16;
            v4 = a2->f0x8_16;
        }
    }
    if (v3 != v4) {
        a1->f0x8_16 = v4;
        a1->f0xa_16 = v4;
        if (v4 == 0) {
            a1->f0x0_64 = 0;
            return a1;
        }
        v6 = (uint64_t)((uint32_t)v4 << 4) * 3;
        v7 = (void *)sub_144d9c140(16, v6);
        v8 = v6 - 48;
        v9 = concat256_128(__clobbered_ymm6h, xmm6);
        v10 = v_eq32x8(v9, v9);
        v11 = (v8 / 48 + 8) & 0xfffffffffffffff8;
        v12 = zext256_64(mulhi_u64(v8, 0xaaaaaaaaaaaaaaab));
        v13 = or256(v_lshr64x4(v_shuffle64x4(v12, v12, 0, 0, 0, 0), 5), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v14 = 0;
        v15 = v7;
        do {
            v16 = v_shuffle64x4(zext256_64(v14), zext256_64(v14), 0, 0, 0, 0);
            v17 = v_shuffle64x4(zext256_64((uint64_t)v15), zext256_64((uint64_t)v15), 0, 0, 0, 0);
            v18 = v_add64x4(v17, v256(0x90, 0x60, 0x30, 0x0));
            v19 = v_add64x4(v17, v256(0x150, 0x120, 0xf0, 0xc0));
            v20 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v16, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v13)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v16, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v13)));
            v21 = xor256(v_shuffle64x4(v20, v20, 0, 2, 1, 3), v10);
            v22 = concat256_128(v_truncsats32to16x8(v_eq64x4(v19, v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(v18, v256(0, 0, 0, 0))));
            v23 = xor256(v_shuffle64x4(v22, v22, 0, 2, 1, 3), v10);
            v24 = (((uint128_t)v_truncsats32to16x4(extract128_256(v21, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v21))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v23, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v23)));
            if (((uint8_t)v24 & 1) != 0) {
                *(uint32_u *)(trunc64_256(v18) + 32) = 0;
            }
            v25 = v_shuffle32x4(v24, v24, 0, 2, 1, 3);
            if (((uint8_t)(v25 >> 16) & 1) != 0) {
                *(uint32_u *)(extract64_256(v18, 64) + 32) = 0;
            }
            if (((uint8_t)(v25 >> 32) & 1) != 0) {
                *(uint32_u *)(extract64_256(v18, 128) + 32) = 0;
            }
            if (((uint8_t)(v25 >> 48) & 1) != 0) {
                *(uint32_u *)(extract64_256(v18, 192) + 32) = 0;
            }
            if (((uint8_t)(v25 >> 64) & 1) != 0) {
                *(uint32_u *)(trunc64_256(v19) + 32) = 0;
            }
            if (((uint8_t)(v25 >> 80) & 1) != 0) {
                *(uint32_u *)(extract64_256(v19, 64) + 32) = 0;
            }
            if (((uint8_t)(v25 >> 96) & 1) != 0) {
                *(uint32_u *)(extract64_256(v19, 128) + 32) = 0;
            }
            if (((uint8_t)(v25 >> 112) & 1) != 0) {
                *(uint32_u *)(extract64_256(v19, 192) + 32) = 0;
            }
            v14 = v14 + 8;
            v15 = v15 + 384;
        } while (v11 != v14);
        a1->f0x0_64 = (uint64_t)v7;
        v4 = a1->f0x8_16;
    } else {
        v7 = (void *)a1->f0x0_64;
    }
    if (v4 != 0) {
        v26 = (void *)a2->f0x0_64;
        v27 = (uint64_t)((uint32_t)v4 << 4) * 3;
        v28 = 0;
        do {
            v29 = v26 + v28;
            v30 = *(v256_u *)v29;
            v31 = v7 + v28;
            *(v256_u *)(v31 + 16) = *(v256_u *)(v29 + 16);
            *(v256_u *)v31 = v30;
            v28 = v28 + 48;
        } while (v27 != v28);
    }
    return a1;
}
