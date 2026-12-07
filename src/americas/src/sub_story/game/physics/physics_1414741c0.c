#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1414741c0.h"
#include "americas/src/sub_story/game/renderer/renderer_145371310.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_1414741c0(void *a1, void *a2, void *a3, uint16_t a4)
{
    uint64_t rbp;
    uint64_t rsi;
    uint128_t xmm13;
    uint128_t xmm12;
    uint128_t xmm11;
    uint128_t xmm10;
    uint128_t xmm9;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    uint128_t ymm10h;
    uint64_t v1, v2, v6, v12, v20, v21, v22, v26, v27, v28, v30, v39, v40, v41, v42, v46, v47, v48, v50,
        v58;
    uint128_t v3, v9, v11, v13, v14, v15, v16, v17, v18, v19, v25, v29, v32, v45, v49;
    v256_t v4, v5, v7, v8, v10, v23, v24, v31, v33, v34, v35, v36, v37, v38, v43, v44, v51, v52, v53,
        v54, v55, v56, v57, v59, v60, v61, v62;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = rsi;
    local_28 = xmm13;
    local_38 = xmm12;
    local_48 = xmm11;
    local_58 = xmm10;
    local_68 = xmm9;
    local_78 = xmm8;
    local_88 = xmm7;
    local_98 = xmm6;
    v1 = (uint32_t)(((uint64_t)a4 << 1) + 15) & 0xfffffff0;
    __chkstk();
    v2 = (uint64_t)&local_98 - v1;
    if ((uint16_t)__clobbered_r10 != 0) {
        v3 = v_eq32x4(xmm7, xmm7);
        v4 = concat256_128(ymm10h, xmm10);
        v5 = v_eq32x8(v4, v4);
        v6 = (uint32_t)(__clobbered_r10 + 15) & 0xfffffff0;
        v7 = zext256_64(__clobbered_r10 - 1);
        v8 = v_shuffle64x4(v7, v7, 0, 0, 0, 0);
        v9 = trunc128_256(v8) ^ u128(0x8000000000000000, 0x8000000000000000);
        v10 = xor256(v8, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v11 = u128(0x1, 0x0);
        v12 = 0;
        v13 = u128(0x3, 0x2);
        v14 = u128(0x5, 0x4);
        v15 = u128(0x7, 0x6);
        v16 = u128(0x9, 0x8);
        v17 = u128(0xb, 0xa);
        v18 = u128(0xd, 0xc);
        v19 = u128(0xf, 0xe);
        do {
            v20 = v_truncsats32to16x4(v_sgt64x2(v11 ^ u128(0x8000000000000000, 0x8000000000000000), v9));
            v21 = v_truncsats32to16x4((((uint128_t)v20 << 64) | v20) ^ v3);
            v22 = v_truncsats16to8x8(((uint128_t)v21 << 64) | v21);
            if (((uint8_t)v22 & 1) != 0) {
                *(uint16_u *)(v2 + (v12 << 1)) = v12;
            }
            if (((uint8_t)(v22 >> 8) & 1) != 0) {
                *(uint16_u *)(v2 + (v12 << 1) + 2) = v12 + 1;
            }
            v23 = concat256_128(v13, v11);
            v24 = v_sgt64x4(xor256(v23, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v10);
            v25 = extract32_256(v_shuffle16x16(v24, v24, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
            v26 = v_truncsats32to16x4(v_shuffle32x4(v25, v25, 0, 0, 0, 0) ^ v3);
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v26 << 64) | v26) >> 16) & 1) != 0) {
                *(uint16_u *)(v2 + (v12 << 1) + 4) = v12 + 2;
            }
            v27 = v_truncsats32to16x4(extract128_256(v24, 128));
            v28 = v_truncsats32to16x4((((uint128_t)v27 << 64) | v27) ^ v3);
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v28 << 64) | v28) >> 24) & 1) != 0) {
                *(uint16_u *)(v2 + (v12 << 1) + 6) = v12 + 3;
            }
            v29 = v_sgt64x2(v14 ^ u128(0x8000000000000000, 0x8000000000000000), v9);
            v30 = v_truncsats32to16x4(v29);
            v31 = zext256_128((((uint128_t)v30 << 64) | v30) ^ v3);
            v32 = v_truncsats32to16x8(v8);
            v33 = concat256_128(v32, v_truncsats32to16x8(v_shuffle64x4(v31, v31, 1, 1, 1, 1)));
            if (((uint8_t)v_truncsats16to8x8(extract128_256(v_shuffle64x4(v33, v33, 0, 2, 1, 3), 128)) & 1) != 0) {
                *(uint16_u *)(v2 + (v12 << 1) + 8) = v12 + 4;
            }
            v34 = zext256_128(v_shuffle16x8(v29, v29, 0, 1, 2, 3, 4, 5, 4, 6) ^ v3);
            v35 = concat256_128(v32, v_truncsats32to16x8(v_shuffle64x4(v34, v34, 1, 1, 1, 1)));
            if (((uint8_t)(v_truncsats16to8x8(extract128_256(v_shuffle64x4(v35, v35, 0, 2, 1, 3), 128)) >> 8) & 1) != 0) {
                *(uint16_u *)(v2 + (v12 << 1) + 10) = v12 + 5;
            }
            v36 = concat256_128(v15, v14);
            v37 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(v36, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v10)), v32);
            v38 = concat256_128(v32, v_truncsats32to16x8(xor256(v_shuffle64x4(v37, v37, 0, 2, 1, 3), v5)));
            v39 = v_truncsats16to8x8(extract128_256(v_shuffle64x4(v38, v38, 0, 2, 1, 3), 128));
            if (((uint8_t)(v39 >> 16) & 1) != 0) {
                *(uint16_u *)(v2 + (v12 << 1) + 12) = v12 + 6;
            }
            if (((uint8_t)(v39 >> 24) & 1) != 0) {
                *(uint16_u *)(v2 + (v12 << 1) + 14) = v12 + 7;
            }
            v40 = v_truncsats32to16x4(v_sgt64x2(v16 ^ u128(0x8000000000000000, 0x8000000000000000), v9));
            v41 = v_truncsats32to16x4((((uint128_t)v40 << 64) | v40) ^ v3);
            v42 = v_truncsats16to8x8(((uint128_t)v41 << 64) | v41);
            if (((uint8_t)(v42 >> 32) & 1) != 0) {
                *(uint16_u *)(v2 + (v12 << 1) + 16) = v12 + 8;
            }
            if (((uint8_t)(v42 >> 40) & 1) != 0) {
                *(uint16_u *)(v2 + (v12 << 1) + 18) = v12 + 9;
            }
            v43 = concat256_128(v17, v16);
            v44 = v_sgt64x4(xor256(v43, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v10);
            v45 = extract32_256(v_shuffle16x16(v44, v44, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
            v46 = v_truncsats32to16x4(v_shuffle32x4(v45, v45, 0, 0, 0, 0) ^ v3);
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v46 << 64) | v46) >> 48) & 1) != 0) {
                *(uint16_u *)(v2 + (v12 << 1) + 20) = v12 + 10;
            }
            v47 = v_truncsats32to16x4(extract128_256(v44, 128));
            v48 = v_truncsats32to16x4((((uint128_t)v47 << 64) | v47) ^ v3);
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v48 << 64) | v48) >> 56) & 1) != 0) {
                *(uint16_u *)(v2 + (v12 << 1) + 22) = v12 + 11;
            }
            v49 = v_sgt64x2(v18 ^ u128(0x8000000000000000, 0x8000000000000000), v9);
            v50 = v_truncsats32to16x4(v49);
            v51 = zext256_128((((uint128_t)v50 << 64) | v50) ^ v3);
            v52 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v51, v51, 1, 1, 1, 1)), v32);
            if (((uint8_t)(v_truncsats16to8x8(extract128_256(v_shuffle64x4(v52, v52, 0, 2, 1, 3), 128)) >> 32) & 1) != 0) {
                *(uint16_u *)(v2 + (v12 << 1) + 24) = v12 + 12;
            }
            v53 = zext256_128(v_shuffle16x8(v49, v49, 0, 1, 2, 3, 4, 5, 4, 6) ^ v3);
            v54 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v53, v53, 1, 1, 1, 1)), v32);
            if (((uint8_t)(v_truncsats16to8x8(extract128_256(v_shuffle64x4(v54, v54, 0, 2, 1, 3), 128)) >> 40) & 1) != 0) {
                *(uint16_u *)(v2 + (v12 << 1) + 26) = v12 + 13;
            }
            v55 = concat256_128(v19, v18);
            v56 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(v55, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v10)), v32);
            v57 = concat256_128(v_truncsats32to16x8(xor256(v_shuffle64x4(v56, v56, 0, 2, 1, 3), v5)), v32);
            v58 = v_truncsats16to8x8(extract128_256(v_shuffle64x4(v57, v57, 0, 2, 1, 3), 128));
            if (((uint8_t)(v58 >> 48) & 1) != 0) {
                *(uint16_u *)(v2 + (v12 << 1) + 28) = v12 + 14;
            }
            if (((uint8_t)(v58 >> 56) & 1) != 0) {
                *(uint16_u *)(v2 + (v12 << 1) + 30) = v12 + 15;
            }
            v12 = v12 + 16;
            v59 = v_add64x4(v23, v256(0x10, 0x10, 0x10, 0x10));
            v60 = v_add64x4(v36, v256(0x10, 0x10, 0x10, 0x10));
            v61 = v_add64x4(v43, v256(0x10, 0x10, 0x10, 0x10));
            v62 = v_add64x4(v55, v256(0x10, 0x10, 0x10, 0x10));
            v11 = trunc128_256(v59);
            v13 = extract128_256(v59, 128);
            v14 = trunc128_256(v60);
            v15 = extract128_256(v60, 128);
            v16 = trunc128_256(v61);
            v17 = extract128_256(v61, 128);
            v18 = trunc128_256(v62);
            v19 = extract128_256(v62, 128);
        } while (v6 != v12);
    }
    *(uint32_u *)(v2 - 16) = __clobbered_r10;
    *(uint32_u *)(v2 - 8) = 0;
    sub_145371310(a1, a2, a3, v2, __unset(stack_28), __unset(stack_30));
    return;
}
