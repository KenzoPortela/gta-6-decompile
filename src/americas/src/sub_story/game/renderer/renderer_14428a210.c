#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14428a210.h"
#include "americas/src/sub_story/game/control/control_1407f2f60.h"
#include "americas/src/sub_story/game/audio/audio_1442843d0.h"

void sub_14428a210(uint32_t a1)
{
    uint128_t xmm11;
    uint128_t xmm7;
    uint128_t ymm11h;
    uint32_t v1, v6, v57, v58, v59;
    uint128_t v2, v10, v20, v25, v28, v40, v45;
    v256_t v3, v4, v8, v9, v11, v14, v15, v19, v24, v27, v29, v30, v31, v32, v33, v35, v39, v44, v47,
        v48, v49, v50, v51, v52;
    uint64_t v5, v7, v12, v16, v17, v18, v21, v22, v23, v26, v34, v36, v37, v38, v41, v42, v43, v46, v53,
        v54, v60, v61;
    void *v13;
    struct s_14428a210_32 *v55;
    uint16_t v56;

    v1 = *(uint32_u *)&g_149a9be70;
    v2 = v_eq32x4(xmm7, xmm7);
    v3 = concat256_128(ymm11h, xmm11);
    v4 = v_eq32x8(v3, v3);
    v5 = (uint64_t)v1 << 4;
    v6 = a1 > 32 ? a1 : 32;
    *(uint32_u *)&g_149a9be70 = v6;
    v7 = ((uint64_t)v6 + 15) & 0xfffffffffffffff0;
    v8 = zext256_64((uint64_t)v6 - 1);
    v9 = v_shuffle64x4(v8, v8, 0, 0, 0, 0);
    v10 = trunc128_256(v9) ^ u128(0x8000000000000000, 0x8000000000000000);
    v11 = xor256(v9, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
    v12 = 0;
    v13 = (void *)&g_149a9bf68;
    do {
        v14 = v_shuffle64x4(zext256_64(v12), zext256_64(v12), 0, 0, 0, 0);
        v15 = or256(v14, v256(0x3, 0x2, 0x1, 0x0));
        v16 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v15) ^ u128(0x8000000000000000, 0x8000000000000000), v10));
        v17 = v_truncsats32to16x4((((uint128_t)v16 << 64) | v16) ^ v2);
        v18 = v_truncsats16to8x8(((uint128_t)v17 << 64) | v17);
        if (((uint8_t)v18 & 1) != 0) {
            *(uint16_u *)(v13 - 240) = 0;
        }
        if (((uint8_t)(v18 >> 8) & 1) != 0) {
            *(uint16_u *)(v13 - 224) = 0;
        }
        v19 = v_sgt64x4(xor256(v15, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v11);
        v20 = extract32_256(v_shuffle16x16(v19, v19, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
        v21 = v_truncsats32to16x4(v_shuffle32x4(v20, v20, 0, 0, 0, 0) ^ v2);
        if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v21 << 64) | v21) >> 16) & 1) != 0) {
            *(uint16_u *)(v13 - 208) = 0;
        }
        v22 = v_truncsats32to16x4(extract128_256(v19, 128));
        v23 = v_truncsats32to16x4((((uint128_t)v22 << 64) | v22) ^ v2);
        if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v23 << 64) | v23) >> 24) & 1) != 0) {
            *(uint16_u *)(v13 - 192) = 0;
        }
        v24 = or256(v14, v256(0x7, 0x6, 0x5, 0x4));
        v25 = v_sgt64x2(trunc128_256(v24) ^ u128(0x8000000000000000, 0x8000000000000000), v10);
        v26 = v_truncsats32to16x4(v25);
        v27 = zext256_128((((uint128_t)v26 << 64) | v26) ^ v2);
        v28 = v_truncsats32to16x8(v9);
        v29 = concat256_128(v28, v_truncsats32to16x8(v_shuffle64x4(v27, v27, 1, 1, 1, 1)));
        if (((uint8_t)v_truncsats16to8x8(extract128_256(v_shuffle64x4(v29, v29, 0, 2, 1, 3), 128)) & 1) != 0) {
            *(uint16_u *)(v13 - 176) = 0;
        }
        v30 = zext256_128(v_shuffle16x8(v25, v25, 0, 1, 2, 3, 4, 5, 4, 6) ^ v2);
        v31 = concat256_128(v28, v_truncsats32to16x8(v_shuffle64x4(v30, v30, 1, 1, 1, 1)));
        if (((uint8_t)(v_truncsats16to8x8(extract128_256(v_shuffle64x4(v31, v31, 0, 2, 1, 3), 128)) >> 8) & 1) != 0) {
            *(uint16_u *)(v13 - 160) = 0;
        }
        v32 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(v24, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v11)), v28);
        v33 = concat256_128(v28, v_truncsats32to16x8(xor256(v_shuffle64x4(v32, v32, 0, 2, 1, 3), v4)));
        v34 = v_truncsats16to8x8(extract128_256(v_shuffle64x4(v33, v33, 0, 2, 1, 3), 128));
        if (((uint8_t)(v34 >> 16) & 1) != 0) {
            *(uint16_u *)(v13 - 144) = 0;
        }
        if (((uint8_t)(v34 >> 24) & 1) != 0) {
            *(uint16_u *)(v13 - 128) = 0;
        }
        v35 = or256(v14, v256(0xb, 0xa, 0x9, 0x8));
        v36 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v35) ^ u128(0x8000000000000000, 0x8000000000000000), v10));
        v37 = v_truncsats32to16x4((((uint128_t)v36 << 64) | v36) ^ v2);
        v38 = v_truncsats16to8x8(((uint128_t)v37 << 64) | v37);
        if (((uint8_t)(v38 >> 32) & 1) != 0) {
            *(uint16_u *)(v13 - 112) = 0;
        }
        if (((uint8_t)(v38 >> 40) & 1) != 0) {
            *(uint16_u *)(v13 - 96) = 0;
        }
        v39 = v_sgt64x4(xor256(v35, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v11);
        v40 = extract32_256(v_shuffle16x16(v39, v39, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
        v41 = v_truncsats32to16x4(v_shuffle32x4(v40, v40, 0, 0, 0, 0) ^ v2);
        if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v41 << 64) | v41) >> 48) & 1) != 0) {
            *(uint16_u *)(v13 - 80) = 0;
        }
        v42 = v_truncsats32to16x4(extract128_256(v39, 128));
        v43 = v_truncsats32to16x4((((uint128_t)v42 << 64) | v42) ^ v2);
        if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v43 << 64) | v43) >> 56) & 1) != 0) {
            *(uint16_u *)(v13 - 64) = 0;
        }
        v44 = or256(v14, v256(0xf, 0xe, 0xd, 0xc));
        v45 = v_sgt64x2(trunc128_256(v44) ^ u128(0x8000000000000000, 0x8000000000000000), v10);
        v46 = v_truncsats32to16x4(v45);
        v47 = zext256_128((((uint128_t)v46 << 64) | v46) ^ v2);
        v48 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v47, v47, 1, 1, 1, 1)), v28);
        if (((uint8_t)(v_truncsats16to8x8(extract128_256(v_shuffle64x4(v48, v48, 0, 2, 1, 3), 128)) >> 32) & 1) != 0) {
            *(uint16_u *)(v13 - 48) = 0;
        }
        v49 = zext256_128(v_shuffle16x8(v45, v45, 0, 1, 2, 3, 4, 5, 4, 6) ^ v2);
        v50 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v49, v49, 1, 1, 1, 1)), v28);
        if (((uint8_t)(v_truncsats16to8x8(extract128_256(v_shuffle64x4(v50, v50, 0, 2, 1, 3), 128)) >> 40) & 1) != 0) {
            *(uint16_u *)(v13 - 32) = 0;
        }
        v51 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(v44, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v11)), v28);
        v52 = concat256_128(v_truncsats32to16x8(xor256(v_shuffle64x4(v51, v51, 0, 2, 1, 3), v4)), v28);
        v53 = v_truncsats16to8x8(extract128_256(v_shuffle64x4(v52, v52, 0, 2, 1, 3), 128));
        if (((uint8_t)(v53 >> 48) & 1) != 0) {
            *(uint16_u *)(v13 - 16) = 0;
        }
        if (((uint8_t)(v53 >> 56) & 1) != 0) {
            *(uint16_u *)v13 = 0;
        }
        v12 = v12 + 16;
        v13 = v13 + 256;
    } while (v7 != v12);
    if (v1 == 0) {
        return;
    }
    v54 = v5 + (uint64_t)g_149a9be78;
    v55 = (struct s_14428a210_32 *)g_149a9be78;
    do {
        v56 = v55->f0x0_16;
        if (v56 == 0) goto continue_14428a716;
        v57 = (uint32_t)v56 * 0x85ebca6b;
        v58 = ((v57 >> 13) ^ v57) * 0xc2b2ae35;
        v59 = *(uint32_u *)&g_149a9be70 - 1;
        v60 = ((v58 >> 16) ^ v58) & v59;
        v61 = v60 << 4;
        while (*(uint16_u *)(g_149a9be78 + v61) != 0) {
            v60 = (uint32_t)(((v60 << 4) + 16) >> 4) & v59;
            v61 = v60 << 4;
        }
        *(uint16_u *)(g_149a9be78 + v61) = v56;
        *(uint64_u *)(g_149a9be80 + v61) = v55->f0x8_64;
        v55->f0x0_16 = 0;
    continue_14428a716:
        v55 = (void *)v55 + 16;
    } while ((uint64_t)v55 != v54);
    return;
}
