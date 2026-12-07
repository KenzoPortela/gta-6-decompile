#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_141f76810.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/system/system_1401083f0.h"
#include "americas/src/sub_story/game/physics/physics_144ec6510.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

void sub_141f76810(uint16_t a1)
{
    uint128_t xmm8;
    uint128_t xmm7;
    uint16_t v1, v4;
    uint64_t v2, v6, v10, v11, v17, v26, v27, v28, v32, v33, v34, v38, v46, v49, v50, v51, v54, v55, v56,
        v60, v67;
    void *v3, *v5;
    uint128_t v7, v14, v15, v16, v18, v19, v20, v21, v22, v23, v31, v37, v40, v53, v59;
    v256_t v8, v9, v12, v13, v24, v25, v29, v30, v35, v36, v39, v41, v42, v43, v44, v45, v47, v48, v52,
        v57, v58, v61, v62, v63, v64, v65, v66, v68, v69, v70, v71;

    *(uint16_u *)&g_14a943ab8 = a1;
    sub_144ec6720();
    v1 = *(uint16_u *)&g_14a943ab8;
    v2 = (uint64_t)v1 << 3;
    v3 = (void *)sub_144f97130(v2);
    *(ptr_u *)&g_14a943ac0 = v3;
    memset(v3, 0, v2);
    *(uint64_u *)&g_1475d59a8 = sub_144f97130((uint32_t)v1 << 1);
    sub_144ec6670();
    *(uint64_u *)&g_1475d59b0 = 0;
    v4 = *(uint16_u *)&g_14a943ab8;
    v5 = *(ptr_u *)&g_1475d59a8;
    if (v4 != 1) {
        v6 = (uint64_t)v4 - 1;
        v7 = v_eq32x4(xmm7, xmm7);
        v8 = concat256_128(__clobbered_ymm8h, xmm8);
        v9 = v_eq32x8(v8, v8);
        v10 = (uint32_t)v6 > 1 ? (uint32_t)v6 : 1;
        v11 = (v10 + 15) >> 4 << 5;
        v12 = zext256_64(v10 - 1);
        v13 = v_shuffle64x4(v12, v12, 0, 0, 0, 0);
        v14 = trunc128_256(v13) ^ u128(0x8000000000000000, 0x8000000000000000);
        v15 = u128(0x1, 0x0);
        v16 = u128(0x3, 0x2);
        v17 = 0;
        v18 = u128(0x5, 0x4);
        v19 = u128(0x7, 0x6);
        v20 = u128(0x9, 0x8);
        v21 = u128(0xb, 0xa);
        v22 = u128(0xd, 0xc);
        v23 = u128(0xf, 0xe);
        for (;;) {
            v24 = concat256_128(v16, v15);
            v25 = v_sub64x4(v24, v9);
            v26 = v_truncsats32to16x4(v_sgt64x2(v15 ^ u128(0x8000000000000000, 0x8000000000000000), v14));
            v27 = v_truncsats32to16x4((((uint128_t)v26 << 64) | v26) ^ v7);
            v28 = v_truncsats16to8x8(((uint128_t)v27 << 64) | v27);
            if (((uint8_t)v28 & 1) != 0) {
                *(uint16_u *)(v5 + v17) = trunc16_256(v25);
            }
            if (((uint8_t)(v28 >> 8) & 1) != 0) {
                *(uint16_u *)(v5 + v17 + 2) = extract16_256(v25, 64);
            }
            v29 = xor256(v13, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
            v30 = v_sgt64x4(xor256(v24, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v29);
            v31 = extract32_256(v_shuffle16x16(v30, v30, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
            v32 = v_truncsats32to16x4(v_shuffle32x4(v31, v31, 0, 0, 0, 0) ^ v7);
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v32 << 64) | v32) >> 16) & 1) != 0) {
                *(uint16_u *)(v5 + v17 + 4) = extract16_256(v25, 128);
            }
            v33 = v_truncsats32to16x4(extract128_256(v30, 128));
            v34 = v_truncsats32to16x4((((uint128_t)v33 << 64) | v33) ^ v7);
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v34 << 64) | v34) >> 24) & 1) != 0) {
                *(uint16_u *)(v5 + v17 + 6) = extract16_256(v25, 192);
            }
            v35 = concat256_128(v19, v18);
            v36 = v_sub64x4(v35, v9);
            v37 = v_sgt64x2(v18 ^ u128(0x8000000000000000, 0x8000000000000000), v14);
            v38 = v_truncsats32to16x4(v37);
            v39 = zext256_128((((uint128_t)v38 << 64) | v38) ^ v7);
            v40 = v_truncsats32to16x8(v13);
            v41 = concat256_128(v40, v_truncsats32to16x8(v_shuffle64x4(v39, v39, 1, 1, 1, 1)));
            if (((uint8_t)v_truncsats16to8x8(extract128_256(v_shuffle64x4(v41, v41, 0, 2, 1, 3), 128)) & 1) != 0) {
                *(uint16_u *)(v5 + v17 + 8) = trunc16_256(v36);
            }
            v42 = zext256_128(v_shuffle16x8(v37, v37, 0, 1, 2, 3, 4, 5, 4, 6) ^ v7);
            v43 = concat256_128(v40, v_truncsats32to16x8(v_shuffle64x4(v42, v42, 1, 1, 1, 1)));
            if (((uint8_t)(v_truncsats16to8x8(extract128_256(v_shuffle64x4(v43, v43, 0, 2, 1, 3), 128)) >> 8) & 1) != 0) {
                *(uint16_u *)(v5 + v17 + 10) = extract16_256(v36, 64);
            }
            v44 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(v35, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v29)), v40);
            v45 = concat256_128(v40, v_truncsats32to16x8(xor256(v_shuffle64x4(v44, v44, 0, 2, 1, 3), v9)));
            v46 = v_truncsats16to8x8(extract128_256(v_shuffle64x4(v45, v45, 0, 2, 1, 3), 128));
            if (((uint8_t)(v46 >> 16) & 1) != 0) {
                *(uint16_u *)(v5 + v17 + 12) = extract16_256(v36, 128);
            }
            if (((uint8_t)(v46 >> 24) & 1) != 0) {
                *(uint16_u *)(v5 + v17 + 14) = extract16_256(v36, 192);
            }
            v47 = concat256_128(v21, v20);
            v48 = v_sub64x4(v47, v9);
            v49 = v_truncsats32to16x4(v_sgt64x2(v20 ^ u128(0x8000000000000000, 0x8000000000000000), v14));
            v50 = v_truncsats32to16x4((((uint128_t)v49 << 64) | v49) ^ v7);
            v51 = v_truncsats16to8x8(((uint128_t)v50 << 64) | v50);
            if (((uint8_t)(v51 >> 32) & 1) != 0) {
                *(uint16_u *)(v5 + v17 + 16) = trunc16_256(v48);
            }
            if (((uint8_t)(v51 >> 40) & 1) != 0) {
                *(uint16_u *)(v5 + v17 + 18) = extract16_256(v48, 64);
            }
            v52 = v_sgt64x4(xor256(v47, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v29);
            v53 = extract32_256(v_shuffle16x16(v52, v52, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
            v54 = v_truncsats32to16x4(v_shuffle32x4(v53, v53, 0, 0, 0, 0) ^ v7);
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v54 << 64) | v54) >> 48) & 1) != 0) {
                *(uint16_u *)(v5 + v17 + 20) = extract16_256(v48, 128);
            }
            v55 = v_truncsats32to16x4(extract128_256(v52, 128));
            v56 = v_truncsats32to16x4((((uint128_t)v55 << 64) | v55) ^ v7);
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v56 << 64) | v56) >> 56) & 1) != 0) {
                *(uint16_u *)(v5 + v17 + 22) = extract16_256(v48, 192);
            }
            v57 = concat256_128(v23, v22);
            v58 = v_sub64x4(v57, v9);
            v59 = v_sgt64x2(v22 ^ u128(0x8000000000000000, 0x8000000000000000), v14);
            v60 = v_truncsats32to16x4(v59);
            v61 = zext256_128((((uint128_t)v60 << 64) | v60) ^ v7);
            v62 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v61, v61, 1, 1, 1, 1)), v40);
            if (((uint8_t)(v_truncsats16to8x8(extract128_256(v_shuffle64x4(v62, v62, 0, 2, 1, 3), 128)) >> 32) & 1) != 0) {
                *(uint16_u *)(v5 + v17 + 24) = trunc16_256(v58);
            }
            v63 = zext256_128(v_shuffle16x8(v59, v59, 0, 1, 2, 3, 4, 5, 4, 6) ^ v7);
            v64 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v63, v63, 1, 1, 1, 1)), v40);
            if (((uint8_t)(v_truncsats16to8x8(extract128_256(v_shuffle64x4(v64, v64, 0, 2, 1, 3), 128)) >> 40) & 1) != 0) {
                *(uint16_u *)(v5 + v17 + 26) = extract16_256(v58, 64);
            }
            v65 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(v57, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v29)), v40);
            v66 = concat256_128(v_truncsats32to16x8(xor256(v_shuffle64x4(v65, v65, 0, 2, 1, 3), v9)), v40);
            v67 = v_truncsats16to8x8(extract128_256(v_shuffle64x4(v66, v66, 0, 2, 1, 3), 128));
            if (((uint8_t)(v67 >> 48) & 1) != 0) {
                *(uint16_u *)(v5 + v17 + 28) = extract16_256(v58, 128);
            }
            if (((uint8_t)(v67 >> 56) & 1) != 0) {
                *(uint16_u *)(v5 + v17 + 30) = extract16_256(v58, 192);
            }
            v68 = v_add64x4(v24, v256(0x10, 0x10, 0x10, 0x10));
            v69 = v_add64x4(v35, v256(0x10, 0x10, 0x10, 0x10));
            v70 = v_add64x4(v47, v256(0x10, 0x10, 0x10, 0x10));
            v71 = v_add64x4(v57, v256(0x10, 0x10, 0x10, 0x10));
            v17 = v17 + 32;
            if (v11 == v17) {
                *(uint16_u *)(v5 + (v6 << 1)) = 0xffff;
                return;
            }
            v15 = trunc128_256(v68);
            v16 = extract128_256(v68, 128);
            v18 = trunc128_256(v69);
            v19 = extract128_256(v69, 128);
            v20 = trunc128_256(v70);
            v21 = extract128_256(v70, 128);
            v22 = trunc128_256(v71);
            v23 = extract128_256(v71, 128);
        }
    }
    v6 = 0;
    *(uint16_u *)(v5 + (v6 << 1)) = 0xffff;
    return;
}
