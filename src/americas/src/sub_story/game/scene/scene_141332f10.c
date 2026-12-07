#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141332f10.h"

void sub_141332f10(struct class_1462b0690 *a1, struct s_141332f10_1 *a2)
{
    uint128_t xmm7;
    uint128_t xmm6;
    uint128_t ymm7h;
    int64_t v1;
    void *v2;
    uint128_t v3, v6, v7, v9, v10, v11, v12, v13, v14, v22, v26, v32, v34, v47, v51, v56;
    v256_t v4, v5, v18, v19, v20, v21, v27, v28, v30, v31, v33, v35, v36, v37, v38, v40, v41, v45, v46,
        v52, v54, v55, v57, v58, v59, v60, v62, v63, v64, v65;
    uint64_t v8, v15, v16, v17, v23, v24, v25, v29, v39, v42, v43, v44, v48, v49, v50, v53, v61;

    if (__builtin_expect(!!((int32_t)a2->f0x465c_32 > 0), 0)) {
        v1 = 0;
        for (;;) {
            v2 = *(ptr_u *)((void *)a2 + ((uint32_t)*(uint16_u *)((void *)a2 + (v1 << 1) + 0x3f54) << 4) + 16);
            if (v2 != NULL) {
                if (a1->vt->vf1(a1, v2, 1)   == (uint64_t)v2) {
                    ymm7h = __clobbered_ymm7h;
                } else {
                    VCALL(v2, 0)(v2, 1);
                    ymm7h = __clobbered_ymm7h;
                }
            }
            v1 = v1 + 1;
            if (v1 >= (int32_t)a2->f0x465c_32) break;
        }
    }
    v3 = v_eq32x4(xmm6, xmm6);
    v4 = concat256_128(ymm7h, xmm7);
    v5 = v_eq32x8(v4, v4);
    a2->f0x465c_32 = 0;
    a2->f0x3848_16 = 0;
    v6 = u128(0x1, 0x0);
    v7 = u128(0x3, 0x2);
    v8 = 0;
    v9 = u128(0x5, 0x4);
    v10 = u128(0x7, 0x6);
    v11 = u128(0xd, 0xc);
    v12 = u128(0xf, 0xe);
    v13 = u128(0x9, 0x8);
    v14 = u128(0xb, 0xa);
    do {
        v15 = v_truncsats32to16x4(v_sgt64x2(v6 ^ u128(0x8000000000000000, 0x8000000000000000), u128(0x8000000000000383, 0x8000000000000383)));
        v16 = v_truncsats32to16x4((((uint128_t)v15 << 64) | v15) ^ v3);
        v17 = v_truncsats16to8x8(((uint128_t)v16 << 64) | v16);
        v18 = concat256_128(v7, v6);
        v19 = v_sub64x4(v18, v5);
        if (((uint8_t)v17 & 1) != 0) {
            *(uint16_u *)((void *)a2 + (v8 << 1) + 0x384a) = trunc16_256(v19);
        }
        if (((uint8_t)(v17 >> 8) & 1) != 0) {
            *(uint16_u *)((void *)a2 + (v8 << 1) + 0x384c) = extract16_256(v19, 64);
        }
        v20 = xor256(v18, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v21 = v_slt64x4(v20, v256(0x8000000000000384, 0x8000000000000384, 0x8000000000000384, 0x8000000000000384));
        v22 = extract32_256(v_shuffle16x16(v21, v21, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
        v23 = v_truncsats32to16x4(v_shuffle32x4(v22, v22, 0, 0, 0, 0));
        if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v23 << 64) | v23) >> 16) & 1) != 0) {
            *(uint16_u *)((void *)a2 + (v8 << 1) + 0x384e) = extract16_256(v19, 128);
        }
        v24 = v_truncsats32to16x4(extract128_256(v_sgt64x4(v20, v256(0x8000000000000383, 0x8000000000000383, 0x8000000000000383, 0x8000000000000383)), 128));
        v25 = v_truncsats32to16x4((((uint128_t)v24 << 64) | v24) ^ v3);
        if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v25 << 64) | v25) >> 24) & 1) != 0) {
            *(uint16_u *)((void *)a2 + (v8 << 1) + 0x3850) = extract16_256(v19, 192);
        }
        v26 = v9 ^ u128(0x8000000000000000, 0x8000000000000000);
        v27 = concat256_128(v10, v9);
        v28 = v_sub64x4(v27, v5);
        v29 = v_truncsats32to16x4(v_sgt64x2(v26, u128(0x8000000000000383, 0x8000000000000383)));
        v30 = zext256_128((((uint128_t)v29 << 64) | v29) ^ v3);
        v31 = concat256_128(v12, v11);
        v32 = v_truncsats32to16x8(v31);
        v33 = concat256_128(v32, v_truncsats32to16x8(v_shuffle64x4(v30, v30, 1, 1, 1, 1)));
        if (((uint8_t)v_truncsats16to8x8(extract128_256(v_shuffle64x4(v33, v33, 0, 2, 1, 3), 128)) & 1) != 0) {
            *(uint16_u *)((void *)a2 + (v8 << 1) + 0x3852) = trunc16_256(v28);
        }
        v34 = v_slt64x2(v26, u128(0x8000000000000384, 0x8000000000000384));
        v35 = zext256_128(v_shuffle16x8(v34, v34, 0, 1, 2, 3, 4, 5, 4, 6));
        v36 = concat256_128(v32, v_truncsats32to16x8(v_shuffle64x4(v35, v35, 1, 1, 1, 1)));
        if (((uint8_t)(v_truncsats16to8x8(extract128_256(v_shuffle64x4(v36, v36, 0, 2, 1, 3), 128)) >> 8) & 1) != 0) {
            *(uint16_u *)((void *)a2 + (v8 << 1) + 0x3854) = extract16_256(v28, 64);
        }
        v37 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(v27, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v256(0x8000000000000383, 0x8000000000000383, 0x8000000000000383, 0x8000000000000383))), v32);
        v38 = concat256_128(v32, v_truncsats32to16x8(xor256(v_shuffle64x4(v37, v37, 0, 2, 1, 3), v5)));
        v39 = v_truncsats16to8x8(extract128_256(v_shuffle64x4(v38, v38, 0, 2, 1, 3), 128));
        if (((uint8_t)(v39 >> 16) & 1) != 0) {
            *(uint16_u *)((void *)a2 + (v8 << 1) + 0x3856) = extract16_256(v28, 128);
        }
        if (((uint8_t)(v39 >> 24) & 1) != 0) {
            *(uint16_u *)((void *)a2 + (v8 << 1) + 0x3858) = extract16_256(v28, 192);
        }
        v40 = concat256_128(v14, v13);
        v41 = v_sub64x4(v40, v5);
        v42 = v_truncsats32to16x4(v_sgt64x2(v13 ^ u128(0x8000000000000000, 0x8000000000000000), u128(0x8000000000000383, 0x8000000000000383)));
        v43 = v_truncsats32to16x4((((uint128_t)v42 << 64) | v42) ^ v3);
        v44 = v_truncsats16to8x8(((uint128_t)v43 << 64) | v43);
        if (((uint8_t)(v44 >> 32) & 1) != 0) {
            *(uint16_u *)((void *)a2 + (v8 << 1) + 0x385a) = trunc16_256(v41);
        }
        if (((uint8_t)(v44 >> 40) & 1) != 0) {
            *(uint16_u *)((void *)a2 + (v8 << 1) + 0x385c) = extract16_256(v41, 64);
        }
        v45 = xor256(v40, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v46 = v_slt64x4(v45, v256(0x8000000000000384, 0x8000000000000384, 0x8000000000000384, 0x8000000000000384));
        v47 = extract32_256(v_shuffle16x16(v46, v46, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
        v48 = v_truncsats32to16x4(v_shuffle32x4(v47, v47, 0, 0, 0, 0));
        if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v48 << 64) | v48) >> 48) & 1) != 0) {
            *(uint16_u *)((void *)a2 + (v8 << 1) + 0x385e) = extract16_256(v41, 128);
        }
        v49 = v_truncsats32to16x4(extract128_256(v_sgt64x4(v45, v256(0x8000000000000383, 0x8000000000000383, 0x8000000000000383, 0x8000000000000383)), 128));
        v50 = v_truncsats32to16x4((((uint128_t)v49 << 64) | v49) ^ v3);
        if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v50 << 64) | v50) >> 56) & 1) != 0) {
            *(uint16_u *)((void *)a2 + (v8 << 1) + 0x3860) = extract16_256(v41, 192);
        }
        v51 = v11 ^ u128(0x8000000000000000, 0x8000000000000000);
        v52 = v_sub64x4(v31, v5);
        v53 = v_truncsats32to16x4(v_sgt64x2(v51, u128(0x8000000000000383, 0x8000000000000383)));
        v54 = zext256_128((((uint128_t)v53 << 64) | v53) ^ v3);
        v55 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v54, v54, 1, 1, 1, 1)), v32);
        if (((uint8_t)(v_truncsats16to8x8(extract128_256(v_shuffle64x4(v55, v55, 0, 2, 1, 3), 128)) >> 32) & 1) != 0) {
            *(uint16_u *)((void *)a2 + (v8 << 1) + 0x3862) = trunc16_256(v52);
        }
        v56 = v_slt64x2(v51, u128(0x8000000000000384, 0x8000000000000384));
        v57 = zext256_128(v_shuffle16x8(v56, v56, 0, 1, 2, 3, 4, 5, 4, 6));
        v58 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v57, v57, 1, 1, 1, 1)), v32);
        if (((uint8_t)(v_truncsats16to8x8(extract128_256(v_shuffle64x4(v58, v58, 0, 2, 1, 3), 128)) >> 40) & 1) != 0) {
            *(uint16_u *)((void *)a2 + (v8 << 1) + 0x3864) = extract16_256(v52, 64);
        }
        v59 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(v31, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v256(0x8000000000000383, 0x8000000000000383, 0x8000000000000383, 0x8000000000000383))), v32);
        v60 = concat256_128(v_truncsats32to16x8(xor256(v_shuffle64x4(v59, v59, 0, 2, 1, 3), v5)), v32);
        v61 = v_truncsats16to8x8(extract128_256(v_shuffle64x4(v60, v60, 0, 2, 1, 3), 128));
        if (((uint8_t)(v61 >> 48) & 1) != 0) {
            *(uint16_u *)((void *)a2 + (v8 << 1) + 0x3866) = extract16_256(v52, 128);
        }
        if (((uint8_t)(v61 >> 56) & 1) != 0) {
            *(uint16_u *)((void *)a2 + (v8 << 1) + 0x3868) = extract16_256(v52, 192);
        }
        v62 = v_add64x4(v18, v256(0x10, 0x10, 0x10, 0x10));
        v63 = v_add64x4(v27, v256(0x10, 0x10, 0x10, 0x10));
        v64 = v_add64x4(v40, v256(0x10, 0x10, 0x10, 0x10));
        v65 = v_add64x4(v31, v256(0x10, 0x10, 0x10, 0x10));
        v6 = trunc128_256(v62);
        v7 = extract128_256(v62, 128);
        v8 = v8 + 16;
        v9 = trunc128_256(v63);
        v10 = extract128_256(v63, 128);
        v11 = trunc128_256(v65);
        v12 = extract128_256(v65, 128);
        v13 = trunc128_256(v64);
        v14 = extract128_256(v64, 128);
    } while (v8 != 912);
    return;
}
