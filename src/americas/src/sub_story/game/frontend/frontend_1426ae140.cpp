#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1426ae140.h"
#include "americas/src/sub_story/game/frontend/frontend_1426acb80.h"

uint64_t class_1462b06e0::vf2()
{
    uint128_t xmm7;
    uint128_t xmm6;
    uint128_t ymm7h;
    int32_t v1, v4;
    void *v2, *v5;
    int64_t v3;
    uint128_t v6, v9, v10, v12, v13, v14, v15, v16, v17, v25, v29, v35, v37, v50, v54, v59;
    v256_t v7, v8, v21, v22, v23, v24, v30, v31, v33, v34, v36, v38, v39, v40, v41, v43, v44, v48, v49,
        v55, v57, v58, v60, v61, v62, v63, v66, v67, v68, v69;
    uint64_t v11, v18, v19, v20, v26, v27, v28, v32, v42, v45, v46, v47, v51, v52, v53, v56, v64, v65;

    v1 = this->f0x465c_32;
    if (v1 >= 1) {
        v2 = ((char *)((void *)this)) + 8;
        v3 = 0;
        v4 = v1;
        do {
            v5 = *(ptr_u *)(((char *)(v2)) + ((uint32_t)*(uint16_u *)(((char *)((void *)this)) + (v3 << 1) + 0x3f54) << 4) + 8);
            if (v5 != NULL) {
                VCALL(v5, 0)(v5, 1);
                v4 = this->f0x465c_32;
                ymm7h = __clobbered_ymm7h;
            }
            v3 = v3 + 1;
        } while (v3 < v4);
    }
    v6 = v_eq32x4(xmm6, xmm6);
    v7 = concat256_128(ymm7h, xmm7);
    v8 = v_eq32x8(v7, v7);
    this->f0x465c_32 = 0;
    this->f0x3848_16 = 0;
    v9 = u128(0x1, 0x0);
    v10 = u128(0x3, 0x2);
    v11 = 0;
    v12 = u128(0x5, 0x4);
    v13 = u128(0x7, 0x6);
    v14 = u128(0xd, 0xc);
    v15 = u128(0xf, 0xe);
    v16 = u128(0x9, 0x8);
    v17 = u128(0xb, 0xa);
    for (;;) {
        v18 = v_truncsats32to16x4(v_sgt64x2(v9 ^ u128(0x8000000000000000, 0x8000000000000000), u128(0x8000000000000383, 0x8000000000000383)));
        v19 = v_truncsats32to16x4((((uint128_t)v18 << 64) | v18) ^ v6);
        v20 = v_truncsats16to8x8(((uint128_t)v19 << 64) | v19);
        v21 = concat256_128(v10, v9);
        v22 = v_sub64x4(v21, v8);
        if (((uint8_t)v20 & 1) != 0) {
            *(uint16_u *)(((char *)((void *)this)) + (v11 << 1) + 0x384a) = trunc16_256(v22);
        }
        if (((uint8_t)(v20 >> 8) & 1) != 0) {
            *(uint16_u *)(((char *)((void *)this)) + (v11 << 1) + 0x384c) = extract16_256(v22, 64);
        }
        v23 = xor256(v21, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v24 = v_slt64x4(v23, v256(0x8000000000000384, 0x8000000000000384, 0x8000000000000384, 0x8000000000000384));
        v25 = extract32_256(v_shuffle16x16(v24, v24, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
        v26 = v_truncsats32to16x4(v_shuffle32x4(v25, v25, 0, 0, 0, 0));
        if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v26 << 64) | v26) >> 16) & 1) != 0) {
            *(uint16_u *)(((char *)((void *)this)) + (v11 << 1) + 0x384e) = extract16_256(v22, 128);
        }
        v27 = v_truncsats32to16x4(extract128_256(v_sgt64x4(v23, v256(0x8000000000000383, 0x8000000000000383, 0x8000000000000383, 0x8000000000000383)), 128));
        v28 = v_truncsats32to16x4((((uint128_t)v27 << 64) | v27) ^ v6);
        if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v28 << 64) | v28) >> 24) & 1) != 0) {
            *(uint16_u *)(((char *)((void *)this)) + (v11 << 1) + 0x3850) = extract16_256(v22, 192);
        }
        v29 = v12 ^ u128(0x8000000000000000, 0x8000000000000000);
        v30 = concat256_128(v13, v12);
        v31 = v_sub64x4(v30, v8);
        v32 = v_truncsats32to16x4(v_sgt64x2(v29, u128(0x8000000000000383, 0x8000000000000383)));
        v33 = zext256_128((((uint128_t)v32 << 64) | v32) ^ v6);
        v34 = concat256_128(v15, v14);
        v35 = v_truncsats32to16x8(v34);
        v36 = concat256_128(v35, v_truncsats32to16x8(v_shuffle64x4(v33, v33, 1, 1, 1, 1)));
        if (((uint8_t)v_truncsats16to8x8(extract128_256(v_shuffle64x4(v36, v36, 0, 2, 1, 3), 128)) & 1) != 0) {
            *(uint16_u *)(((char *)((void *)this)) + (v11 << 1) + 0x3852) = trunc16_256(v31);
        }
        v37 = v_slt64x2(v29, u128(0x8000000000000384, 0x8000000000000384));
        v38 = zext256_128(v_shuffle16x8(v37, v37, 0, 1, 2, 3, 4, 5, 4, 6));
        v39 = concat256_128(v35, v_truncsats32to16x8(v_shuffle64x4(v38, v38, 1, 1, 1, 1)));
        if (((uint8_t)(v_truncsats16to8x8(extract128_256(v_shuffle64x4(v39, v39, 0, 2, 1, 3), 128)) >> 8) & 1) != 0) {
            *(uint16_u *)(((char *)((void *)this)) + (v11 << 1) + 0x3854) = extract16_256(v31, 64);
        }
        v40 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(v30, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v256(0x8000000000000383, 0x8000000000000383, 0x8000000000000383, 0x8000000000000383))), v35);
        v41 = concat256_128(v35, v_truncsats32to16x8(xor256(v_shuffle64x4(v40, v40, 0, 2, 1, 3), v8)));
        v42 = v_truncsats16to8x8(extract128_256(v_shuffle64x4(v41, v41, 0, 2, 1, 3), 128));
        if (((uint8_t)(v42 >> 16) & 1) != 0) {
            *(uint16_u *)(((char *)((void *)this)) + (v11 << 1) + 0x3856) = extract16_256(v31, 128);
        }
        if (((uint8_t)(v42 >> 24) & 1) != 0) {
            *(uint16_u *)(((char *)((void *)this)) + (v11 << 1) + 0x3858) = extract16_256(v31, 192);
        }
        v43 = concat256_128(v17, v16);
        v44 = v_sub64x4(v43, v8);
        v45 = v_truncsats32to16x4(v_sgt64x2(v16 ^ u128(0x8000000000000000, 0x8000000000000000), u128(0x8000000000000383, 0x8000000000000383)));
        v46 = v_truncsats32to16x4((((uint128_t)v45 << 64) | v45) ^ v6);
        v47 = v_truncsats16to8x8(((uint128_t)v46 << 64) | v46);
        if (((uint8_t)(v47 >> 32) & 1) != 0) {
            *(uint16_u *)(((char *)((void *)this)) + (v11 << 1) + 0x385a) = trunc16_256(v44);
        }
        if (((uint8_t)(v47 >> 40) & 1) != 0) {
            *(uint16_u *)(((char *)((void *)this)) + (v11 << 1) + 0x385c) = extract16_256(v44, 64);
        }
        v48 = xor256(v43, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v49 = v_slt64x4(v48, v256(0x8000000000000384, 0x8000000000000384, 0x8000000000000384, 0x8000000000000384));
        v50 = extract32_256(v_shuffle16x16(v49, v49, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
        v51 = v_truncsats32to16x4(v_shuffle32x4(v50, v50, 0, 0, 0, 0));
        if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v51 << 64) | v51) >> 48) & 1) != 0) {
            *(uint16_u *)(((char *)((void *)this)) + (v11 << 1) + 0x385e) = extract16_256(v44, 128);
        }
        v52 = v_truncsats32to16x4(extract128_256(v_sgt64x4(v48, v256(0x8000000000000383, 0x8000000000000383, 0x8000000000000383, 0x8000000000000383)), 128));
        v53 = v_truncsats32to16x4((((uint128_t)v52 << 64) | v52) ^ v6);
        if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v53 << 64) | v53) >> 56) & 1) != 0) {
            *(uint16_u *)(((char *)((void *)this)) + (v11 << 1) + 0x3860) = extract16_256(v44, 192);
        }
        v54 = v14 ^ u128(0x8000000000000000, 0x8000000000000000);
        v55 = v_sub64x4(v34, v8);
        v56 = v_truncsats32to16x4(v_sgt64x2(v54, u128(0x8000000000000383, 0x8000000000000383)));
        v57 = zext256_128((((uint128_t)v56 << 64) | v56) ^ v6);
        v58 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v57, v57, 1, 1, 1, 1)), v35);
        if (((uint8_t)(v_truncsats16to8x8(extract128_256(v_shuffle64x4(v58, v58, 0, 2, 1, 3), 128)) >> 32) & 1) != 0) {
            *(uint16_u *)(((char *)((void *)this)) + (v11 << 1) + 0x3862) = trunc16_256(v55);
        }
        v59 = v_slt64x2(v54, u128(0x8000000000000384, 0x8000000000000384));
        v60 = zext256_128(v_shuffle16x8(v59, v59, 0, 1, 2, 3, 4, 5, 4, 6));
        v61 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v60, v60, 1, 1, 1, 1)), v35);
        if (((uint8_t)(v_truncsats16to8x8(extract128_256(v_shuffle64x4(v61, v61, 0, 2, 1, 3), 128)) >> 40) & 1) != 0) {
            *(uint16_u *)(((char *)((void *)this)) + (v11 << 1) + 0x3864) = extract16_256(v55, 64);
        }
        v62 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(v34, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v256(0x8000000000000383, 0x8000000000000383, 0x8000000000000383, 0x8000000000000383))), v35);
        v63 = concat256_128(v_truncsats32to16x8(xor256(v_shuffle64x4(v62, v62, 0, 2, 1, 3), v8)), v35);
        v64 = v_truncsats16to8x8(extract128_256(v_shuffle64x4(v63, v63, 0, 2, 1, 3), 128));
        if (((uint8_t)(v64 >> 48) & 1) != 0) {
            *(uint16_u *)(((char *)((void *)this)) + (v11 << 1) + 0x3866) = extract16_256(v55, 128);
        }
        if (((uint8_t)(v64 >> 56) & 1) != 0) {
            *(uint16_u *)(((char *)((void *)this)) + (v11 << 1) + 0x3868) = extract16_256(v55, 192);
        }
        v65 = v11 + 16;
        v66 = v_add64x4(v21, v256(0x10, 0x10, 0x10, 0x10));
        v67 = v_add64x4(v30, v256(0x10, 0x10, 0x10, 0x10));
        v68 = v_add64x4(v43, v256(0x10, 0x10, 0x10, 0x10));
        v69 = v_add64x4(v34, v256(0x10, 0x10, 0x10, 0x10));
        if (v11 != 896) {
            v9 = trunc128_256(v66);
            v10 = extract128_256(v66, 128);
            v11 = v65;
            v12 = trunc128_256(v67);
            v13 = extract128_256(v67, 128);
            v14 = trunc128_256(v69);
            v15 = extract128_256(v69, 128);
            v16 = trunc128_256(v68);
            v17 = extract128_256(v68, 128);
        } else {
            break;
        }
    }
    return v65;
}
