#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1453fbfb0.h"
#include "americas/src/sub_story/game/physics/physics_1400eb8f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1453fbfb0(struct s_1453fbfb0_0 *a1)
{
    uint128_t xmm6;
    uint128_t ymm6h;
    uint32_t v1, v2, v3, v6, v8;
    void *v4, *v15, *v17, *v18, *v19, *v20, *v21, *v22, *v23, *v24, *v25, *v26, *v27, *v28, *v29, *v30,
        *v31;
    uint64_t v5, v7, v11, v12, v13, v16, v47, v49, v50;
    v256_t v9, v10, v14, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44;
    uint128_t v45, v46;
    int32_t v48;

    v1 = a1->f0x4_32;
    v2 = v1 + 16;
    if (v1 <= 0xffffffef) {
        if (a1->f0x0_32 >= v2) {
            v3 = v1;
            v5 = (uint64_t)v2 << 3;
            v4 = (void *)a1->f0x8_64;
        } else {
            v5 = (uint64_t)v2 << 3;
            v4 = (void *)sub_144d9c140(2, v5);
            v6 = a1->f0x4_32;
            if (__builtin_expect(!!(v6 != 0), 0)) {
                memcpy(v4, a1->f0x8_64, (uint64_t)v6 << 3);
            }
            v7 = a1->f0x8_64;
            if (v7 != 0) {
                sub_144d9c130(v7);
            }
            a1->f0x8_64 = (uint64_t)v4;
            a1->f0x0_32 = v2;
            v8 = a1->f0x4_32;
            if (v8 == v2) goto L_b39;
            v3 = v8;
            ymm6h = __clobbered_ymm6h;
        }
        v9 = concat256_128(ymm6h, xmm6);
        v10 = v_eq32x8(v9, v9);
        v11 = (uint64_t)v3 << 3;
        v12 = v5 - v11 - 8;
        v13 = ((v12 >> 3) + 16) & 0xfffffffffffffff0;
        v14 = or256(v_lshr64x4(v_shuffle64x4(zext256_64(v12), zext256_64(v12), 0, 0, 0, 0), 3), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v15 = v4 + v11;
        v16 = 0;
        do {
            v17 = v15 + 16;
            v18 = v15 + 24;
            v19 = v15 + 8;
            v20 = v15 + 32;
            v21 = v15 + 48;
            v22 = v15 + 56;
            v23 = v15 + 80;
            v24 = v15 + 88;
            v25 = v15 + 64;
            v26 = v15 + 72;
            v27 = v15 + 96;
            v28 = v15 + 112;
            v29 = v15 + 40;
            v30 = v15 + 104;
            v31 = v15 + 120;
            v32 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v21, (uint128_t)(uint64_t)v22, 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v20, (uint128_t)(uint64_t)v29, 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v17, (uint128_t)(uint64_t)v18, 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v15, (uint128_t)(uint64_t)v19, 0, 2)), v256(0, 0, 0, 0))));
            v33 = v_shuffle64x4(v32, v32, 0, 2, 1, 3);
            v34 = v_shuffle64x4(zext256_64(v16), zext256_64(v16), 0, 0, 0, 0);
            v35 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v28, (uint128_t)(uint64_t)v31, 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v27, (uint128_t)(uint64_t)v30, 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v23, (uint128_t)(uint64_t)v24, 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v25, (uint128_t)(uint64_t)v26, 0, 2)), v256(0, 0, 0, 0))));
            v36 = v_shuffle64x4(v35, v35, 0, 2, 1, 3);
            v37 = concat256_128(v_truncsats32to16x8(xor256(v_shuffle64x4(v36, v36, 0, 2, 1, 3), v10)), v_truncsats32to16x8(xor256(v_shuffle64x4(v33, v33, 0, 2, 1, 3), v10)));
            v38 = v_shuffle64x4(v37, v37, 0, 2, 1, 3);
            v39 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v34, v256(0xf, 0xe, 0xd, 0xc)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v14)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v34, v256(0xb, 0xa, 0x9, 0x8)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v14)));
            v40 = v_shuffle64x4(v39, v39, 0, 2, 1, 3);
            v41 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v34, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v14)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v34, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v14)));
            v42 = v_shuffle64x4(v41, v41, 0, 2, 1, 3);
            v43 = concat256_128(v_truncsats32to16x8(xor256(v_shuffle64x4(v40, v40, 0, 2, 1, 3), v10)), v_truncsats32to16x8(xor256(v_shuffle64x4(v42, v42, 0, 2, 1, 3), v10)));
            v44 = v_shuffle64x4(v43, v43, 0, 2, 1, 3);
            v45 = (((uint128_t)v_truncsats16to8x8(extract128_256(v44, 128)) << 64) | v_truncsats16to8x8(trunc128_256(v44))) & (((uint128_t)v_truncsats16to8x8(extract128_256(v38, 128)) << 64) | v_truncsats16to8x8(trunc128_256(v38)));
            if (((uint8_t)v45 & 1) != 0) {
                *(uint16_u *)v15 = 0;
            }
            v46 = v_shuffle32x4(v45, v45, 0, 2, 1, 3);
            if (((uint8_t)(v46 >> 8) & 1) != 0) {
                *(uint16_u *)v19 = 0;
            }
            if (((uint8_t)(v46 >> 16) & 1) != 0) {
                *(uint16_u *)v17 = 0;
            }
            if (((uint8_t)(v46 >> 24) & 1) != 0) {
                *(uint16_u *)v18 = 0;
            }
            if (((uint8_t)(v46 >> 32) & 1) != 0) {
                *(uint16_u *)v20 = 0;
            }
            if (((uint8_t)(v46 >> 40) & 1) != 0) {
                *(uint16_u *)v29 = 0;
            }
            if (((uint8_t)(v46 >> 48) & 1) != 0) {
                *(uint16_u *)v21 = 0;
            }
            if (((uint8_t)(v46 >> 56) & 1) != 0) {
                *(uint16_u *)v22 = 0;
            }
            if (((uint8_t)(v46 >> 64) & 1) != 0) {
                *(uint16_u *)v25 = 0;
            }
            if (((uint8_t)(v46 >> 72) & 1) != 0) {
                *(uint16_u *)v26 = 0;
            }
            if (((uint8_t)(v46 >> 80) & 1) != 0) {
                *(uint16_u *)v23 = 0;
            }
            if (((uint8_t)(v46 >> 88) & 1) != 0) {
                *(uint16_u *)v24 = 0;
            }
            if (((uint8_t)(v46 >> 96) & 1) != 0) {
                *(uint16_u *)v27 = 0;
            }
            if (((uint8_t)(v46 >> 104) & 1) != 0) {
                *(uint16_u *)v30 = 0;
            }
            if (((uint8_t)(v46 >> 112) & 1) != 0) {
                *(uint16_u *)v28 = 0;
            }
            if (((uint8_t)(v46 >> 120) & 1) != 0) {
                *(uint16_u *)v31 = 0;
            }
            v16 = v16 + 16;
            v15 = v15 + 128;
        } while (v13 != v16);
    }
L_b39:
    a1->f0x4_32 = v2;
    v47 = 0;
    for (;;) {
        v48 = v47 + 15;
        v49 = a1->f0x8_64 + ((uint64_t)(uint32_t)(v1 + v47) << 3);
        *(uint16_u *)v49 = 0;
        *(uint16_u *)(v49 + 4) = (uint32_t)(v47 + -((v48 > -1 ? (uint32_t)v48 : (uint32_t)(v47 + 30)) & 0xfffffff0) + 15) + v1;
        v50 = v47 + 1;
        *(uint16_u *)(v49 + 2) = (v47 == 15 ? 0 : (uint32_t)v50) + v1;
        if (v47 != 15) {
            v47 = v50;
        } else {
            break;
        }
    }
    a1->f0x10_16 = 16;
    a1->f0x12_16 = v1;
    a1->f0x14_16 = v1 + 15;
    return;
}
