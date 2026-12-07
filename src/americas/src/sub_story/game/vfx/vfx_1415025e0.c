#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_1415025e0.h"
#include "americas/src/sub_story/game/control/control_14006e6b0.h"
#include "americas/src/sub_story/game/scene/scene_1400fd6e0.h"
#include "americas/src/sub_story/game/script/script_140196a70.h"
#include "americas/src/sub_story/game/scene/scene_140260530.h"
#include "americas/src/sub_story/game/scene/scene_1404a6900.h"
#include "americas/src/sub_story/game/audio/audio_1404fa0b0.h"
#include "americas/src/sub_story/game/vfx/vfx_140521ee0.h"
#include "americas/src/sub_story/game/audio/audio_140604510.h"
#include "americas/src/sub_story/game/audio/audio_1407a6400.h"
#include "americas/src/sub_story/game/audio/audio_1407aafc0.h"
#include "americas/src/sub_story/game/audio/audio_140fd77c0.h"

void sub_1415025e0(void)
{
    uint128_t xmm7;
    uint128_t xmm6;
    uint64_t v1, v2, v5, v13, v20, v21, v22, v28, v29, v30, v34, v44, v47, v48, v49, v53, v54, v55, v58,
        v66;
    uint128_t v3, v4, v8, v11, v12, v14, v15, v16, v17, v18, v19, v27, v31, v37, v39, v52, v56, v61;
    v256_t v6, v7, v9, v10, v23, v24, v25, v26, v32, v33, v35, v36, v38, v40, v41, v42, v43, v45, v46,
        v50, v51, v57, v59, v60, v62, v63, v64, v65, v67, v68, v69, v70;

    v1 = 0;
    do {
        sub_141502b50(g_149e585d0 + v1);
        v1 = v1 + 6;
    } while (v1 != 0x3000);
    v2 = 0;
    do {
        sub_141502b70((void *)&g_149e5b5d0 + v2);
        v2 = v2 + 16;
    } while (v2 != 0x8000);
    *(uint64_u *)&g_149e635d0 = 2048;
    *(uint64_u *)&g_149e645d8 = 2048;
    *(uint64_u *)&g_149e655e0 = 2048;
    *(uint64_u *)&g_149e665e8 = 2048;
    *(uint64_u *)&g_149e675f0 = 32;
    sub_141502b70(&g_149e689f8);
    *(uint64_u *)&g_149e68a14 = 0xffff00000000;
    *(uint16_u *)&g_149e68a1c = 257;
    v3 = u128(0x7000600050004, 0x3000200010000);
    v4 = u128(0xf000e000d000c, 0xb000a00090008);
    v5 = 0;
    do {
        v6 = concat256_128(v4, v3);
        *(v256_u *)(g_149e679f8 + (v5 << 1)) = v6;
        v7 = v_add16x16(v6, v256(0x10001000100010, 0x10001000100010, 0x10001000100010, 0x10001000100010));
        v3 = trunc128_256(v7);
        v4 = extract128_256(v7, 128);
        v5 = v5 + 16;
    } while (v5 != 2048);
    sub_1400fd6e0(&g_14764b500);
    v8 = v_eq32x4(xmm6, xmm6);
    v9 = concat256_128(__clobbered_ymm7h, xmm7);
    v10 = v_eq32x8(v9, v9);
    v11 = u128(0x1, 0x0);
    v12 = u128(0x3, 0x2);
    v13 = 94;
    v14 = u128(0x5, 0x4);
    v15 = u128(0x7, 0x6);
    v16 = u128(0xd, 0xc);
    v17 = u128(0xf, 0xe);
    v18 = u128(0x9, 0x8);
    v19 = u128(0xb, 0xa);
    do {
        v20 = v_truncsats32to16x4(v_sgt64x2(v11 ^ u128(0x8000000000000000, 0x8000000000000000), u128(0x80000000000007fe, 0x80000000000007fe)));
        v21 = v_truncsats32to16x4((((uint128_t)v20 << 64) | v20) ^ v8);
        v22 = v_truncsats16to8x8(((uint128_t)v21 << 64) | v21);
        v23 = concat256_128(v12, v11);
        v24 = v_sub64x4(v23, v10);
        if (((uint8_t)v22 & 1) != 0) {
            *(uint16_u *)(g_149e58576 + v13) = trunc16_256(v24);
        }
        if (((uint8_t)(v22 >> 8) & 1) != 0) {
            *(uint16_u *)(g_149e5857c + v13) = extract16_256(v24, 64);
        }
        v25 = xor256(v23, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v26 = v_slt64x4(v25, v256(0x80000000000007ff, 0x80000000000007ff, 0x80000000000007ff, 0x80000000000007ff));
        v27 = extract32_256(v_shuffle16x16(v26, v26, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
        v28 = v_truncsats32to16x4(v_shuffle32x4(v27, v27, 0, 0, 0, 0));
        if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v28 << 64) | v28) >> 16) & 1) != 0) {
            *(uint16_u *)(g_149e58582 + v13) = extract16_256(v24, 128);
        }
        v29 = v_truncsats32to16x4(extract128_256(v_sgt64x4(v25, v256(0x80000000000007fe, 0x80000000000007fe, 0x80000000000007fe, 0x80000000000007fe)), 128));
        v30 = v_truncsats32to16x4((((uint128_t)v29 << 64) | v29) ^ v8);
        if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v30 << 64) | v30) >> 24) & 1) != 0) {
            *(uint16_u *)(g_149e58588 + v13) = extract16_256(v24, 192);
        }
        v31 = v14 ^ u128(0x8000000000000000, 0x8000000000000000);
        v32 = concat256_128(v15, v14);
        v33 = v_sub64x4(v32, v10);
        v34 = v_truncsats32to16x4(v_sgt64x2(v31, u128(0x80000000000007fe, 0x80000000000007fe)));
        v35 = zext256_128((((uint128_t)v34 << 64) | v34) ^ v8);
        v36 = concat256_128(v17, v16);
        v37 = v_truncsats32to16x8(v36);
        v38 = concat256_128(v37, v_truncsats32to16x8(v_shuffle64x4(v35, v35, 1, 1, 1, 1)));
        if (((uint8_t)v_truncsats16to8x8(extract128_256(v_shuffle64x4(v38, v38, 0, 2, 1, 3), 128)) & 1) != 0) {
            *(uint16_u *)(g_149e5858e + v13) = trunc16_256(v33);
        }
        v39 = v_slt64x2(v31, u128(0x80000000000007ff, 0x80000000000007ff));
        v40 = zext256_128(v_shuffle16x8(v39, v39, 0, 1, 2, 3, 4, 5, 4, 6));
        v41 = concat256_128(v37, v_truncsats32to16x8(v_shuffle64x4(v40, v40, 1, 1, 1, 1)));
        if (((uint8_t)(v_truncsats16to8x8(extract128_256(v_shuffle64x4(v41, v41, 0, 2, 1, 3), 128)) >> 8) & 1) != 0) {
            *(uint16_u *)(g_149e58594 + v13) = extract16_256(v33, 64);
        }
        v42 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(v32, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v256(0x80000000000007fe, 0x80000000000007fe, 0x80000000000007fe, 0x80000000000007fe))), v37);
        v43 = concat256_128(v37, v_truncsats32to16x8(xor256(v_shuffle64x4(v42, v42, 0, 2, 1, 3), v10)));
        v44 = v_truncsats16to8x8(extract128_256(v_shuffle64x4(v43, v43, 0, 2, 1, 3), 128));
        if (((uint8_t)(v44 >> 16) & 1) != 0) {
            *(uint16_u *)(g_149e5859a + v13) = extract16_256(v33, 128);
        }
        if (((uint8_t)(v44 >> 24) & 1) != 0) {
            *(uint16_u *)(g_149e585a0 + v13) = extract16_256(v33, 192);
        }
        v45 = concat256_128(v19, v18);
        v46 = v_sub64x4(v45, v10);
        v47 = v_truncsats32to16x4(v_sgt64x2(v18 ^ u128(0x8000000000000000, 0x8000000000000000), u128(0x80000000000007fe, 0x80000000000007fe)));
        v48 = v_truncsats32to16x4((((uint128_t)v47 << 64) | v47) ^ v8);
        v49 = v_truncsats16to8x8(((uint128_t)v48 << 64) | v48);
        if (((uint8_t)(v49 >> 32) & 1) != 0) {
            *(uint16_u *)(g_149e585a6 + v13) = trunc16_256(v46);
        }
        if (((uint8_t)(v49 >> 40) & 1) != 0) {
            *(uint16_u *)(g_149e585ac + v13) = extract16_256(v46, 64);
        }
        v50 = xor256(v45, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v51 = v_slt64x4(v50, v256(0x80000000000007ff, 0x80000000000007ff, 0x80000000000007ff, 0x80000000000007ff));
        v52 = extract32_256(v_shuffle16x16(v51, v51, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
        v53 = v_truncsats32to16x4(v_shuffle32x4(v52, v52, 0, 0, 0, 0));
        if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v53 << 64) | v53) >> 48) & 1) != 0) {
            *(uint16_u *)(g_149e585b2 + v13) = extract16_256(v46, 128);
        }
        v54 = v_truncsats32to16x4(extract128_256(v_sgt64x4(v50, v256(0x80000000000007fe, 0x80000000000007fe, 0x80000000000007fe, 0x80000000000007fe)), 128));
        v55 = v_truncsats32to16x4((((uint128_t)v54 << 64) | v54) ^ v8);
        if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v55 << 64) | v55) >> 56) & 1) != 0) {
            *(uint16_u *)(g_149e585b8 + v13) = extract16_256(v46, 192);
        }
        v56 = v16 ^ u128(0x8000000000000000, 0x8000000000000000);
        v57 = v_sub64x4(v36, v10);
        v58 = v_truncsats32to16x4(v_sgt64x2(v56, u128(0x80000000000007fe, 0x80000000000007fe)));
        v59 = zext256_128((((uint128_t)v58 << 64) | v58) ^ v8);
        v60 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v59, v59, 1, 1, 1, 1)), v37);
        if (((uint8_t)(v_truncsats16to8x8(extract128_256(v_shuffle64x4(v60, v60, 0, 2, 1, 3), 128)) >> 32) & 1) != 0) {
            *(uint16_u *)(g_149e585be + v13) = trunc16_256(v57);
        }
        v61 = v_slt64x2(v56, u128(0x80000000000007ff, 0x80000000000007ff));
        v62 = zext256_128(v_shuffle16x8(v61, v61, 0, 1, 2, 3, 4, 5, 4, 6));
        v63 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v62, v62, 1, 1, 1, 1)), v37);
        if (((uint8_t)(v_truncsats16to8x8(extract128_256(v_shuffle64x4(v63, v63, 0, 2, 1, 3), 128)) >> 40) & 1) != 0) {
            *(uint16_u *)(g_149e585c4 + v13) = extract16_256(v57, 64);
        }
        v64 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(v36, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v256(0x80000000000007fe, 0x80000000000007fe, 0x80000000000007fe, 0x80000000000007fe))), v37);
        v65 = concat256_128(v_truncsats32to16x8(xor256(v_shuffle64x4(v64, v64, 0, 2, 1, 3), v10)), v37);
        v66 = v_truncsats16to8x8(extract128_256(v_shuffle64x4(v65, v65, 0, 2, 1, 3), 128));
        if (((uint8_t)(v66 >> 48) & 1) != 0) {
            *(uint16_u *)(g_149e585ca + v13) = extract16_256(v57, 128);
        }
        if (((uint8_t)(v66 >> 56) & 1) != 0) {
            *(uint16_u *)(g_149e585d0 + v13) = extract16_256(v57, 192);
        }
        v67 = v_add64x4(v23, v256(0x10, 0x10, 0x10, 0x10));
        v68 = v_add64x4(v32, v256(0x10, 0x10, 0x10, 0x10));
        v69 = v_add64x4(v45, v256(0x10, 0x10, 0x10, 0x10));
        v70 = v_add64x4(v36, v256(0x10, 0x10, 0x10, 0x10));
        v11 = trunc128_256(v67);
        v12 = extract128_256(v67, 128);
        v13 = v13 + 96;
        v14 = trunc128_256(v68);
        v15 = extract128_256(v68, 128);
        v16 = trunc128_256(v70);
        v17 = extract128_256(v70, 128);
        v18 = trunc128_256(v69);
        v19 = extract128_256(v69, 128);
    } while (v13 != 0x305e);
    *(uint16_u *)&g_149e5b5ce = 0xffff;
    sub_140522430(&g_14764b500); return;
}

struct s_141502b50_0 *sub_141502b50(struct s_141502b50_0 *a1)
{
    a1->f0x4_16 = 0xffff;
    a1->f0x2_8 = 255;
    a1->f0x0_16 = 0xffff;
    return a1;
}

struct s_141502b70_0 *sub_141502b70(struct s_141502b70_0 *a1)
{
    a1->f0x0_64 = 0;
    a1->f0x8_32 = 0xffffffff;
    a1->f0xc_16 = 0xffff;
    return a1;
}
