#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141e811b0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a88df0.h"
#include "americas/src/sub_story/game/renderer/FoamTrails.h"
#include "americas/src/sub_story/game/physics/physics_1416d4220.h"
#include "americas/src/sub_story/game/frontend/frontend_141b5d950.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/renderer/renderer_144fab520.h"
#include "americas/src/sub_story/game/renderer/renderer_14551d260.h"

void sub_141e811b0(void)
{
    uint128_t xmm11;
    uint128_t xmm6;
    void *v1, *v3;
    uint64_t v2, v4, v9, v17, v18, v19, v24, v25, v26, v28, v39, v40, v41, v42, v47, v48, v49, v51, v59;
    uint128_t v5, v8, v10, v11, v12, v13, v14, v15, v16, v23, v27, v31, v33, v46, v50, v54;
    v256_t v6, v7, v20, v21, v22, v29, v30, v32, v34, v35, v36, v37, v38, v43, v44, v45, v52, v53, v55,
        v56, v57, v58, v60, v61, v62, v63;

    v1 = (void *)sub_144fac3c0(sub_14551d260(), 0x15000, 16);
    sub_1415df930(&g_14ab4e850, v1, 768, 112);
    *(ptr_u *)&g_14ab4e860 = v1;
    *(uint32_u *)&g_14ab4e880 = 768;
    v2 = sub_144f97130(192);
    *(uint64_u *)&g_14ab4e868 = v2;
    *(v256_u *)v2 = v256(0, 0, 0, 0);
    *(v256_u *)(v2 + 32) = v256(0, 0, 0, 0);
    *(v256_u *)(v2 + 64) = v256(0, 0, 0, 0);
    v3 = (void *)(v2 + 96);
    *(v256_u *)v3 = v256(0, 0, 0, 0);
    *(v256_u *)(v2 + 128) = v256(0, 0, 0, 0);
    *(v256_u *)(v2 + 160) = v256(0, 0, 0, 0);
    *(ptr_u *)&g_14ab4e870 = v3;
    v4 = sub_144f97130(1536);
    v5 = v_eq32x4(xmm6, xmm6);
    v6 = concat256_128(__clobbered_ymm11h, xmm11);
    v7 = v_eq32x8(v6, v6);
    *(uint64_u *)&g_14ab4e878 = v4;
    v8 = u128(0x1, 0x0);
    v9 = 15;
    v10 = u128(0x3, 0x2);
    v11 = u128(0x5, 0x4);
    v12 = u128(0xd, 0xc);
    v13 = u128(0xf, 0xe);
    v14 = u128(0x7, 0x6);
    v15 = u128(0x9, 0x8);
    v16 = u128(0xb, 0xa);
    do {
        v17 = v_truncsats32to16x4(v_sgt64x2(v8 ^ u128(0x8000000000000000, 0x8000000000000000), u128(0x80000000000002ff, 0x80000000000002ff)));
        v18 = v_truncsats32to16x4((((uint128_t)v17 << 64) | v17) ^ v5);
        v19 = v_truncsats16to8x8(((uint128_t)v18 << 64) | v18);
        if (((uint8_t)v19 & 1) != 0) {
            *(uint16_u *)(v4 + (v9 << 1) - 30) = 1;
        }
        if (((uint8_t)(v19 >> 8) & 1) != 0) {
            *(uint16_u *)(v4 + (v9 << 1) - 28) = 1;
        }
        v20 = concat256_128(v10, v8);
        v21 = xor256(v20, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v22 = v_slt64x4(v21, v256(0x8000000000000300, 0x8000000000000300, 0x8000000000000300, 0x8000000000000300));
        v23 = extract32_256(v_shuffle16x16(v22, v22, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
        v24 = v_truncsats32to16x4(v_shuffle32x4(v23, v23, 0, 0, 0, 0));
        if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v24 << 64) | v24) >> 16) & 1) != 0) {
            *(uint16_u *)(v4 + (v9 << 1) - 26) = 1;
        }
        v25 = v_truncsats32to16x4(extract128_256(v_sgt64x4(v21, v256(0x80000000000002ff, 0x80000000000002ff, 0x80000000000002ff, 0x80000000000002ff)), 128));
        v26 = v_truncsats32to16x4((((uint128_t)v25 << 64) | v25) ^ v5);
        if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v26 << 64) | v26) >> 24) & 1) != 0) {
            *(uint16_u *)(v4 + (v9 << 1) - 24) = 1;
        }
        v27 = v11 ^ u128(0x8000000000000000, 0x8000000000000000);
        v28 = v_truncsats32to16x4(v_sgt64x2(v27, u128(0x80000000000002ff, 0x80000000000002ff)));
        v29 = zext256_128((((uint128_t)v28 << 64) | v28) ^ v5);
        v30 = concat256_128(v13, v12);
        v31 = v_truncsats32to16x8(v30);
        v32 = concat256_128(v31, v_truncsats32to16x8(v_shuffle64x4(v29, v29, 1, 1, 1, 1)));
        if (((uint8_t)v_truncsats16to8x8(extract128_256(v_shuffle64x4(v32, v32, 0, 2, 1, 3), 128)) & 1) != 0) {
            *(uint16_u *)(v4 + (v9 << 1) - 22) = 1;
        }
        v33 = v_slt64x2(v27, u128(0x8000000000000300, 0x8000000000000300));
        v34 = zext256_128(v_shuffle16x8(v33, v33, 0, 1, 2, 3, 4, 5, 4, 6));
        v35 = concat256_128(v31, v_truncsats32to16x8(v_shuffle64x4(v34, v34, 1, 1, 1, 1)));
        if (((uint8_t)(v_truncsats16to8x8(extract128_256(v_shuffle64x4(v35, v35, 0, 2, 1, 3), 128)) >> 8) & 1) != 0) {
            *(uint16_u *)(v4 + (v9 << 1) - 20) = 1;
        }
        v36 = concat256_128(v14, v11);
        v37 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(v36, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v256(0x80000000000002ff, 0x80000000000002ff, 0x80000000000002ff, 0x80000000000002ff))), v31);
        v38 = concat256_128(v31, v_truncsats32to16x8(xor256(v_shuffle64x4(v37, v37, 0, 2, 1, 3), v7)));
        v39 = v_truncsats16to8x8(extract128_256(v_shuffle64x4(v38, v38, 0, 2, 1, 3), 128));
        if (((uint8_t)(v39 >> 16) & 1) != 0) {
            *(uint16_u *)(v4 + (v9 << 1) - 18) = 1;
        }
        if (((uint8_t)(v39 >> 24) & 1) != 0) {
            *(uint16_u *)(v4 + (v9 << 1) - 16) = 1;
        }
        v40 = v_truncsats32to16x4(v_sgt64x2(v15 ^ u128(0x8000000000000000, 0x8000000000000000), u128(0x80000000000002ff, 0x80000000000002ff)));
        v41 = v_truncsats32to16x4((((uint128_t)v40 << 64) | v40) ^ v5);
        v42 = v_truncsats16to8x8(((uint128_t)v41 << 64) | v41);
        if (((uint8_t)(v42 >> 32) & 1) != 0) {
            *(uint16_u *)(v4 + (v9 << 1) - 14) = 1;
        }
        if (((uint8_t)(v42 >> 40) & 1) != 0) {
            *(uint16_u *)(v4 + (v9 << 1) - 12) = 1;
        }
        v43 = concat256_128(v16, v15);
        v44 = xor256(v43, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v45 = v_slt64x4(v44, v256(0x8000000000000300, 0x8000000000000300, 0x8000000000000300, 0x8000000000000300));
        v46 = extract32_256(v_shuffle16x16(v45, v45, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
        v47 = v_truncsats32to16x4(v_shuffle32x4(v46, v46, 0, 0, 0, 0));
        if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v47 << 64) | v47) >> 48) & 1) != 0) {
            *(uint16_u *)(v4 + (v9 << 1) - 10) = 1;
        }
        v48 = v_truncsats32to16x4(extract128_256(v_sgt64x4(v44, v256(0x80000000000002ff, 0x80000000000002ff, 0x80000000000002ff, 0x80000000000002ff)), 128));
        v49 = v_truncsats32to16x4((((uint128_t)v48 << 64) | v48) ^ v5);
        if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v49 << 64) | v49) >> 56) & 1) != 0) {
            *(uint16_u *)(v4 + (v9 << 1) - 8) = 1;
        }
        v50 = v12 ^ u128(0x8000000000000000, 0x8000000000000000);
        v51 = v_truncsats32to16x4(v_sgt64x2(v50, u128(0x80000000000002ff, 0x80000000000002ff)));
        v52 = zext256_128((((uint128_t)v51 << 64) | v51) ^ v5);
        v53 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v52, v52, 1, 1, 1, 1)), v31);
        if (((uint8_t)(v_truncsats16to8x8(extract128_256(v_shuffle64x4(v53, v53, 0, 2, 1, 3), 128)) >> 32) & 1) != 0) {
            *(uint16_u *)(v4 + (v9 << 1) - 6) = 1;
        }
        v54 = v_slt64x2(v50, u128(0x8000000000000300, 0x8000000000000300));
        v55 = zext256_128(v_shuffle16x8(v54, v54, 0, 1, 2, 3, 4, 5, 4, 6));
        v56 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v55, v55, 1, 1, 1, 1)), v31);
        if (((uint8_t)(v_truncsats16to8x8(extract128_256(v_shuffle64x4(v56, v56, 0, 2, 1, 3), 128)) >> 40) & 1) != 0) {
            *(uint16_u *)(v4 + (v9 << 1) - 4) = 1;
        }
        v57 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(v30, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v256(0x80000000000002ff, 0x80000000000002ff, 0x80000000000002ff, 0x80000000000002ff))), v31);
        v58 = concat256_128(v_truncsats32to16x8(xor256(v_shuffle64x4(v57, v57, 0, 2, 1, 3), v7)), v31);
        v59 = v_truncsats16to8x8(extract128_256(v_shuffle64x4(v58, v58, 0, 2, 1, 3), 128));
        if (((uint8_t)(v59 >> 48) & 1) != 0) {
            *(uint16_u *)(v4 + (v9 << 1) - 2) = 1;
        }
        if (((uint8_t)(v59 >> 56) & 1) != 0) {
            *(uint16_u *)(v4 + (v9 << 1)) = 1;
        }
        v60 = v_add64x4(v20, v256(0x10, 0x10, 0x10, 0x10));
        v61 = v_add64x4(v36, v256(0x10, 0x10, 0x10, 0x10));
        v62 = v_add64x4(v43, v256(0x10, 0x10, 0x10, 0x10));
        v63 = v_add64x4(v30, v256(0x10, 0x10, 0x10, 0x10));
        v8 = trunc128_256(v60);
        v9 = v9 + 16;
        v10 = extract128_256(v60, 128);
        v11 = trunc128_256(v61);
        v12 = trunc128_256(v63);
        v13 = extract128_256(v63, 128);
        v14 = extract128_256(v61, 128);
        v15 = trunc128_256(v62);
        v16 = extract128_256(v62, 128);
    } while (v9 != 783);
    return;
}
