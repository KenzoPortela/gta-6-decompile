#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_141db52d0.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/animation/animation_141db5280.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_141db52d0_0 *sub_141db52d0(struct s_141db52d0_0 *a1, struct s_141db52d0_1 *a2)
{
    uint32_t v1, v2, v9, v10, v29, v32, v34;
    uint64_t v3, v4, v5, v6, v7, v8, v13, v17, v20, v21, v23, v25, v26, v33, v35;
    void *v11, *v30, *v31, *v36, *v37;
    uint128_t v12, v15;
    v256_t v14, v16, v18, v19, v22, v24, v27, v28;

    *(uint128_u *)a1 = 0;
    v1 = a2->f0x4_32;
    v2 = a2->f0x0_32;
    if (((v2 == 0) & (v1 != 0)) != 1) {
        a1->f0x0_32 = v2;
        a1->f0x4_32 = v1;
        a2->f0x4_32 = 0;
        a1->f0x8_64 = 0;
        a1->f0x8_64 = a2->f0x8_64;
        a2->f0x8_64 = 0;
    } else {
        v3 = mulhi_u64((uint64_t)v1 * 100 + 74, 0x369d0369d0369d1) - 1;
        v4 = (v3 >> 1) | v3;
        v5 = (v4 >> 2) | v4;
        v6 = (v5 >> 4) | v5;
        v7 = (v6 >> 8) | v6;
        v8 = (v7 >> 16) | v7;
        v9 = (v8 >> 32) | v8;
        v10 = v9 + 1;
        if (v9 != -1) {
            v11 = (void *)sub_144d9c140(8, ((uint64_t)v10 << 3) + ((uint64_t)v10 << 4));
            a1->f0x8_64 = (uint64_t)v11;
            if (v11 == NULL) {
                __trap("bp");
            }
            v12 = v_eq32x4(__clobbered_xmm4, __clobbered_xmm4);
            a1->f0x0_32 = v10;
            v13 = v9 - (uint64_t)(v9 & 7) + 8;
            v14 = v_shuffle64x4(zext256_32(v9), zext256_32(v9), 0, 0, 0, 0);
            v15 = trunc128_256(v14) | u128(0x8000000000000000, 0x8000000000000000);
            v16 = or256(v14, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
            v17 = 0;
            do {
                v18 = v_shuffle64x4(zext256_64(v17), zext256_64(v17), 0, 0, 0, 0);
                v19 = or256(v18, v256(0x3, 0x2, 0x1, 0x0));
                v20 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v19) ^ u128(0x8000000000000000, 0x8000000000000000), v15));
                v21 = v_truncsats32to16x4((((uint128_t)v20 << 64) | v20) ^ v12);
                if (((uint8_t)v21 & 1) != 0) {
                    *(uint32_u *)v11 = 0;
                }
                if (((uint8_t)(v21 >> 16) & 1) != 0) {
                    *(uint32_u *)(v11 + 24) = 0;
                }
                v22 = concat256_128(u128(0x700000006, 0x500000004), v_truncsats32to16x8(v_sgt64x4(xor256(v19, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v16)));
                v23 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v22, v22, 0, 2, 1, 3), 128) ^ v12);
                if (((uint8_t)v23 & 1) != 0) {
                    *(uint32_u *)(v11 + 48) = 0;
                }
                if (((uint8_t)(v23 >> 16) & 1) != 0) {
                    *(uint32_u *)(v11 + 72) = 0;
                }
                v24 = or256(v18, v256(0x7, 0x6, 0x5, 0x4));
                v25 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v24) ^ u128(0x8000000000000000, 0x8000000000000000), v15));
                v26 = v_truncsats32to16x4((((uint128_t)v25 << 64) | v25) ^ v12);
                if (((uint8_t)(v26 >> 32) & 1) != 0) {
                    *(uint32_u *)(v11 + 96) = 0;
                }
                if (((uint8_t)(v26 >> 48) & 1) != 0) {
                    *(uint32_u *)(v11 + 120) = 0;
                }
                v27 = v_sgt64x4(xor256(v24, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v16);
                v28 = concat256_128(v_truncsats32to16x8(v27), u128(0x700000006, 0x500000004));
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v28, v28, 0, 2, 1, 3), 128) ^ v12) >> 32) & 1) != 0) {
                    *(uint32_u *)(v11 + 144) = 0;
                }
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v27, v27, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v12) >> 48) & 1) != 0) {
                    *(uint32_u *)(v11 + 168) = 0;
                }
                v17 = v17 + 8;
                v11 = v11 + 192;
            } while (v13 != v17);
            v29 = a2->f0x0_32;
            if (v29 != 0) {
                v30 = (void *)a2->f0x8_64;
                v31 = v30 + (uint64_t)v29 * 24;
                do {
                    v32 = *(uint32_u *)v30;
                    if (v32 == 0) goto continue_b30;
                    v33 = a1->f0x8_64;
                    v34 = a1->f0x0_32 - 1;
                    v35 = v34 & v32;
                    v36 = (void *)(v33 + v35 * 24);
                    if (*(uint32_u *)v36 != 0) {
                        v37 = (void *)(v33 + 24);
                        do {
                            v35 = ((uint32_t)(((uint64_t)v37 + v35 * 24 - v33) >> 3) * 0xaaaaaaab) & v34;
                            v36 = (void *)(v33 + v35 * 24);
                        } while (*(uint32_u *)v36 != 0);
                    }
                    *(uint32_u *)v36 = v32;
                    *(uint128_u *)(v36 + 8) = *(uint128_u *)(v30 + 8);
                    *(uint32_u *)v30 = 0;
                continue_b30:
                    v30 = v30 + 24;
                } while (v30 != v31);
            }
        }
        a1->f0x4_32 = a2->f0x4_32;
        a2 = (void *)a2 + 4;
    }
    a2->f0x0_32 = 0;
    return a1;
}
