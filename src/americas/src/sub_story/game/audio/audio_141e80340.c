#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141e80340.h"
#include "americas/src/sub_story/game/stats/stats_14026bb10.h"
#include "americas/src/sub_story/game/audio/audio_14108e940.h"
#include "americas/src/sub_story/game/renderer/FoamTrails.h"
#include "americas/src/sub_story/game/physics/physics_141837a40.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/renderer/renderer_144fab520.h"
#include "americas/src/sub_story/game/renderer/renderer_14551d260.h"

void sub_141e80340(void)
{
    uint128_t xmm11;
    uint128_t xmm6;
    void *v1, *v2;
    uint64_t v3, v8, v16, v17, v18, v23, v24, v25, v27, v38, v39, v40, v41, v46, v47, v48, v50, v58;
    uint128_t v4, v7, v9, v10, v11, v12, v13, v14, v15, v22, v26, v30, v32, v45, v49, v53;
    v256_t v5, v6, v19, v20, v21, v28, v29, v31, v33, v34, v35, v36, v37, v42, v43, v44, v51, v52, v54,
        v55, v56, v57, v59, v60, v61, v62;

    v1 = (void *)sub_144fac3c0(sub_14551d260(), 0x90000, 16);
    sub_1415df930(&g_14ab4e890, v1, 2048, 288);
    *(ptr_u *)&g_14ab4e8a0 = v1;
    *(uint32_u *)&g_14ab4e8c0 = 2048;
    v2 = (void *)sub_144f97130(512);
    memset(v2, 0, 512);
    *(ptr_u *)&g_14ab4e8a8 = v2;
    *(ptr_u *)&g_14ab4e8b0 = v2 + 256;
    v3 = sub_144f97130(4096);
    v4 = v_eq32x4(xmm6, xmm6);
    v5 = concat256_128(__clobbered_ymm11h, xmm11);
    v6 = v_eq32x8(v5, v5);
    *(uint64_u *)&g_14ab4e8b8 = v3;
    v7 = u128(0x1, 0x0);
    v8 = 0;
    v9 = u128(0x3, 0x2);
    v10 = u128(0x5, 0x4);
    v11 = u128(0xd, 0xc);
    v12 = u128(0xf, 0xe);
    v13 = u128(0x7, 0x6);
    v14 = u128(0x9, 0x8);
    v15 = u128(0xb, 0xa);
    do {
        v16 = v_truncsats32to16x4(v_sgt64x2(v7 ^ u128(0x8000000000000000, 0x8000000000000000), u128(0x80000000000007ff, 0x80000000000007ff)));
        v17 = v_truncsats32to16x4((((uint128_t)v16 << 64) | v16) ^ v4);
        v18 = v_truncsats16to8x8(((uint128_t)v17 << 64) | v17);
        if (((uint8_t)v18 & 1) != 0) {
            *(uint16_u *)(v3 + (v8 << 1)) = 1;
        }
        if (((uint8_t)(v18 >> 8) & 1) != 0) {
            *(uint16_u *)(v3 + (v8 << 1) + 2) = 1;
        }
        v19 = concat256_128(v9, v7);
        v20 = xor256(v19, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v21 = v_slt64x4(v20, v256(0x8000000000000800, 0x8000000000000800, 0x8000000000000800, 0x8000000000000800));
        v22 = extract32_256(v_shuffle16x16(v21, v21, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
        v23 = v_truncsats32to16x4(v_shuffle32x4(v22, v22, 0, 0, 0, 0));
        if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v23 << 64) | v23) >> 16) & 1) != 0) {
            *(uint16_u *)(v3 + (v8 << 1) + 4) = 1;
        }
        v24 = v_truncsats32to16x4(extract128_256(v_sgt64x4(v20, v256(0x80000000000007ff, 0x80000000000007ff, 0x80000000000007ff, 0x80000000000007ff)), 128));
        v25 = v_truncsats32to16x4((((uint128_t)v24 << 64) | v24) ^ v4);
        if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v25 << 64) | v25) >> 24) & 1) != 0) {
            *(uint16_u *)(v3 + (v8 << 1) + 6) = 1;
        }
        v26 = v10 ^ u128(0x8000000000000000, 0x8000000000000000);
        v27 = v_truncsats32to16x4(v_sgt64x2(v26, u128(0x80000000000007ff, 0x80000000000007ff)));
        v28 = zext256_128((((uint128_t)v27 << 64) | v27) ^ v4);
        v29 = concat256_128(v12, v11);
        v30 = v_truncsats32to16x8(v29);
        v31 = concat256_128(v30, v_truncsats32to16x8(v_shuffle64x4(v28, v28, 1, 1, 1, 1)));
        if (((uint8_t)v_truncsats16to8x8(extract128_256(v_shuffle64x4(v31, v31, 0, 2, 1, 3), 128)) & 1) != 0) {
            *(uint16_u *)(v3 + (v8 << 1) + 8) = 1;
        }
        v32 = v_slt64x2(v26, u128(0x8000000000000800, 0x8000000000000800));
        v33 = zext256_128(v_shuffle16x8(v32, v32, 0, 1, 2, 3, 4, 5, 4, 6));
        v34 = concat256_128(v30, v_truncsats32to16x8(v_shuffle64x4(v33, v33, 1, 1, 1, 1)));
        if (((uint8_t)(v_truncsats16to8x8(extract128_256(v_shuffle64x4(v34, v34, 0, 2, 1, 3), 128)) >> 8) & 1) != 0) {
            *(uint16_u *)(v3 + (v8 << 1) + 10) = 1;
        }
        v35 = concat256_128(v13, v10);
        v36 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(v35, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v256(0x80000000000007ff, 0x80000000000007ff, 0x80000000000007ff, 0x80000000000007ff))), v30);
        v37 = concat256_128(v30, v_truncsats32to16x8(xor256(v_shuffle64x4(v36, v36, 0, 2, 1, 3), v6)));
        v38 = v_truncsats16to8x8(extract128_256(v_shuffle64x4(v37, v37, 0, 2, 1, 3), 128));
        if (((uint8_t)(v38 >> 16) & 1) != 0) {
            *(uint16_u *)(v3 + (v8 << 1) + 12) = 1;
        }
        if (((uint8_t)(v38 >> 24) & 1) != 0) {
            *(uint16_u *)(v3 + (v8 << 1) + 14) = 1;
        }
        v39 = v_truncsats32to16x4(v_sgt64x2(v14 ^ u128(0x8000000000000000, 0x8000000000000000), u128(0x80000000000007ff, 0x80000000000007ff)));
        v40 = v_truncsats32to16x4((((uint128_t)v39 << 64) | v39) ^ v4);
        v41 = v_truncsats16to8x8(((uint128_t)v40 << 64) | v40);
        if (((uint8_t)(v41 >> 32) & 1) != 0) {
            *(uint16_u *)(v3 + (v8 << 1) + 16) = 1;
        }
        if (((uint8_t)(v41 >> 40) & 1) != 0) {
            *(uint16_u *)(v3 + (v8 << 1) + 18) = 1;
        }
        v42 = concat256_128(v15, v14);
        v43 = xor256(v42, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v44 = v_slt64x4(v43, v256(0x8000000000000800, 0x8000000000000800, 0x8000000000000800, 0x8000000000000800));
        v45 = extract32_256(v_shuffle16x16(v44, v44, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
        v46 = v_truncsats32to16x4(v_shuffle32x4(v45, v45, 0, 0, 0, 0));
        if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v46 << 64) | v46) >> 48) & 1) != 0) {
            *(uint16_u *)(v3 + (v8 << 1) + 20) = 1;
        }
        v47 = v_truncsats32to16x4(extract128_256(v_sgt64x4(v43, v256(0x80000000000007ff, 0x80000000000007ff, 0x80000000000007ff, 0x80000000000007ff)), 128));
        v48 = v_truncsats32to16x4((((uint128_t)v47 << 64) | v47) ^ v4);
        if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v48 << 64) | v48) >> 56) & 1) != 0) {
            *(uint16_u *)(v3 + (v8 << 1) + 22) = 1;
        }
        v49 = v11 ^ u128(0x8000000000000000, 0x8000000000000000);
        v50 = v_truncsats32to16x4(v_sgt64x2(v49, u128(0x80000000000007ff, 0x80000000000007ff)));
        v51 = zext256_128((((uint128_t)v50 << 64) | v50) ^ v4);
        v52 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v51, v51, 1, 1, 1, 1)), v30);
        if (((uint8_t)(v_truncsats16to8x8(extract128_256(v_shuffle64x4(v52, v52, 0, 2, 1, 3), 128)) >> 32) & 1) != 0) {
            *(uint16_u *)(v3 + (v8 << 1) + 24) = 1;
        }
        v53 = v_slt64x2(v49, u128(0x8000000000000800, 0x8000000000000800));
        v54 = zext256_128(v_shuffle16x8(v53, v53, 0, 1, 2, 3, 4, 5, 4, 6));
        v55 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v54, v54, 1, 1, 1, 1)), v30);
        if (((uint8_t)(v_truncsats16to8x8(extract128_256(v_shuffle64x4(v55, v55, 0, 2, 1, 3), 128)) >> 40) & 1) != 0) {
            *(uint16_u *)(v3 + (v8 << 1) + 26) = 1;
        }
        v56 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(v29, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v256(0x80000000000007ff, 0x80000000000007ff, 0x80000000000007ff, 0x80000000000007ff))), v30);
        v57 = concat256_128(v_truncsats32to16x8(xor256(v_shuffle64x4(v56, v56, 0, 2, 1, 3), v6)), v30);
        v58 = v_truncsats16to8x8(extract128_256(v_shuffle64x4(v57, v57, 0, 2, 1, 3), 128));
        if (((uint8_t)(v58 >> 48) & 1) != 0) {
            *(uint16_u *)(v3 + (v8 << 1) + 28) = 1;
        }
        if (((uint8_t)(v58 >> 56) & 1) != 0) {
            *(uint16_u *)(v3 + (v8 << 1) + 30) = 1;
        }
        v59 = v_add64x4(v19, v256(0x10, 0x10, 0x10, 0x10));
        v60 = v_add64x4(v35, v256(0x10, 0x10, 0x10, 0x10));
        v61 = v_add64x4(v42, v256(0x10, 0x10, 0x10, 0x10));
        v62 = v_add64x4(v29, v256(0x10, 0x10, 0x10, 0x10));
        v7 = trunc128_256(v59);
        v8 = v8 + 16;
        v9 = extract128_256(v59, 128);
        v10 = trunc128_256(v60);
        v11 = trunc128_256(v62);
        v12 = extract128_256(v62, 128);
        v13 = extract128_256(v60, 128);
        v14 = trunc128_256(v61);
        v15 = extract128_256(v61, 128);
    } while (v8 != 2048);
    return;
}
