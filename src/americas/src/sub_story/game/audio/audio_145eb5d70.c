#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145eb5d70.h"
#include "americas/src/sub_story/game/script/script_14021fda0.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a4f50.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405d09f0.h"
#include "americas/src/sub_story/game/scene/scene_1409c9240.h"
#include "americas/src/sub_story/game/audio/audio_140d318a0.h"
#include "americas/src/sub_story/game/streaming/streaming_1423f4a80.h"

void sub_145eb5d70(void)
{
    uint128_t xmm11;
    uint128_t xmm6;
    uint128_t ymm11h;
    uint128_t v1, v4, v6, v7, v8, v9, v10, v11, v12, v19, v23, v27, v29, v42, v46, v50;
    v256_t v2, v3, v16, v17, v18, v25, v26, v28, v30, v31, v32, v33, v34, v39, v40, v41, v48, v49, v51,
        v52, v53, v54, v56, v57, v58, v59;
    uint64_t v5, v13, v14, v15, v20, v21, v22, v24, v35, v36, v37, v38, v43, v44, v45, v47, v55;

    *(uint32_u *)&g_149e576d0 = 0;
    *(uint64_u *)&g_149e576d8 = 127;
    *(uint64_u *)&g_149e576e0 = 127;
    v1 = v_eq32x4(xmm6, xmm6);
    v2 = concat256_128(ymm11h, xmm11);
    v3 = v_eq32x8(v2, v2);
    *(uint64_u *)g_149e580e0 = 0;
    *(uint32_u *)g_149e580e8 = 0xffff;
    *(uint16_u *)g_149e580ec = 256;
    *(uint8_t *)g_149e580ee = 1;
    v4 = u128(0x1, 0x0);
    v5 = 0xffffffffffffff00;
    v6 = u128(0x3, 0x2);
    v7 = u128(0x5, 0x4);
    v8 = u128(0xd, 0xc);
    v9 = u128(0xf, 0xe);
    v10 = u128(0x7, 0x6);
    v11 = u128(0x9, 0x8);
    v12 = u128(0xb, 0xa);
    do {
        v13 = v_truncsats32to16x4(v_sgt64x2(v4 ^ u128(0x8000000000000000, 0x8000000000000000), u128(0x80000000000000fe, 0x80000000000000fe)));
        v14 = v_truncsats32to16x4((((uint128_t)v13 << 64) | v13) ^ v1);
        v15 = v_truncsats16to8x8(((uint128_t)v14 << 64) | v14);
        if (((uint8_t)v15 & 1) != 0) {
            *(uint16_u *)(g_149e580e0 + (v5 << 1)) = v5 + 256;
        }
        if (((uint8_t)(v15 >> 8) & 1) != 0) {
            *(uint16_u *)(g_149e580e2 + (v5 << 1)) = v5 + 257;
        }
        v16 = concat256_128(v6, v4);
        v17 = xor256(v16, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v18 = v_slt64x4(v17, v256(0x80000000000000ff, 0x80000000000000ff, 0x80000000000000ff, 0x80000000000000ff));
        v19 = extract32_256(v_shuffle16x16(v18, v18, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
        v20 = v_truncsats32to16x4(v_shuffle32x4(v19, v19, 0, 0, 0, 0));
        if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v20 << 64) | v20) >> 16) & 1) != 0) {
            *(uint16_u *)(g_149e580e4 + (v5 << 1)) = v5 + 258;
        }
        v21 = v_truncsats32to16x4(extract128_256(v_sgt64x4(v17, v256(0x80000000000000fe, 0x80000000000000fe, 0x80000000000000fe, 0x80000000000000fe)), 128));
        v22 = v_truncsats32to16x4((((uint128_t)v21 << 64) | v21) ^ v1);
        if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v22 << 64) | v22) >> 24) & 1) != 0) {
            *(uint16_u *)(g_149e580e6 + (v5 << 1)) = v5 + 259;
        }
        v23 = v7 ^ u128(0x8000000000000000, 0x8000000000000000);
        v24 = v_truncsats32to16x4(v_sgt64x2(v23, u128(0x80000000000000fe, 0x80000000000000fe)));
        v25 = zext256_128((((uint128_t)v24 << 64) | v24) ^ v1);
        v26 = concat256_128(v9, v8);
        v27 = v_truncsats32to16x8(v26);
        v28 = concat256_128(v27, v_truncsats32to16x8(v_shuffle64x4(v25, v25, 1, 1, 1, 1)));
        if (((uint8_t)v_truncsats16to8x8(extract128_256(v_shuffle64x4(v28, v28, 0, 2, 1, 3), 128)) & 1) != 0) {
            *(uint16_u *)(g_149e580e8 + (v5 << 1)) = v5 + 260;
        }
        v29 = v_slt64x2(v23, u128(0x80000000000000ff, 0x80000000000000ff));
        v30 = zext256_128(v_shuffle16x8(v29, v29, 0, 1, 2, 3, 4, 5, 4, 6));
        v31 = concat256_128(v27, v_truncsats32to16x8(v_shuffle64x4(v30, v30, 1, 1, 1, 1)));
        if (((uint8_t)(v_truncsats16to8x8(extract128_256(v_shuffle64x4(v31, v31, 0, 2, 1, 3), 128)) >> 8) & 1) != 0) {
            *(uint16_u *)(g_149e580ea + (v5 << 1)) = v5 + 261;
        }
        v32 = concat256_128(v10, v7);
        v33 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(v32, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v256(0x80000000000000fe, 0x80000000000000fe, 0x80000000000000fe, 0x80000000000000fe))), v27);
        v34 = concat256_128(v27, v_truncsats32to16x8(xor256(v_shuffle64x4(v33, v33, 0, 2, 1, 3), v3)));
        v35 = v_truncsats16to8x8(extract128_256(v_shuffle64x4(v34, v34, 0, 2, 1, 3), 128));
        if (((uint8_t)(v35 >> 16) & 1) != 0) {
            *(uint16_u *)(g_149e580ec + (v5 << 1)) = v5 + 262;
        }
        if (((uint8_t)(v35 >> 24) & 1) != 0) {
            *(uint16_u *)(g_149e580ee + (v5 << 1)) = v5 + 263;
        }
        v36 = v_truncsats32to16x4(v_sgt64x2(v11 ^ u128(0x8000000000000000, 0x8000000000000000), u128(0x80000000000000fe, 0x80000000000000fe)));
        v37 = v_truncsats32to16x4((((uint128_t)v36 << 64) | v36) ^ v1);
        v38 = v_truncsats16to8x8(((uint128_t)v37 << 64) | v37);
        if (__builtin_expect(!!(((uint8_t)(v38 >> 32) & 1) != 0), 1)) {
            *(uint16_u *)(g_149e580f0 + (v5 << 1)) = v5 + 264;
        }
        if (__builtin_expect(!!(((uint8_t)(v38 >> 40) & 1) != 0), 1)) {
            *(uint16_u *)(g_149e580f2 + (v5 << 1)) = v5 + 265;
        }
        v39 = concat256_128(v12, v11);
        v40 = xor256(v39, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v41 = v_slt64x4(v40, v256(0x80000000000000ff, 0x80000000000000ff, 0x80000000000000ff, 0x80000000000000ff));
        v42 = extract32_256(v_shuffle16x16(v41, v41, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
        v43 = v_truncsats32to16x4(v_shuffle32x4(v42, v42, 0, 0, 0, 0));
        if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v43 << 64) | v43) >> 48) & 1) != 0) {
            *(uint16_u *)(g_149e580f4 + (v5 << 1)) = v5 + 266;
        }
        v44 = v_truncsats32to16x4(extract128_256(v_sgt64x4(v40, v256(0x80000000000000fe, 0x80000000000000fe, 0x80000000000000fe, 0x80000000000000fe)), 128));
        v45 = v_truncsats32to16x4((((uint128_t)v44 << 64) | v44) ^ v1);
        if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v45 << 64) | v45) >> 56) & 1) != 0) {
            *(uint16_u *)(g_149e580f6 + (v5 << 1)) = v5 + 267;
        }
        v46 = v8 ^ u128(0x8000000000000000, 0x8000000000000000);
        v47 = v_truncsats32to16x4(v_sgt64x2(v46, u128(0x80000000000000fe, 0x80000000000000fe)));
        v48 = zext256_128((((uint128_t)v47 << 64) | v47) ^ v1);
        v49 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v48, v48, 1, 1, 1, 1)), v27);
        if (((uint8_t)(v_truncsats16to8x8(extract128_256(v_shuffle64x4(v49, v49, 0, 2, 1, 3), 128)) >> 32) & 1) != 0) {
            *(uint16_u *)(g_149e580f8 + (v5 << 1)) = v5 + 268;
        }
        v50 = v_slt64x2(v46, u128(0x80000000000000ff, 0x80000000000000ff));
        v51 = zext256_128(v_shuffle16x8(v50, v50, 0, 1, 2, 3, 4, 5, 4, 6));
        v52 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v51, v51, 1, 1, 1, 1)), v27);
        if (((uint8_t)(v_truncsats16to8x8(extract128_256(v_shuffle64x4(v52, v52, 0, 2, 1, 3), 128)) >> 40) & 1) != 0) {
            *(uint16_u *)(g_149e580fa + (v5 << 1)) = v5 + 269;
        }
        v53 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(v26, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v256(0x80000000000000fe, 0x80000000000000fe, 0x80000000000000fe, 0x80000000000000fe))), v27);
        v54 = concat256_128(v_truncsats32to16x8(xor256(v_shuffle64x4(v53, v53, 0, 2, 1, 3), v3)), v27);
        v55 = v_truncsats16to8x8(extract128_256(v_shuffle64x4(v54, v54, 0, 2, 1, 3), 128));
        if (((uint8_t)(v55 >> 48) & 1) != 0) {
            *(uint16_u *)(g_149e580fc + (v5 << 1)) = v5 + 270;
        }
        if (((uint8_t)(v55 >> 56) & 1) != 0) {
            *(uint16_u *)(g_149e580fe + (v5 << 1)) = v5 + 271;
        }
        v56 = v_add64x4(v16, v256(0x10, 0x10, 0x10, 0x10));
        v57 = v_add64x4(v32, v256(0x10, 0x10, 0x10, 0x10));
        v58 = v_add64x4(v39, v256(0x10, 0x10, 0x10, 0x10));
        v59 = v_add64x4(v26, v256(0x10, 0x10, 0x10, 0x10));
        v4 = trunc128_256(v56);
        v5 = v5 + 16;
        v6 = extract128_256(v56, 128);
        v7 = trunc128_256(v57);
        v8 = trunc128_256(v59);
        v9 = extract128_256(v59, 128);
        v10 = extract128_256(v57, 128);
        v11 = trunc128_256(v58);
        v12 = extract128_256(v58, 128);
    } while (v5 != 0);
    memset(&g_149e576e8, 0, 2040); return;
}
